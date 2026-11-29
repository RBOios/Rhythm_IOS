#include "wii_remote_input.h"

#include "runtime_config.h"
#include "runtime_log.h"
#include "settings_overlay.h"

#include <dolphin/pad.h>
#include <SDL3/SDL_gamepad.h>
#include <SDL3/SDL_events.h>
#include <SDL3/SDL_hints.h>
#include <SDL3/SDL_init.h>
#include <SDL3/SDL_joystick.h>
#include <SDL3/SDL_keyboard.h>
#include <SDL3/SDL_log.h>
#include <SDL3/SDL_sensor.h>
#include <SDL3/SDL_timer.h>

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdarg>
#include <vector>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <string>
#include <unordered_set>

#if defined(MKW_PLATFORM_IOS)
#include <imgui.h>
#include <aurora/aurora.h>
#include "platform/ios/audio_session.h"
#include "memory.h"
#include "rhf_skip_request.h"
#endif

namespace WiiRemoteInput {
namespace {

// Dolphin's continuous scanning polls Bluetooth about once a second; SDL's
// enumeration walks every HID device on the main thread, so stay a bit lazier.
constexpr uint64_t kScanIntervalMs = 2000;
// Right after a remote drops it is almost certainly still there, but the first
// re-open attempts tend to fail on timed-out reads, so retry quickly for a while.
constexpr uint64_t kFastScanIntervalMs = 500;
constexpr uint64_t kFastScanWindowMs = 15000;
// How long the Wii driver hint stays at "0" during a rescan; SDL applies hint
// changes on its next joystick update, once per pumped frame.
constexpr uint64_t kRescanDriverOffMs = 100;

constexpr float kStandardGravity = 9.80665f;

// SDL's Wii driver posts the remote's own buttons as raw joystick buttons
// starting at SDL_GAMEPAD_BUTTON_MISC1, in this order (SDL_hidapi_wii.c,
// EWiiButtons), whatever the extension.
enum RawWiiButton : int {
    kRawA = SDL_GAMEPAD_BUTTON_MISC1,
    kRawB,
    kRawOne,
    kRawTwo,
    kRawPlus,
    kRawMinus,
    kRawHome,
    kRawDpadUp,
    kRawDpadDown,
    kRawDpadLeft,
    kRawDpadRight,
};

// WPAD_BUTTON_* bits as the game reads them from KPADStatus.hold.
constexpr uint32_t kWpadLeft = 0x0001, kWpadRight = 0x0002, kWpadDown = 0x0004, kWpadUp = 0x0008,
                   kWpadPlus = 0x0010, kWpadTwo = 0x0100, kWpadOne = 0x0200, kWpadB = 0x0400, kWpadA = 0x0800,
                   kWpadMinus = 0x1000, kWpadZ = 0x2000, kWpadC = 0x4000, kWpadHome = 0x8000;

#if defined(MKW_PLATFORM_IOS)
struct TouchFingerState {
    SDL_FingerID id = 0;
    uint32_t buttons = 0;
    bool active = false;
    bool settingsTouch = false;
    bool opacityTouch = false;
    bool sizeTouch = false;   // dragging the pad-size slider (layout edit mode)
    int dragButton = -1;      // pad button being moved (layout edit mode)
    bool anywhereA = false;  // touch that landed outside every button: acts as A
    // Menu screens: a tap (A) fires on release and a drag steps the D-pad, so the cursor can be moved.
    bool menuTouch = false;  // this finger started in a menu scene (A deferred until release)
    bool swiped = false;     // the finger already moved the cursor, so lifting must not press A
    float anchorX = 0.0f, anchorY = 0.0f;  // last point a D-pad step was taken from (normalized)
};

std::array<TouchFingerState, 10> g_touchFingers{};
std::atomic<uint32_t> g_touchHold{0};
bool g_timingPanel = false;
bool g_padEdit = false;  // layout edit mode: drag B, - and + around, resize them

// While a gamepad (e.g. Bluetooth) is connected the on-screen B, -, + buttons and the "touch anywhere = A"
// area are hidden and ignored; only the Menu button stays. The layout editor still shows them.
bool PadHiddenByGamepad() { return !g_padEdit && SDL_HasGamepad(); }

// Where each A-anywhere finger is, for the "A" marker: bit 32 = active, bits 16..31 = x, bits 0..15 = y
// (normalized 0..1 scaled to 16 bits). One slot per entry of g_touchFingers.
std::array<std::atomic<uint64_t>, 10> g_touchMarks{};

// Touch menu navigation. HandleSdlEvent (event thread) queues D-pad steps / an A tap; the sampler
// (game thread) plays them back as short presses with a gap, so the game, which polls once per
// frame, sees every one as a separate press.
std::atomic<uint32_t> g_navQueueA{0};      // queued A taps
std::atomic<int32_t> g_navStepsLeft{0}, g_navStepsRight{0}, g_navStepsUp{0}, g_navStepsDown{0};
constexpr uint64_t kNavPressMs = 70, kNavGapMs = 60;

// Menus (not minigames, not the Prologue) use tap-on-release + swipe-to-move. Pause counts as a menu.
bool InMenuScene() {
    const uint32_t sceneManager = MemoryInline::FlatRead32(0x8031BFBCu);
    const uint32_t tickFlow = MemoryInline::FlatRead32(0x8031BFD4u);
    if (!sceneManager || !Memory::Contains(sceneManager + 4u, 4)) return false;
    const int sceneId = static_cast<int>(MemoryInline::FlatRead32(sceneManager + 4u));
    const bool paused = tickFlow && Memory::Contains(tickFlow + 109u, 1)
        && MemoryInline::FlatRead8(tickFlow + 109u) != 0;
    if (paused) return true;
    return sceneId > 0 ? (!RhfSkipRequest::IsGame(sceneId) && sceneId != 55) : false;
}


// DIAGNOSTIC: finds where the game keeps the menu cursor. Each time a D-pad direction is pressed in a
// menu scene, the words of guest memory that changed (both values small, like a cursor index) are
// logged as "[runtime] cursor-log ...". Remove once the cursor address is known.
constexpr bool kCursorLog = false;  // diagnostic off: menus use drag-to-move + tap-to-confirm
// The normal console.log lives in the app's private Library folder, which the Files app cannot
// show. The cursor log is therefore also appended to Documents/cursor_log.txt (same place as rhythmwii.pak).
void CursorLogPrint(const char* fmt, ...) {
    char line[256];
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(line, sizeof(line), fmt, args);
    va_end(args);
    RT_LOGF(RT_TAG_RUNTIME, "%s", line);
    static const std::string path = [] {
        const char* home = std::getenv("HOME");
        return std::string(home && *home ? home : ".") + "/Documents/cursor_log.txt";
    }();
    if (FILE* f = std::fopen(path.c_str(), "ab")) {
        std::fputs(line, f);
        std::fclose(f);
    }
}
struct CursorLogRegion { uint32_t base; size_t size; std::vector<uint8_t> snap; };

void CursorLogTick(uint32_t hold, uint64_t nowMs, bool inMenu, int sceneId) {
    static std::array<CursorLogRegion, 2> regions = {{
        {0x80000000u, 24u * 1024u * 1024u, {}}, {0x90000000u, 64u * 1024u * 1024u, {}}}};
    static bool have = false;
    static int lastScene = -1, pressNo = 0;
    static uint32_t prevDir = 0, lastDir = 0;
    static uint64_t diffAt = 0;
    constexpr uint32_t kDirs = kWpadLeft | kWpadRight | kWpadUp | kWpadDown;
    if (!inMenu) { have = false; diffAt = 0; prevDir = 0; lastScene = -1; return; }
    if (sceneId != lastScene) { have = false; diffAt = 0; lastScene = sceneId; pressNo = 0; }
    const auto snapshot = [&](bool log) {
        for (auto& r : regions) {
            try {
                const uint8_t* now = Memory::GetPointer(r.base, r.size);
                if (!now) { r.snap.clear(); continue; }
                if (log && r.snap.size() == r.size) {
                    // Byte level: a cursor index may be a u8/s16 sharing its word with other data.
                    int lines = 0;
                    for (size_t o = 0; o + 4 <= r.size && lines < 400; o += 4) {
                        if (std::memcmp(&r.snap[o], now + o, 4) == 0) continue;
                        for (size_t k = 0; k < 4; ++k) {
                            const uint8_t a = r.snap[o + k], b = now[o + k];
                            if (a == b || a > 24 || b > 24) continue;
                            CursorLogPrint("cursor-log scene=%d press#%d dir=0x%X addr=0x%08X %u -> %u\n",
                                           sceneId, pressNo, lastDir, r.base + static_cast<uint32_t>(o + k), a, b);
                            ++lines;
                        }
                    }
                }
                r.snap.assign(now, now + r.size);
            } catch (const Memory::AccessViolation&) { r.snap.clear(); }
        }
    };
    if (!have) { snapshot(false); have = true; CursorLogPrint("cursor-log scene=%d baseline taken\n", sceneId); }
    const uint32_t dir = hold & kDirs;
    if (dir && !prevDir) { lastDir = dir; diffAt = nowMs + 200; }
    prevDir = dir;
    if (diffAt && nowMs >= diffAt) {
        diffAt = 0;
        ++pressNo;
        snapshot(true);
        CursorLogPrint("cursor-log scene=%d press#%d done\n", sceneId, pressNo);
    }
}

// Called by the sampler once per frame: the buttons to add for queued menu presses.
uint32_t NextNavPress(uint64_t nowMs) {
    static uint64_t pressUntil = 0, nextStart = 0;
    static uint32_t pressBits = 0;
    if (nowMs < pressUntil) return pressBits;
    if (nowMs < nextStart) return 0;
    uint32_t bits = 0;
    const auto take = [&](std::atomic<int32_t>& n, uint32_t bit) {
        if (!bits && n.load(std::memory_order_acquire) > 0) { n.fetch_sub(1); bits = bit; }
    };
    take(g_navStepsLeft, kWpadLeft);
    take(g_navStepsRight, kWpadRight);
    take(g_navStepsUp, kWpadUp);
    take(g_navStepsDown, kWpadDown);
    if (!bits && g_navQueueA.load(std::memory_order_acquire) > 0) { g_navQueueA.fetch_sub(1); bits = kWpadA; }
    if (!bits) return 0;
    pressBits = bits;
    pressUntil = nowMs + kNavPressMs;
    nextStart = pressUntil + kNavGapMs;
    return bits;
}

void SetTouchMark(const TouchFingerState* finger, bool active, float x, float y) {
    const size_t slot = static_cast<size_t>(finger - g_touchFingers.data());
    if (slot >= g_touchMarks.size()) return;
    uint64_t packed = 0;
    if (active) {
        const uint64_t xq = static_cast<uint64_t>(std::clamp(x, 0.0f, 1.0f) * 65535.0f);
        const uint64_t yq = static_cast<uint64_t>(std::clamp(y, 0.0f, 1.0f) * 65535.0f);
        packed = (1ull << 32) | (xq << 16) | yq;
    }
    g_touchMarks[slot].store(packed, std::memory_order_release);
}

// Menu button (opens the settings panel): a round button like B, top centre, clear of B and +/-.
// X comes from MenuCenterX() (top-left corner), Y from MenuCenterY() (top row).
float MenuCenterX();

// Layout edit mode screen regions (normalized).
constexpr float kEditSliderL = 0.32f, kEditSliderR = 0.68f;
bool InEditSize(float x, float y) { return x >= 0.28f && x <= 0.72f && y >= 0.52f && y <= 0.66f; }
bool InEditReset(float x, float y) { return x >= 0.30f && x <= 0.48f && y >= 0.76f && y <= 0.88f; }
bool InEditDone(float x, float y) { return x >= 0.52f && x <= 0.70f && y >= 0.76f && y <= 0.88f; }
float EditScaleFromX(float x) { return 0.6f + 1.2f * std::clamp((x - kEditSliderL) / (kEditSliderR - kEditSliderL), 0.0f, 1.0f); }

// Round button: centre in normalized coordinates, radius from ButtonRadius().
struct TouchButton {
    float cx, cy;
    uint32_t buttons;
    const char* label;
    float radius;  // drawn radius in ImGui units (each pad button has its own size)
};

// Size of the overlay in ImGui units, refreshed by DrawTouchOverlay every frame so hit-testing
// and drawing agree on the button size.
std::atomic<float> g_displayW{1133.0f}, g_displayH{744.0f};

constexpr float kButtonRadiusOfHeight = 0.0295f;  // 44 px diameter on a 1488 px tall screen
constexpr float kButtonMinRadius = 20.0f;
constexpr float kButtonHitScale = 1.6f;           // touch area is larger than the drawn circle
// Phones (wide ~19.5:9 screens) have far more room than a 4:3 tablet, so the default pad sits at the
// very edge of the screen instead. kPhoneInsetXPoints keeps the buttons just clear of the notch /
// rounded corners, kPhoneInsetYPoints just clear of the home indicator.
constexpr float kPhoneAspectMin = 1.65f;  // iPad 4:3 ~1.33-1.52, every iPhone in landscape >= 1.78
constexpr float kPhoneInsetXPoints = 32.0f;
constexpr float kPhoneInsetYPoints = 20.0f;
bool IsPhoneLayout() {
    const float w = g_displayW.load(std::memory_order_relaxed);
    const float h = g_displayH.load(std::memory_order_relaxed);
    return h > 0.0f && (w / h) >= kPhoneAspectMin;
}
// Gap between the screen edge and the edge of a pad button (ImGui points).
// Phone: keeps clear of the notch / home indicator. Tablet (no notch): buttons sit right at the edge,
// just clear of the rounded screen corners (iPad corner radius is ~21 pt).
constexpr float kTabletEdgeXPoints = 16.0f;
constexpr float kTabletEdgeYPoints = 16.0f;
float EdgeGapX() {
    const float height = g_displayH.load(std::memory_order_relaxed);
    return IsPhoneLayout() ? 0.048f * height + kPhoneInsetXPoints : kTabletEdgeXPoints;
}
float EdgeGapY() {
    const float height = g_displayH.load(std::memory_order_relaxed);
    return IsPhoneLayout() ? 0.006f * height + kPhoneInsetYPoints : kTabletEdgeYPoints;
}

// Menu button size (never scaled) and pad button size (user scalable).
float BaseButtonRadius() {
    return std::max(kButtonRadiusOfHeight * g_displayH.load(std::memory_order_relaxed), kButtonMinRadius);
}
float PadRadius(size_t index) { return BaseButtonRadius() * RuntimeConfigFile::TouchScale(index); }

// Pad button picked in the layout editor (0 = B, 1 = -, 2 = +); the size slider changes this one.
size_t g_padSel = 0;
constexpr const char* kPadNames[3] = {"B", "-", "+"};

// Shared drawing and hit-test layout. B sits in the bottom-left corner (Menu takes the top-left), - and + in the top-right corner.
// A is any touch outside these buttons (see HandleSdlEvent).
std::array<TouchButton, 3> TouchButtons() {
    const float width = g_displayW.load(std::memory_order_relaxed);
    const float height = g_displayH.load(std::memory_order_relaxed);
    const std::array<float, 3> radii = {PadRadius(0), PadRadius(1), PadRadius(2)};
    const float gapX = EdgeGapX(), gapY = EdgeGapY();
    const auto centerYOf = [&](size_t i) { return (radii[i] + gapY) / height; };
    const float bX = (gapX + radii[0]) / width;
    const float plusX = 1.0f - (gapX + radii[2]) / width;
    // + and - are stacked vertically in the top-right corner (+ on top, - straight below) on phone and tablet.
    const float minusX = plusX;
    const float minusY = centerYOf(2) + (radii[2] + radii[1] + 0.27f * std::max(radii[1], radii[2])) / height;
    const uint32_t sceneManager = MemoryInline::FlatRead32(0x8031BFBCu);
    const uint32_t tickFlow = MemoryInline::FlatRead32(0x8031BFD4u);
    const int sceneId = sceneManager && Memory::Contains(sceneManager + 4u, 4)
        ? static_cast<int>(MemoryInline::FlatRead32(sceneManager + 4u)) : -1;
    const bool paused = tickFlow && Memory::Contains(tickFlow + 109u, 1)
        && MemoryInline::FlatRead8(tickFlow + 109u) != 0;
    const bool combo = RuntimeConfigFile::TouchLeftCombo() && RhfSkipRequest::IsGame(sceneId) && !paused;
    // Saved positions (from the layout editor) replace the defaults; keep every button on screen.
    const auto place = [&](size_t index, float defX, float defY, float& outX, float& outY) {
        const float radius = radii[index];
        const float savedX = RuntimeConfigFile::TouchPos(index * 2);
        const float savedY = RuntimeConfigFile::TouchPos(index * 2 + 1);
        outX = savedX >= 0.0f ? savedX : defX;
        outY = savedY >= 0.0f ? savedY : defY;
        const float rx = std::min(radius / width, 0.5f), ry = std::min(radius / height, 0.5f);
        outX = std::clamp(outX, rx, 1.0f - rx);
        outY = std::clamp(outY, ry, 1.0f - ry);
    };
    float bx, by, mx, my, px, py;
    place(0, bX, 1.0f - centerYOf(0), bx, by);  // B: bottom-left corner
    place(1, minusX, minusY, mx, my);
    place(2, plusX, centerYOf(2), px, py);
    return {{
        {bx, by, combo ? kWpadA | kWpadB : kWpadB, combo ? "A+B" : "B", radii[0]},
        {mx, my, kWpadMinus, "-", radii[1]},
        {px, py, kWpadPlus, "+", radii[2]},
    }};
}

float MenuCenterX() {
    const float width = g_displayW.load(std::memory_order_relaxed);
    return (EdgeGapX() + BaseButtonRadius()) / width;
}

float MenuCenterY() {
    const float height = g_displayH.load(std::memory_order_relaxed);
    return (BaseButtonRadius() + EdgeGapY()) / height;
}

bool InMenuButton(float x, float y) {
    const float width = g_displayW.load(std::memory_order_relaxed);
    const float height = g_displayH.load(std::memory_order_relaxed);
    const float reach = BaseButtonRadius() * kButtonHitScale;
    const float dx = (x - MenuCenterX()) * width, dy = (y - MenuCenterY()) * height;
    return dx * dx + dy * dy <= reach * reach;
}

bool InRect(float x, float y, float left, float top, float right, float bottom) {
    return x >= left && x <= right && y >= top && y <= bottom;
}

uint32_t ButtonsAt(float x, float y) {
    if (PadHiddenByGamepad()) return 0;
    const float width = g_displayW.load(std::memory_order_relaxed);
    const float height = g_displayH.load(std::memory_order_relaxed);
    float best = 1.0f;  // distance^2 relative to that button's own reach^2 (<= 1 means inside)
    uint32_t buttons = 0;
    for (const auto& button : TouchButtons()) {
        const float reach = button.radius * kButtonHitScale;
        const float dx = (x - button.cx) * width, dy = (y - button.cy) * height;
        const float score = (dx * dx + dy * dy) / (reach * reach);
        if (score <= best) {
            best = score;
            buttons = button.buttons;
        }
    }
    return buttons;
}

void PublishTouchHold() {
    uint32_t hold = 0;
    for (const auto& finger : g_touchFingers) {
        if (finger.active) hold |= finger.buttons;
    }
    g_touchHold.store(hold, std::memory_order_release);
}

TouchFingerState* FindTouchFinger(SDL_FingerID id) {
    for (auto& finger : g_touchFingers) {
        if (finger.active && finger.id == id) return &finger;
    }
    return nullptr;
}

TouchFingerState* AcquireTouchFinger(SDL_FingerID id) {
    if (auto* existing = FindTouchFinger(id)) return existing;
    for (auto& finger : g_touchFingers) {
        if (!finger.active) {
            finger.id = id;
            finger.active = true;
            return &finger;
        }
    }
    return nullptr;
}
#endif

// WPAD_CL_BUTTON_* bits (WPADCLStatus.clButton / KPADStatus.ex_status.cl.hold):
// the Classic Controller's two button bytes, inverted, high byte first.
constexpr uint32_t kClUp = 0x0001, kClLeft = 0x0002, kClZR = 0x0004, kClX = 0x0008, kClA = 0x0010, kClY = 0x0020,
                   kClB = 0x0040, kClZL = 0x0080, kClR = 0x0200, kClPlus = 0x0400, kClHome = 0x0800,
                   kClMinus = 0x1000, kClL = 0x2000, kClDown = 0x4000, kClRight = 0x8000;

// How long a vanished remote keeps its channel alive with neutral input. SDL's
// in-place reconnect after an extension change takes well under a second; a
// remote that is really gone shows up as disconnected after this.
constexpr uint64_t kExtensionSwapGraceMs = 3000;
// Rescanning closes and re-opens the Bluetooth HID handle, which some Windows
// stacks answer by dropping the link; leave SDL's own reconnect this long first.
constexpr uint64_t kScanStartDelayMs = 3000;

// Per-port memory of the last Wii controller seen there, for EffectiveKind.
struct PortMemory {
    Kind lastKind = Kind::NotWii;
    uint64_t lastSeenMs = 0;
};
std::array<PortMemory, PAD_MAX_CONTROLLERS> g_ports{};

bool g_wiiDriverEnabled = false;
uint64_t g_lastScanMs = 0;
uint32_t g_scanCount = 0;
bool g_scanning = false;
// Non-zero while a rescan has the Wii driver hint switched off (see RescanNow).
uint64_t g_driverOffSinceMs = 0;
// When the current scan started (last Wii controller seen).
uint64_t g_lostAtMs = 0;

// Instance ids whose accelerometers have been switched on. SDL keeps sensors
// off until asked and forgets that when the gamepad is closed, so a re-paired
// remote gets a fresh id and is enabled again.
std::array<SDL_JoystickID, PAD_MAX_CONTROLLERS> g_sensorsEnabledFor{};

// Zero-point correction subtracted from the remote's accelerometer, in g and in
// SDL's sensor frame; loaded from Config.toml on first use, replaced by a
// calibration run. The Nunchuk accelerometer is left uncorrected.
std::array<float, 3> g_accelOffset{};
bool g_accelOffsetLoaded = false;

// Frames sampled by a calibration run (about 1.5 s at 60 Hz) and how far a
// sample may stray from the first one before the run is declared "moved".
constexpr int kCalibrationSamples = 90;
constexpr float kCalibrationMaxDeviationG = 0.15f;
// |mean| outside this range means the remote was not at rest or the
// accelerometer is far off its nominal scale; either way the offset is useless.
constexpr float kCalibrationMinGravityG = 0.8f;
constexpr float kCalibrationMaxGravityG = 1.2f;

struct AccelCalibration {
    bool active = false;
    uint32_t chan = 0;
    int count = 0;
    double sum[3] = {};
    float first[3] = {};
};
AccelCalibration g_calibration;
char g_calibrationMessage[160] = {};

// Last accepted KPAD acc per port, for the remote and for the Nunchuk. Reused on
// frames that bring no sample or a glitched one, so the game never sees a jump.
struct LastAcc {
    bool valid = false;
    float acc[3] = {0.0f, -1.0f, 0.0f};
};
std::array<LastAcc, PAD_MAX_CONTROLLERS> g_lastAcc{};
std::array<LastAcc, PAD_MAX_CONTROLLERS> g_lastNunchukAcc{};

// Any axis beyond this is not a reading the remote's +-3 g sensor can produce.
constexpr float kMaxPlausibleRemoteG = 4.0f;

// Case-sensitive substring test that tolerates a null name.
bool NameContains(const char* name, const char* needle) {
    return name != nullptr && std::strstr(name, needle) != nullptr;
}

// Turns on the remote (and Nunchuk) accelerometers once per gamepad instance.
void EnsureSensors(SDL_Gamepad* gamepad, uint32_t port) {
    const SDL_JoystickID id = SDL_GetGamepadID(gamepad);
    if (g_sensorsEnabledFor[port] == id) {
        return;
    }
    bool allEnabled = true;
    for (SDL_SensorType sensor : {SDL_SENSOR_ACCEL, SDL_SENSOR_ACCEL_L}) {
        if (SDL_GamepadHasSensor(gamepad, sensor) && !SDL_SetGamepadSensorEnabled(gamepad, sensor, true)) {
            RT_LOG(RT_TAG_CONFIG) << "Wii Remote on port " << (port + 1)
                                  << ": could not enable an accelerometer: " << SDL_GetError() << std::endl;
            allEnabled = false;
        }
    }
    // Only remember the instance once every sensor is on, so a failed attempt
    // is retried on the next sample instead of leaving the accelerometer off.
    if (allEnabled) {
        g_sensorsEnabledFor[port] = id;
    }
}

// Loads the stored zero-point correction once.
const std::array<float, 3>& AccelOffset() {
    if (!g_accelOffsetLoaded) {
        const std::array<double, 3> stored = RuntimeConfigFile::WiiAccelOffset();
        for (size_t i = 0; i < 3; ++i) g_accelOffset[i] = static_cast<float>(stored[i]);
        g_accelOffsetLoaded = true;
    }
    return g_accelOffset;
}

// Raw SDL sample in m/s^2, rejecting anything SDL has not delivered yet.
bool ReadSdlAccel(SDL_Gamepad* gamepad, SDL_SensorType sensor, float* sdl) {
    return SDL_GamepadSensorEnabled(gamepad, sensor) && SDL_GetGamepadSensorData(gamepad, sensor, sdl, 3) &&
           std::isfinite(sdl[0]) && std::isfinite(sdl[1]) && std::isfinite(sdl[2]);
}

// True for a sample that cannot have come from the sensor. Over Bluetooth on
// Windows the remote delivers, a few times a minute, a report whose
// accelerometer bytes are all zero; SDL decodes that as -0x200 on every axis,
// i.e. (+5.12, -5.12, -5.12) g for the remote (100 units/g) and
// (+2.56, -2.56, -2.56) g for the Nunchuk (200 units/g). Handed to the game as
// is, one such frame is a full-lock steer plus a 9 g "shake". `g` is the
// uncorrected SDL sample.
bool IsGlitchedSample(SDL_SensorType sensor, const float* g) {
    // An exact zero vector is SDL's sensor buffer before the first report, not
    // a reading (the remote never delivers 0 g on all three axes at once).
    if (g[0] == 0.0f && g[1] == 0.0f && g[2] == 0.0f) {
        return true;
    }
    const float zero = sensor == SDL_SENSOR_ACCEL ? 5.12f : 2.56f;
    if (std::fabs(g[0] - zero) < 0.03f && std::fabs(g[1] + zero) < 0.03f && std::fabs(g[2] + zero) < 0.03f) {
        return true;
    }
    if (sensor == SDL_SENSOR_ACCEL) {
        for (int i = 0; i < 3; ++i) {
            if (std::fabs(g[i]) > kMaxPlausibleRemoteG) return true;
        }
    }
    return false;
}

// One accelerometer sample in g, SDL's sensor frame. The remote's own axes are
// +x left, +y towards the user, +z out of the button face (wiibrew, Dolphin);
// SDL_hidapi_wii.c posts (-wiiX, wiiZ, wiiY): x right across the face, y out of
// the face (+1 at rest, buttons up), z towards the user, i.e. away from the tip.
// The remote's sample gets the zero-point correction; the Nunchuk's does not.
// False when there is no sample yet or the sample is a glitch (see above).
bool ReadAccelG(SDL_Gamepad* gamepad, SDL_SensorType sensor, float* g) {
    float sdl[3] = {};
    if (!ReadSdlAccel(gamepad, sensor, sdl)) {
        return false;
    }
    for (int i = 0; i < 3; ++i) g[i] = sdl[i] / kStandardGravity;
    if (IsGlitchedSample(sensor, g)) {
        return false;
    }
    if (sensor == SDL_SENSOR_ACCEL) {
        const std::array<float, 3>& offset = AccelOffset();
        for (int i = 0; i < 3; ++i) g[i] -= offset[i];
    }
    return true;
}

// KPAD's acc is the remote reading as (-wiiX, -wiiZ, wiiY): x right across the
// face, y through the back of the remote (rest: -1 with the buttons up), z
// towards the user. That is SDL's frame with y negated. Held sideways as a
// wheel the rest vector is (1, 0, 0) and a turn shows up as z = sin(angle), so
// the sign of z is the direction of the turn; Cemu does the same conversion for
// real remotes on the Wii U.
void AccelGToKpad(const float* g, float* kpad) {
    kpad[0] = g[0];
    kpad[1] = -g[1];
    kpad[2] = g[2];
}

// Sensor -> KPAD acc for ReadKpadSample.
bool ReadAccelAsKpad(SDL_Gamepad* gamepad, SDL_SensorType sensor, float* kpad) {
    float g[3] = {};
    if (!ReadAccelG(gamepad, sensor, g)) {
        return false;
    }
    AccelGToKpad(g, kpad);
    return true;
}

// Debug trace of every remote sample (controller.wii_accel_trace = true):
// milliseconds, port, WPAD hold bits, the uncorrected SDL sample in g and the
// KPAD acc handed to the game. One CSV per run, truncated at startup.
void TraceSample(uint32_t chan, const KpadSample& sample, const float* rawG, bool haveRaw, bool accepted) {
    static std::ofstream trace;
    static bool opened = false;
    if (!opened) {
        opened = true;
        const std::filesystem::path path = RuntimeConfigFile::ApplicationDataDirectory() / "wii_accel_trace.csv";
        trace.open(path, std::ios::trunc);
        if (trace) {
            trace << "ms,port,hold,raw_x,raw_y,raw_z,ok,kpad_x,kpad_y,kpad_z\n";
            RT_LOG(RT_TAG_CONFIG) << "Wii Remote accelerometer trace: " << path.string() << std::endl;
        } else {
            RT_LOG(RT_TAG_CONFIG) << "Wii Remote accelerometer trace: could not open " << path.string() << std::endl;
        }
    }
    if (!trace) {
        return;
    }
    char line[192];
    if (haveRaw) {
        std::snprintf(line, sizeof(line), "%llu,%u,%04x,%.4f,%.4f,%.4f,%d,%.4f,%.4f,%.4f\n",
                      static_cast<unsigned long long>(SDL_GetTicks()), chan + 1, sample.hold, rawG[0], rawG[1],
                      rawG[2], accepted ? 1 : 0, sample.acc[0], sample.acc[1], sample.acc[2]);
    } else {
        std::snprintf(line, sizeof(line), "%llu,%u,%04x,,,,0,%.4f,%.4f,%.4f\n",
                      static_cast<unsigned long long>(SDL_GetTicks()), chan + 1, sample.hold, sample.acc[0],
                      sample.acc[1], sample.acc[2]);
    }
    trace << line;
    // A frame per line; flush so a crash or a killed process keeps the tail.
    trace.flush();
}

// Ends a calibration run with a message for the overlay.
void FinishAccelCalibration(const char* message) {
    g_calibration.active = false;
    std::snprintf(g_calibrationMessage, sizeof(g_calibrationMessage), "%s", message);
    RT_LOG(RT_TAG_CONFIG) << "Wii Remote accelerometer calibration: " << message << std::endl;
}

// One frame of a calibration run: accumulates the uncorrected sample and, once
// enough frames are in, stores the mean minus the ideal rest vector (0, 1, 0).
void StepAccelCalibration() {
    if (!g_calibration.active) {
        return;
    }
    SDL_Gamepad* gamepad = SDL_GetGamepadFromPlayerIndex(static_cast<int>(g_calibration.chan));
    if (gamepad == nullptr || !IsRemoteChannel(g_calibration.chan)) {
        FinishAccelCalibration("Cancelled: the Wii Remote went away.");
        return;
    }
    EnsureSensors(gamepad, g_calibration.chan);
    float sdl[3] = {};
    if (!ReadSdlAccel(gamepad, SDL_SENSOR_ACCEL, sdl)) {
        return; // no sample this frame; keep waiting
    }
    float g[3];
    for (int i = 0; i < 3; ++i) g[i] = sdl[i] / kStandardGravity;
    if (IsGlitchedSample(SDL_SENSOR_ACCEL, g)) {
        return; // a zeroed report, not a movement
    }
    if (g_calibration.count == 0) {
        for (int i = 0; i < 3; ++i) g_calibration.first[i] = g[i];
    } else {
        for (int i = 0; i < 3; ++i) {
            if (std::fabs(g[i] - g_calibration.first[i]) > kCalibrationMaxDeviationG) {
                FinishAccelCalibration("Failed: the remote moved. Put it down, buttons up, and try again.");
                return;
            }
        }
    }
    for (int i = 0; i < 3; ++i) g_calibration.sum[i] += g[i];
    if (++g_calibration.count < kCalibrationSamples) {
        return;
    }
    std::array<double, 3> mean{};
    for (int i = 0; i < 3; ++i) mean[i] = g_calibration.sum[i] / g_calibration.count;
    const double length = std::sqrt(mean[0] * mean[0] + mean[1] * mean[1] + mean[2] * mean[2]);
    if (length < kCalibrationMinGravityG || length > kCalibrationMaxGravityG || mean[1] < 0.5) {
        FinishAccelCalibration("Failed: the remote was not resting flat with the buttons up.");
        return;
    }
    const std::array<double, 3> offset = {mean[0], mean[1] - 1.0, mean[2]};
    for (int i = 0; i < 3; ++i) g_accelOffset[i] = static_cast<float>(offset[i]);
    g_accelOffsetLoaded = true;
    const bool saved = RuntimeConfigFile::SetWiiAccelOffset(offset);
    char message[160];
    std::snprintf(message, sizeof(message), "%s offset x %+.3f  y %+.3f  z %+.3f g",
                  saved ? "Calibrated:" : "Calibrated (could not write Config.toml):", offset[0], offset[1],
                  offset[2]);
    FinishAccelCalibration(message);
}

// True when any controller aurora knows about is a Wii device.
bool AnyWiiControllerConnected() {
    const uint32_t count = PADCount();
    for (uint32_t index = 0; index < count; ++index) {
        if (KindForName(PADGetNameForControllerIndex(index)) != Kind::NotWii) {
            return true;
        }
    }
    return false;
}

// Route SDL's input diagnostics (HIDAPI open failures, the Wii driver's
// extension/status messages) into console.log, minus the periodic chatter.
// A sub-warning message is written once: SDL repeats the same line on every
// enumeration (one "couldn't open /dev/hidraw7: Permission denied" per HID
// device per pass), and console.log is unbuffered, so the repeats were a
// per-pass burst of writes on the main thread for no new information.
void SDLCALL LogSdlMessage(void*, int category, SDL_LogPriority priority, const char* message) {
    if (message == nullptr) {
        return;
    }
    if (category == SDL_LOG_CATEGORY_INPUT && priority < SDL_LOG_PRIORITY_WARN &&
        (std::strstr(message, "Motion Plus") != nullptr || std::strstr(message, "Resetting report mode") != nullptr)) {
        return;
    }
    if (category != SDL_LOG_CATEGORY_INPUT && priority < SDL_LOG_PRIORITY_WARN) {
        return;
    }
    if (priority < SDL_LOG_PRIORITY_WARN) {
        // Device paths in these messages keep changing (/dev/hidrawN climbs with
        // hotplug churn), so cap the set instead of holding one string per line
        // for the whole session.
        static std::unordered_set<std::string> s_seen;
        if (s_seen.size() >= 256) {
            s_seen.clear();
        }
        if (!s_seen.insert(message).second) {
            return;
        }
        RT_LOG("sdl") << message << " (further identical messages suppressed)" << std::endl;
        return;
    }
    RT_LOG("sdl") << message << std::endl;
}

// Whether Poll() drives its own periodic re-enumeration. The 1->0->1 hint
// flip below makes SDL close and re-open every HIDAPI device on the main
// thread, and on Linux that means an open() attempt on every /dev/hidraw node
// (each failing with EACCES until a udev rule grants access), which showed up
// as a frame hitch every scan interval even on an empty menu. It exists for
// Windows Bluetooth stacks, where a remote that drops or is switched on after
// launch is not seen again until the driver re-enumerates. Linux and macOS
// already get hotplug from udev / IOKit: SDL re-enumerates when a device
// appears, so nothing periodic is needed there. The overlay's "Rescan now"
// still works everywhere.
#if defined(_WIN32)
constexpr bool kPeriodicRescan = true;
#else
constexpr bool kPeriodicRescan = false;
#endif

// Second half of a rescan: re-enables the Wii driver once SDL has seen it off.
void FinishRescan(uint64_t now) {
    if (g_driverOffSinceMs == 0 || now - g_driverOffSinceMs < kRescanDriverOffMs) {
        return;
    }
    SDL_SetHint(SDL_HINT_JOYSTICK_HIDAPI_WII, "1");
    g_driverOffSinceMs = 0;
    g_lastScanMs = now;
    ++g_scanCount;
    // The first few and then every tenth, so a remote that never comes back
    // leaves a trail in console.log without flooding it.
    if (g_scanCount <= 3 || g_scanCount % 10 == 0) {
        RT_LOG(RT_TAG_CONFIG) << "Wii Remote rescan #" << g_scanCount << ": HIDAPI Wii driver re-enabled ("
                              << PADCount() << " controller(s) known to aurora)" << std::endl;
    }
}

#if !defined(__SWITCH__) && !defined(MKW_PLATFORM_IOS)
// Test aid (PC): RHF_TEST_P2_KEYS=1 attaches a virtual gamepad as Wii Remote 2, driven by keys
// (l = A, k = B, o = +, p = -, t/f/g/h = D-pad up/left/down/right), so the two-player mode can be
// tried with one keyboard (Wii Remote 1 stays on the usual keys).
void PollTestSecondRemote() {
    static int state = 0; // 0 = not checked yet, 1 = attached, -1 = off
    static SDL_Joystick* joystick = nullptr;
    if (state == 0) {
        state = -1;
        if (std::getenv("RHF_TEST_P2_KEYS") == nullptr) return;
        SDL_VirtualJoystickDesc desc;
        SDL_INIT_INTERFACE(&desc);
        desc.type = SDL_JOYSTICK_TYPE_GAMEPAD;
        desc.nbuttons = SDL_GAMEPAD_BUTTON_DPAD_RIGHT + 1;
        desc.button_mask = (1u << (SDL_GAMEPAD_BUTTON_DPAD_RIGHT + 1)) - 1u;
        desc.name = "Test second remote (keyboard)";
        const SDL_JoystickID id = SDL_AttachVirtualJoystick(&desc);
        joystick = id != 0 ? SDL_OpenJoystick(id) : nullptr;
        if (joystick == nullptr) {
            RT_LOG(RT_TAG_CONFIG) << "RHF_TEST_P2_KEYS: virtual gamepad failed: " << SDL_GetError() << std::endl;
            return;
        }
        SDL_SetJoystickPlayerIndex(joystick, 1);
        RT_LOG(RT_TAG_CONFIG) << "RHF_TEST_P2_KEYS: virtual gamepad as Wii Remote 2" << std::endl;
        state = 1;
    }
    if (state != 1) return;
    const bool* keys = SDL_GetKeyboardState(nullptr);
    if (keys == nullptr) return;
    const auto set = [&](SDL_GamepadButton button, SDL_Scancode key) {
        SDL_SetJoystickVirtualButton(joystick, button, keys[key]);
    };
    set(SDL_GAMEPAD_BUTTON_EAST, SDL_SCANCODE_L);
    set(SDL_GAMEPAD_BUTTON_SOUTH, SDL_SCANCODE_K);
    set(SDL_GAMEPAD_BUTTON_START, SDL_SCANCODE_O);
    set(SDL_GAMEPAD_BUTTON_BACK, SDL_SCANCODE_P);
    set(SDL_GAMEPAD_BUTTON_DPAD_UP, SDL_SCANCODE_T);
    set(SDL_GAMEPAD_BUTTON_DPAD_LEFT, SDL_SCANCODE_F);
    set(SDL_GAMEPAD_BUTTON_DPAD_DOWN, SDL_SCANCODE_G);
    set(SDL_GAMEPAD_BUTTON_DPAD_RIGHT, SDL_SCANCODE_H);
}
#endif

} // namespace

// Enables SDL's HIDAPI Wii driver and player LEDs, and routes SDL's input log.
void ConfigureSdlHints(bool enabled) {
    // A rescan may be mid-flight; drop its bookkeeping so Poll() is not left
    // waiting for a FinishRescan() that can no longer happen.
    g_driverOffSinceMs = 0;
    if (!SDL_SetHint(SDL_HINT_JOYSTICK_HIDAPI_WII, enabled ? "1" : "0")) {
        RT_LOG(RT_TAG_CONFIG) << "Failed to set " << SDL_HINT_JOYSTICK_HIDAPI_WII << ": " << SDL_GetError()
                              << std::endl;
    }
    // Light the player LED that matches the SDL player index, like the console does.
    if (!SDL_SetHint(SDL_HINT_JOYSTICK_HIDAPI_WII_PLAYER_LED, "1")) {
        RT_LOG(RT_TAG_CONFIG) << "Failed to set " << SDL_HINT_JOYSTICK_HIDAPI_WII_PLAYER_LED << ": "
                              << SDL_GetError() << std::endl;
    }
    RT_LOG(RT_TAG_CONFIG) << "Bluetooth Wii Remote support " << (enabled ? "enabled" : "disabled") << std::endl;
    g_wiiDriverEnabled = enabled;
    if (enabled) {
        SDL_SetLogPriority(SDL_LOG_CATEGORY_INPUT, SDL_LOG_PRIORITY_DEBUG);
        SDL_SetLogOutputFunction(LogSdlMessage, nullptr);
    }
}

// Starts a rescan by disabling the Wii driver hint; Poll() finishes it.
void RescanNow() {
    if (!g_wiiDriverEnabled || g_driverOffSinceMs != 0) {
        return;
    }
    // SDL only closes the HID handle of a remote it dropped while the Wii driver
    // is disabled, and only re-opens it when the driver is enabled again; both
    // must happen on separate joystick updates, so the hint stays at "0" until
    // FinishRescan() a few frames later. Flipping 1->0->1 within one frame does
    // nothing: SDL only ever sees the final "1".
    SDL_SetHint(SDL_HINT_JOYSTICK_HIDAPI_WII, "0");
    g_driverOffSinceMs = SDL_GetTicks();
    if (g_scanCount < 3) {
        RT_LOG(RT_TAG_CONFIG) << "Wii Remote rescan #" << (g_scanCount + 1) << ": HIDAPI Wii driver disabled"
                              << std::endl;
    }
}

// Per-frame scanning state machine: rescans while no Wii controller is present.
// Also advances an accelerometer calibration run, which needs a sample per frame
// whether or not the game is reading KPAD at that moment.
void Poll() {
#if !defined(__SWITCH__) && !defined(MKW_PLATFORM_IOS)
    PollTestSecondRemote();
#endif
    StepAccelCalibration();
    // Remember what each port had, so EffectiveKind can bridge a swap.
    for (uint32_t port = 0; port < PAD_MAX_CONTROLLERS; ++port) {
        (void)EffectiveKind(port);
    }
    if (!g_wiiDriverEnabled) {
        return;
    }
    // Always complete a rescan in progress so the driver is never left disabled.
    FinishRescan(SDL_GetTicks());
    if (g_driverOffSinceMs != 0) {
        return;
    }
    if (AnyWiiControllerConnected()) {
        if (g_scanning) {
            RT_LOG(RT_TAG_CONFIG) << "Wii Remote found after " << g_scanCount << " rescan(s)" << std::endl;
        }
        g_scanning = false;
        g_scanCount = 0;
        g_lastScanMs = SDL_GetTicks();
        return;
    }
    if (!RuntimeConfigFile::WiiContinuousScanEnabled(true)) {
        g_scanning = false;
        return;
    }
    const uint64_t now = SDL_GetTicks();
    if (!g_scanning) {
        RT_LOG(RT_TAG_CONFIG) << "No Wii Remote connected; "
                              << (kPeriodicRescan ? "scanning for one" : "waiting for one to be paired")
                              << " (press 1+2 on the remote)" << std::endl;
        g_scanning = true;
        g_lostAtMs = now;
    }
    if (!kPeriodicRescan || now - g_lostAtMs < kScanStartDelayMs) {
        return;
    }
    const uint64_t interval = now - g_lostAtMs < kFastScanWindowMs ? kFastScanIntervalMs : kScanIntervalMs;
    if (now - g_lastScanMs < interval) {
        return;
    }
    RescanNow();
}

// True while Poll() is looking for a remote.
bool IsScanning() {
    return g_scanning;
}

// Whether looking for a remote means periodic rescans or waiting for hotplug.
bool PeriodicRescanEnabled() {
    return kPeriodicRescan;
}

// Number of rescans since a Wii controller was last seen.
uint32_t ScanCount() {
    return g_scanCount;
}

// Maps the gamepad name SDL's Wii driver reports to a Kind.
Kind KindForName(const char* name) {
    // Names come from SDL's hidapi Wii driver: "Nintendo Wii Remote",
    // "Nintendo Wii Remote with Nunchuk", "Nintendo Wii Remote with Classic
    // Controller" and "Nintendo Wii U Pro Controller".
    if (NameContains(name, "Wii U Pro Controller")) return Kind::WiiUPro;
    if (!NameContains(name, "Wii Remote")) return Kind::NotWii;
    if (NameContains(name, "Nunchuk")) return Kind::RemoteWithNunchuk;
    if (NameContains(name, "Classic Controller")) return Kind::RemoteWithClassic;
    return Kind::Remote;
}

// Kind of the SDL gamepad assigned to a game port, NotWii when empty.
Kind KindForPort(uint32_t port) {
    if (port >= PAD_MAX_CONTROLLERS) return Kind::NotWii;
    SDL_Gamepad* gamepad = SDL_GetGamepadFromPlayerIndex(static_cast<int>(port));
    if (gamepad == nullptr) return Kind::NotWii;
    return KindForName(SDL_GetGamepadName(gamepad));
}

// Human-readable name of a Kind for the settings overlay.
const char* KindLabel(Kind kind) {
    switch (kind) {
    case Kind::Remote: return "Wii Remote";
    case Kind::RemoteWithNunchuk: return "Wii Remote + Nunchuk";
    case Kind::RemoteWithClassic: return "Wii Remote + Classic Controller";
    case Kind::WiiUPro: return "Wii U Pro Controller";
    default: return "Not a Wii controller";
    }
}

// True for the kinds the game reads through KPAD.
static bool IsKpadKind(Kind kind) {
    return kind == Kind::Remote || kind == Kind::RemoteWithNunchuk || kind == Kind::RemoteWithClassic;
}

// Live kind of the port, or the remembered one while a swap is in flight.
// Called from the guest thread only (PADRead, KPADRead, WPADProbe and the
// overlay's Draw all run there), so the port memory needs no locking.
Kind EffectiveKind(uint32_t chan) {
    if (chan >= PAD_MAX_CONTROLLERS) return Kind::NotWii;
    PortMemory& memory = g_ports[chan];
    SDL_Gamepad* gamepad = SDL_GetGamepadFromPlayerIndex(static_cast<int>(chan));
    const Kind live = gamepad != nullptr ? KindForName(SDL_GetGamepadName(gamepad)) : Kind::NotWii;
    const uint64_t now = SDL_GetTicks();
    if (live != Kind::NotWii) {
        memory.lastKind = live;
        memory.lastSeenMs = now;
        return live;
    }
    if (gamepad != nullptr) {
        // Another controller took the port: the remote is not coming back here.
        memory.lastKind = Kind::NotWii;
        return Kind::NotWii;
    }
    if (IsKpadKind(memory.lastKind) && memory.lastSeenMs != 0 && now - memory.lastSeenMs < kExtensionSwapGraceMs) {
        return memory.lastKind;
    }
    return Kind::NotWii;
}

// True when the game reads the port through KPAD (live or bridging a swap).
bool IsRemoteChannel(uint32_t chan) {
    return IsKpadKind(EffectiveKind(chan));
}

bool IsKpadChannelAvailable(uint32_t chan) {
    if (chan >= PAD_MAX_CONTROLLERS) {
        return false;
    }
    if (IsRemoteChannel(chan)) {
        return true;
    }
    if (SDL_GetGamepadFromPlayerIndex(static_cast<int>(chan)) != nullptr) {
        return true;
    }
    // SDL always exposes a keyboard-state array once its event subsystem is
    // running. The keyboard adapter intentionally represents Wii Remote 1.
    return chan == 0 && SDL_GetKeyboardState(nullptr) != nullptr;
}

// Marks KPAD-served ports as "no controller" in the GameCube pad statuses.
void HideRemotesFromPad(PADStatus* statuses, uint32_t count) {
    for (uint32_t port = 0; port < count && port < PAD_MAX_CONTROLLERS; ++port) {
        if (IsKpadChannelAvailable(port)) {
            statuses[port] = {};
            statuses[port].err = PAD_ERR_NO_CONTROLLER;
        }
    }
}

// Neutral sample of the remembered kind, for the frames of an extension swap.
void FillGraceSample(uint32_t chan, Kind kind, KpadSample& sample) {
    sample = {};
    for (int i = 0; i < 3; ++i) sample.acc[i] = g_lastAcc[chan].acc[i];
    sample.hasNunchuk = kind == Kind::RemoteWithNunchuk;
    sample.hasClassic = kind == Kind::RemoteWithClassic;
}

void FillRestingCoreSample(KpadSample& sample) {
    sample = {};
    sample.acc[1] = -1.0f;
}

bool ReadKeyboardSample(uint32_t chan, KpadSample& sample);

bool ReadStandardGamepadSample(uint32_t chan, SDL_Gamepad* gamepad, KpadSample& sample) {
    if (gamepad == nullptr) {
        return false;
    }

    FillRestingCoreSample(sample);
#if defined(__SWITCH__)
    // 스위치 배치 (BACKLOG #2~#5): Wii A → 스위치 A(오른쪽), B(뒷면 트리거) → 스위치 B(아래)와 ZR 둘 다,
    // 1 → X(위), 2 → Y(왼쪽). (R 대신 ZR — 실제 플레이 후 사용자 결정)
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_EAST)) sample.hold |= kWpadA;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_SOUTH) ||
        SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) > 16000) sample.hold |= kWpadB;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_NORTH)) sample.hold |= kWpadOne;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_WEST)) sample.hold |= kWpadTwo;
