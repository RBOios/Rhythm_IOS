// PC measurement of the layout drawing: CLayoutManager::_1C (0x801D6BB0, every scene's layout draw)
// timed on the Linux test build when RHF_LYT_TIMING is set, the average logged every 300 calls. The
// Switch build only passes the call on (its sampling profiler covers this).
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <chrono>
#include <cstdint>
#include <cstdlib>

#include "aurora/gfx.h"
#include "ppc_runtime.h"
#include "runtime_log.h"

extern "C" void __real_func_801D6BB0(CpuContext* ctx); // CLayoutManager::_1C (draw)

extern "C" void __wrap_func_801D6BB0(CpuContext* ctx) {
#if defined(__SWITCH__)
    __real_func_801D6BB0(ctx);
#else
    static const bool timing = std::getenv("RHF_LYT_TIMING") != nullptr;
    if (!timing) {
        __real_func_801D6BB0(ctx);
        return;
    }
    static uint32_t calls = 0;
    static double totalMs = 0.0, maxMs = 0.0;
    const auto start = std::chrono::steady_clock::now();
    __real_func_801D6BB0(ctx);
    const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
    totalMs += ms;
    maxMs = ms > maxMs ? ms : maxMs;
    if (++calls == 300) {
        RT_LOG(RT_TAG_RUNTIME) << "layout draw: avg " << totalMs / calls << " ms, max " << maxMs << " ms over " << calls
                               << " calls; last frame draws " << aurora_get_stats()->drawCallCount << " (+"
                               << aurora_get_stats()->mergedDrawCallCount << " merged)" << std::endl;
        calls = 0;
        totalMs = maxMs = 0.0;
    }
#endif
}

#endif
