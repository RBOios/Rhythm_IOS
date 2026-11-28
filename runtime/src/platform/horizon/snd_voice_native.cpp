// nw4r::snd::detail::Voice::Calc (0x801C2AD0) with its volume work done natively: CalcAxVe with
// AxVoice::SetVe and AxManager::GetOutputVolume, and CalcAxMix with CalcMixParam (and the Util pan
// and volume curves it reads), AxVoice::SetMix / IsNeedNextUpdate, AxVoiceParamBlock::SetVoiceMix,
// AxVoice::EnableRemote and SetRmtMix / SetVoiceRmtMix. SoundThread runs Calc for every voice every
// 3 ms AX frame. Translated, one voice's mix update cost ~30 us on the Switch (CalcMixParam alone is
// 748 PPC instructions with 32 float-to-unsigned calls), so the 20-odd voices of a menu effect took
// the game thread several ms per frame, and more the longer the frame got. The rest of Calc (pitch,
// low-pass, biquad and remote filters) still calls the translated AxVoice setters, in the same order.
//
// SOMK01's code is the reference, not the Wii Sports decompilation (ref/ogws_snd, only a reading
// aid): offsets and operation order come from the translation, and every single-precision operation
// goes through the translation's own helpers (PpcFmulsInline with its 25-bit frC,
// PpcForceSingleValueInline, PPC_Fctiwz), so results are bit-identical. The interrupt locks are left
// out: nothing in between can deliver an interrupt. DPL2 output, an unknown output mode, more than two
// channels or four voice outputs, or an AxManager not built yet go to the translation.
//
// Validation: the first calls (and one in kSpotCheckEvery after that) run the translation for real,
// then the native code from the same state; the Voice, its AxVoices and their AXVPBs must end up
// byte-identical, else the translation is kept for good.
//
// Calc shares its translation shard with its caller VoiceManager::UpdateAllVoices (0x801C54C0), so
// -Wl,--wrap cannot reach it; UpdateAllVoices is the one wrapped (SoundThread::FrameProcess calls it
// from another shard). Its three passes over the voice list keep their order: StopFinished (with
// AxVoice::IsPlayFinished), Calc, then Voice::Update (with AxVoiceParamBlock::Sync) under the interrupt
// lock; each is ported and validated on its own. ChannelManager::UpdateAllChannel (0x801AEF50, also
// called from FrameProcess) is wrapped the same way for Channel::Update, which turns each note's
// envelope, LFO, sweep and parameters into the Voice settings Calc then applies.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>
#include <ios>
#include <vector>

#include "abi_bridge.h"
#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_801C54C0(CpuContext* ctx); // VoiceManager::UpdateAllVoices
extern "C" void func_801C2AD0(CpuContext* ctx);        // Voice::Calc
extern "C" void func_801C2A30(CpuContext* ctx);        // Voice::StopFinished
extern "C" void func_801C2D60(CpuContext* ctx);        // Voice::Update
extern "C" void func_801AABE0(CpuContext* ctx);        // AxVoice::SetSrc(f32 ratio, bool initial)
extern "C" void func_801C5B00(CpuContext* ctx);        // Util::CalcLpfFreq(f32) -> u16
extern "C" void func_801AAED0(CpuContext* ctx);        // AxVoice::SetLpf(u16)
extern "C" void func_801AB060(CpuContext* ctx);        // AxVoice::SetBiquad(u8 type, f32 value)
extern "C" void func_801AB290(CpuContext* ctx);        // AxVoice::SetRemoteFilter(u8)
extern "C" void func_801A91B0(CpuContext* ctx);        // AxVoice::IsPlayFinished() -> bool
extern "C" void func_800F9940(CpuContext* ctx);        // AXSetVoiceState(AXVPB*, u16)
extern "C" void __real_func_801AEF50(CpuContext* ctx); // ChannelManager::UpdateAllChannel
extern "C" void __real_func_801C5570(CpuContext* ctx); // VoiceManager::NotifyVoiceUpdate
extern "C" void func_801AF0C0(CpuContext* ctx);        // Channel::Update(bool doPeriodicProc)
extern "C" void func_801B2140(CpuContext* ctx);        // Lfo::GetValue() const -> f32
extern "C" void func_801B20A0(CpuContext* ctx);        // Lfo::Update(int msec)
extern "C" void func_801B08F0(CpuContext* ctx);        // EnvGenerator::Update(int msec)
extern "C" void func_801C5770(CpuContext* ctx);        // Util::CalcPitchRatio(int) -> f32
extern "C" void func_801C3690(CpuContext* ctx);        // Voice::SetVeVolume(f32 target, f32 init)
extern "C" void func_801C37D0(CpuContext* ctx);        // Voice::SetBiquadFilter(int type, f32 value)