#elif defined(__ANDROID__)
    // RP6 (Android, 2026-11-13 사용자: "A b 버튼 스왑", "B 버튼 r2 도 동시 적용"): the pad's keys arrive by label (KEYCODE_BUTTON_A
    // = SDL south, B = east, X = west, Y = north). Wii A <- the A key, Wii B <- the B key and R2, 1 <- X, 2 <- Y (the Switch's by label).
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_SOUTH)) sample.hold |= kWpadA;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_EAST) ||
        SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) > 16000) sample.hold |= kWpadB;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_WEST)) sample.hold |= kWpadOne;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_NORTH)) sample.hold |= kWpadTwo;
#else
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_EAST)) sample.hold |= kWpadA;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_SOUTH)) sample.hold |= kWpadB;
#endif
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_START)) sample.hold |= kWpadPlus;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_BACK)) sample.hold |= kWpadMinus;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_GUIDE)) sample.hold |= kWpadHome;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_DPAD_UP)) sample.hold |= kWpadUp;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_DPAD_DOWN)) sample.hold |= kWpadDown;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_DPAD_LEFT)) sample.hold |= kWpadLeft;
    if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_DPAD_RIGHT)) sample.hold |= kWpadRight;
#if defined(__SWITCH__) || defined(__ANDROID__)
    // BACKLOG #6, #7: on the Switch the left stick is the usual way to move, so it drives the Wii
    // D-pad as well (past half deflection). Only the dominant axis counts, so a stick pushed a bit
    // off-axis does not produce an accidental diagonal in the menus.
    const int stickX = SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_LEFTX);
    const int stickY = SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_LEFTY);
    constexpr int kStickThreshold = 16000;
    if (std::abs(stickX) >= std::abs(stickY)) {
        if (stickX < -kStickThreshold) sample.hold |= kWpadLeft;
        if (stickX > kStickThreshold) sample.hold |= kWpadRight;
    } else {
        if (stickY < -kStickThreshold) sample.hold |= kWpadUp;  // SDL: negative Y is up
        if (stickY > kStickThreshold) sample.hold |= kWpadDown;
    }
