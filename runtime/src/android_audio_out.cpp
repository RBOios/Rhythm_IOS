#include "android_audio_out.h"

#if defined(__ANDROID__)

#include "runtime_config.h"
#include "runtime_log.h"

#include <aurora/perf.h>

#include <SDL3/SDL_events.h>

#include <aaudio/AAudio.h>
#include <dirent.h>
#include <sched.h>
#include <sys/syscall.h>
#include <time.h>
#include <unistd.h>

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <thread>
#include <vector>

namespace {

constexpr int32_t kOutRate = 48000;
constexpr uint32_t kRingFrames = 1u << 14; // 341 ms
constexpr uint32_t kRingMask = kRingFrames - 1;
constexpr double kMinLeadMs = 8.0;
constexpr double kMaxLeadMs = 60.0;
constexpr double kStartLeadMs = 12.0;

uint64_t NowNs() {
    timespec ts{};
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return uint64_t(ts.tv_sec) * 1000000000ull + uint64_t(ts.tv_nsec);
}

// ---------------------------------------------------------------- resampler (game rate -> 48 kHz)
// 32 kHz -> 48 kHz is exactly 2:3: three output frames per two input frames at input offsets 0, 2/3
// and 4/3, i.e. three fixed polyphase filters (Kaiser-windowed sinc, 32 taps, cut just below 16 kHz).
// Other rates fall back to linear interpolation; 48 kHz passes through.
class Resampler {
public:
    void Reset(uint32_t inRate) {
        m_inRate = inRate;
        // primed with kHalf frames of silence: the first output's taps reach back that far
        m_hist.assign(2 * kHalf, 0.0f);
        m_histFrames = kHalf;
        m_base = kHalf - 1;
        m_pos = 0.0;
        m_phase = 0;
        if (inRate == 32000 && !m_tablesReady) BuildTables();
    }

    // in: interleaved L,R float frames. out: appended interleaved int16.
    template <typename Emit>
    void Process(const float* in, size_t frames, Emit&& emit) {
        if (m_inRate == 48000) {
            for (size_t i = 0; i < frames; ++i) emit(in[2 * i], in[2 * i + 1]);
            return;
        }
        // history holds the frames still needed; append the new ones
        m_hist.insert(m_hist.end(), in, in + frames * 2);
        m_histFrames += frames;
        if (m_inRate == 32000) {
            // output k of a 2-frame group: centre n = base + {0,0,1}, fractions {0, 2/3, 1/3}
            static constexpr int kCentre[3] = {0, 0, 1};
            for (;;) {
                const size_t centre = m_base + kCentre[m_phase];
                if (centre + kHalf >= m_histFrames) break;
                const float* h = m_tables[m_phase].data();
                float l = 0.0f, r = 0.0f;
                const float* x = &m_hist[(centre + 1 - kHalf) * 2];
                for (int k = 0; k < kTaps; ++k) {
                    l += x[2 * k] * h[k];
                    r += x[2 * k + 1] * h[k];
                }
                emit(l, r);
                if (++m_phase == 3) {
                    m_phase = 0;
                    m_base += 2;
                }
            }
            Compact(m_base > kHalf ? m_base - kHalf : 0, m_base);
        } else {
            const double step = double(m_inRate) / kOutRate;
            for (;;) {
                const size_t i = size_t(m_pos);
                if (i + 1 >= m_histFrames) break;
                const float f = float(m_pos - double(i));
                emit(m_hist[2 * i] + (m_hist[2 * i + 2] - m_hist[2 * i]) * f,
                     m_hist[2 * i + 1] + (m_hist[2 * i + 3] - m_hist[2 * i + 1]) * f);
                m_pos += step;
            }
            const size_t drop = size_t(m_pos);
            if (drop > 0) {
                m_hist.erase(m_hist.begin(), m_hist.begin() + drop * 2);
                m_histFrames -= drop;
                m_pos -= double(drop);
            }
        }
    }

private:
    static constexpr int kHalf = 16;
    static constexpr int kTaps = 2 * kHalf;

    void Compact(size_t drop, size_t& base) {
        if (drop == 0) return;
        m_hist.erase(m_hist.begin(), m_hist.begin() + drop * 2);
        m_histFrames -= drop;
        base -= drop;
    }

