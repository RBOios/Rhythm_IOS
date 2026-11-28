// Switch (Horizon): CPU clock control. The game thread is CPU-bound on a single core, and 1785 MHz
// (the clock the system itself uses for boost mode) keeps the menus and the rhythm timing smooth.
// appletSetCpuBoostMode cannot be used for that: its boost also throttles the GPU to the minimum.
// It does suit the boot shader compilation, which hardly draws (BeginLoadBoost).
#include "platform/horizon/cpu_boost.h"

#if defined(__SWITCH__)
#include <switch.h>

#include <atomic>
#include <cstdio>

namespace HorizonCpuBoost {
namespace {

bool s_active = false;
bool s_useClkrst = false;
ClkrstSession s_session{};
uint32_t s_originalHz = 0;
uint32_t s_targetHz = 0;

uint32_t ReadHz() {
    u32 hz = 0;
    if (s_useClkrst) {
        if (R_FAILED(clkrstGetClockRate(&s_session, &hz))) {
            return 0;
        }
    } else if (R_FAILED(pcvGetClockRate(PcvModule_CpuBus, &hz))) {
        return 0;
    }
    return hz;
}

bool WriteHz(uint32_t hz) {
    return s_useClkrst ? R_SUCCEEDED(clkrstSetClockRate(&s_session, hz))
                       : R_SUCCEEDED(pcvSetClockRate(PcvModule_CpuBus, hz));
}

// Boot compile boost. Ends when aurora reports the prewarm done; the timeout only guards against a
// prewarm that never drains, since the GPU stays at its minimum clock meanwhile.
constexpr u64 kLoadBoostTimeoutNs = 300'000'000'000ull;
std::atomic<bool> s_loadBoostActive{false};
u64 s_loadBoostStartTick = 0;

u32 PerformanceConfiguration() {
    u32 config = 0;
    return R_SUCCEEDED(appletGetCurrentPerformanceConfiguration(&config)) ? config : 0;
}

} // namespace

bool Start(uint32_t hz) {
    if (s_active) {
        return true;
    }
    s_useClkrst = hosversionAtLeast(8, 0, 0);
    if (s_useClkrst) {
        if (R_FAILED(clkrstInitialize())) {
            return false;
        }
        if (R_FAILED(clkrstOpenSession(&s_session, PcvModuleId_CpuBus, 3))) {
            clkrstExit();
            return false;
        }
    } else if (R_FAILED(pcvInitialize())) {
        return false;
    }
    s_originalHz = ReadHz();
    s_targetHz = hz;
    if (!WriteHz(hz)) {
        if (s_useClkrst) {
            clkrstCloseSession(&s_session);
            clkrstExit();
        } else {
            pcvExit();
        }
        return false;
    }
    s_active = true;
    return true;
}

void Maintain() {
    if (s_loadBoostActive.load(std::memory_order_acquire) &&
        armTicksToNs(armGetSystemTick() - s_loadBoostStartTick) > kLoadBoostTimeoutNs) {
        EndLoadBoost();
    }
    // Leaving boost mode puts the normal clocks back, so this also restores cpu_boost_mhz after it.
    if (s_active && ReadHz() < s_targetHz) {
        WriteHz(s_targetHz);
    }
}

void Stop() {
    EndLoadBoost();
    if (!s_active) {
        return;
    }
    if (s_originalHz != 0) {
        WriteHz(s_originalHz);
    }
    if (s_useClkrst) {
        clkrstCloseSession(&s_session);
        clkrstExit();
    } else {
        pcvExit();
    }
    s_active = false;
}

uint32_t CurrentMHz() {
    return s_active ? ReadHz() / 1000000u : 0;
}

void ReadClocksMHz(uint32_t& cpu, uint32_t& gpu, uint32_t& emc) {
    static bool tried = false, ready = false;
    static ClkrstSession sessions[3]{};
    if (!tried) {
        tried = true;
        if (hosversionAtLeast(8, 0, 0) && R_SUCCEEDED(clkrstInitialize())) {
            const PcvModuleId modules[3] = {PcvModuleId_CpuBus, PcvModuleId_GPU, PcvModuleId_EMC};
            ready = true;
            for (int i = 0; i < 3 && ready; ++i) {
                ready = R_SUCCEEDED(clkrstOpenSession(&sessions[i], modules[i], 3));
            }
        }
    }
    uint32_t* out[3] = {&cpu, &gpu, &emc};
    for (int i = 0; i < 3; ++i) {
        u32 hz = 0;
        *out[i] = ready && R_SUCCEEDED(clkrstGetClockRate(&sessions[i], &hz)) ? hz / 1000000u : 0;
    }
}

bool BeginLoadBoost() {
    if (s_loadBoostActive.load(std::memory_order_acquire)) {
        return true;
    }
    if (R_FAILED(appletSetCpuBoostMode(ApmCpuBoostMode_FastLoad))) {
        return false;
    }
    s_loadBoostStartTick = armGetSystemTick();
    s_loadBoostActive.store(true, std::memory_order_release);
    std::fprintf(stderr, "[cpu] boot compile boost on (performance configuration 0x%08X)\n",
                 PerformanceConfiguration());
    return true;
}

void EndLoadBoost() {
    if (!s_loadBoostActive.exchange(false, std::memory_order_acq_rel)) {
        return;
    }
    appletSetCpuBoostMode(ApmCpuBoostMode_Normal);
    const u64 elapsedMs = armTicksToNs(armGetSystemTick() - s_loadBoostStartTick) / 1000000u;
    std::fprintf(stderr, "[cpu] boot compile boost off after %llu ms (performance configuration 0x%08X)\n",
                 static_cast<unsigned long long>(elapsedMs), PerformanceConfiguration());
}

} // namespace HorizonCpuBoost

// Called by aurora (weak reference there) once the boot pipeline prewarm has drained, or right
// after initialization when there was nothing to prewarm.
extern "C" void aurora_switch_boot_prewarm_done() {
    HorizonCpuBoost::EndLoadBoost();
}

#else

namespace HorizonCpuBoost {
bool Start(uint32_t) { return false; }
void Maintain() {}
void Stop() {}
uint32_t CurrentMHz() { return 0; }
void ReadClocksMHz(uint32_t& cpu, uint32_t& gpu, uint32_t& emc) { cpu = gpu = emc = 0; }
bool BeginLoadBoost() { return false; }
void EndLoadBoost() {}
} // namespace HorizonCpuBoost

#endif
