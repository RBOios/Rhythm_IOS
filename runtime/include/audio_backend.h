#pragma once

#include <cstddef>
#include <cstdint>
#include <mutex>
#include <vector>

#include <SDL3/SDL_audio.h>
#include "audio_queue_policy.h"

class AudioBackend {
public:
    static AudioBackend& Instance();

    bool Init(uint32_t sampleRate, uint32_t channels);
    void Shutdown();

    // Wii AI DMA frames are big-endian and ordered right, left. SDL expects
    // native-endian interleaved left, right samples.
    bool PushWiiAiSamplesBE16(const uint8_t* data, size_t bytes);
    bool PushSamplesLE16(const int16_t* samples, size_t sampleCount);

    // Guest thread only, before consuming the DMA block or invoking its callback.
    // Returns immediately; true retains the block for the next service point.
    bool ShouldDeferDmaBlock(size_t bytes);

    // Applied to the final host output, covering both AX and direct AI DMA.
    void SetMasterVolume(float volume);
    void SetMuted(bool muted);

private:
    AudioBackend() = default;
    ~AudioBackend() = default;
    AudioBackend(const AudioBackend&) = delete;
    AudioBackend& operator=(const AudioBackend&) = delete;

    bool EnsureInitializedLocked(uint32_t sampleRate, uint32_t channels);
    bool QueueHasCapacityLocked(int incomingBytes);
    void PrimeSpeakerQueueLocked();
    uint32_t QueueLimitBytesLocked() const;
#if defined(__SWITCH__)
    void NotePushGapLocked(uint64_t nowNs);
#endif
    float EffectiveGainLocked() const;
    void ApplyGainLocked();

    mutable std::mutex m_mutex;
    SDL_AudioStream* m_stream = nullptr;
    SDL_AudioSpec m_spec{};
    uint32_t m_sampleRate = 0;
    uint32_t m_channels = 0;
    bool m_initialized = false;
    float m_masterVolume = 1.0f;
    bool m_muted = false;
    bool m_reportedDroppedBlock = false;
    AudioQueuePolicy::Backpressure m_backpressure;
    uint32_t m_primedBudgetMs = 0;
#if defined(__SWITCH__)
    // Longest gap between DMA pushes over the last 1-2 s (QueueLimitBytesLocked's burst allowance).
    uint64_t m_lastPushNs = 0, m_gapWindowStartNs = 0;
    uint64_t m_gapMaxNs = 0, m_gapMaxPreviousNs = 0;
#endif
#if defined(MKW_PLATFORM_IOS) || defined(__SWITCH__)
    uint64_t m_diagLastPushNs = 0, m_diagLastReportNs = 0;
    uint64_t m_diagMaxPushGapNs = 0, m_diagDroppedBytes = 0;
    uint32_t m_diagPushes = 0, m_diagDrops = 0, m_diagEmpty = 0, m_diagDeferred = 0;
    int m_diagMinQueued = INT32_MAX, m_diagMaxQueued = 0;
#endif
    std::vector<int16_t> m_convertBuffer;
};
