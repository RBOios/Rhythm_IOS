#pragma once

#include "memory.h"
#include <cmath>
#if defined(MKW_PLATFORM_IOS)
#include "../src/platform/ios/audio_session.h"
#endif

#if defined(MKW_PLATFORM_IOS) || defined(__ANDROID__)
inline float RhfJudgementTicksPerMs() {
    const uint32_t manager = MemoryInline::FlatRead32(0x8031BFD4u);
    if (!((manager >= 0x80004000u && manager <= 0x817FFED0u) ||
          (manager >= 0x90000000u && manager <= 0x93FFFED0u))) return 0.0f;
    // SOME01 fn_801E2CA8/rethinkTempo: use the title's up-to-32-frame
    // average, not the most recent sample-position delta at +100.
    const uint32_t bgm = MemoryInline::FlatRead32(manager + 28);
    if (bgm > 3) return 0.0f;
    const uint32_t count = bgm ? MemoryInline::FlatRead32(manager + 240) : 0;
    float rate;
    if (!count) {
        rate = MemoryInline::FlatReadFloat32(manager + 32) *
               MemoryInline::FlatReadFloat32(manager + 96) * 48.0f / 60000.0f;
    } else {
        const uint32_t samples = count < 32 ? count : 32;
        float sum = 0.0f;
        for (uint32_t i = 0; i < samples; ++i)
            sum += MemoryInline::FlatReadFloat32(manager + 112 + ((count + 31 - i) % 32) * 4);
        const float fps = MemoryInline::FlatRead8(manager + 300) ? 60.0f : 50.0f;
        rate = sum / samples * fps / 1000.0f;
    }
    return std::isfinite(rate) && rate > 0.0f ? rate : 0.0f;
}
#endif

#if defined(__ANDROID__)
// Android judging centre (3DS port lesson 8, centre 2): a press at the moment the beat is heard
// scores 0. Shift = the heard delay of the produced audio (ring + device, frozen per song) + the
// input path (+ for a press, how far the press lies before the tempo update the judgement uses).
float RhfAndroidJudgeShiftMs(bool press);
void RhfAndroidTraceJudgement(uint32_t checker, float offsetTicks, float ticksPerMs);

// The tempo manager follows a BGM: a rhythm game's song is playing.
inline bool RhfSongPlaying() {
    if (MemoryInline::FlatRead32(0x80000000u) != 0x534F4D4Bu) return false;
    const uint32_t manager = MemoryInline::FlatRead32(0x8031BFD4u);
    if (!(manager >= 0x80004000u && manager <= 0x817FFED0u) && !(manager >= 0x90000000u && manager <= 0x93FFFED0u))
        return false;
    const uint32_t bgm = MemoryInline::FlatRead32(manager + 28);
    return bgm >= 1 && bgm <= 3 && MemoryInline::FlatRead32(manager + 240) > 0;
}

// The press judgement (0x801E7D80): the shift moves the target; RhfRestorePressOffset puts the
// unshifted offset back at checker+108 when the function returns, so games that time their next
// move from that offset (See-Saw) do not drift by the shift (3DS port lesson 8).
struct RhfPressShift { uint32_t checker = 0; float ticks = 0.0f; bool pending = false; };
inline RhfPressShift& RhfPressShiftState() { static RhfPressShift s; return s; }
inline float RhfCalibratedPressTargetTick(uint32_t address) {
    const float target = MemoryInline::FlatReadFloat32(address);
    RhfPressShift& st = RhfPressShiftState();
    st.pending = false;
    if (MemoryInline::FlatRead32(0x80000000u) != 0x534F4D4Bu ||
        MemoryInline::FlatRead32(0x80000004u) != 0x30310000u) return target;
    const float tpm = RhfJudgementTicksPerMs();
    const float ms = RhfAndroidJudgeShiftMs(true);
    if (!(tpm > 0.0f) || !std::isfinite(ms)) return target;
    st.checker = address - 88u;
    st.ticks = ms * tpm;
    st.pending = true;
    return target + st.ticks;
}
inline void RhfRestorePressOffset() {
    RhfPressShift& st = RhfPressShiftState();
    if (!st.pending) return;
    st.pending = false;
    const float shifted = MemoryInline::FlatReadFloat32(st.checker + 108u);
    RhfAndroidTraceJudgement(st.checker, shifted, RhfJudgementTicksPerMs());
    MemoryInline::FlatWriteFloat32(st.checker + 108u, shifted + st.ticks);
}
#else
inline float RhfCalibratedPressTargetTick(uint32_t address);
inline void RhfRestorePressOffset() {}
#endif

// Shift the target and automatic miss/combination deadlines together; keep every
// original window width and all TickFlow/SFX scheduling unchanged.
inline float RhfCalibratedTargetTick(uint32_t address) {
    const float target = MemoryInline::FlatReadFloat32(address);
#if defined(__ANDROID__)
    if (MemoryInline::FlatRead32(0x80000000u) != 0x534F4D4Bu ||
        MemoryInline::FlatRead32(0x80000004u) != 0x30310000u) return target;
    const float tpm = RhfJudgementTicksPerMs();
    const float ms = RhfAndroidJudgeShiftMs(false);
    if (!(tpm > 0.0f) || !std::isfinite(ms) || ms == 0.0f) return target;
    return target + ms * tpm;
#endif
#if defined(MKW_PLATFORM_IOS)
    const float ms = IosAudioSession::SyncOffsetMs();
    if (!std::isfinite(ms) || ms == 0.0f) return target;
    if (MemoryInline::FlatRead32(0x80000000u) != 0x534F4D4Bu ||
        MemoryInline::FlatRead32(0x80000004u) != 0x30310000u) return target;
    return target + ms * RhfJudgementTicksPerMs();
#endif
    return target;
}

#if !defined(__ANDROID__)
inline float RhfCalibratedPressTargetTick(uint32_t address) { return RhfCalibratedTargetTick(address); }
#endif

// Diagnostic only: logs candidate residuals, not a new judgement decision.
inline void RhfTraceJudgement(uint32_t checker, float residual) {
#if defined(MKW_PLATFORM_IOS)
    const float rate = RhfJudgementTicksPerMs();
    if (rate > 0.0f) IosAudioSession::TraceJudgement(checker, residual / rate);
#else
    (void)checker; (void)residual;
#endif
}