namespace {

// Voice
constexpr uint32_t kVoiceAxVoice = 12;      // AxVoice* [2 channels][4 outputs]
constexpr uint32_t kVoiceOutParam = 44;     // VoiceOutParam [4], 24 bytes each
constexpr uint32_t kVoiceChannelCount = 140, kVoiceOutCount = 144, kVoiceStarting = 157,
                   kVoiceOutPitchIgnored = 161, kVoiceSyncFlag = 162, kVoiceRemoteFilter = 164,
                   kVoiceBiquadType = 165, kVoicePan = 172, kVoiceSurroundPan = 176, kVoiceLpfFreq = 180,
                   kVoiceBiquadValue = 184, kVoiceOutputLine = 188, kVoiceMainOutVolume = 192,
                   kVoiceMainSend = 196, kVoiceFxSend = 200, kVoiceRemoteOutVolume = 212, kVoicePitch = 228,
                   kVoiceVolume = 232, kVoiceVeInit = 236, kVoiceVeTarget = 240, kVoicePanMode = 244,
                   kVoicePanCurve = 248, kVoiceBytes = 256;
constexpr uint32_t kOutVolume = 0, kOutPitch = 4, kOutPan = 8, kOutSurroundPan = 12, kOutFxSend = 16, kOutLpf = 20;
constexpr uint32_t kVoiceCallback = 148, kVoiceCallbackArg = 152, kVoiceActive = 156, kVoiceStarted = 158,
                   kVoicePause = 159, kVoicePausing = 160;
constexpr uint16_t kSyncSrcInitial = 1, kSyncVoice = 2;
constexpr uint32_t kChannelMax = 2, kVoiceOutMax = 4;
constexpr uint16_t kSyncSrc = 4, kSyncVe = 8, kSyncMix = 16, kSyncLpf = 32, kSyncRemoteFilter = 128,
                   kSyncBiquad = 256;

// AxVoice (its AxVoiceParamBlock first)
constexpr uint32_t kAxVpb = 0, kAxSync = 4, kAxVeInit = 8, kAxVeDelta = 10, kAxVeFirst = 12, kAxVeTarget = 14,
                   kAxWaveData = 16, kAxFormat = 20, kAxMixFirst = 28, kAxMixCur = 30, kAxVoiceBytes = 64;
// AXVPB
constexpr uint32_t kVpbVeVolume = 146, kVpbVeDelta = 148, kVpbCurrentAddr = 162;
constexpr uint32_t kVpbSync = 28, kVpbMixerCtrl = 52, kVpbState = 56, kVpbMix = 60, kVpbLpf = 226, kVpbRemote = 254,
                   kVpbRmtMixerCtrl = 256, kVpbRmtMix = 258, kVpbBytes = 296;
constexpr uint32_t kAxSyncMix = 0x12, kAxSyncRemote = 0x800000, kAxSyncRmtMix = 0x3000000;

// AxManager (the singleton GetInstance builds on first use; r13 - 24564 is its guard)
constexpr uint32_t kAxManager = 0x803B7250, kAxManagerGuard = 0x8031CD0C, kAxManagerBytes = 64;
constexpr uint32_t kMgrOutputMode = 0, kMgrZeroBuffer = 4, kMgrVolStart = 28, kMgrVolTarget = 32, kMgrVolFrames = 36,
                   kMgrVolCount = 40;
constexpr uint32_t kOutputStereo = 0, kOutputSurround = 1, kOutputDpl2 = 2, kOutputMono = 3;

// Util tables: three pan curves (sqrt, sin/cos, linear) of 257 floats, and dB -> ratio from -90.4 dB.
constexpr uint32_t kPanCurveTables = 0x80315900, kPanCurveEntries = 257;
constexpr uint32_t kVolumeTable = 0x802E28E8, kVolumeEntries = 965, kVolumeTableZeroDb = 904;

// SDA2 constants (r2 = 0x80324E40), read from guest memory once so they are exactly the game's.
constexpr uint32_t kSda2 = 0x80324E40;

constexpr uint32_t kValidateCalls = 4000;
constexpr uint32_t kSpotCheckEvery = 1000;

// The AXPBMIX entry each slot of AxVoice::SetMix's staging block lands in, and the mixerCtrl bit a
// non-zero value there sets (AxVoiceParamBlock::SetVoiceMix).
constexpr uint32_t kMixerCtrlBits[24] = {
    0x1,       0x5,        0x2,       0x6,        0x10000,  0x50000,   0x20000,  0x60000,
    0x200000,  0xA00000,   0x400000,  0xC00000,   0x4000000, 0x14000000, 0x8000000, 0x18000000,
    0x8,       0x18,       0x80000,   0x180000,   0x1000000, 0x3000000, 0x20000000, 0x60000000,
};

uint32_t Be32(const uint8_t* p) {
    return (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
           (static_cast<uint32_t>(p[2]) << 8) | p[3];
}
uint16_t Be16(const uint8_t* p) { return static_cast<uint16_t>((p[0] << 8) | p[1]); }
void Put32(uint8_t* p, uint32_t v) {
    p[0] = static_cast<uint8_t>(v >> 24);
    p[1] = static_cast<uint8_t>(v >> 16);
    p[2] = static_cast<uint8_t>(v >> 8);
    p[3] = static_cast<uint8_t>(v);
}
void Put16(uint8_t* p, uint16_t v) {
    p[0] = static_cast<uint8_t>(v >> 8);
    p[1] = static_cast<uint8_t>(v);
}
// lfs: a single loaded into a double register.
double Lfs(const uint8_t* p) {
    const uint32_t bits = Be32(p);
    float f;
    std::memcpy(&f, &bits, sizeof(f));
    return static_cast<double>(f);
}
double Single(double x) { return static_cast<double>(PpcForceSingleValueInline(x)); }
int32_t Fctiwz(double x) { return static_cast<int32_t>(PPC_FprLowWordInline(PPC_Fctiwz(x))); }

struct Constants {
    double one, zero, half, two, minusOne, minusThree, u16Scale; // CalcMixParam
    double panOne, panTwo, panHalf, panMinusOne, panSteps, panZero; // CalcPanRatio / CalcSurroundPanRatio
    double volMaxDb, volMinDb, volStepsPerDb;                       // CalcVolumeRatio
    double veScale;                                                 // AxVoice::SetVe
    const uint8_t* panCurves[3];
    const uint8_t* volumeTable;
};

const Constants* LoadConstants() {
    static Constants c;
    static bool loaded = false;
    if (!loaded) {
        const uint8_t* sda2 = static_cast<const uint8_t*>(Memory::GetPointer(kSda2, 1204));
        c.one = Lfs(sda2 + 1112);
        c.zero = Lfs(sda2 + 1116);
        c.half = Lfs(sda2 + 1128);
        c.two = Lfs(sda2 + 1144);
        c.minusOne = Lfs(sda2 + 1152);
        c.minusThree = Lfs(sda2 + 1156);
        c.u16Scale = Lfs(sda2 + 1160);
        c.panOne = Lfs(sda2 + 1168);
        c.panTwo = Lfs(sda2 + 1172);
        c.panHalf = Lfs(sda2 + 1176);
        c.volMaxDb = Lfs(sda2 + 1180);
        c.volMinDb = Lfs(sda2 + 1184);
        c.volStepsPerDb = Lfs(sda2 + 1188);
        c.panMinusOne = Lfs(sda2 + 1192);
        c.panSteps = Lfs(sda2 + 1196);
        c.panZero = Lfs(sda2 + 1200);
        c.veScale = Lfs(sda2 + 676);
        const uint8_t* tables = static_cast<const uint8_t*>(Memory::GetPointer(kPanCurveTables, 12));
        for (int i = 0; i < 3; ++i) {
            c.panCurves[i] = static_cast<const uint8_t*>(Memory::GetPointer(Be32(tables + 4 * i), kPanCurveEntries * 4));
        }
        c.volumeTable = static_cast<const uint8_t*>(Memory::GetPointer(kVolumeTable, kVolumeEntries * 4));
        loaded = true;
    }
    return &c;
}

struct PanInfo {
    uint32_t curve = 0;
    bool centerZero = false, zeroClamp = false;
};

// Util::CalcPanRatio (0x801C5980)
double CalcPanRatio(const Constants& k, double pan, const PanInfo& info) {
    const double clamped = pan > k.panOne ? k.panOne : (pan < k.panMinusOne ? k.panMinusOne : pan);
    double x = Single(k.panOne + clamped);
    x = PpcFmulsInline(x, k.panHalf);
    const uint8_t* table = k.panCurves[info.curve];
    double idx = PpcFmulsInline(k.panSteps, x);
    idx = Single(k.panHalf + idx);
    double ratio = Lfs(table + 4 * static_cast<uint32_t>(Fctiwz(idx)));
    if (info.centerZero) {
        ratio = Single(ratio / Lfs(table + 512));
    }
    const double top = info.zeroClamp ? k.panOne : k.panTwo;
    return ratio > top ? top : (ratio < k.panZero ? k.panZero : ratio);
}

// Util::CalcSurroundPanRatio (0x801C5A60)
double CalcSurroundPanRatio(const Constants& k, double span, const PanInfo& info) {
    const double clamped = span > k.panTwo ? k.panTwo : (span < k.panZero ? k.panZero : span);
    const double x = PpcFmulsInline(clamped, k.panHalf);
    double idx = PpcFmulsInline(k.panSteps, x);
    idx = Single(k.panHalf + idx);
    const double ratio = Lfs(k.panCurves[info.curve] + 4 * static_cast<uint32_t>(Fctiwz(idx)));
    return ratio > k.panTwo ? k.panTwo : (ratio < k.panZero ? k.panZero : ratio);
}

// Util::CalcVolumeRatio (0x801C5920)
double CalcVolumeRatio(const Constants& k, double db) {
    const double clamped = db > k.volMaxDb ? k.volMaxDb : (db < k.volMinDb ? k.volMinDb : db);
    const int32_t index = Fctiwz(PpcFmulsInline(k.volStepsPerDb, clamped)) + static_cast<int32_t>(kVolumeTableZeroDb);
    return Lfs(k.volumeTable + 4 * static_cast<uint32_t>(index));
}

// __cvt_fp2unsigned (0x80103F14)
uint32_t CvtFp2Unsigned(double x) {
    if (x < 0.0) {
        return 0;
    }
    if (!(x < 4294967296.0)) {
        return 0xFFFFFFFFu;
    }
    const bool low = x < 2147483648.0;
    const uint32_t word = static_cast<uint32_t>(Fctiwz(low ? x : x - 2147483648.0));
    return low ? word : word + 0x80000000u;
}

// CalcMixParam's float -> u16 volume: 0 for <= 0, else 32768 x truncated, at most 0xFFFF.
uint16_t VolumeToU16(const Constants& k, double v) {
    if (v < k.zero || v == k.zero) {
        return 0;
    }
    uint32_t u = CvtFp2Unsigned(PpcFmulsInline(k.u16Scale, v));
    u = u < 65535u ? CvtFp2Unsigned(PpcFmulsInline(k.u16Scale, v)) : 65535u;
    return static_cast<uint16_t>(u);
}

// AxManager::GetOutputVolume (0x801A8120): the master fade's current value.
double OutputVolume(const uint8_t* mgr) {
    const int32_t frames = static_cast<int32_t>(Be32(mgr + kMgrVolFrames));
    const int32_t count = static_cast<int32_t>(Be32(mgr + kMgrVolCount));
    if (!(count < frames)) {
        return Lfs(mgr + kMgrVolTarget);
    }
    const double start = Lfs(mgr + kMgrVolStart);
    const double counted = Single(static_cast<double>(count));
    const double span = PpcFmulsInline(counted, Single(Lfs(mgr + kMgrVolTarget) - start));
    return Single(start + Single(span / Single(static_cast<double>(frames))));
}

uint8_t* HostPtr(uint32_t addr, uint32_t bytes) { return static_cast<uint8_t*>(Memory::GetPointer(addr, bytes)); }

uint32_t AxVoiceAt(const uint8_t* voice, uint32_t ch, uint32_t out) {
    return Be32(voice + kVoiceAxVoice + 16 * ch + 4 * out);
}

// AxVoice::SetVe (0x801AADB0)
void SetVe(const Constants& k, uint32_t axVoice, double volume, double init) {
    uint8_t* ax = HostPtr(axVoice, kAxVoiceBytes);
    if (Be32(ax + kAxVpb) == 0) {
        return;
    }
    const int32_t v = Fctiwz(PpcFmulsInline(k.veScale, volume));
    const int32_t i = Fctiwz(PpcFmulsInline(k.veScale, init));
    const uint16_t vol = static_cast<uint16_t>(v <= 0xFFFF ? (v & ~(v >> 31)) : 0xFFFF);
    const uint16_t ini = static_cast<uint16_t>(i > 0xFFFF ? 0xFFFF : (i & ~(i >> 31)));
    if (ax[kAxVeFirst] != 0) {
        Put16(ax + kAxVeInit, ini);
        ax[kAxVeFirst] = 0;
    }
    Put16(ax + kAxVeTarget, vol);
}

// Voice::CalcAxVe (0x801C3E50)
void CalcAxVe(const Constants& k, const uint8_t* voice, const uint8_t* mgr) {
    double base = PpcFmulsInline(k.one, Lfs(voice + kVoiceVolume));
    base = PpcFmulsInline(base, OutputVolume(mgr));
    for (uint32_t out = 0; static_cast<int32_t>(out) < static_cast<int32_t>(Be32(voice + kVoiceOutCount)); ++out) {
        const double volume = PpcFmulsInline(base, Lfs(voice + kVoiceOutParam + 24 * out + kOutVolume));
        const double target = PpcFmulsInline(volume, Lfs(voice + kVoiceVeTarget));
        const double init = PpcFmulsInline(volume, Lfs(voice + kVoiceVeInit));
        for (uint32_t ch = 0; static_cast<int32_t>(ch) < static_cast<int32_t>(Be32(voice + kVoiceChannelCount)); ++ch) {
            if (const uint32_t ax = AxVoiceAt(voice, ch, out)) {
                SetVe(k, ax, target, init);
            }
        }
    }
}

// Voice::CalcMixParam (0x801C43A0) for every output mode but DPL2 (checked by the caller).
void CalcMixParam(const Constants& k, const uint8_t* voice, const uint8_t* mgr, uint32_t ch, uint32_t out,
                  uint16_t mix[12], uint16_t remote[8]) {
    const uint8_t* outParam = voice + kVoiceOutParam + 24 * out;
    const uint32_t line = Be32(voice + kVoiceOutputLine);
    double mainVolume = k.zero, mainSend = k.zero, fxA = k.zero, fxB = k.zero, fxC = k.zero;
    if (line & 1) {
        mainVolume = Lfs(voice + kVoiceMainOutVolume);
        mainSend = Lfs(voice + kVoiceMainSend);
        fxA = Single(Lfs(voice + kVoiceFxSend) + Lfs(outParam + kOutFxSend));
        if (fxA < fxC) {
            fxA = fxC;
        }
        fxB = Lfs(voice + kVoiceFxSend + 4);
        fxC = Lfs(voice + kVoiceFxSend + 8);
    }
    const auto clamp01 = [&](double x) { return x > k.one ? k.one : (x < k.zero ? k.zero : x); };
    const double main = PpcFmulsInline(mainVolume, clamp01(mainSend));
    const double sendA = PpcFmulsInline(mainVolume, clamp01(fxA));
    const double sendB = PpcFmulsInline(mainVolume, clamp01(fxB));
    const double sendC = PpcFmulsInline(mainVolume, clamp01(fxC));
    double remoteVolume[4];
    for (uint32_t i = 0; i < 4; ++i) {
        remoteVolume[i] = (line & (2u << i)) ? Lfs(voice + kVoiceRemoteOutVolume + 4 * i) : k.zero;
    }

    PanInfo info;
    const uint32_t curve = Be32(voice + kVoicePanCurve);
    if (curve <= 8) {
        info.curve = curve / 3;
        info.centerZero = curve % 3 != 0;
        info.zeroClamp = curve % 3 == 2;
    }

    double left, right, front, rear;
    const int32_t channels = static_cast<int32_t>(Be32(voice + kVoiceChannelCount));
    if (channels > 1 && static_cast<int32_t>(Be32(voice + kVoicePanMode)) == 1) {
        const double pan = Single(Lfs(voice + kVoicePan) + Lfs(outParam + kOutPan));
        const double span = Single(Lfs(voice + kVoiceSurroundPan) + Lfs(outParam + kOutSurroundPan));
        if (ch == 0) {
            left = CalcPanRatio(k, pan, info);
            right = k.zero;
        } else {
            left = k.zero;
            right = CalcPanRatio(k, -pan, info);
        }
        front = CalcSurroundPanRatio(k, span, info);
        rear = CalcSurroundPanRatio(k, Single(k.two - span), info);
    } else {
        double voicePan = k.zero;
        if (channels == 2) {
            if (ch == 0) {
                voicePan = k.minusOne;
            }
            if (ch == 1) {
                voicePan = k.one;
            }
        }
        const double pan = Single(Single(Lfs(voice + kVoicePan) + voicePan) + Lfs(outParam + kOutPan));
        const double span = Single(Lfs(voice + kVoiceSurroundPan) + Lfs(outParam + kOutSurroundPan));
        left = CalcPanRatio(k, pan, info);
        right = CalcPanRatio(k, -pan, info);
        front = CalcSurroundPanRatio(k, span, info);
        rear = CalcSurroundPanRatio(k, Single(k.two - span), info);
    }
    const double surround = CalcVolumeRatio(k, k.minusThree);
    const double lrMixed = PpcFmulsInline(k.half, Single(left + right));

    // m = main, a/b/c = aux sends; l, r, s = left, right, surround.
    double ml, mr, ms, al, ar, as, bl, br, bs, cl, cr, cs;
    switch (Be32(mgr + kMgrOutputMode)) {
    case kOutputStereo:
        cl = PpcFmulsInline(sendC, left);
        cr = PpcFmulsInline(sendC, right);
        ms = as = bs = cs = k.zero;
        ml = PpcFmulsInline(main, left);
        mr = PpcFmulsInline(main, right);
        al = PpcFmulsInline(sendA, left);
        ar = PpcFmulsInline(sendA, right);
        bl = PpcFmulsInline(sendB, left);
        br = PpcFmulsInline(sendB, right);
        break;
    case kOutputMono:
        ml = PpcFmulsInline(main, lrMixed);
        al = PpcFmulsInline(sendA, lrMixed);
        cl = PpcFmulsInline(sendC, lrMixed);
        bl = PpcFmulsInline(sendB, lrMixed);
        mr = ml;
        ar = al;
        br = bl;
        cr = cl;
        ms = as = bs = cs = k.zero;
        break;
    default: { // kOutputSurround (the caller only lets stereo, mono and surround through)
        const double fl = PpcFmulsInline(left, front);
        const double fr = PpcFmulsInline(right, front);
        const double rs = PpcFmulsInline(surround, rear);
        cl = PpcFmulsInline(sendC, fl);
        cr = PpcFmulsInline(sendC, fr);
        ms = PpcFmulsInline(main, rs);
        as = PpcFmulsInline(sendA, rs);
        bs = PpcFmulsInline(sendB, rs);
        cs = PpcFmulsInline(sendC, rs);
        ml = PpcFmulsInline(main, fl);
        mr = PpcFmulsInline(main, fr);
        al = PpcFmulsInline(sendA, fl);
        ar = PpcFmulsInline(sendA, fr);
        bl = PpcFmulsInline(sendB, fl);
        br = PpcFmulsInline(sendB, fr);
        break;
    }
    }
    double remoteMix[4];
    for (uint32_t i = 0; i < 4; ++i) {
        remoteMix[i] = PpcFmulsInline(lrMixed, remoteVolume[i]);
    }

    const double values[12] = {ml, mr, ms, al, ar, as, bl, br, bs, cl, cr, cs};
    for (uint32_t i = 0; i < 12; ++i) {
        mix[i] = VolumeToU16(k, values[i]);
    }
    for (uint32_t i = 0; i < 4; ++i) {
        remote[2 * i] = VolumeToU16(k, remoteMix[i]);
        remote[2 * i + 1] = 0;
    }
}

// AxVoice::SetMix (0x801AA530) with IsNeedNextUpdate and AxVoiceParamBlock::SetVoiceMix: ramps each
// volume toward its target over one 96-sample AX frame.
uint32_t SetMix(uint32_t axVoice, const uint16_t target[12]) {
    uint8_t* ax = HostPtr(axVoice, kAxVoiceBytes);
    const uint32_t vpbAddr = Be32(ax + kAxVpb);
    if (vpbAddr == 0) {
        return 0;
    }
    uint8_t* vpb = HostPtr(vpbAddr, kVpbBytes);
    if (ax[kAxMixFirst] != 0 || Be16(vpb + kVpbState) != 1) {
        for (uint32_t i = 0; i < 12; ++i) {
            Put16(ax + kAxMixCur + 2 * i, target[i]);
        }
        ax[kAxMixFirst] = 0;
    }
    uint32_t needNext = 0;
    for (uint32_t i = 0; i < 12 && needNext == 0; ++i) {
        needNext = Be16(ax + kAxMixCur + 2 * i) != target[i];
    }
    uint16_t cur[12];
    int32_t delta[12];
    for (uint32_t i = 0; i < 12; ++i) {
        cur[i] = Be16(ax + kAxMixCur + 2 * i);
        delta[i] = cur[i] == target[i] ? 0 : (static_cast<int32_t>(target[i]) - static_cast<int32_t>(cur[i])) / 96;
    }
    // The AXPBMIX staging block: (volume, delta) pairs in AX's slot order.
    static constexpr uint8_t kSlotSource[12] = {0, 1, 3, 4, 6, 7, 9, 10, 2, 5, 8, 11};
    uint16_t pbMix[24];
    for (uint32_t slot = 0; slot < 12; ++slot) {
        const uint32_t i = kSlotSource[slot];
        pbMix[2 * slot] = cur[i];
        pbMix[2 * slot + 1] = static_cast<uint16_t>(delta[i]);
    }
    uint32_t ctrl = 0;
    for (uint32_t i = 0; i < 24; ++i) {
        Put16(vpb + kVpbMix + 2 * i, pbMix[i]);
        if (pbMix[i] != 0) {
            ctrl |= kMixerCtrlBits[i];
        }
    }
    Put32(vpb + kVpbMixerCtrl, ctrl);
    Put32(ax + kAxSync, Be32(ax + kAxSync) | kAxSyncMix);
    for (uint32_t i = 0; i < 12; ++i) {
        const uint16_t value = target[i] == 0 || delta[i] == 0
                                   ? target[i]
                                   : static_cast<uint16_t>(Be16(ax + kAxMixCur + 2 * i) + delta[i] * 96);
        Put16(ax + kAxMixCur + 2 * i, value);
    }
    return needNext;
}

// AxVoice::EnableRemote (0x801A9B80)
void EnableRemote(uint32_t axVoice, bool enable) {
    uint8_t* ax = HostPtr(axVoice, kAxVoiceBytes);
    if (const uint32_t vpbAddr = Be32(ax + kAxVpb)) {
        Put16(HostPtr(vpbAddr, kVpbBytes) + kVpbRemote, enable ? 1 : 0);
        Put32(ax + kAxSync, Be32(ax + kAxSync) | kAxSyncRemote);
    }
}

// AxVoice::SetRmtMix (0x801AAB50) with AxVoiceParamBlock::SetVoiceRmtMix: (volume, 0) pairs.
void SetRmtMix(uint32_t axVoice, const uint16_t remote[8]) {
    uint8_t* ax = HostPtr(axVoice, kAxVoiceBytes);
    const uint32_t vpbAddr = Be32(ax + kAxVpb);
    if (vpbAddr == 0) {
        return;
    }
    uint8_t* vpb = HostPtr(vpbAddr, kVpbBytes);
    uint16_t ctrl = 0;
    for (uint32_t i = 0; i < 16; ++i) {
        const uint16_t value = (i & 1) ? 0 : remote[i / 2];
        Put16(vpb + kVpbRmtMix + 2 * i, value);
        if (value != 0) {
            ctrl |= static_cast<uint16_t>(1u << i);
        }
    }
    Put16(vpb + kVpbRmtMixerCtrl, ctrl);
    Put32(ax + kAxSync, Be32(ax + kAxSync) | kAxSyncRmtMix);
}

// Voice::CalcAxMix (0x801C3F40); true while a ramp needs another frame.
bool CalcAxMix(const Constants& k, const uint8_t* voice, const uint8_t* mgr) {
    bool next = false;
    for (uint32_t ch = 0; static_cast<int32_t>(ch) < static_cast<int32_t>(Be32(voice + kVoiceChannelCount)); ++ch) {
        for (uint32_t out = 0; static_cast<int32_t>(out) < static_cast<int32_t>(Be32(voice + kVoiceOutCount)); ++out) {
            const uint32_t ax = AxVoiceAt(voice, ch, out);
            if (ax == 0) {
                continue;
            }
            uint16_t mix[12], remote[8];
            CalcMixParam(k, voice, mgr, ch, out, mix, remote);
            next = (SetMix(ax, mix) != 0) || next;
            if (Be32(voice + kVoiceOutputLine) > 1) {
                EnableRemote(ax, true);
                SetRmtMix(ax, remote);
            } else {
                EnableRemote(ax, false);
            }
        }
    }
    return next;
}

// Everything Calc reads is in a state this port reproduces; checked before anything is written.
bool Supported(const uint8_t* voice, uint16_t flags, const uint8_t** mgr) {
    const uint32_t channels = Be32(voice + kVoiceChannelCount);
    const uint32_t outs = Be32(voice + kVoiceOutCount);
    if (channels > kChannelMax || outs > kVoiceOutMax) {
        return false;
    }
    if ((flags & (kSyncVe | kSyncMix)) == 0) {
        return true;
    }
    if (*HostPtr(kAxManagerGuard, 1) == 0) {
        return false;
    }
    *mgr = HostPtr(kAxManager, kAxManagerBytes);
    if (flags & kSyncMix) {
        const uint32_t mode = Be32(*mgr + kMgrOutputMode);
        if (mode != kOutputStereo && mode != kOutputSurround && mode != kOutputMono) {
            return false;
        }
    }
    return true;
}

// Voice::Calc natively; false (before any write) when Supported says no.
bool CalcNative(CpuContext& ctx, uint32_t voiceAddr) {
    uint8_t* voice = HostPtr(voiceAddr, kVoiceBytes);
    if (voice[kVoiceStarting] == 0) {
        return true;
    }
    const uint8_t* mgr = nullptr;
    if (!Supported(voice, Be16(voice + kVoiceSyncFlag), &mgr)) {
        return false;
    }
    const Constants& k = *LoadConstants();
    const auto forEachAxVoice = [&](auto&& fn) {
        for (uint32_t out = 0; static_cast<int32_t>(out) < static_cast<int32_t>(Be32(voice + kVoiceOutCount)); ++out) {
            fn(out, [&](auto&& perVoice) {
                for (uint32_t ch = 0; static_cast<int32_t>(ch) < static_cast<int32_t>(Be32(voice + kVoiceChannelCount)); ++ch) {
                    if (const uint32_t ax = AxVoiceAt(voice, ch, out)) {
                        perVoice(ax);
                    }
                }
            });
        }
    };
    const auto clearFlag = [&](uint16_t flag) {
        Put16(voice + kVoiceSyncFlag, static_cast<uint16_t>(Be16(voice + kVoiceSyncFlag) & ~flag));
    };

    if (Be16(voice + kVoiceSyncFlag) & kSyncSrc) {
        forEachAxVoice([&](uint32_t out, auto&& eachChannel) {
            double ratio = Lfs(voice + kVoicePitch);
            if (voice[kVoiceOutPitchIgnored] == 0) {
                ratio = PpcFmulsInline(ratio, Lfs(voice + kVoiceOutParam + 24 * out + kOutPitch));
            }
            eachChannel([&](uint32_t ax) {
                ctx.gpr[3] = ax;
                ctx.gpr[4] = 0;
                ctx.fpr[1].d = ratio;
                func_801AABE0(&ctx);
            });
        });
        clearFlag(kSyncSrc);
    }
    if (Be16(voice + kVoiceSyncFlag) & kSyncVe) {
        CalcAxVe(k, voice, mgr);
        clearFlag(kSyncVe);
    }
    if (Be16(voice + kVoiceSyncFlag) & kSyncMix) {
        if (!CalcAxMix(k, voice, mgr)) {
            clearFlag(kSyncMix);
        }
    }
    if (Be16(voice + kVoiceSyncFlag) & kSyncLpf) {
        forEachAxVoice([&](uint32_t out, auto&& eachChannel) {
            ctx.fpr[1].d = Single(Lfs(voice + kVoiceLpfFreq) + Lfs(voice + kVoiceOutParam + 24 * out + kOutLpf));
            func_801C5B00(&ctx);
            const uint32_t freq = ctx.gpr[3] & 0xFFFF;
            eachChannel([&](uint32_t ax) {
                ctx.gpr[3] = ax;
                ctx.gpr[4] = freq;
                func_801AAED0(&ctx);
            });
        });
        clearFlag(kSyncLpf);
    }
    if (Be16(voice + kVoiceSyncFlag) & kSyncBiquad) {
        forEachAxVoice([&](uint32_t, auto&& eachChannel) {
            eachChannel([&](uint32_t ax) {
                ctx.gpr[3] = ax;
                ctx.gpr[4] = voice[kVoiceBiquadType];
                ctx.fpr[1].d = Lfs(voice + kVoiceBiquadValue);
                func_801AB060(&ctx);
            });
        });
        clearFlag(kSyncBiquad);
    }
    if (Be16(voice + kVoiceSyncFlag) & kSyncRemoteFilter) {
        forEachAxVoice([&](uint32_t, auto&& eachChannel) {
            eachChannel([&](uint32_t ax) {
                ctx.gpr[3] = ax;
                ctx.gpr[4] = voice[kVoiceRemoteFilter];
                func_801AB290(&ctx);
            });
        });
        clearFlag(kSyncRemoteFilter);
    }
    return true;
}

// The truncating division by 96 (one AX frame of samples) the translation does with mulhw/srawi/addze.
int32_t Div96(int32_t x) { return x / 96; }

// AxVoiceParamBlock::Sync (0x801AB560): starts this frame's envelope ramp toward the target volume
// SetVe left and hands the AxVoice's pending sync flags to the AXVPB.
void SyncParamBlock(uint32_t axVoice) {
    uint8_t* ax = HostPtr(axVoice, kAxVoiceBytes);
    const uint32_t vpbAddr = Be32(ax + kAxVpb);
    if (vpbAddr == 0) {
        return;
    }
    uint8_t* vpb = HostPtr(vpbAddr, kVpbBytes);
    const int32_t init = Be16(ax + kAxVeInit);
    const int32_t target = Be16(ax + kAxVeTarget);
    Put16(vpb + kVpbVeVolume, static_cast<uint16_t>(init));
    const int32_t delta = static_cast<int16_t>(Div96(target - init));
    const int32_t positive = ((-delta) & ~delta) < 0 ? 1 : 0;
    const int32_t step = delta + positive != 0 ? 1 : -1;
    int32_t missStep = target - (init + step * 96);
    int32_t missDelta = target - (init + delta * 96);
    if (missStep < 0) {
        missStep = -missStep;
    }
    if (missDelta < 0) {
        missDelta = -missDelta;
    }
    Put16(vpb + kVpbVeDelta, static_cast<uint16_t>(missDelta >= missStep ? step : delta));
    const int32_t end = init + static_cast<int16_t>(Be16(vpb + kVpbVeDelta)) * 96;
    if (end < 0) {
        Put16(vpb + kVpbVeDelta, static_cast<uint16_t>(Div96(-init)));
    } else if (end > 0xFFFF) {
        Put16(vpb + kVpbVeDelta, static_cast<uint16_t>(Div96(0xFFFF - init)));
    }
    if (static_cast<int16_t>(Be16(vpb + kVpbVeDelta)) == 0 && static_cast<int16_t>(Be16(ax + kAxVeDelta)) == 0) {
        Put16(vpb + kVpbVeVolume, static_cast<uint16_t>(target));
    }
    const uint32_t flags = (Be32(ax + kAxSync) & ~0x200u) | 0x100u;
    Put32(ax + kAxSync, flags);
    Put16(ax + kAxVeInit, Be16(vpb + kVpbVeVolume));
    Put16(ax + kAxVeDelta, static_cast<uint16_t>(static_cast<int16_t>(Be16(vpb + kVpbVeDelta))));
    Put32(vpb + kVpbSync, Be32(vpb + kVpbSync) | flags);
    Put32(ax + kAxSync, 0);
}

// Voice::Update (0x801C2D60), called under the interrupt lock UpdateAllVoices takes.
void UpdateNative(CpuContext& ctx, uint32_t voiceAddr) {
    uint8_t* voice = HostPtr(voiceAddr, kVoiceBytes);
    if (voice[kVoiceActive] == 0) {
        return;
    }
    const auto channels = [&] { return static_cast<int32_t>(Be32(voice + kVoiceChannelCount)); };
    const auto outs = [&] { return static_cast<int32_t>(Be32(voice + kVoiceOutCount)); };
    uint32_t action = 0; // 1 run the AX voices, 2 stop them
    if ((Be16(voice + kVoiceSyncFlag) & kSyncSrcInitial) && voice[kVoiceStarting] != 0 && voice[kVoiceStarted] == 0) {
        for (uint32_t out = 0; static_cast<int32_t>(out) < outs(); ++out) {
            double ratio = Lfs(voice + kVoicePitch);
            if (voice[kVoiceOutPitchIgnored] == 0) {
                ratio = PpcFmulsInline(ratio, Lfs(voice + kVoiceOutParam + 24 * out + kOutPitch));
            }
            for (uint32_t ch = 0; static_cast<int32_t>(ch) < channels(); ++ch) {
                if (const uint32_t ax = AxVoiceAt(voice, ch, out)) {
                    ctx.gpr[3] = ax;
                    ctx.gpr[4] = 1;
                    ctx.fpr[1].d = ratio;
                    func_801AABE0(&ctx);
                }
            }
        }
        action = 1;
        voice[kVoiceStarted] = 1;
        Put16(voice + kVoiceSyncFlag, static_cast<uint16_t>(Be16(voice + kVoiceSyncFlag) & 0xFFFE & ~kSyncSrc));
    }
    if (voice[kVoiceStarted] != 0) {
        if ((Be16(voice + kVoiceSyncFlag) & kSyncVoice) && voice[kVoiceStarting] != 0) {
            if (voice[kVoicePause] != 0) {
                voice[kVoicePausing] = 1;
                action = 2;
            } else {
                voice[kVoicePausing] = 0;
                action = 1;
            }
            Put16(voice + kVoiceSyncFlag, static_cast<uint16_t>(Be16(voice + kVoiceSyncFlag) & ~kSyncVoice));
        }
        for (uint32_t ch = 0; static_cast<int32_t>(ch) < channels(); ++ch) {
            for (uint32_t out = 0; static_cast<int32_t>(out) < outs(); ++out) {
                if (const uint32_t ax = AxVoiceAt(voice, ch, out)) {
                    SyncParamBlock(ax);
                }
            }
        }
    }
    if (action == 0) {
        return;
    }
    for (uint32_t ch = 0; static_cast<int32_t>(ch) < channels(); ++ch) {
        for (uint32_t out = 0; static_cast<int32_t>(out) < outs(); ++out) {
            const uint32_t ax = AxVoiceAt(voice, ch, out);
            if (ax == 0) {
                continue;
            }
            const uint32_t vpb = Be32(HostPtr(ax, kAxVoiceBytes) + kAxVpb);
            if (vpb == 0 || (action == 2 && Be16(HostPtr(vpb, kVpbBytes) + kVpbState) != 1)) {
                continue;
            }
            ctx.gpr[3] = vpb;
            ctx.gpr[4] = action == 1 ? 1 : 0;
            func_800F9940(&ctx);
        }
    }
}

// AxVoice::IsPlayFinished (0x801A91B0): the voice has reached the AX zero buffer.
bool IsPlayFinished(uint32_t axVoice, const uint8_t* mgr) {
    const uint8_t* ax = HostPtr(axVoice, kAxVoiceBytes);
    if (Be32(ax + kAxWaveData) == 0) {
        return false;
    }
    uint32_t current = 0;
    if (const uint32_t vpb = Be32(ax + kAxVpb)) {
        const uint8_t* p = HostPtr(vpb, kVpbBytes);
        current = (static_cast<uint32_t>(Be16(p + kVpbCurrentAddr)) << 16) + Be16(p + kVpbCurrentAddr + 2);
    }
    uint32_t zero = Be32(mgr + kMgrZeroBuffer);
    if (zero != 0) {
        zero -= 0x80000000u;
    }
    const int32_t format = static_cast<int32_t>(Be32(ax + kAxFormat));
    uint32_t start, end;
    if (format == 3) {
        start = ((zero << 1) | (zero >> 31)) & ~1u;
        start += 2;
        end = start + 512;
    } else if (format == 2) {
        start = zero;
        end = start + 256;
    } else if (format == 1) {
        start = (zero >> 1) & 0x7FFFFFFFu;
        end = start + 128;
    } else {
        return false;
    }
    return !(start > current) && current < end;
}

// Channel (nw4r::snd::detail::Channel): its EnvGenerator first, its Lfo at 28.
constexpr uint32_t kChEnvState = 0, kChEnvValue = 4, kChEnvAttack = 16, kChLfo = 28, kChLfoTarget = 52,
                   kChPause = 53, kChActive = 54, kChSweepOn = 56, kChBiquadType = 59, kChRemoteFilter = 60,
                   kChVolume = 64, kChPitch = 68, kChPan = 72, kChSurroundPan = 76, kChLpf = 80, kChBiquadValue = 84,
                   kChOutputLine = 88, kChMainOutVolume = 92, kChMainSend = 96, kChFxSend = 100,
                   kChRemoteOutVolume = 112, kChBendPitch = 128, kChSweepPitch = 132, kChSweepCounter = 136,
                   kChSweepLength = 140, kChInitVolume = 144, kChInitPan = 148, kChInitSurroundPan = 152,
                   kChTune = 156, kChVelStart = 160, kChVelEnd = 161, kChVelLength = 162, kChVelCounter = 164,
                   kChKey = 168, kChOriginalKey = 172, kChPanMode = 180, kChPanCurve = 184, kChCallback = 192,
                   kChVoice = 208, kChBytes = 224;
constexpr uint32_t kEnvRelease = 4;
constexpr uint32_t kLfoTargetPitch = 0, kLfoTargetVolume = 1, kLfoTargetPan = 2;
constexpr uint32_t kVoiceRemoteOutFilter = 164;

struct ChannelConstants {
    double zero, one, velocityMax, lfoDb, cents, envScale, envZero, voiceZero, voiceOne;
};

const ChannelConstants& LoadChannelConstants() {
    static ChannelConstants c;
    static bool loaded = false;
    if (!loaded) {
        const uint8_t* sda2 = static_cast<const uint8_t*>(Memory::GetPointer(kSda2, 1204));
        c.zero = Lfs(sda2 + 760);
        c.one = Lfs(sda2 + 764);
        c.velocityMax = Lfs(sda2 + 768);
        c.lfoDb = Lfs(sda2 + 772);
        c.cents = Lfs(sda2 + 776);
        c.envScale = Lfs(sda2 + 808);
        c.envZero = Lfs(sda2 + 812);
        c.voiceZero = Lfs(sda2 + 1116);
        c.voiceOne = Lfs(sda2 + 1112);
        loaded = true;
    }
    return c;
}

// EnvGenerator::GetValue (inlined at 0x801B08C0): the envelope in dB.
double EnvelopeDb(const ChannelConstants& k, const uint8_t* ch) {
    if (Be32(ch + kChEnvState) == 0 && k.envZero == Lfs(ch + kChEnvAttack)) {
        return k.envZero;
    }
    return Single(Lfs(ch + kChEnvValue) / k.envScale);
}

double LfoValue(CpuContext& ctx, uint32_t channel) {
    ctx.gpr[3] = channel + kChLfo;
    func_801B2140(&ctx);
    return ctx.fpr[1].d;
}

// The Voice setters Channel::Update has inlined: write and raise the sync flag only on a change.
void VoiceSetFloat(uint8_t* voice, uint32_t field, double value, uint16_t flag) {
    if (value == Lfs(voice + field)) {
        return;
    }
    const float f = static_cast<float>(value);
    uint32_t bits;
    std::memcpy(&bits, &f, sizeof(bits));
    Put32(voice + field, bits);
    Put16(voice + kVoiceSyncFlag, static_cast<uint16_t>(Be16(voice + kVoiceSyncFlag) | flag));
}

void VoiceSetWord(uint8_t* voice, uint32_t field, uint32_t value, uint16_t flag) {
    if (static_cast<int32_t>(value) == static_cast<int32_t>(Be32(voice + field))) {
        return;
    }
    Put32(voice + field, value);
    Put16(voice + kVoiceSyncFlag, static_cast<uint16_t>(Be16(voice + kVoiceSyncFlag) | flag));
}

// Channel::Update (0x801AF0C0). False, before anything is written, when the channel's release has
// ended: that path stops and frees its voice and runs callbacks, and stays the translation's.
bool ChannelUpdateNative(CpuContext& ctx, uint32_t channel, bool periodic) {
    const ChannelConstants& k = LoadChannelConstants();
    const Constants& vk = *LoadConstants();
    uint8_t* ch = HostPtr(channel, kChBytes);
    if (ch[kChActive] == 0) {
        return true;
    }
    if (ch[kChPause] != 0) {
        periodic = false;
    }
    const double lfo = LfoValue(ctx, channel);
    const uint16_t velLength = Be16(ch + kChVelLength);
    uint16_t velCounter = Be16(ch + kChVelCounter);
    const bool velStep = velCounter < velLength;
    if (velStep) {
        ++velCounter;
    }
    double volume = PpcFmulsInline(k.one, Lfs(ch + kChInitVolume));
    volume = PpcFmulsInline(volume, Lfs(ch + kChVolume));
    uint32_t velocity;
    if (velCounter < velLength) {
        const int32_t start = ch[kChVelStart];
        const int32_t span = static_cast<int32_t>(ch[kChVelEnd]) - start;
        velocity = static_cast<uint32_t>(start + static_cast<int32_t>(velCounter) * span / static_cast<int32_t>(velLength)) & 0xFF;
    } else {
        velocity = ch[kChVelEnd];
    }
    volume = PpcFmulsInline(volume, Single(Single(static_cast<double>(velocity)) / k.velocityMax));
    double init = PpcFmulsInline(k.one, CalcVolumeRatio(vk, EnvelopeDb(k, ch)));
    if (ch[kChLfoTarget] == kLfoTargetVolume) {
        init = PpcFmulsInline(init, CalcVolumeRatio(vk, PpcFmulsInline(k.lfoDb, lfo)));
    }
    if (Be32(ch + kChEnvState) == kEnvRelease) {
        const bool ended = Be32(ch + kChCallback) != 0 ? k.zero == init : k.zero == PpcFmulsInline(volume, init);
        if (ended) {
            return false;
        }
    }
    if (velStep) {
        Put16(ch + kChVelCounter, velCounter);
    }

    // Pitch: key offset, sweep, bend and the pitch LFO, in cents.
    double cents = Single(k.zero + Single(static_cast<double>(static_cast<int32_t>(Be32(ch + kChKey) - Be32(ch + kChOriginalKey)))));
    double sweep = k.zero;
    const double sweepPitch = Lfs(ch + kChSweepPitch);
    if (!(k.zero == sweepPitch)) {
        const int32_t counter = static_cast<int32_t>(Be32(ch + kChSweepCounter));
        const int32_t length = static_cast<int32_t>(Be32(ch + kChSweepLength));
        if (counter < length) {
            sweep = PpcFmulsInline(sweepPitch, Single(static_cast<double>(length - counter)));
            sweep = Single(sweep / Single(static_cast<double>(length)));
        }
    }
    cents = Single(cents + sweep);
    cents = Single(cents + Lfs(ch + kChBendPitch));
    if (ch[kChLfoTarget] == kLfoTargetPitch) {
        cents = Single(cents + lfo);
    }
    const double scaled = PpcFmulsInline(k.cents, cents);
    double tune = PpcFmulsInline(k.one, Lfs(ch + kChTune));
    tune = PpcFmulsInline(tune, Lfs(ch + kChPitch));
    ctx.gpr[3] = static_cast<uint32_t>(Fctiwz(scaled));
    func_801C5770(&ctx);
    const double pitch = PpcFmulsInline(ctx.fpr[1].d, tune);

    double pan = Single(k.zero + Lfs(ch + kChInitPan));
    pan = Single(pan + Lfs(ch + kChPan));
    if (ch[kChLfoTarget] == kLfoTargetPan) {
        pan = Single(pan + lfo);
    }
    double surroundPan = Single(k.zero + Lfs(ch + kChInitSurroundPan));
    surroundPan = Single(surroundPan + Lfs(ch + kChSurroundPan));
    double fxSend[3], remoteOut[4];
    for (uint32_t i = 0; i < 3; ++i) {
        fxSend[i] = Single(k.zero + Lfs(ch + kChFxSend + 4 * i));
    }
    for (uint32_t i = 0; i < 4; ++i) {
        remoteOut[i] = PpcFmulsInline(k.one, Lfs(ch + kChRemoteOutVolume + 4 * i));
    }
    const double lpf = Single(k.one + Lfs(ch + kChLpf));
    const double mainOut = PpcFmulsInline(k.one, Lfs(ch + kChMainOutVolume));
    const double mainSend = Single(k.zero + Lfs(ch + kChMainSend));
    const uint32_t remoteFilter = ch[kChRemoteFilter];

    if (periodic) {
        if (ch[kChSweepOn] != 0) {
            const int32_t length = static_cast<int32_t>(Be32(ch + kChSweepLength));
            const int32_t counter = static_cast<int32_t>(Be32(ch + kChSweepCounter)) + 3;
            Put32(ch + kChSweepCounter, static_cast<uint32_t>(counter > length ? length : counter));
        }
        ctx.gpr[3] = channel + kChLfo;
        ctx.gpr[4] = 3;
        func_801B20A0(&ctx);
        ctx.gpr[3] = channel;
        ctx.gpr[4] = 3;
        func_801B08F0(&ctx);
    }
    const double lfoNow = LfoValue(ctx, channel);
    double target = PpcFmulsInline(k.one, CalcVolumeRatio(vk, EnvelopeDb(k, ch)));
    if (ch[kChLfoTarget] == kLfoTargetVolume) {
        target = PpcFmulsInline(target, CalcVolumeRatio(vk, PpcFmulsInline(k.lfoDb, lfoNow)));
    }

    const uint32_t voiceAddr = Be32(ch + kChVoice);
    if (voiceAddr == 0) {
        return true;
    }
    uint8_t* voice = HostPtr(voiceAddr, kVoiceBytes);
    VoiceSetWord(voice, kVoicePanMode, Be32(ch + kChPanMode), kSyncMix);
    VoiceSetWord(voice, kVoicePanCurve, Be32(ch + kChPanCurve), kSyncMix);
    VoiceSetFloat(voice, kVoiceVolume, volume < k.voiceZero ? k.voiceZero : volume, kSyncVe);
    ctx.gpr[3] = voiceAddr;
    ctx.fpr[1].d = target;
    ctx.fpr[2].d = init;
    func_801C3690(&ctx);
    VoiceSetFloat(voice, kVoicePitch, pitch, kSyncSrc);
    VoiceSetFloat(voice, kVoicePan, pan, kSyncMix);
    VoiceSetFloat(voice, kVoiceSurroundPan, surroundPan, kSyncMix);
    VoiceSetFloat(voice, kVoiceLpfFreq, lpf, kSyncLpf);
    ctx.gpr[3] = voiceAddr;
    ctx.gpr[4] = ch[kChBiquadType];
    ctx.fpr[1].d = Lfs(ch + kChBiquadValue);
    func_801C37D0(&ctx);
    const uint32_t filter = static_cast<int32_t>(remoteFilter) > 127 ? 127u : remoteFilter;
    if (filter != voice[kVoiceRemoteOutFilter]) {
        voice[kVoiceRemoteOutFilter] = static_cast<uint8_t>(filter);
        Put16(voice + kVoiceSyncFlag, static_cast<uint16_t>(Be16(voice + kVoiceSyncFlag) | kSyncRemoteFilter));
    }
    VoiceSetWord(voice, kVoiceOutputLine, Be32(ch + kChOutputLine), kSyncMix);
    VoiceSetFloat(voice, kVoiceMainOutVolume, mainOut < k.voiceZero ? k.voiceZero : mainOut, kSyncMix);
    double send = Single(mainSend + k.voiceOne);
    VoiceSetFloat(voice, kVoiceMainSend, send < k.voiceZero ? k.voiceZero : send, kSyncMix);
    for (uint32_t i = 0; i < 3; ++i) {
        VoiceSetFloat(voice, kVoiceFxSend + 4 * i, fxSend[i] < k.voiceZero ? k.voiceZero : fxSend[i], kSyncMix);
    }
    for (uint32_t i = 0; i < 4; ++i) {
        VoiceSetFloat(voice, kVoiceRemoteOutVolume + 4 * i, remoteOut[i] < k.voiceZero ? k.voiceZero : remoteOut[i],
                      kSyncMix);
    }
    return true;
}

enum class Mode { Validating, Native, Translated };
Mode s_mode = Mode::Validating;
uint32_t s_validated = 0;

// The bytes Calc may change: the Voice, its AxVoices and their AXVPBs.
struct Region {
    uint32_t addr, bytes;
};

void CollectRegions(uint32_t voiceAddr, std::vector<Region>& regions) {
    regions.push_back({voiceAddr, kVoiceBytes});
    const uint8_t* voice = HostPtr(voiceAddr, kVoiceBytes);
    for (uint32_t ch = 0; ch < kChannelMax; ++ch) {
        for (uint32_t out = 0; out < kVoiceOutMax; ++out) {
            const uint32_t ax = AxVoiceAt(voice, ch, out);
            if (ax == 0) {
                continue;
            }
            regions.push_back({ax, kAxVoiceBytes});
            if (const uint32_t vpb = Be32(HostPtr(ax, kAxVoiceBytes) + kAxVpb)) {
                regions.push_back({vpb, kVpbBytes});
            }
        }
    }
}

void Save(const std::vector<Region>& regions, std::vector<uint8_t>& out) {
    out.clear();
    for (const Region& r : regions) {
        const uint8_t* p = HostPtr(r.addr, r.bytes);
        out.insert(out.end(), p, p + r.bytes);
    }
}

void Load(const std::vector<Region>& regions, const std::vector<uint8_t>& in) {
    size_t at = 0;
    for (const Region& r : regions) {
        std::memcpy(HostPtr(r.addr, r.bytes), &in[at], r.bytes);
        at += r.bytes;
    }
}

// AxVoice::SetLpf turning the filter off copies an 8-byte {on, yn1, a0, b0} block of which it only
// zeroed on and yn1: a0 and b0 get whatever its stack frame held before, which the translation's and
// this port's call histories leave differently. With the filter off the mixer never reads them.
void IgnoreUnusedLpfCoefficients(const std::vector<Region>& regions, const std::vector<uint8_t>& translated,
                                 std::vector<uint8_t>& native) {
    size_t base = 0;
    for (const Region& r : regions) {
        if (r.bytes == kVpbBytes && Be16(&translated[base + kVpbLpf]) == 0 && Be16(&native[base + kVpbLpf]) == 0) {
            std::memcpy(&native[base + kVpbLpf + 4], &translated[base + kVpbLpf + 4], 4);
        }
        base += r.bytes;
    }
}

void Validate(CpuContext* ctx, uint32_t voiceAddr) {
    std::vector<Region> regions;
    std::vector<uint8_t> before, translated, native;
    CollectRegions(voiceAddr, regions);
    Save(regions, before);
    ctx->gpr[3] = voiceAddr;
    const CpuContext entry = *ctx;
    func_801C2AD0(ctx);
    Save(regions, translated);
    Load(regions, before);
    CpuContext nativeCtx = entry;
    if (!CalcNative(nativeCtx, voiceAddr)) {
        Load(regions, translated);
        return;
    }
    Save(regions, native);
    IgnoreUnusedLpfCoefficients(regions, translated, native);
    if (native != translated) {
        Load(regions, translated);
        s_mode = Mode::Translated;
        size_t at = 0;
        while (at < native.size() && native[at] == translated[at]) {
            ++at;
        }
        size_t base = 0, index = 0;
        for (; index < regions.size(); ++index) {
            if (at < base + regions[index].bytes) {
                break;
            }
            base += regions[index].bytes;
        }
        const Region& region = regions[index];
        const size_t word = (at - base) & ~size_t{3};
        RT_LOG(RT_TAG_RUNTIME) << "native snd Voice::Calc mismatch after " << s_validated << " checks: region "
                               << index << "/" << regions.size() << " ("
                               << (index == 0 ? "Voice" : region.bytes == kAxVoiceBytes ? "AxVoice" : "AXVPB")
                               << ") 0x" << std::hex << region.addr << " +0x" << word << ": before 0x"
                               << Be32(&before[base + word]) << " native 0x" << Be32(&native[base + word])
                               << " translated 0x" << Be32(&translated[base + word]) << ", flags 0x"
                               << Be16(&before[kVoiceSyncFlag]) << std::dec << ", channels "
                               << Be32(&before[kVoiceChannelCount]) << ", outputs " << Be32(&before[kVoiceOutCount])
                               << "; keeping the translation" << std::endl;
        for (size_t i = 0; i < regions.size(); ++i) {
            RT_LOG(RT_TAG_RUNTIME) << "  region " << i << ": 0x" << std::hex << regions[i].addr << std::dec << " "
                                   << regions[i].bytes << " bytes" << std::endl;
        }
        return;
    }
    if (++s_validated == kValidateCalls) {
        s_mode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native snd Voice::Calc: " << s_validated
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

// Voice::Calc for one voice: validated, native or translated.
void CalcVoice(CpuContext* ctx, uint32_t voiceAddr) {
    if (s_mode == Mode::Validating && !RhfNative::ValidationEnabled()) {
        s_mode = Mode::Native;
    }
    if (s_mode == Mode::Validating) {
        Validate(ctx, voiceAddr);
        return;
    }
    static uint32_t calls = 0;
    if (s_mode == Mode::Native && ++calls % kSpotCheckEvery == 0 && RhfNative::ValidationEnabled()) {
        Validate(ctx, voiceAddr);
        return;
    }
    if (s_mode == Mode::Translated || !CalcNative(*ctx, voiceAddr)) {
        ctx->gpr[3] = voiceAddr;
        func_801C2AD0(ctx);
    }
}

// Voice::Update: the same shadow check as Calc (its writes stay in the Voice, its AxVoices and their
// AXVPBs: SetSrc, the parameter block sync and AXSetVoiceState).
Mode s_updateMode = Mode::Validating;
uint32_t s_updateValidated = 0;

void ValidateUpdate(CpuContext* ctx, uint32_t voiceAddr) {
    std::vector<Region> regions;
    std::vector<uint8_t> before, translated, native;
    CollectRegions(voiceAddr, regions);
    Save(regions, before);
    ctx->gpr[3] = voiceAddr;
    const CpuContext entry = *ctx;
    func_801C2D60(ctx);
    Save(regions, translated);
    Load(regions, before);
    CpuContext nativeCtx = entry;
    UpdateNative(nativeCtx, voiceAddr);
    Save(regions, native);
    if (native != translated) {
        Load(regions, translated);
        s_updateMode = Mode::Translated;
        size_t at = 0;
        while (at < native.size() && native[at] == translated[at]) {
            ++at;
        }
        size_t base = 0, index = 0;
        for (; index < regions.size() && at >= base + regions[index].bytes; ++index) {
            base += regions[index].bytes;
        }
        const size_t word = (at - base) & ~size_t{3};
        RT_LOG(RT_TAG_RUNTIME) << "native snd Voice::Update mismatch after " << s_updateValidated << " checks: region "
                               << index << " 0x" << std::hex << regions[index].addr << " +0x" << word << ": before 0x"
                               << Be32(&before[base + word]) << " native 0x" << Be32(&native[base + word])
                               << " translated 0x" << Be32(&translated[base + word]) << std::dec
                               << "; keeping the translation" << std::endl;
        return;
    }
    if (++s_updateValidated == kValidateCalls) {
        s_updateMode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native snd Voice::Update: " << s_updateValidated
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

void UpdateVoice(CpuContext* ctx, uint32_t voiceAddr) {
    if (s_updateMode == Mode::Validating && !RhfNative::ValidationEnabled()) {
        s_updateMode = Mode::Native;
    }
    static uint32_t calls = 0;
    if (s_updateMode == Mode::Validating ||
        (s_updateMode == Mode::Native && ++calls % kSpotCheckEvery == 0 && RhfNative::ValidationEnabled())) {
        ValidateUpdate(ctx, voiceAddr);
        return;
    }
    if (s_updateMode == Mode::Native) {
        UpdateNative(*ctx, voiceAddr);
        return;
    }
    ctx->gpr[3] = voiceAddr;
    func_801C2D60(ctx);
}

// Voice::StopFinished (0x801C2A30). Its finish callback has effects of its own, so only the decision,
// AxVoice::IsPlayFinished, is checked against the translation (a pure read).
Mode s_stopMode = Mode::Validating;
uint32_t s_stopValidated = 0;

void StopFinishedVoice(CpuContext* ctx, uint32_t voiceAddr) {
    if (s_stopMode == Mode::Translated || *HostPtr(kAxManagerGuard, 1) == 0) {
        ctx->gpr[3] = voiceAddr;
        func_801C2A30(ctx);
        return;
    }
    uint8_t* voice = HostPtr(voiceAddr, kVoiceBytes);
    if (voice[kVoiceActive] == 0 || voice[kVoiceStarted] == 0) {
        return;
    }
    const uint32_t ax = AxVoiceAt(voice, 0, 0);
    bool finished = false;
    if (ax != 0) {
        finished = IsPlayFinished(ax, HostPtr(kAxManager, kAxManagerBytes));
        static uint32_t calls = 0;
        if (s_stopMode == Mode::Validating && !RhfNative::ValidationEnabled()) {
            s_stopMode = Mode::Native;
        }
        if (s_stopMode == Mode::Validating || (++calls % kSpotCheckEvery == 0 && RhfNative::ValidationEnabled())) {
            ctx->gpr[3] = ax;
            func_801A91B0(ctx);
            const bool translated = ctx->gpr[3] != 0;
            if (translated != finished) {
                s_stopMode = Mode::Translated;
                RT_LOG(RT_TAG_RUNTIME) << "native snd AxVoice::IsPlayFinished mismatch after " << s_stopValidated
                                       << " checks (native " << finished << ", translated " << translated
                                       << "); keeping the translation" << std::endl;
                finished = translated;
            } else if (s_stopMode == Mode::Validating && ++s_stopValidated == kValidateCalls) {
                s_stopMode = Mode::Native;
                RT_LOG(RT_TAG_RUNTIME) << "native snd AxVoice::IsPlayFinished: " << s_stopValidated
                                       << " calls matched the translation; native from now on" << std::endl;
            }
        }
    }
    if (!finished) {
        return;
    }
    if (const uint32_t callback = Be32(voice + kVoiceCallback)) {
        ctx->gpr[3] = voiceAddr;
        ctx->gpr[4] = 0;
        ctx->gpr[5] = Be32(voice + kVoiceCallbackArg);
        InvokeIndirectCpu(callback, ctx);
    }
    voice = HostPtr(voiceAddr, kVoiceBytes);
    voice[kVoiceStarted] = 0;
    voice[kVoiceStarting] = 0;
}

// Channel::Update: shadow-checked over the Channel and its Voice, except when the translation ends the
// channel (stops and frees the voice, runs callbacks): those calls are not repeated.
Mode s_channelMode = Mode::Validating;
uint32_t s_channelValidated = 0;
// Without validation (the Switch default) the port runs only once it has matched on the PC.
constexpr bool kChannelNativeVerified = true; // 10/27: 4000 calls matched over two games on the PC

void RunChannelTranslated(CpuContext* ctx, uint32_t channel, bool periodic) {
    ctx->gpr[3] = channel;
    ctx->gpr[4] = periodic ? 1 : 0;
    func_801AF0C0(ctx);
}

void ValidateChannel(CpuContext* ctx, uint32_t channel, bool periodic) {
    std::vector<Region> regions{{channel, kChBytes}};
    const uint32_t voice = Be32(HostPtr(channel, kChBytes) + kChVoice);
    if (voice != 0) {
        regions.push_back({voice, kVoiceBytes});
    }
    std::vector<uint8_t> before, translated, native;
    Save(regions, before);
    const CpuContext entry = *ctx;
    RunChannelTranslated(ctx, channel, periodic);
    const uint8_t* ch = HostPtr(channel, kChBytes);
    if (ch[kChActive] == 0 || Be32(ch + kChVoice) != voice) {
        return; // the translation ended the channel; its effects reach beyond what can be compared
    }
    Save(regions, translated);
    Load(regions, before);
    CpuContext nativeCtx = entry;
    const bool ran = ChannelUpdateNative(nativeCtx, channel, periodic);
    Save(regions, native);
    if (!ran || native != translated) {
        Load(regions, translated);
        s_channelMode = Mode::Translated;
        size_t at = 0;
        while (at < native.size() && at < translated.size() && native[at] == translated[at]) {
            ++at;
        }
        const bool inVoice = at >= kChBytes;
        const size_t word = (inVoice ? at - kChBytes : at) & ~size_t{3};
        RT_LOG(RT_TAG_RUNTIME) << "native snd Channel::Update mismatch after " << s_channelValidated << " checks"
                               << (ran ? "" : " (native thought the release had ended)") << ": "
                               << (inVoice ? "Voice" : "Channel") << " +0x" << std::hex << word << " before 0x"
                               << Be32(&before[(inVoice ? kChBytes : 0) + word]) << " native 0x"
                               << Be32(&native[(inVoice ? kChBytes : 0) + word]) << " translated 0x"
                               << Be32(&translated[(inVoice ? kChBytes : 0) + word]) << std::dec
                               << "; keeping the translation" << std::endl;
        return;
    }
    if (++s_channelValidated == kValidateCalls) {
        s_channelMode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native snd Channel::Update: " << s_channelValidated
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

void UpdateChannel(CpuContext* ctx, uint32_t channel, bool periodic) {
    if (s_channelMode == Mode::Validating && !RhfNative::ValidationEnabled()) {
        s_channelMode = kChannelNativeVerified ? Mode::Native : Mode::Translated;
    }
    static uint32_t calls = 0;
    if (s_channelMode == Mode::Validating ||
        (s_channelMode == Mode::Native && ++calls % kSpotCheckEvery == 0 && RhfNative::ValidationEnabled())) {
        ValidateChannel(ctx, channel, periodic);
        return;
    }
    if (s_channelMode == Mode::Translated || !ChannelUpdateNative(*ctx, channel, periodic)) {
        RunChannelTranslated(ctx, channel, periodic);
    }
}

// AxVoice::ResetDelta (0x801A9BE0): AxVoiceParamBlock::UpdateDelta (the envelope lands where this
// frame's ramp ended and stops ramping) then SetVoiceMix(syncNow) of the current mix with no deltas.
void ResetDeltaNative(uint32_t axVoice) {
    uint8_t* ax = HostPtr(axVoice, kAxVoiceBytes);
    const uint32_t vpbAddr = Be32(ax + kAxVpb);
    if (vpbAddr == 0) {
        return;
    }
    uint8_t* vpb = HostPtr(vpbAddr, kVpbBytes);
    const int32_t veDelta = static_cast<int16_t>(Be16(vpb + kVpbVeDelta));
    const uint16_t veVolume = static_cast<uint16_t>(Be16(ax + kAxVeInit) + veDelta * 96);
    Put16(ax + kAxVeInit, veVolume);
    Put16(vpb + kVpbVeVolume, veVolume);
    Put16(vpb + kVpbVeDelta, 0);
    Put32(vpb + kVpbSync, Be32(vpb + kVpbSync) | 0x100u);
    static constexpr uint8_t kSlotSource[12] = {0, 1, 3, 4, 6, 7, 9, 10, 2, 5, 8, 11};
    uint32_t ctrl = 0;
    for (uint32_t slot = 0; slot < 12; ++slot) {
        const uint16_t volume = Be16(ax + kAxMixCur + 2 * kSlotSource[slot]);
        Put16(vpb + kVpbMix + 4 * slot, volume);
        Put16(vpb + kVpbMix + 4 * slot + 2, 0);
        if (volume != 0) {
            ctrl |= kMixerCtrlBits[2 * slot];
        }
    }
    Put32(vpb + kVpbMixerCtrl, ctrl);
    Put32(vpb + kVpbSync, Be32(vpb + kVpbSync) | kAxSyncMix);
}

// VoiceManager::NotifyVoiceUpdate (0x801C5570, every AX frame from SoundThread::AxCallbackFunc):
// Voice::ResetDelta for each voice on the list, AxVoices output-major as Voice::ResetDelta loops.
void NotifyVoiceUpdateNative(uint32_t manager) {
    const uint32_t head = manager + 8;
    for (uint32_t node = Memory::Read32(head); node != head;) {
        const uint32_t voiceAddr = node - 252;
        node = Memory::Read32(node);
        const uint8_t* voice = HostPtr(voiceAddr, kVoiceBytes);
        const int32_t outs = static_cast<int32_t>(Be32(voice + kVoiceOutCount));
        const int32_t channels = static_cast<int32_t>(Be32(voice + kVoiceChannelCount));
        for (int32_t out = 0; out < outs; ++out) {
            for (int32_t ch = 0; ch < channels; ++ch) {
                if (const uint32_t ax = AxVoiceAt(voice, static_cast<uint32_t>(ch), static_cast<uint32_t>(out))) {
                    ResetDeltaNative(ax);
                }
            }
        }
    }
}

Mode s_notifyMode = Mode::Validating;
uint32_t s_notifyValidated = 0;

// The voices on VoiceManager's list (an ut::LinkList; a Voice's node is 252 bytes in), each passed
// on with the next link read first, as the translation does.
template <typename Fn>
void ForEachVoice(uint32_t head, Fn&& fn) {
    for (uint32_t node = Memory::Read32(head); node != head;) {
        const uint32_t voice = node - 252;
        node = Memory::Read32(node);
        fn(voice);
    }
}

} // namespace

// ChannelManager::UpdateAllChannel (0x801AEF50): Channel::Update(true) for every channel on its list
// (a Channel's node is 216 bytes in), the next link read first since an update can free the channel.
extern "C" void __wrap_func_801AEF50(CpuContext* ctx) {
    if (s_channelMode == Mode::Translated || !RhfNative::SndPortsEnabled()) {
        __real_func_801AEF50(ctx);
        return;
    }
    const uint32_t head = ctx->gpr[3] + 8;
    for (uint32_t node = Memory::Read32(head); node != head;) {
        const uint32_t channel = node - 216;
        node = Memory::Read32(node);
        try {
            UpdateChannel(ctx, channel, true);
        } catch (const Memory::AccessViolation&) {
            s_channelMode = Mode::Translated;
            RunChannelTranslated(ctx, channel, true);
        }
    }
}

// Shadow-checked like the others: every Voice, AxVoice and AXVPB on the list compared after both.
extern "C" void __wrap_func_801C5570(CpuContext* ctx) {
    if (s_notifyMode == Mode::Translated || !RhfNative::SndPortsEnabled()) {
        __real_func_801C5570(ctx);
        return;
    }
    if (s_notifyMode == Mode::Validating && !RhfNative::ValidationEnabled()) {
        s_notifyMode = Mode::Native;
    }
    const uint32_t manager = ctx->gpr[3];
    static uint32_t calls = 0;
    if (s_notifyMode == Mode::Validating ||
        (++calls % kSpotCheckEvery == 0 && RhfNative::ValidationEnabled())) {
        std::vector<Region> regions;
        ForEachVoice(manager + 8, [&](uint32_t voice) { CollectRegions(voice, regions); });
        std::vector<uint8_t> before, translated, native;
        Save(regions, before);
        const CpuContext entry = *ctx;
        __real_func_801C5570(ctx);
        Save(regions, translated);
        Load(regions, before);
        try {
            NotifyVoiceUpdateNative(manager);
        } catch (const Memory::AccessViolation&) {
            native.clear();
        }
        Save(regions, native);
        if (native != translated) {
            Load(regions, translated);
            s_notifyMode = Mode::Translated;
            size_t at = 0;
            while (at < native.size() && at < translated.size() && native[at] == translated[at]) {
                ++at;
            }
            RT_LOG(RT_TAG_RUNTIME) << "native snd NotifyVoiceUpdate mismatch after " << s_notifyValidated
                                   << " checks at byte " << at << " of " << native.size()
                                   << "; keeping the translation" << std::endl;
            return;
        }
        (void)entry;
        if (s_notifyMode == Mode::Validating && ++s_notifyValidated == kValidateCalls) {
            s_notifyMode = Mode::Native;
            RT_LOG(RT_TAG_RUNTIME) << "native snd NotifyVoiceUpdate: " << s_notifyValidated
                                   << " calls matched the translation; native from now on" << std::endl;
        }
        return;
    }
    // The translation brackets the walk with OSDisableInterrupts / OSRestoreInterrupts (the nested
    // pairs in ResetDelta and SetVoiceMix change nothing inside it).
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    const uint32_t interrupts = ctx->gpr[3];
    try {
        NotifyVoiceUpdateNative(manager);
    } catch (const Memory::AccessViolation&) {
        s_notifyMode = Mode::Translated;
        RT_LOG(RT_TAG_RUNTIME) << "native snd NotifyVoiceUpdate: guest memory access failed; keeping the translation"
                               << std::endl;
    }
    ctx->gpr[3] = interrupts;
    InvokeDirectCpu<0x800DFD30u>(ctx);
}

extern "C" void __wrap_func_801C54C0(CpuContext* ctx) {
    if ((s_mode == Mode::Translated && s_updateMode == Mode::Translated && s_stopMode == Mode::Translated) ||
        !RhfNative::SndPortsEnabled()) {
        __real_func_801C54C0(ctx);
        return;
    }
    const uint32_t head = ctx->gpr[3] + 8;
    ForEachVoice(head, [&](uint32_t voice) {
        try {
            StopFinishedVoice(ctx, voice);
        } catch (const Memory::AccessViolation&) {
            s_stopMode = Mode::Translated;
            ctx->gpr[3] = voice;
            func_801C2A30(ctx);
        }
    });
    ForEachVoice(head, [&](uint32_t voice) {
        try {
            CalcVoice(ctx, voice);
        } catch (const Memory::AccessViolation&) {
            // A pointer this port follows did not resolve; nothing was written through it.
            s_mode = Mode::Translated;
            RT_LOG(RT_TAG_RUNTIME) << "native snd Voice::Calc: guest memory access failed; keeping the translation"
                                   << std::endl;
            ctx->gpr[3] = voice;
            func_801C2AD0(ctx);
        }
    });
    InvokeDirectCpu<0x800DFCF0u>(ctx); // OSDisableInterrupts
    const uint32_t interrupts = ctx->gpr[3];
    ForEachVoice(head, [&](uint32_t voice) {
        try {
            UpdateVoice(ctx, voice);
        } catch (const Memory::AccessViolation&) {
            s_updateMode = Mode::Translated;
            ctx->gpr[3] = voice;
            func_801C2D60(ctx);
        }
    });
    ctx->gpr[3] = interrupts;
    InvokeDirectCpu<0x800DFD30u>(ctx); // OSRestoreInterrupts
}

#endif