    static double BesselI0(double x) {
        double sum = 1.0, term = 1.0;
        for (int k = 1; k < 40; ++k) {
            term *= (x / (2.0 * k)) * (x / (2.0 * k));
            sum += term;
        }
        return sum;
    }

    void BuildTables() {
        constexpr double kCut = 0.92; // of the input Nyquist
        constexpr double kBeta = 8.0;
        static constexpr double kFrac[3] = {0.0, 2.0 / 3.0, 1.0 / 3.0};
        for (int p = 0; p < 3; ++p) {
            double sum = 0.0;
            for (int k = 0; k < kTaps; ++k) {
                // tap k multiplies input frame centre+1-kHalf+k; t = distance from the output time
                const double t = double(k + 1 - kHalf) - kFrac[p];
                const double x = kCut * t;
                const double sinc = std::abs(x) < 1e-9 ? 1.0 : std::sin(M_PI * x) / (M_PI * x);
                const double u = t / double(kHalf);
                const double w = std::abs(u) >= 1.0 ? 0.0 : BesselI0(kBeta * std::sqrt(1.0 - u * u)) / BesselI0(kBeta);
                m_tables[p][k] = float(kCut * sinc * w);
                sum += m_tables[p][k];
            }
            for (int k = 0; k < kTaps; ++k) m_tables[p][k] = float(m_tables[p][k] / sum);
        }
        m_tablesReady = true;
    }

    uint32_t m_inRate = 32000;
    std::vector<float> m_hist;
    size_t m_histFrames = 0;
    size_t m_base = 0;
    int m_phase = 0;
    double m_pos = 0.0;
    std::array<std::array<float, kTaps>, 3> m_tables{};
    bool m_tablesReady = false;
};

// ---------------------------------------------------------------- state
struct State {
    std::mutex streamMutex; // open/close/reopen
    AAudioStream* stream = nullptr;
    uint32_t gameRate = 32000;
    std::atomic<bool> open{false};
    std::atomic<bool> streamError{false};
    std::atomic<bool> paused{false}; // the app is in the background

    // ring (producer: game thread, consumer: AAudio callback)
    std::array<uint32_t, kRingFrames> ring{};
    std::atomic<uint64_t> writeIdx{0};
    std::atomic<uint64_t> readIdx{0};
    std::atomic<uint64_t> zeroFrames{0}; // silence the callback wrote in place of missing frames
    std::atomic<bool> primed{false};
    std::atomic<float> gain{1.0f};

    // callback stats
    std::atomic<uint64_t> lastCbNs{0};
    std::atomic<uint32_t> cbCount{0};
    std::atomic<uint64_t> cbMaxGapNs{0};
    std::atomic<int32_t> cbMaxFrames{0};
    std::atomic<uint32_t> underrunEvents{0};
    std::atomic<uint64_t> underrunFrames{0};
    std::atomic<uint32_t> underrunsSinceLead{0};

    // producer side (game thread only)
    Resampler resampler;
    std::vector<float> scratch;
    double leadMs = kStartLeadMs;
    uint64_t lastWantNs = 0;
    uint64_t gapMaxNs = 0;            // current 1 s window
    std::array<uint64_t, 3> gapWindows{}; // last 3 windows
    uint32_t gapWindowIdx = 0;
    uint64_t gapWindowStartNs = 0;
    uint64_t fillMinFrames = UINT64_MAX, fillMaxFrames = 0;
    uint32_t lastUnderrunsSeen = 0;
    std::atomic<bool> inSong{false};
    std::atomic<uint32_t> gapOver4{0}, gapOver8{0}, gapOver12{0}, ticks{0};
    std::atomic<uint64_t> gap10sMaxNs{0};

    // timestamp (watchdog thread writes, game thread reads)
    std::mutex tsMutex;
    int64_t tsFrame = -1;
    int64_t tsNs = 0;
    int64_t streamBase = 0; // output index (ring frames read + silence written) of the stream's frame 0
    uint64_t startNs = 0;

    // judging delay (game thread)
    double delayAvgMs = -1.0;
    double judgeDelayMs = -1.0;
    double delaySampleMin = 1e9, delaySampleMax = -1e9, delaySum = 0.0;
    uint32_t delaySamples = 0;
    uint64_t lastDelaySampleNs = 0;