#endif
#if defined(__ANDROID__)
    // keyboard keys too (a/b/x/z, Return, -, arrows): adb "input keyevent" drives the game in device tests
    if (chan == 0) {
        KpadSample keys{};
        if (ReadKeyboardSample(chan, keys)) sample.hold |= keys.hold;
    }
#endif

    static bool reported[PAD_MAX_CONTROLLERS] = {};
    if (chan < PAD_MAX_CONTROLLERS && !reported[chan]) {
#if defined(__SWITCH__)
        RT_LOG(RT_TAG_CONFIG) << "Using Switch controller as Wii Remote " << chan + 1
                              << " (A=A, B/ZR=B, X=1, Y=2, +=+, -=-, D-pad or left stick = D-pad)" << std::endl;
#elif defined(__ANDROID__)
        RT_LOG(RT_TAG_CONFIG) << "Using the gamepad as Wii Remote " << chan + 1
                              << " (A key=A, B key/R2=B, X=1, Y=2, start=+, select=-, D-pad or left stick = D-pad)" << std::endl;
#else
        RT_LOG(RT_TAG_CONFIG) << "Using standard gamepad as Wii Remote " << chan + 1
                              << " (east=A, south=B, start=+)" << std::endl;
#endif
        reported[chan] = true;
    }
    return true;
}

