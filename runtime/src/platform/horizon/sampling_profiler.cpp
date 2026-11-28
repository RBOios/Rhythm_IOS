// Switch (Horizon) sampling profiler. A high-priority thread on another core pauses the game thread
// about 500 times a second (svcSetThreadActivity), reads its registers (svcGetThreadContext3), walks
// the frame-record chain (x29) while the thread is still paused, and resumes it. Nothing is
// allocated while the target is paused, so it cannot deadlock on a lock the game thread holds.
// Output (rewritten every 10 s, plus a numbered snapshot so time windows can be diffed):
//   [pc]    self samples per PC
//   [lr]    samples per LR (callers of leaf functions)
//   [incl]  samples in which a return address appears anywhere on the stack
//   [stack] most frequent full stacks (PC first)
//   [long_pc] / [long_incl] / [long_stack] the same for the game thread's hitch frames only (FrameEnd)
#include "runtime_config.h"
#include "platform/horizon/sampling_profiler.h"

#if defined(__SWITCH__)
#include <switch.h>

#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstring>
#include <unordered_map>
#include <utility>
#include <vector>

extern char nxStartLabel[] __asm__("_start");

namespace HorizonProfiler {
namespace {

constexpr u64 kSampleIntervalNs = 2'000'000;
constexpr u64 kWriteIntervalNs = 10'000'000'000ull;
// Above every game and audio thread (0x2A-0x2D) while sampling.
constexpr u32 kSamplerPriority = 0x24;
// While writing the files: the lowest priority this process may use (hbl's NPDM allows 0x1C-0x3B).
constexpr u32 kWriterPriority = 0x3B;

Thread s_samplerThread;

uint32_t ModuleOffset(u64 address) {
    const u64 base = reinterpret_cast<u64>(nxStartLabel);
    return address >= base && address - base < 0x10000000ull ? static_cast<uint32_t>(address - base) : 0xFFFFFFFFu;
}

void WriteHistogram(FILE* f, const char* title, const std::unordered_map<uint32_t, uint32_t>& counts) {
    std::vector<std::pair<uint32_t, uint32_t>> sorted(counts.begin(), counts.end());
    std::sort(sorted.begin(), sorted.end(), [](const auto& a, const auto& b) { return a.second > b.second; });
    std::fprintf(f, "[%s] %zu distinct\n", title, sorted.size());
    for (const auto& [offset, count] : sorted) {
        std::fprintf(f, "%08x %u\n", offset, count);
    }
}

constexpr int kMaxFrames = 32;

struct StackKey {
    uint32_t depth;
    uint32_t frames[kMaxFrames];
    bool operator==(const StackKey& o) const {
        return depth == o.depth && std::memcmp(frames, o.frames, depth * sizeof(frames[0])) == 0;
    }
};

struct StackKeyHash {
    size_t operator()(const StackKey& k) const {
        uint64_t h = 1469598103934665603ull;
        for (uint32_t i = 0; i < k.depth; ++i) {
            h = (h ^ k.frames[i]) * 1099511628211ull;
        }
        return static_cast<size_t>(h);
    }
};

// Return addresses from the frame-record chain. Only addresses inside the mapping that holds SP
// are dereferenced, so a stale x29 cannot fault the sampler.
uint32_t WalkFrames(const ThreadContext& ctx, u64* out, uint32_t max) {
    MemoryInfo info{};
    u32 pageInfo = 0;
    if (R_FAILED(svcQueryMemory(&info, &pageInfo, ctx.sp))) {
        return 0;
    }
    const u64 lo = ctx.sp, hi = info.addr + info.size;
    u64 fp = ctx.fp;
    uint32_t n = 0;
    while (n < max && fp >= lo && fp + 16 <= hi && (fp & 7) == 0) {
        const u64* record = reinterpret_cast<const u64*>(fp);
        const u64 next = record[0];
        out[n++] = record[1];
        if (next <= fp) {
            break;
        }
        fp = next;
    }
    return n;
}

void WriteStacks(FILE* f, const std::unordered_map<StackKey, uint32_t, StackKeyHash>& stacks, size_t limit,
                 const char* title = "stack") {
    std::vector<std::pair<const StackKey*, uint32_t>> sorted;
    sorted.reserve(stacks.size());
    for (const auto& [key, count] : stacks) {
        sorted.emplace_back(&key, count);
    }
    std::sort(sorted.begin(), sorted.end(), [](const auto& a, const auto& b) { return a.second > b.second; });
    std::fprintf(f, "[%s] %zu distinct\n", title, sorted.size());
    for (size_t i = 0; i < sorted.size() && i < limit; ++i) {
        std::fprintf(f, "%u", sorted[i].second);
        for (uint32_t d = 0; d < sorted[i].first->depth; ++d) {
            std::fprintf(f, " %08x", sorted[i].first->frames[d]);
        }
        std::fprintf(f, "\n");
    }
}

// Frame ends reported by the game thread (FrameEnd): every frame, and the hitch frames among them.
std::atomic<uint32_t> s_frameEnds{0};
std::atomic<uint32_t> s_hitchFrameEnds{0};

// Inclusive counts: each distinct return address of a stack once.
void CountInclusive(const StackKey& key, std::unordered_map<uint32_t, uint32_t>& inclusive) {
    for (uint32_t i = 1; i < key.depth; ++i) {
        bool seen = false;
        for (uint32_t j = 1; j < i && !seen; ++j) {
            seen = key.frames[j] == key.frames[i];
        }
        if (!seen) {
            ++inclusive[key.frames[i]];
        }
    }
}

// Everything recorded for one sampled thread.
struct ThreadProfile {
    std::atomic<Handle> target{INVALID_HANDLE};
    std::string outputPath;
    std::unordered_map<uint32_t, uint32_t> pcCounts;
    std::unordered_map<uint32_t, uint32_t> lrCounts;
    std::unordered_map<uint32_t, uint32_t> inclusiveCounts;
    std::unordered_map<StackKey, uint32_t, StackKeyHash> stacks;
    uint64_t samples = 0, failures = 0;