    // watchdog
    std::thread watchdog;
    std::atomic<bool> stop{false};
    int32_t burst = 0;
    int32_t bufferBursts = 2;
    uint64_t stableSinceNs = 0;
    int32_t lastXruns = 0;
    uint32_t reopenCount = 0;
};

State& S() {
    static State s;
    return s;
}

// ---------------------------------------------------------------- CPU placement
std::atomic<pid_t> g_gameTid{0};
bool g_cpuLayoutKnown = false;
cpu_set_t g_maskGame, g_maskOther;

void InitCpuMasks() {
    static std::once_flag once;
    std::call_once(once, [] {
        // RP6 (QCS8550): 0-2 2.0 GHz (system RT threads), 3-6 2.8 GHz, 7 3.2 GHz. core_ctl parks 7 at
        // low load and keeps 3 of 3-6, so never pin to a single core.
        if (sysconf(_SC_NPROCESSORS_CONF) != 8) return;
        CPU_ZERO(&g_maskGame);
        CPU_ZERO(&g_maskOther);
        for (int c = 3; c <= 7; ++c) CPU_SET(c, &g_maskGame);
        for (int c = 3; c <= 6; ++c) CPU_SET(c, &g_maskOther);
        g_cpuLayoutKnown = true;
    });
}

void PinTid(pid_t tid, bool game) {
    if (!g_cpuLayoutKnown) return;
    sched_setaffinity(tid, sizeof(cpu_set_t), game ? &g_maskGame : &g_maskOther);
}

// ---------------------------------------------------------------- AAudio callbacks
aaudio_data_callback_result_t DataCallback(AAudioStream*, void*, void* audioData, int32_t numFrames) {
    State& s = S();
    const uint64_t now = NowNs();
    const uint64_t last = s.lastCbNs.exchange(now, std::memory_order_relaxed);
    if (last != 0 && now > last) {
        const uint64_t gap = now - last;
        if (gap > s.cbMaxGapNs.load(std::memory_order_relaxed)) s.cbMaxGapNs.store(gap, std::memory_order_relaxed);
    }
    s.cbCount.fetch_add(1, std::memory_order_relaxed);
    if (numFrames > s.cbMaxFrames.load(std::memory_order_relaxed)) s.cbMaxFrames.store(numFrames, std::memory_order_relaxed);

    int16_t* out = static_cast<int16_t*>(audioData);
    const uint64_t r = s.readIdx.load(std::memory_order_relaxed);
    const uint64_t w = s.writeIdx.load(std::memory_order_acquire);
    const uint64_t avail = w - r;
    const int32_t n = int32_t(std::min<uint64_t>(avail, uint64_t(numFrames)));
    const float g = s.gain.load(std::memory_order_relaxed);
    if (g >= 0.999f) {
        for (int32_t i = 0; i < n; ++i) {
            std::memcpy(&out[2 * i], &s.ring[(r + uint64_t(i)) & kRingMask], 4);
        }
    } else {
        for (int32_t i = 0; i < n; ++i) {
            int16_t lr[2];
            std::memcpy(lr, &s.ring[(r + uint64_t(i)) & kRingMask], 4);
            out[2 * i] = int16_t(float(lr[0]) * g);
            out[2 * i + 1] = int16_t(float(lr[1]) * g);
        }
    }
    if (n < numFrames) {
        std::memset(&out[2 * n], 0, size_t(numFrames - n) * 4);
        s.zeroFrames.fetch_add(uint64_t(numFrames - n), std::memory_order_relaxed);
        if (s.primed.load(std::memory_order_relaxed)) {
            s.underrunEvents.fetch_add(1, std::memory_order_relaxed);
            s.underrunFrames.fetch_add(uint64_t(numFrames - n), std::memory_order_relaxed);
            s.underrunsSinceLead.fetch_add(1, std::memory_order_relaxed);
        }
    }
    s.readIdx.store(r + uint64_t(n), std::memory_order_release);

    // the callback thread (real-time, created by AAudio) joins cores 3-6 too; re-pinned once a second
    thread_local uint64_t pinnedAt = 0;
    if (now - pinnedAt > 1000000000ull) {
        pinnedAt = now;
        PinTid(pid_t(syscall(SYS_gettid)), false);
    }
    return AAUDIO_CALLBACK_RESULT_CONTINUE;
}

void ErrorCallback(AAudioStream*, void*, aaudio_result_t error) {
    // never reopen from here (AAudio forbids it): the watchdog does
    S().streamError.store(true);
    (void)error;
}

AAudioStream* OpenStream(bool exclusive) {
    AAudioStreamBuilder* b = nullptr;
    if (AAudio_createStreamBuilder(&b) != AAUDIO_OK) return nullptr;
    AAudioStreamBuilder_setDirection(b, AAUDIO_DIRECTION_OUTPUT);
    AAudioStreamBuilder_setSharingMode(b, exclusive ? AAUDIO_SHARING_MODE_EXCLUSIVE : AAUDIO_SHARING_MODE_SHARED);
    AAudioStreamBuilder_setPerformanceMode(b, AAUDIO_PERFORMANCE_MODE_LOW_LATENCY);
    AAudioStreamBuilder_setFormat(b, AAUDIO_FORMAT_PCM_I16);
    AAudioStreamBuilder_setChannelCount(b, 2);
    AAudioStreamBuilder_setSampleRate(b, kOutRate);
    AAudioStreamBuilder_setUsage(b, AAUDIO_USAGE_GAME);
    AAudioStreamBuilder_setContentType(b, AAUDIO_CONTENT_TYPE_MUSIC);
    AAudioStreamBuilder_setDataCallback(b, DataCallback, nullptr);
    AAudioStreamBuilder_setErrorCallback(b, ErrorCallback, nullptr);
    AAudioStream* stream = nullptr;
    const aaudio_result_t rc = AAudioStreamBuilder_openStream(b, &stream);
    AAudioStreamBuilder_delete(b);
    if (rc != AAUDIO_OK) return nullptr;
    if (AAudioStream_getSampleRate(stream) != kOutRate || AAudioStream_getChannelCount(stream) != 2 ||
        AAudioStream_getFormat(stream) != AAUDIO_FORMAT_PCM_I16) {
        AAudioStream_close(stream);
        return nullptr;
    }
    return stream;
}

bool StartStreamLocked(State& s) {
    AAudioStream* stream = OpenStream(true);
    bool exclusive = stream != nullptr;
    if (stream == nullptr) stream = OpenStream(false);
    if (stream == nullptr) return false;
    exclusive = exclusive && AAudioStream_getSharingMode(stream) == AAUDIO_SHARING_MODE_EXCLUSIVE;
    s.burst = std::max(1, AAudioStream_getFramesPerBurst(stream));
    s.bufferBursts = 2;
    AAudioStream_setBufferSizeInFrames(stream, s.burst * s.bufferBursts);
    s.lastXruns = 0;
    s.lastCbNs.store(0);
    s.streamError.store(false);
    if (AAudioStream_requestStart(stream) != AAUDIO_OK) {
        AAudioStream_close(stream);
        return false;
    }
    s.stream = stream;
    {
        std::lock_guard<std::mutex> lock(s.tsMutex);
        s.tsFrame = -1;
        s.streamBase = int64_t(s.readIdx.load() + s.zeroFrames.load());
    }
    s.startNs = NowNs();
    RT_LOGF(RT_TAG_AUDIO,
            "AAudio output: 48000 Hz, %s, perf=%d, burst=%d frames, buffer=%d frames (capacity %d), game rate %u, lead %.1f ms (menu value; game value at a game scene)\n",
            exclusive ? "exclusive" : "shared", int(AAudioStream_getPerformanceMode(stream)), s.burst,
            AAudioStream_getBufferSizeInFrames(stream), AAudioStream_getBufferCapacityInFrames(stream), s.gameRate,
            s.leadMs);
    return true;
}

void StopStreamLocked(State& s) {
    if (s.stream == nullptr) return;
    AAudioStream_requestStop(s.stream);
    std::this_thread::sleep_for(std::chrono::milliseconds(10));
    AAudioStream_close(s.stream);
    s.stream = nullptr;
}

void Log10s(State& s, uint64_t now) {
    static uint64_t lastLog = 0;
    static uint32_t lastUnderruns = 0;
    static uint64_t lastUnderrunFrames = 0;
    if (lastLog == 0) lastLog = now;
    if (now - lastLog < 10000000000ull) return;
    lastLog = now;
    int32_t xruns = 0, bufFrames = 0;
    {
        std::lock_guard<std::mutex> lock(s.streamMutex);
        if (s.stream != nullptr) {
            xruns = AAudioStream_getXRunCount(s.stream);
            bufFrames = AAudioStream_getBufferSizeInFrames(s.stream);
        }
    }
    const uint32_t ur = s.underrunEvents.load();
    const uint64_t urf = s.underrunFrames.load();
    RT_LOGF(RT_TAG_AUDIO,
            "aaudio 10s: lead=%.1f ms, buffer=%d frames (%d bursts), callbacks=%u, cb_max_gap=%.2f ms, cb_max_frames=%d, "
            "ring_underruns=%u (%.1f ms), device_xruns=%d, judge_delay=%.1f ms, heard_now=%.1f ms, song=%d, reopens=%u, "
            "ticks=%u, tick_gap_max=%.1f ms, gaps>4/8/12ms=%u/%u/%u\n",
            s.leadMs, bufFrames, s.bufferBursts, s.cbCount.exchange(0), s.cbMaxGapNs.exchange(0) / 1e6,
            s.cbMaxFrames.exchange(0), ur - lastUnderruns, double(urf - lastUnderrunFrames) / 48.0, xruns,
            s.judgeDelayMs, AndroidAudioOut::HeardDelayMs(), int(s.inSong.load()), s.reopenCount, s.ticks.exchange(0),
            s.gap10sMaxNs.exchange(0) / 1e6, s.gapOver4.exchange(0), s.gapOver8.exchange(0), s.gapOver12.exchange(0));
    lastUnderruns = ur;
    lastUnderrunFrames = urf;
}

void WatchdogMain() {
    State& s = S();
    uint64_t lastTs = 0, lastPin = 0;
    while (!s.stop.load()) {
        std::this_thread::sleep_for(std::chrono::milliseconds(20));
        const uint64_t now = NowNs();
        if (s.paused.load()) {
            continue;
        }
        bool reopen = s.streamError.load();
        const uint64_t lastCb = s.lastCbNs.load();
        // (the callback may stamp a time after `now` was read: compare only when it is older)
        if (!reopen && lastCb != 0 && now > lastCb && now - lastCb > 500000000ull) {
            reopen = true; // the callback stopped without an error (seen with a headset plugged in)
        }
        if (!reopen && lastCb == 0 && s.startNs != 0 && now > s.startNs && now - s.startNs > 1500000000ull) {
            reopen = true; // started but never called back
        }
        if (reopen) {
            std::lock_guard<std::mutex> lock(s.streamMutex);
            RT_LOGF(RT_TAG_AUDIO, "AAudio output: %s; reopening\n",
                    s.streamError.load() ? "stream error (disconnected)" : "no callback for 0.5 s");
            StopStreamLocked(s);
            ++s.reopenCount;
            const bool ok = StartStreamLocked(s);
            RT_LOGF(RT_TAG_AUDIO, "AAudio output reopened (%s)\n", ok ? "ok" : "failed");
            if (!ok) std::this_thread::sleep_for(std::chrono::milliseconds(500));
            continue;
        }
        if (now - lastTs >= 200000000ull) {
            lastTs = now;
            std::lock_guard<std::mutex> lock(s.streamMutex);
            if (s.stream != nullptr) {
                int64_t frame = 0, ns = 0;
                if (AAudioStream_getTimestamp(s.stream, CLOCK_MONOTONIC, &frame, &ns) == AAUDIO_OK) {
                    std::lock_guard<std::mutex> tl(s.tsMutex);
                    s.tsFrame = frame;
                    s.tsNs = ns;
                }
                // the output buffer stays at 2 bursts (a change would move what is heard while playing)
            }
        }
        if (now - lastPin >= 1000000000ull) {
            lastPin = now;
            AndroidCpu::RepinAll();
        }
        Log10s(s, now);
    }
}

void PushFloatFrames(State& s, const float* frames, size_t count) {
    uint64_t w = s.writeIdx.load(std::memory_order_relaxed);
    const uint64_t r = s.readIdx.load(std::memory_order_acquire);
    s.resampler.Process(frames, count, [&](float l, float rr) {
        if (w - r >= kRingFrames - 1) return; // cannot happen with the lead control; never overwrite
        const int16_t lr[2] = {int16_t(std::clamp(std::lrint(l), -32768L, 32767L)),
                               int16_t(std::clamp(std::lrint(rr), -32768L, 32767L))};
        std::memcpy(&s.ring[w & kRingMask], lr, 4);
        ++w;
    });
    s.writeIdx.store(w, std::memory_order_release);
    if (!s.primed.load(std::memory_order_relaxed) && double(w - r) >= s.leadMs * 48.0) {
        s.primed.store(true, std::memory_order_relaxed);
    }
}

// In the background the game thread stops (SDL blocks it), so the stream would only play silence
// while holding the exclusive output: pause it, start it again in the foreground.
void SetPaused(bool pause) {
    State& s = S();
    if (s.paused.exchange(pause) == pause) return;
    std::lock_guard<std::mutex> lock(s.streamMutex);
    if (s.stream == nullptr) return;
    if (pause) {
        AAudioStream_requestPause(s.stream);
    } else {
        s.lastCbNs.store(0);
        s.startNs = NowNs();
        AAudioStream_requestStart(s.stream);
    }
    RT_LOGF(RT_TAG_AUDIO, "AAudio output %s\n", pause ? "paused (background)" : "resumed (foreground)");
}

bool SDLCALL LifecycleWatch(void*, SDL_Event* event) {
    switch (event->type) {
    case SDL_EVENT_WILL_ENTER_BACKGROUND:
    case SDL_EVENT_DID_ENTER_BACKGROUND:
        SetPaused(true);
        break;
    case SDL_EVENT_WILL_ENTER_FOREGROUND:
    case SDL_EVENT_DID_ENTER_FOREGROUND:
        SetPaused(false);
        break;
    default:
        break;
    }
    return true;
}

} // namespace