bool ReadKeyboardSample(uint32_t chan, KpadSample& sample) {
    if (chan != 0) {
        return false;
    }
    const bool* keys = SDL_GetKeyboardState(nullptr);
    if (keys == nullptr) {
        return false;
    }

    FillRestingCoreSample(sample);
    if (keys[SDL_SCANCODE_A] || keys[SDL_SCANCODE_X]) sample.hold |= kWpadA;
    if (keys[SDL_SCANCODE_B] || keys[SDL_SCANCODE_Z]) sample.hold |= kWpadB;
    if (keys[SDL_SCANCODE_RETURN]) sample.hold |= kWpadPlus;
    if (keys[SDL_SCANCODE_MINUS]) sample.hold |= kWpadMinus;
    if (keys[SDL_SCANCODE_UP]) sample.hold |= kWpadUp;
    if (keys[SDL_SCANCODE_DOWN]) sample.hold |= kWpadDown;
    if (keys[SDL_SCANCODE_LEFT]) sample.hold |= kWpadLeft;
    if (keys[SDL_SCANCODE_RIGHT]) sample.hold |= kWpadRight;
#if defined(MKW_PLATFORM_IOS)
    sample.hold |= g_touchHold.load(std::memory_order_acquire);
    sample.hold |= NextNavPress(SDL_GetTicks());
    if (kCursorLog) {
        const uint32_t sm = MemoryInline::FlatRead32(0x8031BFBCu);
        const int sid = sm && Memory::Contains(sm + 4u, 4) ? static_cast<int>(MemoryInline::FlatRead32(sm + 4u)) : -1;
        CursorLogTick(sample.hold, SDL_GetTicks(), InMenuScene(), sid);
    }
    // Queue an early minus only in the game-entry / minigame scene family.
    // The original TickFlow skip handler still owns the actual transition.
    static RhfSkipRequest skipRequest;
    if (Memory::Read32(0x80000000u) == 0x534F4D4Bu) {
        const uint32_t sceneManager = Memory::Read32(0x8031BFBCu);
        const uint32_t gameManager = Memory::Read32(0x8031BFE0u);
        const uint32_t flow = Memory::Read32(0x8031BFD4u);
        const uint32_t scene = gameManager ? Memory::Read32(gameManager + 4u) : 0;
        const int sceneId = sceneManager ? static_cast<int>(Memory::Read32(sceneManager + 4u)) : -1;
        const bool paused = flow && Memory::Read8(flow + 109u) != 0;
        const bool ready = flow && scene && Memory::Read32(scene + 8u) == 3u &&
            !paused && Memory::Read8(flow + 252u) &&
            Memory::Read32(flow + 244u) && Memory::Read8(flow + 253u) == 0u &&
            Memory::Read32(flow + 256u) == kWpadMinus;
        const bool minus = skipRequest.Update(SDL_GetTicks(), sceneId,
            (sample.hold & kWpadMinus) != 0, ready, paused);
        sample.hold = (sample.hold & ~kWpadMinus) | (minus ? kWpadMinus : 0u);
    }

#endif

    // Opt-in smoke-test input for environments that can launch a native window
    // but are not allowed to synthesize macOS key events. Normal launches never
    // enter this path. Pulse A+B once after the title has had time to load.
    static const bool autoTitleInput = std::getenv("RHF_AUTOTEST_TITLE_AB") != nullptr;
    static const uint64_t autoTitleInputPulseCount = [] {
        const char* text = std::getenv("RHF_AUTOTEST_TITLE_AB_PULSES");
        if (text == nullptr) return uint64_t{6};
        char* end = nullptr;
        const unsigned long value = std::strtoul(text, &end, 10);
        return end != text && *end == '\0' && value <= 60 ? static_cast<uint64_t>(value)
                                                            : uint64_t{6};
    }();
    static const uint64_t autoTitleInputDelayMs = [] {
        const char* text = std::getenv("RHF_AUTOTEST_TITLE_AB_DELAY_MS");
        if (text == nullptr) return uint64_t{25000};
        char* end = nullptr;
        const unsigned long value = std::strtoul(text, &end, 10);
        return end != text && *end == '\0' ? static_cast<uint64_t>(value) : uint64_t{25000};
    }();
    static const uint64_t autoTitleInputIntervalMs = [] {
        const char* text = std::getenv("RHF_AUTOTEST_TITLE_AB_INTERVAL_MS");
        if (text == nullptr) return uint64_t{5000};
        char* end = nullptr;
        const unsigned long value = std::strtoul(text, &end, 10);
        return end != text && *end == '\0' && value >= 1000 ? static_cast<uint64_t>(value)
                                                             : uint64_t{5000};
    }();
    static uint64_t autoTitleInputStart = 0;
    static uint64_t autoTitleInputLastPulse = UINT64_MAX;
    if (autoTitleInput) {
        const uint64_t now = SDL_GetTicks();
        if (autoTitleInputStart == 0) {
            autoTitleInputStart = now;
        }
        const uint64_t elapsed = now - autoTitleInputStart;
        const uint64_t pulse = elapsed >= autoTitleInputDelayMs
                                   ? (elapsed - autoTitleInputDelayMs) / autoTitleInputIntervalMs
                                   : UINT64_MAX;
        const bool inPulseWindow = pulse < autoTitleInputPulseCount &&
                                   ((elapsed - autoTitleInputDelayMs) % autoTitleInputIntervalMs) < 750;
        if (inPulseWindow) {
            sample.hold |= kWpadA | kWpadB;
            if (autoTitleInputLastPulse != pulse) {
                RT_LOG(RT_TAG_CONFIG) << "Autotest: pulsing Wii Remote A+B ("
                                      << (pulse + 1) << "/" << autoTitleInputPulseCount << ")"
                                      << std::endl;
                autoTitleInputLastPulse = pulse;
            }
        }
    }

    static bool reported = false;
    if (!reported) {
        RT_LOG(RT_TAG_CONFIG) << "Using keyboard as Wii Remote 1"
                              << " (A/X=A, B/Z=B, arrows=D-pad, Return=+)" << std::endl;
        reported = true;
    }
    return true;
}

