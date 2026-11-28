#include "runtime_config.h"
#include <SDL3/SDL_timer.h>
#if defined(MKW_PLATFORM_IOS)
#include "platform/ios/audio_session.h"
#endif
float RhfSyncOffsetMs() {
#if defined(MKW_PLATFORM_IOS)
 // TickFlow also schedules SFX. Delaying it desynchronizes those sounds from BGM.
 // iOS calibration therefore belongs to checker targets, never the song clock.
 return 0.0f;
#else
 return RuntimeConfigFile::BgmSyncOffsetMs();
#endif
}
uint64_t RhfSyncHostNowNs() { return SDL_GetTicksNS(); }

#if defined(__ANDROID__)
#include "android_audio_out.h"
#include "memory.h"
#include "runtime_log.h"
#include <SDL3/SDL_events.h>
#include <algorithm>
#include <atomic>
#include <cmath>

namespace {
std::atomic<uint64_t> g_pressNs{0};
uint64_t g_tempoNs = 0;
// kernel input event -> app, measured on the RP6 (getevent -lt vs the app, 3DS port lesson 7)
constexpr float kInputPathMs = 4.2f;
float g_lastAudioMs = 0.0f, g_lastPressMs = 0.0f, g_lastAdjustMs = 0.0f, g_c2ShiftMs = 0.0f;

bool SDLCALL PressWatch(void*, SDL_Event* event) {
    switch (event->type) {
    case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
    case SDL_EVENT_JOYSTICK_BUTTON_DOWN:
    case SDL_EVENT_KEY_DOWN:
        // runs on the thread that delivered the event (the Java input thread on Android)
        g_pressNs.store(event->common.timestamp ? event->common.timestamp : SDL_GetTicksNS(),
                        std::memory_order_relaxed);
        break;
    default:
        break;
    }
    return true;
}
} // namespace

// The tempo manager just read the BGM position: the tick the frame's judgements use is from now.
void RhfNoteTempoUpdate() {
    static bool watching = false;
    if (!watching) {
        watching = SDL_AddEventWatch(PressWatch, nullptr);
    }
    g_tempoNs = SDL_GetTicksNS();
}

float RhfAndroidJudgeShiftMs(bool press) {
    static const int64_t center = RuntimeConfigFile::AndroidJudgeCenter();
    static const float adjust = float(RuntimeConfigFile::AndroidJudgeAdjustMs());
    const double audio = AndroidAudioOut::JudgeAudioDelayMs();
    float pressMs = 0.0f;
    if (press) {
        const uint64_t p = g_pressNs.load(std::memory_order_relaxed);
        const uint64_t now = SDL_GetTicksNS();
        // the press this judgement is about arrived within the last frame or two
        if (p != 0 && g_tempoNs != 0 && now >= p && now - p < 60000000ull) {
            pressMs = std::clamp(float((double(g_tempoNs) - double(p)) / 1e6), -20.0f, 20.0f);
        }
    }
    // what centre 2 would shift (logged with every judgement for comparison)
    g_c2ShiftMs = audio > 0.0 ? float(audio) + kInputPathMs + pressMs : 0.0f;
    if (center != 2) {
        // 0/1: the game's own centre (press sound and BGM share the output path, as on the Wii), with
        // the press placed at its own time instead of the frame that read it (the game reads the pad
        // once a frame: 16.7 ms steps; 3DS port lesson 7)
        g_lastAudioMs = 0.0f;
        g_lastPressMs = pressMs;
        g_lastAdjustMs = adjust;
        return adjust + pressMs;
    }
    if (!(audio > 0.0)) return 0.0f;
    g_lastAudioMs = float(audio);
    g_lastPressMs = pressMs;
    g_lastAdjustMs = adjust + kInputPathMs;
    return float(audio) + kInputPathMs + pressMs + adjust;
}

void RhfAndroidTraceJudgement(uint32_t checker, float offsetTicks, float ticksPerMs) {
    if (!(ticksPerMs > 0.0f)) return;
    const float cur = MemoryInline::FlatReadFloat32(checker + 84u);
    const float target = MemoryInline::FlatReadFloat32(checker + 88u);
    const float shiftMs = g_lastAudioMs + g_lastAdjustMs + g_lastPressMs;
    const float ageTicks = cur - target - shiftMs * ticksPerMs - offsetTicks; // the game's own input age
    RT_LOGF(RT_TAG_AUDIO, "judge: off=%.1f ms (raw %.1f), shift=%.1f = audio %.1f + input/adjust %.1f + press %.1f, "
            "game_age=%.2f ms, tick/ms=%.4f, heard=%.1f ms, centre2_off=%.1f ms\n",
            offsetTicks / ticksPerMs, offsetTicks / ticksPerMs + shiftMs, shiftMs, g_lastAudioMs, g_lastAdjustMs,
            g_lastPressMs, ageTicks / ticksPerMs, ticksPerMs, AndroidAudioOut::HeardDelayMs(),
            offsetTicks / ticksPerMs + shiftMs - g_c2ShiftMs);
}
#endif

#include "memory.h"
#include "runtime_log.h"
#include "rhf_sound_trace.h"
void RhfTraceGolfSound(uint32_t manager, uint32_t soundId) {
#if defined(MKW_PLATFORM_IOS)
    // SOME01 golf Monkey/Gorilla cue IDs, including tutorial. No generic sound spam.
    if (soundId < 785 || soundId > 788 ||
        MemoryInline::FlatRead32(0x80000000u) != 0x534F4D4Bu ||
        MemoryInline::FlatRead32(0x80000004u) != 0x30310000u) return;
    const uint32_t tick = MemoryInline::FlatRead32(0x8031BFD4u);
    const float tpf = MemoryInline::FlatReadFloat32(manager + 13040);
    const float fps = MemoryInline::FlatRead8(tick + 300) ? 60.0f : 50.0f;
    RT_LOG(RT_TAG_AUDIO) << "golf cue: host_ms=" << SDL_GetTicksNS()/1000000
        << ", sound_id=" << soundId << ", effective_bpm=" << tpf*60*fps/48
        << ", speed=" << MemoryInline::FlatReadFloat32(tick+96)
        << ", history=" << MemoryInline::FlatRead32(tick+240)
        << ", last_ticks=" << MemoryInline::FlatReadFloat32(tick+100)
        << std::endl;
#else
    (void)manager; (void)soundId;
#endif
}
