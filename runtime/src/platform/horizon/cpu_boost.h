#pragma once

#include <cstdint>

// Switch (Horizon): CPU clock control through clkrst ([8.0.0+]) or pcv.
namespace HorizonCpuBoost {

// Remembers the current CPU clock and raises it to `hz`. Returns false when the clock cannot be set.
bool Start(uint32_t hz);
// Re-applies the boost when the system has lowered the clock again (focus changes, sleep). Cheap
// enough to call every couple of seconds.
void Maintain();
// Restores the clock that was in effect before Start.
void Stop();
// Current CPU clock in MHz (0 when unknown).
uint32_t CurrentMHz();
// Current CPU, GPU and memory (EMC) clocks in MHz, read through clkrst (0 when unknown).
void ReadClocksMHz(uint32_t& cpu, uint32_t& gpu, uint32_t& emc);

// Boot shader compilation in the system's own CPU boost mode (appletSetCpuBoostMode FastLoad: the
// 1785 MHz mode games use while loading). That mode lowers the GPU to its minimum clock, which only
// suits phases that hardly draw, so it ends as soon as the boot pipeline prewarm has drained (aurora
// calls aurora_switch_boot_prewarm_done), or after a safety timeout.
bool BeginLoadBoost();
void EndLoadBoost();

} // namespace HorizonCpuBoost