void HandleSdlEvent(const SDL_Event& event) {
#if defined(MKW_PLATFORM_IOS)
    if (event.type == SDL_EVENT_FINGER_DOWN) {
        const uint32_t downButtons = ButtonsAt(event.tfinger.x, event.tfinger.y);
        const uint64_t now = SDL_GetTicksNS();
        const uint64_t stamp = event.tfinger.timestamp;
        RT_LOG(RT_TAG_AUDIO) << "touch timing: host_ms=" << now/1000000
            << ", buttons=" << (downButtons ? downButtons : kWpadA)
            << ", delivery_ms=" << (stamp && now >= stamp ? (now-stamp)/1000000.0 : -1.0)
            << ", offset_ms=" << IosAudioSession::SyncOffsetMs() << std::endl;
    }
    switch (event.type) {
    case SDL_EVENT_FINGER_DOWN:
    case SDL_EVENT_FINGER_MOTION: {
        const float x = event.tfinger.x, y = event.tfinger.y;
        auto* tracked = FindTouchFinger(event.tfinger.fingerID);
        const bool opacityStart = g_timingPanel && event.type == SDL_EVENT_FINGER_DOWN
            && InRect(x, y, 0.58f, 0.80f, 0.96f, 0.94f);
        if (opacityStart || (tracked && tracked->opacityTouch)) {
            RuntimeConfigFile::SetTouchOpacity(0.1f + 0.9f * std::clamp((x - 0.60f) / 0.34f, 0.0f, 1.0f), false);
            if (auto* finger = AcquireTouchFinger(event.tfinger.fingerID)) {
                finger->buttons = 0;
                finger->settingsTouch = true;
                finger->opacityTouch = true;
            }
            PublishTouchHold();
            break;
        }
        if (g_padEdit) {
            const bool down = event.type == SDL_EVENT_FINGER_DOWN;
            auto* finger = tracked ? tracked : (down ? AcquireTouchFinger(event.tfinger.fingerID) : nullptr);
            if (!finger) break;
            finger->buttons = 0;
            finger->anywhereA = false;
            finger->settingsTouch = true;
            SetTouchMark(finger, false, 0.0f, 0.0f);
            if (down) {
                if (InEditDone(x, y)) {
                    g_padEdit = false;
                } else if (InEditReset(x, y)) {
                    RuntimeConfigFile::ResetTouchLayout();
                } else if (InEditSize(x, y)) {
                    finger->sizeTouch = true;
                    RuntimeConfigFile::SetTouchScaleNoWrite(g_padSel, EditScaleFromX(x));
                } else {
                    // Pick the pad button nearest to the finger (within reach) to drag it.
                    const float width = g_displayW.load(std::memory_order_relaxed);
                    const float height = g_displayH.load(std::memory_order_relaxed);
                    float best = 1.0f;  // distance^2 relative to each button's own reach^2
                    const auto buttons = TouchButtons();
                    for (size_t i = 0; i < buttons.size(); ++i) {
                        const float reach = buttons[i].radius * kButtonHitScale;
                        const float dx = (x - buttons[i].cx) * width, dy = (y - buttons[i].cy) * height;
                        const float score = (dx * dx + dy * dy) / (reach * reach);
                        if (score <= best) {
                            best = score;
                            finger->dragButton = static_cast<int>(i);
                        }
                    }
                    if (finger->dragButton >= 0) {
                        g_padSel = static_cast<size_t>(finger->dragButton);
                        RuntimeConfigFile::SetTouchPosNoWrite(finger->dragButton * 2, x);
                        RuntimeConfigFile::SetTouchPosNoWrite(finger->dragButton * 2 + 1, y);
                        // keep the other two buttons where they are shown now
                        for (size_t i = 0; i < buttons.size(); ++i) {
                            if (static_cast<int>(i) == finger->dragButton) continue;
                            RuntimeConfigFile::SetTouchPosNoWrite(i * 2, buttons[i].cx);
                            RuntimeConfigFile::SetTouchPosNoWrite(i * 2 + 1, buttons[i].cy);
                        }
                    }
                }
            } else if (finger->sizeTouch) {
                RuntimeConfigFile::SetTouchScaleNoWrite(g_padSel, EditScaleFromX(x));
            } else if (finger->dragButton >= 0) {
                RuntimeConfigFile::SetTouchPosNoWrite(finger->dragButton * 2, x);
                RuntimeConfigFile::SetTouchPosNoWrite(finger->dragButton * 2 + 1, y);
            }
            PublishTouchHold();
            break;
        }
        const bool settingsButton = !g_padEdit && InMenuButton(x, y);
        if (g_timingPanel || settingsButton || (tracked && tracked->settingsTouch)) {
            if (event.type == SDL_EVENT_FINGER_DOWN) {
                if (settingsButton) {
                    g_timingPanel = !g_timingPanel;
                    for (auto& finger : g_touchFingers) {
                        finger.buttons = 0;
                        finger.anywhereA = false;
                        SetTouchMark(&finger, false, 0.0f, 0.0f);
                        if (finger.active) finger.settingsTouch = true;
                    }
                } else if (g_timingPanel) {
                    if (InRect(x,y,0.580f,0.26f,0.648f,0.35f)) IosAudioSession::AdjustSyncOffset(-1.0f);
                    else if (InRect(x,y,0.658f,0.26f,0.726f,0.35f)) IosAudioSession::AdjustSyncOffset(-0.1f);
                    else if (InRect(x,y,0.736f,0.26f,0.804f,0.35f)) IosAudioSession::AdjustSyncOffset(0.1f);
                    else if (InRect(x,y,0.814f,0.26f,0.882f,0.35f)) IosAudioSession::AdjustSyncOffset(1.0f);
                    else if (InRect(x,y,0.892f,0.26f,0.960f,0.35f)) IosAudioSession::ResetSyncOffset();
                    else if (InRect(x,y,0.58f,0.40f,0.96f,0.49f))
                        settings_overlay::SetShowFps(!settings_overlay::ShowFps());
                    else if (InRect(x,y,0.58f,0.50f,0.96f,0.59f))
                        RuntimeConfigFile::SetTouchLeftCombo(!RuntimeConfigFile::TouchLeftCombo());
                    else if (InRect(x,y,0.58f,0.60f,0.96f,0.69f))
                        RuntimeConfigFile::SetDisplay16By9(!RuntimeConfigFile::Display16By9());
                    else if (InRect(x,y,0.58f,0.70f,0.96f,0.79f)) {
                        g_timingPanel = false;
                        g_padEdit = true;  // pad layout editor
                    }
                    else if (!InRect(x,y,0.55f,0.14f,0.98f,0.96f)) g_timingPanel = false;
                }
            }
            if (auto* finger = AcquireTouchFinger(event.tfinger.fingerID)) {
                finger->buttons = 0;
                finger->anywhereA = false;
                finger->settingsTouch = true;
                SetTouchMark(finger, false, 0.0f, 0.0f);
            }
            PublishTouchHold();
            break;
        }
        if (PadHiddenByGamepad()) {
            // Gamepad connected: touches outside the Menu button do nothing (no B, -, + and no A-anywhere).
            if (tracked) {
                tracked->buttons = 0;
                tracked->anywhereA = false;
                SetTouchMark(tracked, false, 0.0f, 0.0f);
            }
            PublishTouchHold();
            break;
        }
        // The button (or A) is decided where the finger lands and kept until it lifts, so a finger
        // that slides off B does not turn into A, and a held A can wander anywhere.
        if (!tracked || event.type == SDL_EVENT_FINGER_DOWN) {
            if (auto* finger = AcquireTouchFinger(event.tfinger.fingerID)) {
                const uint32_t pressed = ButtonsAt(x, y);
                finger->anywhereA = (pressed == 0);
                // A+B combos (title screen "start"): while B is held, a tap is A at once, and a B press
                // while a tap is still waiting for its release turns that tap into an immediate A.
                bool bHeld = false;
                for (auto& other : g_touchFingers) {
                    if (&other == finger || !other.active) continue;
                    if (other.buttons & kWpadB) bHeld = true;
                    if ((pressed & kWpadB) && other.menuTouch && !other.swiped) {
                        other.menuTouch = false;
                        other.buttons = kWpadA;
                    }
                }
                finger->menuTouch = finger->anywhereA && !bHeld && InMenuScene();
                finger->swiped = false;
                finger->anchorX = x;
                finger->anchorY = y;
                // Menu: no A yet; it is sent when the finger lifts without having moved the cursor.
                finger->buttons = finger->menuTouch ? 0 : (pressed ? pressed : kWpadA);
                SetTouchMark(finger, finger->anywhereA, x, y);
            }
        } else if (tracked->anywhereA) {
            SetTouchMark(tracked, true, x, y);
            if (tracked->menuTouch) {
                // One D-pad step per ~15% of the screen height dragged along the dominant axis.
                const float w = g_displayW.load(std::memory_order_relaxed);
                const float h = g_displayH.load(std::memory_order_relaxed);
                const float stepPx = std::max(60.0f, 0.15f * h);
                for (int guard = 0; guard < 8; ++guard) {
                    const float dx = (x - tracked->anchorX) * w, dy = (y - tracked->anchorY) * h;
                    if (std::max(std::fabs(dx), std::fabs(dy)) < stepPx) break;
                    tracked->swiped = true;
                    if (std::fabs(dx) >= std::fabs(dy)) {
                        (dx > 0 ? g_navStepsRight : g_navStepsLeft).fetch_add(1);
                        tracked->anchorX += (dx > 0 ? stepPx : -stepPx) / w;
                    } else {
                        (dy > 0 ? g_navStepsDown : g_navStepsUp).fetch_add(1);
                        tracked->anchorY += (dy > 0 ? stepPx : -stepPx) / h;
                    }
                }
            }
        }
        PublishTouchHold();
        break;
    }
    case SDL_EVENT_FINGER_UP:
    case SDL_EVENT_FINGER_CANCELED:
        if (auto* finger = FindTouchFinger(event.tfinger.fingerID)) {
            if (finger->menuTouch && !finger->swiped && event.type == SDL_EVENT_FINGER_UP)
                g_navQueueA.fetch_add(1);
            if (finger->opacityTouch) RuntimeConfigFile::SetTouchOpacity(RuntimeConfigFile::TouchOpacity());
            if (finger->sizeTouch || finger->dragButton >= 0) RuntimeConfigFile::PersistTouchLayout();
            SetTouchMark(finger, false, 0.0f, 0.0f);
            *finger = {};
        }
        PublishTouchHold();
        break;
    default:
        break;
    }
#else
    (void)event;
#endif
}

