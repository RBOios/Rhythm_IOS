#include "audio_backend.h"
#include "audio_queue_accounting.h"
#include "android_audio_out.h"

#include "runtime_log.h"
#if defined(MKW_PLATFORM_IOS)
#include "platform/ios/audio_session.h"
#endif

#include <algorithm>
#include <cstdint>
#include <cstdlib>
#include <iostream>

#include <SDL3/SDL_init.h>
#include <SDL3/SDL_hints.h>
#include <SDL3/SDL_timer.h>

namespace {
// Rhythm-game input is judged against the guest clock, so queued host audio is
// direct input latency. Keep only a small jitter cushion here and ask CoreAudio
// for a correspondingly small device period. The request is advisory: SDL and
// the active output route may choose a different hardware buffer size.
constexpr uint32_t kTargetQueueMs = 24;
constexpr int kRequestedDeviceSampleFrames = 128;
#if defined(__SWITCH__)
// Upper bound of the queue allowance for bursty DMA delivery (see QueueLimitBytesLocked).
constexpr uint64_t kMaxBurstAllowanceMs = 48;
#endif

uint32_t TargetQueueMs() {
#if defined(MKW_PLATFORM_IOS)
    return IosAudioSession::RecommendedQueueMs();
#else
    return kTargetQueueMs;
#endif
}
}

AudioBackend& AudioBackend::Instance() {
    static AudioBackend instance;
    return instance;
}

float AudioBackend::EffectiveGainLocked() const {
    return m_muted ? 0.0f : m_masterVolume;
}

void AudioBackend::ApplyGainLocked() {
    if (AndroidAudioOut::IsOpen()) {
        AndroidAudioOut::SetGain(EffectiveGainLocked());
        return;
    }
    if (m_stream && !SDL_SetAudioStreamGain(m_stream, EffectiveGainLocked())) {
        RT_LOG(RT_TAG_AUDIO) << "SDL_SetAudioStreamGain failed: " << SDL_GetError() << std::endl;
    }
}

void AudioBackend::SetMasterVolume(float volume) {
    std::lock_guard<std::mutex> lock(m_mutex);
    m_masterVolume = std::clamp(volume, 0.0f, 1.0f);
    ApplyGainLocked();
}

void AudioBackend::SetMuted(bool muted) {
    std::lock_guard<std::mutex> lock(m_mutex);
    m_muted = muted;
    ApplyGainLocked();
}

bool AudioBackend::EnsureInitializedLocked(uint32_t sampleRate, uint32_t channels) {
    if (m_initialized && m_sampleRate == sampleRate && m_channels == channels) {
        return true;
    }

    if (m_stream) {
        SDL_DestroyAudioStream(m_stream);
        m_stream = nullptr;
    }

#if defined(__ANDROID__)
    // AAudio directly: a data callback drains a ring the game fills at the output's own pace
    // (android_audio_out.cpp). SDL's path stays as the fallback.
    AndroidAudioOut::Close();
    if (channels == 2 && AndroidAudioOut::Open(sampleRate)) {
        m_sampleRate = sampleRate;
        m_channels = channels;
        m_initialized = true;
        AndroidAudioOut::SetGain(EffectiveGainLocked());
        return true;
    }
#endif

    SDL_SetHint(SDL_HINT_AUDIO_DEVICE_SAMPLE_FRAMES, "128");
#if defined(MKW_PLATFORM_IOS)
    IosAudioSession::ConfigureForRhythmGame(sampleRate, kRequestedDeviceSampleFrames);
#endif
    if (!SDL_InitSubSystem(SDL_INIT_AUDIO)) {
        RT_LOG(RT_TAG_AUDIO) << "SDL_InitSubSystem(SDL_INIT_AUDIO) failed: " << SDL_GetError() << std::endl;
        return false;
    }

    SDL_AudioSpec spec{};
    spec.format = SDL_AUDIO_S16LE;
    spec.channels = static_cast<int>(channels);
    spec.freq = static_cast<int>(sampleRate);

    SDL_AudioSpec openSpec = spec;
#if defined(__ANDROID__)
    // AAudio gives the low-latency (FAST/MMAP) path only at the output's own rate, 48 kHz; any other rate is refused it
    // (125-174 ms on the RP6). SDL would open the device at max(44100, game rate), so open it at 48 kHz and let the
    // stream convert from the game's rate.
    openSpec.freq = 48000;
#endif
    SDL_AudioStream* stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &openSpec, nullptr, nullptr);
    if (!stream) {
        RT_LOG(RT_TAG_AUDIO) << "SDL_OpenAudioDeviceStream failed: " << SDL_GetError() << std::endl;
        return false;
    }