    // Game thread only: this frame's samples so far, kept when the frame turns out to be a hitch.
    bool tracksFrames = false;
    static constexpr uint32_t kStagedMax = 64; // 128 ms of samples
    StackKey staged[kStagedMax];
    uint32_t stagedCount = 0;
    uint32_t seenFrameEnds = 0, seenHitchFrameEnds = 0;
    std::unordered_map<uint32_t, uint32_t> longPcCounts;
    std::unordered_map<uint32_t, uint32_t> longInclusiveCounts;
    std::unordered_map<StackKey, uint32_t, StackKeyHash> longStacks;
    uint64_t longSamples = 0, longFrames = 0;

    // At a frame boundary: keep the staged samples if that frame was a hitch, then start over.
    void TakeFrameEnd() {
        const uint32_t ends = s_frameEnds.load(std::memory_order_acquire);
        if (ends == seenFrameEnds) {
            return;
        }
        const uint32_t hitches = s_hitchFrameEnds.load(std::memory_order_acquire);
        if (hitches != seenHitchFrameEnds) {
            ++longFrames;
            for (uint32_t i = 0; i < stagedCount; ++i) {
                ++longSamples;
                ++longPcCounts[staged[i].frames[0]];
                CountInclusive(staged[i], longInclusiveCounts);
                ++longStacks[staged[i]];
            }
        }
        seenFrameEnds = ends;
        seenHitchFrameEnds = hitches;
        stagedCount = 0;
    }

