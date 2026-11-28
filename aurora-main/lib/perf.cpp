#include <aurora/perf.h>

#include <atomic>
#include <chrono>

namespace {
// Monotonic totals only: an add is one or two relaxed atomics (it runs for every FIFO process() call
// and every draw), and aurora_perf_take differences them against its previous call.
std::atomic<uint64_t> g_perfTotalNs[AURORA_PERF_COUNT];
std::atomic<uint32_t> g_perfTotalCalls[AURORA_PERF_COUNT];
uint64_t g_takenNs[AURORA_PERF_COUNT];
uint32_t g_takenCalls[AURORA_PERF_COUNT];
} // namespace

uint64_t aurora_perf_now_ns(void) {
#if defined(__SWITCH__)
  // The system counter (19.2 MHz) directly: steady_clock goes through clock_gettime, and the FIFO
  // decoder times every process() call, thousands per frame.
  uint64_t ticks;
  __asm__ __volatile__("mrs %0, cntpct_el0" : "=r"(ticks));
  return ticks * 625u / 12u;
#else
  return static_cast<uint64_t>(
      std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now().time_since_epoch())
          .count());
#endif
}

static std::atomic<AuroraPerfServiceHook> g_perfServiceHook{nullptr};

void aurora_perf_set_service_hook(AuroraPerfServiceHook hook) { g_perfServiceHook.store(hook); }

void aurora_perf_add(AuroraPerfCounter counter, uint64_t ns) {
  if (ns != 0) {
    g_perfTotalNs[counter].fetch_add(ns, std::memory_order_relaxed);
  }
  g_perfTotalCalls[counter].fetch_add(1, std::memory_order_relaxed);
  if (counter == AURORA_PERF_GX_PROCESS || counter == AURORA_PERF_TEXTURE_CONVERT ||
      counter == AURORA_PERF_TEXTURE_CREATE) {
    if (const AuroraPerfServiceHook hook = g_perfServiceHook.load(std::memory_order_relaxed)) {
      hook();
    }
  }
}

void aurora_perf_totals(uint64_t outNs[AURORA_PERF_COUNT]) {
  for (int i = 0; i < AURORA_PERF_COUNT; ++i) {
    outNs[i] = g_perfTotalNs[i].load(std::memory_order_relaxed);
  }
}

void aurora_perf_total_calls(uint32_t outCalls[AURORA_PERF_COUNT]) {
  for (int i = 0; i < AURORA_PERF_COUNT; ++i) {
    outCalls[i] = g_perfTotalCalls[i].load(std::memory_order_relaxed);
  }
}

// One caller (the performance log on the game thread), so the last-taken totals need no lock.
void aurora_perf_take(uint64_t outNs[AURORA_PERF_COUNT], uint32_t outCalls[AURORA_PERF_COUNT]) {
  for (int i = 0; i < AURORA_PERF_COUNT; ++i) {
    const uint64_t ns = g_perfTotalNs[i].load(std::memory_order_relaxed);
    const uint32_t calls = g_perfTotalCalls[i].load(std::memory_order_relaxed);
    outNs[i] = ns - g_takenNs[i];
    outCalls[i] = calls - g_takenCalls[i];
    g_takenNs[i] = ns;
    g_takenCalls[i] = calls;
  }
}