#if defined(__ANDROID__)
    if (!SDL_SetAudioStreamFormat(stream, &spec, nullptr)) {
        RT_LOG(RT_TAG_AUDIO) << "SDL_SetAudioStreamFormat failed: " << SDL_GetError() << std::endl;
        SDL_DestroyAudioStream(stream);
        return false;
    }
#endif

    if (!SDL_ResumeAudioStreamDevice(stream)) {
        RT_LOG(RT_TAG_AUDIO) << "SDL_ResumeAudioStreamDevice failed: " << SDL_GetError() << std::endl;
        SDL_DestroyAudioStream(stream);
        return false;
    }

    if (!SDL_SetAudioStreamGain(stream, EffectiveGainLocked())) {
        RT_LOG(RT_TAG_AUDIO) << "SDL_SetAudioStreamGain failed: " << SDL_GetError() << std::endl;
        SDL_DestroyAudioStream(stream);
        return false;
    }

    m_stream = stream;
    m_spec = spec;
    m_sampleRate = sampleRate;
    m_channels = channels;
    m_initialized = true;
    m_primedBudgetMs = 0;
    m_backpressure.Reset();

    SDL_AudioSpec deviceSpec{};
    int deviceSampleFrames = 0;
    const SDL_AudioDeviceID device = SDL_GetAudioStreamDevice(stream);
    if (device != 0 && SDL_GetAudioDeviceFormat(device, &deviceSpec, &deviceSampleFrames)) {
        RT_LOG(RT_TAG_AUDIO) << "low-latency output: app queue=" << TargetQueueMs()
                  << " ms, requested device period=" << kRequestedDeviceSampleFrames
                  << " frames, active device=" << deviceSpec.freq << " Hz/"
                  << deviceSampleFrames << " frames" << std::endl;
    }
#if defined(MKW_PLATFORM_IOS)
    IosAudioSession::LogActiveRoute();
#endif
    return true;
}

bool AudioBackend::Init(uint32_t sampleRate, uint32_t channels) {
    std::lock_guard<std::mutex> lock(m_mutex);
    return EnsureInitializedLocked(sampleRate, channels);
}

void AudioBackend::Shutdown() {
    std::lock_guard<std::mutex> lock(m_mutex);
    AndroidAudioOut::Close();
    if (m_stream) {
        SDL_DestroyAudioStream(m_stream);
        m_stream = nullptr;
    }
    if (m_initialized) {
        SDL_QuitSubSystem(SDL_INIT_AUDIO);
    }
    m_initialized = false;
    m_sampleRate = 0;
    m_channels = 0;
    m_reportedDroppedBlock = false;
    m_primedBudgetMs = 0;
    m_backpressure.Reset();
    m_convertBuffer.clear();
}

uint32_t AudioBackend::QueueLimitBytesLocked() const {
    const uint64_t bytesPerSecond = static_cast<uint64_t>(m_spec.freq) *
                                    static_cast<uint64_t>(m_spec.channels) *
                                    sizeof(int16_t);
    uint64_t limitMs = TargetQueueMs();
#if defined(__SWITCH__)
    // The guest services audio only between stretches of frame work (a 30 fps menu draws its layout
    // for ~22 ms without reaching a scheduler point), so DMA blocks arrive in bursts that long. The
    // fixed 24 ms cap dropped the end of each burst and then ran dry before the next one. Allow the
    // recent longest push gap on top; once bursts shrink again the cap follows and drops trim the
    // latency back down.
    limitMs += std::min<uint64_t>(std::max(m_gapMaxNs, m_gapMaxPreviousNs) / 1'000'000u,
                                  kMaxBurstAllowanceMs);
#endif
    return static_cast<uint32_t>((bytesPerSecond * limitMs) / 1000u);
}

#if defined(__SWITCH__)
void AudioBackend::NotePushGapLocked(uint64_t nowNs) {
    if (m_lastPushNs != 0) {
        m_gapMaxNs = std::max(m_gapMaxNs, nowNs - m_lastPushNs);
    }
    m_lastPushNs = nowNs;
    if (nowNs - m_gapWindowStartNs >= 1'000'000'000ull) {
        m_gapMaxPreviousNs = m_gapMaxNs;
        m_gapMaxNs = 0;
        m_gapWindowStartNs = nowNs;
    }
}
#endif