void DrawTouchOverlay() {
#if defined(MKW_PLATFORM_IOS)
    const ImVec2 size = ImGui::GetIO().DisplaySize;
    if (size.x <= 0.0f || size.y <= 0.0f) return;

    g_displayW.store(size.x, std::memory_order_relaxed);
    g_displayH.store(size.y, std::memory_order_relaxed);

    const uint32_t hold = g_touchHold.load(std::memory_order_acquire);
    ImDrawList* draw = ImGui::GetForegroundDrawList();
    const auto timingButton = [&](float left, float top, float right, float bottom, const char* label) {
        const ImVec2 a(left * size.x, top * size.y), b(right * size.x, bottom * size.y);
        draw->AddRectFilled(a, b, IM_COL32(15, 20, 30, 225), 8.0f);
        const ImVec2 text = ImGui::CalcTextSize(label);
        draw->AddText(ImVec2((a.x+b.x-text.x)*0.5f, (a.y+b.y-text.y)*0.5f),
                      IM_COL32(255,255,255,255), label);
    };
    const auto controlColor = [](int r, int g, int b, int alpha) {
        return IM_COL32(r,g,b,static_cast<int>(std::min(255.0f,alpha*RuntimeConfigFile::TouchOpacity()/0.5f)));
    };
    // Round Menu button, drawn exactly like B and +/- (same colours, same opacity setting).
    // Three bars normally, a cross while the panel is open.
    const auto drawMenuButton = [&]() {
        const float radius = BaseButtonRadius();
        const ImVec2 center(MenuCenterX() * size.x, MenuCenterY() * size.y);
        draw->AddCircleFilled(center, radius, g_timingPanel ? controlColor(110,110,110,240) : controlColor(28,28,28,235), 48);
        draw->AddCircle(center, radius, controlColor(255,255,255, g_timingPanel ? 110 : 45), 48, std::max(1.0f, radius * 0.06f));
        const ImU32 ink = controlColor(255, 255, 255, 245);
        const float half = radius * 0.42f, thick = radius * 0.07f;
        if (g_timingPanel) {
            draw->AddLine(ImVec2(center.x - half, center.y - half), ImVec2(center.x + half, center.y + half), ink, thick * 2.0f);
            draw->AddLine(ImVec2(center.x - half, center.y + half), ImVec2(center.x + half, center.y - half), ink, thick * 2.0f);
        } else {
            const float gap = radius * 0.28f;
            for (int i = -1; i <= 1; ++i)
                draw->AddRectFilled(ImVec2(center.x - half, center.y + i * gap - thick),
                                    ImVec2(center.x + half, center.y + i * gap + thick), ink, thick);
        }
    };
    if (g_timingPanel) {
        draw->AddRectFilled(ImVec2(0,0), size, IM_COL32(0,0,0,95));
        draw->AddRectFilled(ImVec2(size.x*0.55f,size.y*0.14f),
                            ImVec2(size.x*0.98f,size.y*0.96f), IM_COL32(22,27,35,248), 18.0f);
        const auto label = [&](float x, float y, const char* text, ImU32 color) {
            draw->AddText(ImVec2(size.x*x,size.y*y),color,text);
        };
        char text[120];
        std::snprintf(text,sizeof(text),"입력 싱크   %+.1f ms",IosAudioSession::SyncOffsetMs());
        label(0.58f,0.17f,text,IM_COL32(255,255,255,255));
        label(0.58f,0.215f,"현재 오디오 출력에 저장됩니다",IM_COL32(170,188,210,255));
        timingButton(0.580f,0.26f,0.648f,0.35f,"-1");
        timingButton(0.658f,0.26f,0.726f,0.35f,"-0.1");
        timingButton(0.736f,0.26f,0.804f,0.35f,"+0.1");
        timingButton(0.814f,0.26f,0.882f,0.35f,"+1");
        timingButton(0.892f,0.26f,0.960f,0.35f,"초기화");
        label(0.58f,0.365f,"늦게 판정되면 +, 빠르게 판정되면 -",IM_COL32(190,205,224,255));
        timingButton(0.58f,0.40f,0.96f,0.49f,
                     settings_overlay::ShowFps() ? "FPS 표시   켜짐" : "FPS 표시   꺼짐");
        timingButton(0.58f,0.50f,0.96f,0.59f,
                     RuntimeConfigFile::TouchLeftCombo() ? "게임 중 왼쪽 버튼   A+B" : "게임 중 왼쪽 버튼   B");
        timingButton(0.58f,0.60f,0.96f,0.69f,
                     RuntimeConfigFile::Display16By9() ? "화면 비율   16:9" : "화면 비율   4:3");
        timingButton(0.58f,0.70f,0.96f,0.79f,"가상패드 크기 / 위치");
        std::snprintf(text,sizeof(text),"버튼 불투명도   %.0f%%", RuntimeConfigFile::TouchOpacity()*100.0f);
        label(0.58f,0.805f,text,IM_COL32(220,230,240,255));
        const float sliderX = 0.60f + 0.34f * (RuntimeConfigFile::TouchOpacity()-0.1f)/0.9f;
        draw->AddLine(ImVec2(size.x*0.60f,size.y*0.89f), ImVec2(size.x*0.94f,size.y*0.89f), IM_COL32(125,145,165,255), 4.0f);
        draw->AddCircleFilled(ImVec2(size.x*sliderX,size.y*0.89f),size.y*0.018f,IM_COL32(255,225,80,255));

        drawMenuButton();
        return;
    }
    if (!g_padEdit) drawMenuButton();
    if (g_padEdit) draw->AddRectFilled(ImVec2(0,0), size, IM_COL32(0,0,0,70));
    const bool hidePad = PadHiddenByGamepad();
    size_t drawIndex = 0;
    for (const auto& button : TouchButtons()) {
        if (hidePad) break;
        const float radius = button.radius;
        const size_t thisIndex = drawIndex++;
        const ImVec2 center(button.cx * size.x, button.cy * size.y);
        const bool pressed = (hold & button.buttons) == button.buttons;
        draw->AddCircleFilled(center, radius, pressed ? controlColor(110,110,110,240) : controlColor(28,28,28,235), 48);
        draw->AddCircle(center, radius, controlColor(255,255,255, pressed ? 110 : 45), 48, std::max(1.0f, radius * 0.06f));
        if (g_padEdit && thisIndex == g_padSel)  // selected button: the size slider changes this one
            draw->AddCircle(center, radius * 1.12f, IM_COL32(255,225,80,255), 48, std::max(2.0f, radius * 0.08f));
        const ImU32 ink = controlColor(255, 255, 255, 245);
        const char first = button.label[0];
        const bool single = button.label[1] == '\0';
        if (single && (first == '-' || first == '+')) {
            const float half = radius * 0.42f, thick = radius * 0.07f;
            draw->AddRectFilled(ImVec2(center.x - half, center.y - thick), ImVec2(center.x + half, center.y + thick), ink, thick);
            if (first == '+')
                draw->AddRectFilled(ImVec2(center.x - thick, center.y - half), ImVec2(center.x + thick, center.y + half), ink, thick);
        } else {
            const float labelSize = single ? radius * 0.95f : radius * 0.62f;
            const float labelWidth = ImGui::CalcTextSize(button.label).x * (labelSize / ImGui::GetFontSize());
            draw->AddText(ImGui::GetFont(), labelSize,
                          ImVec2(center.x - labelWidth * 0.5f, center.y - labelSize * 0.5f), ink, button.label);
        }
    }
    if (g_padEdit) {
        const auto textAt = [&](float nx, float ny, const char* t, ImU32 color) {
            const ImVec2 sz = ImGui::CalcTextSize(t);
            draw->AddText(ImVec2(nx * size.x - sz.x * 0.5f, ny * size.y - sz.y * 0.5f), color, t);
        };
        textAt(0.5f, 0.30f, "B, -, + 버튼을 드래그해서 옮기세요", IM_COL32(255,255,255,255));
        textAt(0.5f, 0.36f, "버튼을 누르면 선택되고, 아래 슬라이더로 그 버튼만 크기를 바꿉니다", IM_COL32(255,225,80,255));
        char text[64];
        std::snprintf(text, sizeof(text), "%s 버튼 크기   %.0f%%", kPadNames[g_padSel], RuntimeConfigFile::TouchScale(g_padSel) * 100.0f);
        textAt(0.5f, 0.56f, text, IM_COL32(235,240,245,255));
        const float lineY = size.y * 0.62f;
        const float knobX = size.x * (kEditSliderL + (kEditSliderR - kEditSliderL) *
                                      (RuntimeConfigFile::TouchScale(g_padSel) - 0.6f) / 1.2f);
        draw->AddLine(ImVec2(size.x * kEditSliderL, lineY), ImVec2(size.x * kEditSliderR, lineY), IM_COL32(150,165,185,255), 4.0f);
        draw->AddCircleFilled(ImVec2(knobX, lineY), size.y * 0.022f, IM_COL32(255,225,80,255));
        timingButton(0.30f, 0.76f, 0.48f, 0.88f, "초기화");
        timingButton(0.52f, 0.76f, 0.70f, 0.88f, "완료");
    }
    // Every finger that is currently acting as A gets a soft glow where it touches and a plain "A"
    // above it (the finger covers the spot itself).
    for (const auto& mark : g_touchMarks) {
        const uint64_t packed = mark.load(std::memory_order_acquire);
        if (!(packed >> 32) || hidePad) continue;
        const float tx = static_cast<float>((packed >> 16) & 0xFFFFu) / 65535.0f * size.x;
        const float ty = static_cast<float>(packed & 0xFFFFu) / 65535.0f * size.y;
        constexpr int kGlowLayers = 20;
        const float glowRadius = size.y * 0.10f;
        for (int layer = 0; layer < kGlowLayers; ++layer) {
            const float t = 1.0f - static_cast<float>(layer) / static_cast<float>(kGlowLayers);
            draw->AddCircleFilled(ImVec2(tx, ty), glowRadius * t, IM_COL32(255, 255, 255, 3), 48);
        }
        const float fontSize = std::max(size.y * 0.037f, 26.0f);
        const float letterY = std::max(fontSize * 0.6f, ty - size.y * 0.0786f);
        const float letterWidth = ImGui::CalcTextSize("A").x * (fontSize / ImGui::GetFontSize());
        draw->AddText(ImGui::GetFont(), fontSize, ImVec2(tx - letterWidth * 0.5f, letterY - fontSize * 0.5f),
                      IM_COL32(230, 230, 230, 235), "A");
    }
#endif
}