uint32_t AudioPollsMasked(); // audio.cpp

namespace AndroidAudioOut {

bool Open(uint32_t gameRate) {
    State& s = S();
    if (s.open.load()) return true;
    if (std::getenv("RHF_AUDIO_SDL") != nullptr) return false;
    InitCpuMasks();
    std::lock_guard<std::mutex> lock(s.streamMutex);
    s.gameRate = gameRate;
    s.resampler.Reset(gameRate);
    s.leadMs = RuntimeConfigFile::AndroidAudioLeadMenuMs(); // boot and title: the menu value
    if (!StartStreamLocked(s)) {
        RT_LOGF(RT_TAG_AUDIO, "AAudio output unavailable; using SDL audio\n");
        return false;
    }
    s.open.store(true);
    s.stop.store(false);
    s.watchdog = std::thread(WatchdogMain);
    static bool watching = false;
    if (!watching) watching = SDL_AddEventWatch(LifecycleWatch, nullptr);
    return true;
}

void Close() {
    State& s = S();
    if (!s.open.exchange(false)) return;
    s.stop.store(true);
    if (s.watchdog.joinable()) s.watchdog.join();
    std::lock_guard<std::mutex> lock(s.streamMutex);
    StopStreamLocked(s);
}

bool IsOpen() {
    return S().open.load(std::memory_order_relaxed);
}

void PushWiiBE16(const uint8_t* data, size_t bytes) {
    State& s = S();
    const size_t frames = bytes / 4;
    s.scratch.resize(frames * 2);
    for (size_t i = 0; i < frames; ++i) {
        const uint8_t* f = data + i * 4;
        s.scratch[2 * i] = float(int16_t(uint16_t(f[2] << 8 | f[3])));     // left
        s.scratch[2 * i + 1] = float(int16_t(uint16_t(f[0] << 8 | f[1]))); // right
    }
    PushFloatFrames(s, s.scratch.data(), frames);
}

void PushLE16(const int16_t* samples, size_t count) {
    State& s = S();
    const size_t frames = count / 2;
    s.scratch.resize(frames * 2);
    for (size_t i = 0; i < frames * 2; ++i) s.scratch[i] = float(samples[i]);
    PushFloatFrames(s, s.scratch.data(), frames);
}

uint32_t BlocksWanted(uint32_t blockFrames) {
    State& s = S();
    const uint64_t now = NowNs();
    // gaps between audio ticks: the ring has to last through the longest recent one
    uint64_t lastGapNs = 0;
    // what the game thread did during a long gap (diagnostics: perf counters + masked polls)
    static uint64_t perfAtLast[AURORA_PERF_COUNT] = {};
    static uint32_t maskedAtLast = 0;
    uint64_t perfNow[AURORA_PERF_COUNT];
    aurora_perf_totals(perfNow);
    const uint32_t maskedNow = AudioPollsMasked();
    if (s.lastWantNs != 0 && now - s.lastWantNs > 6000000ull && now - s.lastWantNs < 1000000000ull) {
        static uint32_t reports = 0;
        if (reports++ < 200) {
            auto d = [&](AuroraPerfCounter c) { return double(perfNow[c] - perfAtLast[c]) / 1e6; };
            RT_LOGF(RT_TAG_AUDIO,
                    "tick gap %.1f ms [%llu..%llu]: gx %.1f, tex_convert %.1f, tex_create %.1f, dvd %.1f, audio_cb %.1f, "
                    "guest_other %.1f, host_sleep %.1f, audio_join %.1f, masked_polls %u, song %d\n",
                    (now - s.lastWantNs) / 1e6, (unsigned long long)s.lastWantNs, (unsigned long long)now, d(AURORA_PERF_GX_PROCESS), d(AURORA_PERF_TEXTURE_CONVERT),
                    d(AURORA_PERF_TEXTURE_CREATE), d(AURORA_PERF_DVD_READ), d(AURORA_PERF_AUDIO_CALLBACK),
                    d(AURORA_PERF_GUEST_OTHER), d(AURORA_PERF_HOST_SLEEP), d(AURORA_PERF_AUDIO_JOIN),
                    maskedNow - maskedAtLast, int(s.inSong.load()));
        }
    }
    std::memcpy(perfAtLast, perfNow, sizeof(perfAtLast));
    maskedAtLast = maskedNow;
    if (s.lastWantNs != 0) {
        const uint64_t gap = now - s.lastWantNs;
        lastGapNs = gap;
        if (gap < 40000000ull) s.gapMaxNs = std::max(s.gapMaxNs, gap); // longer = a load stall, not a lead to keep
        if (gap > s.gap10sMaxNs.load(std::memory_order_relaxed)) s.gap10sMaxNs.store(gap, std::memory_order_relaxed);
        if (gap > 4000000ull) s.gapOver4.fetch_add(1, std::memory_order_relaxed);
        if (gap > 8000000ull) s.gapOver8.fetch_add(1, std::memory_order_relaxed);
        if (gap > 12000000ull) s.gapOver12.fetch_add(1, std::memory_order_relaxed);
    }
    s.ticks.fetch_add(1, std::memory_order_relaxed);
    s.lastWantNs = now;
    if (s.gapWindowStartNs == 0) s.gapWindowStartNs = now;
    // The lead is fixed for the run (user 11/14: the judging must never move): no adaptive changes.
    // Underruns are only counted and logged; they leave a gap but do not shift the timeline.
    const uint32_t ur = s.underrunsSinceLead.exchange(0, std::memory_order_relaxed);
    if (ur > 0 && s.primed.load(std::memory_order_relaxed)) {
        static uint32_t reported = 0;
        if (reported++ < 50) {
            RT_LOGF(RT_TAG_AUDIO, "ring underrun x%u (lead %.1f ms, last tick gap %.1f ms%s)\n", ur, s.leadMs,
                    lastGapNs / 1e6, s.inSong.load() ? ", in a song" : "");
        }
    }
    if (now - s.gapWindowStartNs >= 1000000000ull) {
        s.gapMaxNs = 0;
        s.gapWindowStartNs = now;
    }
    const uint64_t fill = s.writeIdx.load(std::memory_order_relaxed) - s.readIdx.load(std::memory_order_acquire);
    const double lead = s.leadMs * 48.0;
    if (double(fill) >= lead) return 0;
    const double out48 = double(blockFrames) * 48000.0 / double(s.gameRate);
    const uint32_t wanted = uint32_t(std::ceil((lead - double(fill)) / out48));
    return std::min<uint32_t>(wanted, 8);
}

void SetGain(float gain) {
    S().gain.store(std::clamp(gain, 0.0f, 1.0f));
}

void NoteScene(const char* scene) {
    State& s = S();
    static const char* const kMenus[] = {"NULL", "Title", "GameSelect", "Prologue", "Grading", "Epilogue"};
    bool menu = false;
    for (const char* m : kMenus) menu = menu || std::strcmp(scene, m) == 0;
    for (const char* part : {"Select", "Menu", "Cafe", "Credit", "Option", "Museum", "Shop", "Strap"}) {
        menu = menu || std::strstr(scene, part) != nullptr;
    }
    const double lead = menu ? RuntimeConfigFile::AndroidAudioLeadMenuMs() : RuntimeConfigFile::AndroidAudioLeadMs();
    if (lead != s.leadMs) {
        RT_LOGF(RT_TAG_AUDIO, "scene %s (%s): lead %.1f -> %.1f ms\n", scene, menu ? "menu" : "game", s.leadMs, lead);
        s.leadMs = lead;
    }
}

void NoteSongState(bool inSong) {
    State& s = S();
    const bool was = s.inSong.exchange(inSong);
    if (was != inSong) {
        RT_LOGF(RT_TAG_AUDIO, "song %s: lead=%.1f ms, judge_delay=%.1f ms\n", inSong ? "start" : "end", s.leadMs,
                s.judgeDelayMs);
    }
}

double HeardDelayMs() {
    State& s = S();
    int64_t tsFrame, tsNs, base;
    {
        std::lock_guard<std::mutex> lock(s.tsMutex);
        tsFrame = s.tsFrame;
        tsNs = s.tsNs;
        base = s.streamBase;
    }
    if (tsFrame < 0) return -1.0;
    // output index of the newest ring frame: the silence the callback wrote in place of missing
    // frames moved everything after it later
    const int64_t newest = int64_t(s.writeIdx.load(std::memory_order_relaxed) + s.zeroFrames.load(std::memory_order_relaxed));
    const double heardNs = double(tsNs) + double(newest - (base + tsFrame)) * 1e9 / kOutRate;
    return (heardNs - double(NowNs())) / 1e6;
}

double JudgeAudioDelayMs() {
    State& s = S();
    const uint64_t now = NowNs();
    if (now - s.lastDelaySampleNs >= 50000000ull) { // 20 samples a second
        s.lastDelaySampleNs = now;
        const double d = HeardDelayMs();
        if (d > 0.0 && d < 500.0) {
            s.delayAvgMs = s.delayAvgMs < 0.0 ? d : s.delayAvgMs + (d - s.delayAvgMs) * 0.05;
            s.judgeDelayMs = s.delayAvgMs; // follows the lead (centre 2 only)
        }
    }
    return s.judgeDelayMs;
}

} // namespace AndroidAudioOut