void AudioBackend::PrimeSpeakerQueueLocked() {
#if defined(MKW_PLATFORM_IOS)
    const uint32_t budget = TargetQueueMs();
    if (m_primedBudgetMs == budget) return;
    m_primedBudgetMs = budget;
    m_backpressure.Reset();
    // One prefill at first DMA / route change, not on every empty observation.
    // Wireless retains its existing cushion without adding startup silence.
    if (budget != 32) return;
    const int queued = AudioQueueAccounting::PlayableInputBytes(m_stream, m_spec);
    if (queued < 0) return;
    const int frameBytes = m_channels * sizeof(int16_t);
    const int target = (m_sampleRate * 26 / 1000) * frameBytes;
    const int missing = std::max(0, target - queued) / frameBytes * frameBytes;
    if (!missing) return;
    std::vector<int16_t> silence(missing / sizeof(int16_t), 0);
    if (SDL_PutAudioStreamData(m_stream, silence.data(), missing))
        RT_LOG(RT_TAG_AUDIO) << "speaker prefill: added_ms="
            << double(missing) * 1000 / (m_sampleRate * frameBytes)
            << ", target_ms=26" << std::endl;
    else RT_LOG(RT_TAG_AUDIO) << "speaker prefill failed: " << SDL_GetError() << std::endl;
#endif
}

bool AudioBackend::ShouldDeferDmaBlock(size_t bytes) {
#if defined(MKW_PLATFORM_IOS)
    std::lock_guard<std::mutex> lock(m_mutex);
    if (!m_initialized || !m_stream) return false;
    PrimeSpeakerQueueLocked();
    const int queued = AudioQueueAccounting::PlayableInputBytes(m_stream, m_spec);
    const uint32_t budget = TargetQueueMs();
    const uint32_t cap = QueueLimitBytesLocked();
    // Invalid accounting / oversize DMA must follow the existing error/drop path.
    if (queued < 0 || bytes > cap) { m_backpressure.Reset(); return false; }
    const bool defer = m_backpressure.Defer(SDL_GetTicksNS(),
        !AudioQueuePolicy::Fits(queued, bytes, cap), budget);
    if (defer) ++m_diagDeferred;
    return defer;
#else
    (void)bytes;
    return false;
#endif
}

bool AudioBackend::QueueHasCapacityLocked(int incomingBytes) {
    if (!m_stream) {
        return false;
    }
#if defined(__SWITCH__)
    // Before the limit below, so the block that ends a long gap already gets the burst allowance.
    NotePushGapLocked(SDL_GetTicksNS());
#endif
    const int rawQueued = SDL_GetAudioStreamQueued(m_stream);
    const int playableQueued = AudioQueueAccounting::PlayableInputBytes(m_stream, m_spec);
    const int queued = playableQueued >= 0 ? playableQueued : rawQueued;
    if (queued < 0) {
        return true;
    }
    const uint32_t maxQueued = QueueLimitBytesLocked();
#if defined(MKW_PLATFORM_IOS) || defined(__SWITCH__)
    const uint64_t now = SDL_GetTicksNS();
    if (m_diagLastPushNs) m_diagMaxPushGapNs = std::max(m_diagMaxPushGapNs, now - m_diagLastPushNs);
    m_diagLastPushNs = now;
    if (!m_diagLastReportNs) m_diagLastReportNs = now;
    ++m_diagPushes;
    if (queued == 0) ++m_diagEmpty;
    m_diagMinQueued = std::min(m_diagMinQueued, queued);
    m_diagMaxQueued = std::max(m_diagMaxQueued, queued);
    if (!AudioQueuePolicy::Fits(queued, std::max(incomingBytes, 0), maxQueued)) {
        ++m_diagDrops;
        m_diagDroppedBytes += std::max(incomingBytes, 0);
    }
    if (now - m_diagLastReportNs >= 2000000000ull) {
        const double bytesPerMs = static_cast<double>(m_sampleRate) * m_channels * sizeof(int16_t) / 1000.0;
        RT_LOG(RT_TAG_AUDIO) << "timing telemetry: host_ms=" << now / 1000000
            << ", interval_ms=" << (now-m_diagLastReportNs)/1000000
            << ", pushes=" << m_diagPushes << ", drops=" << m_diagDrops
            << ", deferred_blocks=" << m_diagDeferred
            << ", dropped_audio_ms=" << m_diagDroppedBytes/bytesPerMs
            << ", queue_min_ms=" << m_diagMinQueued/bytesPerMs
            << ", queue_max_ms=" << m_diagMaxQueued/bytesPerMs
            << ", empty_observations=" << m_diagEmpty
            << ", max_push_gap_ms=" << m_diagMaxPushGapNs/1000000.0
            << ", raw_queue_ms=" << rawQueued/bytesPerMs
            << ", accounting=playable, limit_ms=" << maxQueued/bytesPerMs << std::endl;
        m_diagLastReportNs=now; m_diagMaxPushGapNs=0; m_diagDroppedBytes=0;
        m_diagPushes=0; m_diagDrops=0; m_diagEmpty=0; m_diagDeferred=0;
        m_diagMinQueued=INT32_MAX; m_diagMaxQueued=0;
    }
#endif
    if (!AudioQueuePolicy::Fits(queued, std::max(incomingBytes, 0), maxQueued)) {
        // Match Dolphin's FIFO overflow behavior: preserve the continuous audio
        // already queued and discard the new block.  Clearing SDL's entire
        // stream creates an audible discontinuity (the severe crackle seen when
        // VI-batched DMA briefly outran playback).
        // A drop is audible; report the first one so it is not invisible.
        if (!m_reportedDroppedBlock) {
            m_reportedDroppedBlock = true;
            RT_LOG(RT_TAG_AUDIO) << "output queue full (" << queued << "/" << maxQueued
                      << " bytes); bounded fallback dropping block" << std::endl;
        }
        return false;
    }
    return true;
}