    void Sample() {
        const Handle handle = target.load(std::memory_order_acquire);
        if (handle == INVALID_HANDLE) {
            return;
        }
        ThreadContext ctx;
        u64 returns[kMaxFrames - 1];
        uint32_t depth = 0;
        if (R_FAILED(svcSetThreadActivity(handle, ThreadActivity_Paused))) {
            ++failures;
            return;
        }
        const Result ctxResult = svcGetThreadContext3(&ctx, handle);
        if (R_SUCCEEDED(ctxResult)) {
            depth = WalkFrames(ctx, returns, kMaxFrames - 1);
        }
        svcSetThreadActivity(handle, ThreadActivity_Runnable);
        if (R_FAILED(ctxResult)) {
            ++failures;
            return;
        }
        ++samples;
        ++pcCounts[ModuleOffset(ctx.pc.x)];
        ++lrCounts[ModuleOffset(ctx.lr)];

        StackKey key{};
        key.frames[key.depth++] = ModuleOffset(ctx.pc.x);
        for (uint32_t i = 0; i < depth; ++i) {
            key.frames[key.depth++] = ModuleOffset(returns[i]);
        }
        CountInclusive(key, inclusiveCounts);
        ++stacks[key];
        if (tracksFrames && stagedCount < kStagedMax) {
            staged[stagedCount++] = key;
        }
    }

