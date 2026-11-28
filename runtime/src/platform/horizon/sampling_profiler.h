#pragma once

#include <cstdint>
#include <string>

// Switch (Horizon) sampling profiler for the game thread and per-thread CPU time.
namespace HorizonProfiler {

// Starts sampling the calling thread (the game thread) when <userData>/profile.on exists. Results
// are rewritten every 10 s to <logDirectory>/profile.txt as module offsets for addr2line.
void StartIfRequested(const std::string& userDataDirectory, const std::string& logDirectory);

// Called by the game thread as each frame ends with its length (guest ms). The game thread's
// samples from frames of 45-120 ms (hitches, not scene loads) are also aggregated on their own and
// written as the [long_pc] / [long_incl] / [long_stack] sections.
void FrameEnd(double guestMs);

// Background thread that flushes stdout/stderr every 500 ms (the transcript is fully buffered).
void StartLogFlusher();

// CPU time the calling thread has run so far, in nanoseconds (0 where unsupported).
uint64_t CurrentThreadCpuNs();

// Process memory in use and the process's limit, in MiB (0 where unsupported).
uint32_t UsedMemoryMiB();
uint32_t TotalMemoryMiB();
// libnx AppletType (0 = application / title takeover, 2 = library applet such as the album).
int AppletType();

} // namespace HorizonProfiler