bool AudioBackend::PushWiiAiSamplesBE16(const uint8_t* data, size_t bytes) {
    if (!data || bytes == 0) {
        return false;
    }

    std::lock_guard<std::mutex> lock(m_mutex);
    if (m_initialized && AndroidAudioOut::IsOpen()) {
        AndroidAudioOut::PushWiiBE16(data, bytes);
        return true;
    }
    if (!m_initialized || !m_stream) {
        return false;
    }

    const size_t sampleCount = bytes / sizeof(int16_t);
    if (sampleCount == 0) {
        return false;
    }

    if (m_convertBuffer.size() < sampleCount) {
        m_convertBuffer.resize(sampleCount);
    }

    const size_t frameCount = sampleCount / 2;
    for (size_t frame = 0; frame < frameCount; ++frame) {
        const size_t rightOffset = frame * 4;
        const size_t leftOffset = rightOffset + 2;
        const uint16_t right = static_cast<uint16_t>(data[rightOffset]) << 8 |
                               static_cast<uint16_t>(data[rightOffset + 1]);
        const uint16_t left = static_cast<uint16_t>(data[leftOffset]) << 8 |
                              static_cast<uint16_t>(data[leftOffset + 1]);
        m_convertBuffer[frame * 2] = static_cast<int16_t>(left);
        m_convertBuffer[frame * 2 + 1] = static_cast<int16_t>(right);
    }

    const int lenBytes = static_cast<int>(frameCount * 2 * sizeof(int16_t));
    if (!QueueHasCapacityLocked(lenBytes)) {
        return true;
    }
    if (!SDL_PutAudioStreamData(m_stream, m_convertBuffer.data(), lenBytes)) {
        RT_LOG(RT_TAG_AUDIO) << "SDL_PutAudioStreamData failed: " << SDL_GetError() << std::endl;
        return false;
    }

    return true;
}

bool AudioBackend::PushSamplesLE16(const int16_t* samples, size_t sampleCount) {
    if (!samples || sampleCount == 0) {
        return false;
    }

    std::lock_guard<std::mutex> lock(m_mutex);
    if (m_initialized && AndroidAudioOut::IsOpen()) {
        AndroidAudioOut::PushLE16(samples, sampleCount);
        return true;
    }
    if (!m_initialized || !m_stream) {
        return false;
    }

    const int lenBytes = static_cast<int>(sampleCount * sizeof(int16_t));
    if (!QueueHasCapacityLocked(lenBytes)) {
        return true;
    }
    if (!SDL_PutAudioStreamData(m_stream, samples, lenBytes)) {
        RT_LOG(RT_TAG_AUDIO) << "SDL_PutAudioStreamData failed: " << SDL_GetError() << std::endl;
        return false;
    }

    return true;
}
