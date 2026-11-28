#pragma once

// Lightweight CPU time counters for performance logs (Switch port). Each counter accumulates the
// time spent inside a scope on whichever thread runs it; readers take and reset the totals.
#include <cstdint>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum AuroraPerfCounter {
  AURORA_PERF_GX_PROCESS = 0, // GX command stream decode (draws, state, display lists)
  AURORA_PERF_TEXTURE_CONVERT, // GX texture/TLUT format conversion
  AURORA_PERF_AUDIO_JOIN,      // guest thread waiting for the AX/DSP mix worker
  AURORA_PERF_DVD_READ,        // synchronous disc reads
  AURORA_PERF_HOST_SLEEP,      // game thread sleeping in the runtime's VI/idle waits
  AURORA_PERF_DRAW,            // draws recorded (a count; no time)
  AURORA_PERF_TEXTURE_CREATE,  // static texture creation (GPU texture + upload; count = textures)
  AURORA_PERF_DRAW_MERGED,     // raw draws merged into the previous draw (a count; no time)
  AURORA_PERF_AUDIO_CALLBACK,  // guest AI DMA callback (__AXOutNewFrame and its AX callbacks; count = blocks)
  AURORA_PERF_GUEST_OTHER,     // game thread running guest threads other than the main one (SoundThread...)
  AURORA_PERF_RENDER_PASS,     // render passes recorded (a count; no time)
  AURORA_PERF_EFB_COPY,        // EFB copies to textures (a count; no time)
  AURORA_PERF_COUNT
} AuroraPerfCounter;

uint64_t aurora_perf_now_ns(void);
void aurora_perf_add(AuroraPerfCounter counter, uint64_t ns);
// Copies the totals since the last call (nanoseconds and scope count) and resets them.
void aurora_perf_take(uint64_t outNs[AURORA_PERF_COUNT], uint32_t outCalls[AURORA_PERF_COUNT]);
// Running totals since start (never reset), for per-frame differences.
void aurora_perf_totals(uint64_t outNs[AURORA_PERF_COUNT]);
void aurora_perf_total_calls(uint32_t outCalls[AURORA_PERF_COUNT]);
// Called when a GX-process / texture-convert / texture-create scope ends (any thread): the runtime
// uses it as a point where the game thread can service audio during long renderer work (Android).
typedef void (*AuroraPerfServiceHook)(void);
void aurora_perf_set_service_hook(AuroraPerfServiceHook hook);

#ifdef __cplusplus
}

struct AuroraPerfScope {
  explicit AuroraPerfScope(AuroraPerfCounter counter) : m_counter(counter), m_start(aurora_perf_now_ns()) {}
  ~AuroraPerfScope() { aurora_perf_add(m_counter, aurora_perf_now_ns() - m_start); }
  AuroraPerfScope(const AuroraPerfScope&) = delete;
  AuroraPerfScope& operator=(const AuroraPerfScope&) = delete;

private:
  AuroraPerfCounter m_counter;
  uint64_t m_start;
};
#endif