// SDL's stick axis (-32767..32767, y down) as WPADCLStatus carries it: WPAD
// normalises every Classic Controller stick, whatever the report's resolution,
// to a signed 10-bit value, -512..511 with 0 at the centre and +y up (RVL SDK
// WPAD.h; wut's WPADStatusClassic documents the same range).
int16_t ClassicStickRaw(Sint16 axis, bool invert) {
    float value = static_cast<float>(axis) / 32767.0f;
    if (invert) value = -value;
    value = std::clamp(value, -1.0f, 1.0f);
    return static_cast<int16_t>(std::clamp(std::lround(value * 512.0f), -512L, 511L));
}

// Samples buttons, accelerometers and the extension of the remote on a port.
bool ReadKpadSample(uint32_t chan, KpadSample& sample) {
    if (chan >= PAD_MAX_CONTROLLERS) {
        return false;
    }
#if defined(MKW_PLATFORM_IOS)
    // Refresh UIKit touches at the consumption boundary, after the frame's
    // earlier event poll. Leave all other events for normal Aurora dispatch;
    // never enter rendering or guest callbacks from this input refresh.
    // Peeping removes these touches so panel actions cannot execute twice.
    static bool refreshing = false;
    if (chan == 0 && SDL_IsMainThread() && !refreshing) {
        refreshing = true;
        const uint64_t start = SDL_GetTicksNS();
        SDL_PumpEvents();
        SDL_Event events[64];
        const int count = SDL_PeepEvents(events, 64, SDL_GETEVENT,
                                        SDL_EVENT_FINGER_DOWN, SDL_EVENT_FINGER_CANCELED);
        for (int i = 0; i < count; ++i) HandleSdlEvent(events[i]);
        const uint64_t done = SDL_GetTicksNS();
        static uint64_t reportAt = done, maxDuration = 0, reads = 0, touches = 0;
        maxDuration = std::max(maxDuration, done - start);
        ++reads;
        if (count > 0) touches += static_cast<uint64_t>(count);
        if (done - reportAt >= 2000000000ULL) {
            RT_LOG(RT_TAG_AUDIO) << "touch refresh: reads=" << reads
                << ", events=" << touches << ", max_ms=" << maxDuration/1000000.0
                << std::endl;
            reportAt = done; maxDuration = reads = touches = 0;
        }
        refreshing = false;
    }
#endif
    SDL_Gamepad* gamepad = SDL_GetGamepadFromPlayerIndex(static_cast<int>(chan));
    const Kind kind = gamepad != nullptr ? KindForName(SDL_GetGamepadName(gamepad)) : Kind::NotWii;
    if (!IsKpadKind(kind)) {
        const Kind remembered = EffectiveKind(chan);
        if (IsKpadKind(remembered)) {
            FillGraceSample(chan, remembered, sample);
            return true;
        }
        if (ReadStandardGamepadSample(chan, gamepad, sample)) {
            return true;
        }
        return ReadKeyboardSample(chan, sample);
    }
    SDL_Joystick* joystick = SDL_GetGamepadJoystick(gamepad);
    if (joystick == nullptr) {
        return false;
    }
    EnsureSensors(gamepad, chan);

    sample = {};
    const auto raw = [&](int index, uint32_t bit) {
        if (SDL_GetJoystickButton(joystick, index)) sample.hold |= bit;
    };
    raw(kRawA, kWpadA);
    raw(kRawB, kWpadB);
    raw(kRawOne, kWpadOne);
    raw(kRawTwo, kWpadTwo);
    raw(kRawPlus, kWpadPlus);
    raw(kRawMinus, kWpadMinus);
    raw(kRawHome, kWpadHome);
    raw(kRawDpadUp, kWpadUp);
    raw(kRawDpadDown, kWpadDown);
    raw(kRawDpadLeft, kWpadLeft);
    raw(kRawDpadRight, kWpadRight);

    float rawG[3] = {};
    const bool haveRaw = ReadSdlAccel(gamepad, SDL_SENSOR_ACCEL, rawG);
    for (float& v : rawG) v /= kStandardGravity;
    LastAcc& last = g_lastAcc[chan];
    const bool accepted = ReadAccelAsKpad(gamepad, SDL_SENSOR_ACCEL, sample.acc);
    if (accepted) {
        last.valid = true;
        for (int i = 0; i < 3; ++i) last.acc[i] = sample.acc[i];
    } else {
        // No sample this frame or a glitched one: repeat the last good reading
        // (rest pose, buttons up, until there is one).
        for (int i = 0; i < 3; ++i) sample.acc[i] = last.acc[i];
    }
    if (RuntimeConfigFile::WiiAccelTraceEnabled(false)) {
        TraceSample(chan, sample, rawG, haveRaw, accepted);
    }

    if (kind == Kind::RemoteWithClassic) {
        sample.hasClassic = true;
        // The driver posts the extension's buttons as joystick buttons numbered
        // by SDL_GAMEPAD_BUTTON_*: a/b/x/y by position (a on the east), +/-,
        // Home, the L/R clicks as shoulders, the D-pad as buttons 11-14 (never
        // through SDL's gamepad mapping, which expects a hat), ZL/ZR as the
        // trigger axes.
        const auto cl = [&](int index, uint32_t bit) {
            if (SDL_GetJoystickButton(joystick, index)) sample.clHold |= bit;
        };
        cl(SDL_GAMEPAD_BUTTON_EAST, kClA);
        cl(SDL_GAMEPAD_BUTTON_SOUTH, kClB);
        cl(SDL_GAMEPAD_BUTTON_NORTH, kClX);
        cl(SDL_GAMEPAD_BUTTON_WEST, kClY);
        cl(SDL_GAMEPAD_BUTTON_START, kClPlus);
        cl(SDL_GAMEPAD_BUTTON_BACK, kClMinus);
        cl(SDL_GAMEPAD_BUTTON_GUIDE, kClHome);
        cl(SDL_GAMEPAD_BUTTON_LEFT_SHOULDER, kClL);
        cl(SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER, kClR);
        cl(SDL_GAMEPAD_BUTTON_DPAD_UP, kClUp);
        cl(SDL_GAMEPAD_BUTTON_DPAD_DOWN, kClDown);
        cl(SDL_GAMEPAD_BUTTON_DPAD_LEFT, kClLeft);
        cl(SDL_GAMEPAD_BUTTON_DPAD_RIGHT, kClRight);
        if (SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) > 0) sample.clHold |= kClZL;
        if (SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) > 0) sample.clHold |= kClZR;
        const Sint16 lx = SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_LEFTX);
        const Sint16 ly = SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_LEFTY);
        const Sint16 rx = SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_RIGHTX);
        const Sint16 ry = SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_RIGHTY);
        sample.clLStick[0] = std::clamp(static_cast<float>(lx) / 32767.0f, -1.0f, 1.0f);
        sample.clLStick[1] = std::clamp(-static_cast<float>(ly) / 32767.0f, -1.0f, 1.0f);
        sample.clRStick[0] = std::clamp(static_cast<float>(rx) / 32767.0f, -1.0f, 1.0f);
        sample.clRStick[1] = std::clamp(-static_cast<float>(ry) / 32767.0f, -1.0f, 1.0f);
        sample.clLStickRaw[0] = ClassicStickRaw(lx, false);
        sample.clLStickRaw[1] = ClassicStickRaw(ly, true);
        sample.clRStickRaw[0] = ClassicStickRaw(rx, false);
        sample.clRStickRaw[1] = ClassicStickRaw(ry, true);
        // Only the full-press click of L/R reaches SDL; report it as a full pull.
        sample.clTriggerL = (sample.clHold & kClL) ? 255 : 0;
        sample.clTriggerR = (sample.clHold & kClR) ? 255 : 0;
    }

    if (kind == Kind::RemoteWithNunchuk) {
        sample.hasNunchuk = true;
        if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_LEFT_SHOULDER)) sample.hold |= kWpadC;
        if (SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) > 0) sample.hold |= kWpadZ;
        sample.stick[0] = static_cast<float>(SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_LEFTX)) / 32767.0f;
        // SDL's y grows downwards; KPAD's stick y is up-positive.
        sample.stick[1] = -static_cast<float>(SDL_GetGamepadAxis(gamepad, SDL_GAMEPAD_AXIS_LEFTY)) / 32767.0f;
        for (float& v : sample.stick) v = std::clamp(v, -1.0f, 1.0f);
        LastAcc& lastNunchuk = g_lastNunchukAcc[chan];
        if (ReadAccelAsKpad(gamepad, SDL_SENSOR_ACCEL_L, sample.nunchukAcc)) {
            lastNunchuk.valid = true;
            for (int i = 0; i < 3; ++i) lastNunchuk.acc[i] = sample.nunchukAcc[i];
        } else {
            for (int i = 0; i < 3; ++i) sample.nunchukAcc[i] = lastNunchuk.acc[i];
        }
    }
    return true;
}