    void Write(const std::string& path) const {
        FILE* f = std::fopen(path.c_str(), "w");
        if (!f) {
            return;
        }
        // One large buffer: with stdio's default 1 KiB the ~1 MB of text was thousands of SD card
        // writes, which kept this thread busy for seconds and starved the sampling itself.
        static char buffer[1 << 20];
        std::setvbuf(f, buffer, _IOFBF, sizeof(buffer));
        std::fprintf(f, "samples %llu failures %llu interval_ns %llu base %p\n",
                     static_cast<unsigned long long>(samples), static_cast<unsigned long long>(failures),
                     static_cast<unsigned long long>(kSampleIntervalNs), nxStartLabel);
        WriteHistogram(f, "pc", pcCounts);
        WriteHistogram(f, "lr", lrCounts);
        WriteHistogram(f, "incl", inclusiveCounts);
        WriteStacks(f, stacks, 4000);
        if (tracksFrames) {
            std::fprintf(f, "[long] samples %llu frames %llu\n", static_cast<unsigned long long>(longSamples),
                         static_cast<unsigned long long>(longFrames));
            WriteHistogram(f, "long_pc", longPcCounts);
            WriteHistogram(f, "long_incl", longInclusiveCounts);
            WriteStacks(f, longStacks, 4000, "long_stack");
        }
        std::fclose(f);
    }
};

// The game thread, and the renderer's frame worker once it registers itself.
ThreadProfile s_profiles[2];

void SamplerMain(void*) {
    uint32_t snapshot = 0;
    u64 nextWrite = armTicksToNs(armGetSystemTick()) + kWriteIntervalNs;
    for (;;) {
        svcSleepThread(kSampleIntervalNs);
        if (s_profiles[0].tracksFrames) {
            s_profiles[0].TakeFrameEnd();
        }
        for (ThreadProfile& profile : s_profiles) {
            profile.Sample();
        }

        const u64 now = armTicksToNs(armGetSystemTick());
        if (now >= nextWrite) {
            nextWrite = now + kWriteIntervalNs;
            char numbered[32];
            std::snprintf(numbered, sizeof(numbered), ".%03u", snapshot++);
            // Formatting and writing the files takes 100-200 ms; at the sampling priority that
            // starved the AX mix worker on this core, so the game thread stalled in the audio join
            // every 10 s (frame hitches and audible gaps). Write below the audio threads instead.
            if (const Result rc = svcSetThreadPriority(CUR_THREAD_HANDLE, kWriterPriority); R_FAILED(rc)) {
                std::fprintf(stderr, "[profiler] lowering the writer priority failed: 0x%X\n", rc);
            }
            for (const ThreadProfile& profile : s_profiles) {
                if (profile.target.load(std::memory_order_acquire) != INVALID_HANDLE) {
                    profile.Write(profile.outputPath);
                    profile.Write(profile.outputPath + numbered);
                }
            }
            svcSetThreadPriority(CUR_THREAD_HANDLE, kSamplerPriority);
        }
    }
}

} // namespace

void StartIfRequested(const std::string& userDataDirectory, const std::string& logDirectory) {
    if (!RuntimeConfigFile::SwitchLogFiles()) {
        return; // [switch] log_files = false: nothing written to the card
    }
    const std::string flag = userDataDirectory + "/profile.on";
    if (FILE* f = std::fopen(flag.c_str(), "rb")) {
        std::fclose(f);
    } else {
        return;
    }
    s_profiles[0].outputPath = logDirectory + "/profile.txt";
    s_profiles[1].outputPath = logDirectory + "/profile_worker.txt";
    // A real handle (the pseudo-handle would name the sampler itself).
    s_profiles[0].tracksFrames = true;
    s_profiles[0].target.store(threadGetCurHandle(), std::memory_order_release);
    // Core 2 (core 0 runs the game, core 1 the renderer's frame worker).
    if (R_SUCCEEDED(threadCreate(&s_samplerThread, SamplerMain, nullptr, nullptr, 0x10000, kSamplerPriority, 2))) {
        threadStart(&s_samplerThread);
        std::fprintf(stderr, "[profiler] sampling game thread -> %s\n", s_profiles[0].outputPath.c_str());
    }
}

namespace {
Thread s_flusherThread;

void FlusherMain(void*) {
    // Every 2 s (it was 0.5): fflush holds each stream's lock through the SD card write, and any log
    // line written meanwhile (the game thread's perf line, the mix worker's AX line) waits for it.
    for (;;) {
        svcSleepThread(2'000'000'000);
        std::fflush(stdout);
        std::fflush(stderr);
    }
}
} // namespace

void StartLogFlusher() {
    // Low priority on core 2, away from the game thread: it only writes buffered log text.
    if (R_SUCCEEDED(threadCreate(&s_flusherThread, FlusherMain, nullptr, nullptr, 0x4000, 0x3B, 2))) {
        threadStart(&s_flusherThread);
    }
}

} // namespace HorizonProfiler

// Called by aurora's frame worker when it starts (weak reference there): sample it as well when
// profiling is on.
extern "C" void aurora_switch_frame_worker_started() {
    if (!HorizonProfiler::s_profiles[0].outputPath.empty()) {
        HorizonProfiler::s_profiles[1].target.store(threadGetCurHandle(), std::memory_order_release);
    }
}

namespace HorizonProfiler {

void FrameEnd(double guestMs) {
    if (guestMs > 45.0 && guestMs < 120.0) {
        s_hitchFrameEnds.fetch_add(1, std::memory_order_release);
    }
    s_frameEnds.fetch_add(1, std::memory_order_release);
}

uint64_t CurrentThreadCpuNs() {
    u64 ticks = 0;
    if (R_FAILED(svcGetInfo(&ticks, InfoType_ThreadTickCount, CUR_THREAD_HANDLE, UINT64_MAX)) &&
        R_FAILED(svcGetInfo(&ticks, InfoType_ThreadTickCountDeprecated, CUR_THREAD_HANDLE, UINT64_MAX))) {
        return 0;
    }
    return armTicksToNs(ticks);
}

uint32_t UsedMemoryMiB() {
    u64 value = 0;
    return R_SUCCEEDED(svcGetInfo(&value, InfoType_UsedMemorySize, CUR_PROCESS_HANDLE, 0))
        ? static_cast<uint32_t>(value >> 20) : 0;
}

uint32_t TotalMemoryMiB() {
    u64 value = 0;
    return R_SUCCEEDED(svcGetInfo(&value, InfoType_TotalMemorySize, CUR_PROCESS_HANDLE, 0))
        ? static_cast<uint32_t>(value >> 20) : 0;
}

int AppletType() { return static_cast<int>(appletGetAppletType()); }

} // namespace HorizonProfiler

#else

namespace HorizonProfiler {
void StartIfRequested(const std::string&, const std::string&) {}
void FrameEnd(double) {}
void StartLogFlusher() {}
uint64_t CurrentThreadCpuNs() { return 0; }
uint32_t UsedMemoryMiB() { return 0; }
uint32_t TotalMemoryMiB() { return 0; }
int AppletType() { return -1; }
} // namespace HorizonProfiler

#endif