namespace AndroidCpu {

void RegisterGameThread() {
    InitCpuMasks();
    const pid_t tid = pid_t(syscall(SYS_gettid));
    if (g_gameTid.exchange(tid) != tid) {
        PinTid(tid, true);
        RT_LOGF(RT_TAG_AUDIO, "cpu: game thread %d -> cores 3-7, other threads -> 3-6%s\n", int(tid),
                g_cpuLayoutKnown ? "" : " (not applied: unknown core layout)");
    }
}

void RepinAll() {
    InitCpuMasks();
    if (!g_cpuLayoutKnown) return;
    const pid_t game = g_gameTid.load();
    DIR* dir = opendir("/proc/self/task");
    if (dir == nullptr) return;
    while (dirent* e = readdir(dir)) {
        if (e->d_name[0] < '0' || e->d_name[0] > '9') continue;
        const pid_t tid = pid_t(std::atoi(e->d_name));
        PinTid(tid, tid == game);
    }
    closedir(dir);
}

} // namespace AndroidCpu

#else

namespace AndroidAudioOut {
bool Open(uint32_t) { return false; }
void Close() {}
bool IsOpen() { return false; }
void PushWiiBE16(const uint8_t*, size_t) {}
void PushLE16(const int16_t*, size_t) {}
uint32_t BlocksWanted(uint32_t) { return 0; }
void SetGain(float) {}
void NoteSongState(bool) {}
double HeardDelayMs() { return -1.0; }
double JudgeAudioDelayMs() { return -1.0; }
} // namespace AndroidAudioOut
namespace AndroidCpu {
void RegisterGameThread() {}
void RepinAll() {}
} // namespace AndroidCpu

#endif