// Corrected SDL sample and KPAD vector of the remote on a port, for the overlay.
bool ReadAccelDebug(uint32_t chan, float sdlG[3], float kpadAcc[3]) {
    if (!IsRemoteChannel(chan)) {
        return false;
    }
    SDL_Gamepad* gamepad = SDL_GetGamepadFromPlayerIndex(static_cast<int>(chan));
    if (gamepad == nullptr) {
        return false;
    }
    EnsureSensors(gamepad, chan);
    if (!ReadAccelG(gamepad, SDL_SENSOR_ACCEL, sdlG)) {
        return false;
    }
    AccelGToKpad(sdlG, kpadAcc);
    return true;
}

// Begins collecting rest samples from the remote on `chan`.
void StartAccelCalibration(uint32_t chan) {
    if (!IsRemoteChannel(chan)) {
        FinishAccelCalibration("No Wii Remote on this port.");
        return;
    }
    g_calibration = {};
    g_calibration.active = true;
    g_calibration.chan = chan;
    g_calibrationMessage[0] = '\0';
}

// Drops the stored correction and goes back to SDL's raw reading.
void ClearAccelCalibration() {
    g_calibration.active = false;
    g_accelOffset = {};
    g_accelOffsetLoaded = true;
    RuntimeConfigFile::SetWiiAccelOffset({0.0, 0.0, 0.0});
    std::snprintf(g_calibrationMessage, sizeof(g_calibrationMessage), "Calibration cleared.");
}

// True while a calibration run is collecting samples.
bool IsAccelCalibrating() {
    return g_calibration.active;
}

// Share of the calibration samples collected so far, 0..1; 0 when idle.
float AccelCalibrationProgress() {
    return g_calibration.active ? static_cast<float>(g_calibration.count) / kCalibrationSamples : 0.0f;
}

// Outcome of the last calibration run for the overlay, or nullptr before any.
const char* AccelCalibrationMessage() {
    return g_calibrationMessage[0] != '\0' ? g_calibrationMessage : nullptr;
}

} // namespace WiiRemoteInput
