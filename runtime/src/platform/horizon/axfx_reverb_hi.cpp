// Switch (Horizon): native AXFXReverbHiExpCallback for SOMK01 (0x800FA080).
//
// The translated reverb was a quarter of the single game thread's time on the menus: every guest
// load/store and single-precision operation is emulated, about 2,800 host cycles per sample and
// channel. This is the same algorithm read off the translated code, working on host pointers.
// Arithmetic is single precision in the guest's operation order; it differs from the translation
// only in PowerPC's 25-bit rounding of fmuls' second operand (inaudible).
//
// The call is intercepted with the linker's --wrap (PublicProducts.cmake), so the translation is
// untouched and remains the fallback for anything this code cannot vouch for. For the first calls
// (and then periodically) both versions run on the same input and the difference is logged.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <vector>

#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_800FA080(CpuContext* ctx); // AXFXReverbHiExpCallback

namespace {

constexpr uint32_t kSamples = 96;
constexpr uint32_t kChannels = 3;
constexpr uint32_t kStateBytes = 0x148;

// AXFX_REVERBHI_EXP field offsets (r4).
constexpr uint32_t kEarlyBuffer = 0x00;    // + 4 * ch
constexpr uint32_t kEarlyIndex = 0x0C;     // three taps: +0, +4, +8
constexpr uint32_t kEarlyLength = 0x18;
constexpr uint32_t kEarlyCoef = 0x20;      // three taps: +0, +4, +8
constexpr uint32_t kPreDelayBuffer = 0x2C; // + 4 * ch
constexpr uint32_t kPreDelayIndex = 0x38;
constexpr uint32_t kPreDelayLength = 0x3C;
constexpr uint32_t kCombBuffer = 0x44;     // + 12 * ch + 4 * comb
constexpr uint32_t kCombIndex = 0x68;      // + 4 * comb
constexpr uint32_t kCombLength = 0x74;     // + 4 * comb
constexpr uint32_t kCombCoef = 0x8C;       // + 4 * comb
constexpr uint32_t kAllpassBuffer = 0x98;  // + 8 * ch + 4 * stage
constexpr uint32_t kAllpassIndex = 0xB0;   // + 4 * stage
constexpr uint32_t kAllpassLength = 0xB8;  // + 4 * stage
constexpr uint32_t kTailBuffer = 0xC8;     // + 4 * ch (per-channel allpass after the low-pass)
constexpr uint32_t kTailIndex = 0xD4;      // + 4 * ch
constexpr uint32_t kTailLength = 0xE0;     // + 4 * ch
constexpr uint32_t kAllpassCoef = 0xF8;
constexpr uint32_t kLowPassState = 0xFC;   // + 4 * ch
constexpr uint32_t kDamping = 0x108;
constexpr uint32_t kFlags = 0x10C;
constexpr uint32_t kCrosstalk = 0x12C;
constexpr uint32_t kReverbGain = 0x134;
constexpr uint32_t kBusIn = 0x138;
constexpr uint32_t kBusOut = 0x13C;
constexpr uint32_t kOutGain = 0x140;
constexpr uint32_t kBusOutGain = 0x144;

inline uint32_t LoadU32(const uint8_t* p) {
    uint32_t v;
    std::memcpy(&v, p, 4);
    return __builtin_bswap32(v);
}
inline void StoreU32(uint8_t* p, uint32_t v) {
    v = __builtin_bswap32(v);
    std::memcpy(p, &v, 4);
}
inline float LoadF(const uint8_t* p) {
    const uint32_t v = LoadU32(p);
    float f;
    std::memcpy(&f, &v, 4);
    return f;
}
inline void StoreF(uint8_t* p, float f) {
    uint32_t v;
    std::memcpy(&v, &f, 4);
    StoreU32(p, v);
}

// fctiwz: truncate toward zero, saturating; NaN gives 0x80000000.
inline int32_t ToIntegerWord(float value) {
    if (std::isnan(value)) {
        return INT32_MIN;
    }
    if (value >= 2147483647.0f) {
        return INT32_MAX;
    }
    if (value <= -2147483648.0f) {
        return INT32_MIN;
    }
    return static_cast<int32_t>(value);
}

struct Ring {
    uint8_t* host = nullptr;
    uint32_t length = 0;
    float Read(uint32_t i) const { return LoadF(host + 4u * i); }
    void Write(uint32_t i, float v) const { StoreF(host + 4u * i, v); }
};

// Host view of one guest ring buffer, or false when it is not plain mapped memory.
bool ResolveRing(uint32_t guestAddress, uint32_t length, uint32_t index, Ring& ring) {
    if (length == 0 || index >= length || !Memory::Contains(guestAddress, 4u * length)) {
        return false;
    }
    ring.host = Memory::GetPointer(guestAddress, 4u * length);
    ring.length = length;
    return ring.host != nullptr;
}

bool ResolveSamples(uint32_t guestAddress, uint8_t*& host) {
    if (guestAddress == 0 || !Memory::Contains(guestAddress, 4u * kSamples)) {
        return false;
    }
    host = Memory::GetPointer(guestAddress, 4u * kSamples);
    return host != nullptr;
}

inline uint32_t Advance(uint32_t index, uint32_t length) {
    return index + 1 < length ? index + 1 : 0;
}

// One lane per channel: GCC vector extensions (NEON on the Switch, SSE on the Linux test build).
typedef float F4 __attribute__((vector_size(16)));
typedef int32_t I4 __attribute__((vector_size(16)));
typedef uint32_t U4 __attribute__((vector_size(16)));
typedef uint8_t B16 __attribute__((vector_size(16)));
struct Lanes {
    uint8_t* p[3];
};

inline U4 SwapBytes(U4 v) {
    B16 bytes;
    std::memcpy(&bytes, &v, 16);
    bytes = __builtin_shufflevector(bytes, bytes, 3, 2, 1, 0, 7, 6, 5, 4, 11, 10, 9, 8, 15, 14, 13, 12);
    std::memcpy(&v, &bytes, 16);
    return v;
}
inline F4 AsFloat(U4 v) {
    F4 f;
    std::memcpy(&f, &v, 16);
    return f;
}
inline U4 AsWords(F4 f) {
    U4 v;
    std::memcpy(&v, &f, 16);
    return v;
}
// The big-endian word at each lane's address (lane 3 zero).
inline U4 Gather(const Lanes& at) {
    uint32_t w[3];
    for (int i = 0; i < 3; ++i) {
        std::memcpy(&w[i], at.p[i], 4);
    }
    return SwapBytes(U4{w[0], w[1], w[2], 0u});
}
inline void Scatter(const Lanes& at, U4 v) {
    v = SwapBytes(v);
    for (int i = 0; i < 3; ++i) {
        const uint32_t w = v[i];
        std::memcpy(at.p[i], &w, 4);
    }
}

// Returns false (nothing touched) when the state or buffers are outside what this code handles.
bool RenderNative(CpuContext* ctx) {
    const uint32_t updateAddr = ctx->gpr[3];
    const uint32_t stateAddr = ctx->gpr[4];
    if (!Memory::Contains(stateAddr, kStateBytes) || !Memory::Contains(updateAddr, 12)) {
        return false;
    }
    uint8_t* s = Memory::GetPointer(stateAddr, kStateBytes);
    const uint8_t* update = Memory::GetPointer(updateAddr, 12);

    const uint32_t flags = LoadU32(s + kFlags);
    if (flags != 0) {
        StoreU32(s + kFlags, flags & ~2u);
        return true;
    }

    // .sdata2 constants (the guest loads them through r2).
    const uint32_t r2 = ctx->gpr[2];
    if (!Memory::Contains(r2 - 1756, 12)) {
        return false;
    }
    const float k0 = Memory::ReadFloat32(r2 - 1756);
    const float k1 = Memory::ReadFloat32(r2 - 1752);
    const float k2 = Memory::ReadFloat32(r2 - 1748);
    const float k3 = Memory::ReadFloat32(r2 - 1744);

    uint8_t* mainBuf[kChannels]{};
    uint8_t* inBuf[kChannels]{};
    uint8_t* outBuf[kChannels]{};
    for (uint32_t ch = 0; ch < kChannels; ++ch) {
        if (!ResolveSamples(LoadU32(update + 4 * ch), mainBuf[ch])) {
            return false;
        }
    }
    const uint32_t busIn = LoadU32(s + kBusIn);
    const uint32_t busOut = LoadU32(s + kBusOut);
    if (busIn != 0 || busOut != 0) {
        for (uint32_t ch = 0; ch < kChannels; ++ch) {
            if (busIn != 0 && (!Memory::Contains(busIn, 12) ||
                               !ResolveSamples(Memory::Read32(busIn + 4 * ch), inBuf[ch]))) {
                return false;
            }
            if (busOut != 0 && (!Memory::Contains(busOut, 12) ||
                                !ResolveSamples(Memory::Read32(busOut + 4 * ch), outBuf[ch]))) {
                return false;
            }
        }
    }

    const uint32_t earlyLength = LoadU32(s + kEarlyLength);
    const uint32_t earlyIndex[3] = {LoadU32(s + kEarlyIndex), LoadU32(s + kEarlyIndex + 4), LoadU32(s + kEarlyIndex + 8)};
    const uint32_t preDelayLength = LoadU32(s + kPreDelayLength);
    const uint32_t preDelayIndex = LoadU32(s + kPreDelayIndex);
    uint32_t combLength[3], combIndex[3];
    float combCoef[3];
    for (int c = 0; c < 3; ++c) {
        combLength[c] = LoadU32(s + kCombLength + 4 * c);
        combIndex[c] = LoadU32(s + kCombIndex + 4 * c);
        combCoef[c] = LoadF(s + kCombCoef + 4 * c);
    }
    const uint32_t allpassLength[2] = {LoadU32(s + kAllpassLength), LoadU32(s + kAllpassLength + 4)};
    const uint32_t allpassIndex[2] = {LoadU32(s + kAllpassIndex), LoadU32(s + kAllpassIndex + 4)};

    Ring early[kChannels], preDelay[kChannels], comb[3][kChannels], allpass[2][kChannels], tail[kChannels];
    uint32_t tailIndex[kChannels];
    for (uint32_t ch = 0; ch < kChannels; ++ch) {
        for (int t = 0; t < 3; ++t) {
            if (earlyIndex[t] >= earlyLength) {
                return false;
            }
        }
        if (!ResolveRing(LoadU32(s + kEarlyBuffer + 4 * ch), earlyLength, earlyIndex[0], early[ch])) {
            return false;
        }
        if (preDelayLength != 0 &&
            !ResolveRing(LoadU32(s + kPreDelayBuffer + 4 * ch), preDelayLength, preDelayIndex, preDelay[ch])) {
            return false;
        }
        for (int c = 0; c < 3; ++c) {
            if (!ResolveRing(LoadU32(s + kCombBuffer + 12 * ch + 4 * c), combLength[c], combIndex[c], comb[c][ch])) {
                return false;
            }
        }
        for (int a = 0; a < 2; ++a) {
            if (!ResolveRing(LoadU32(s + kAllpassBuffer + 8 * ch + 4 * a), allpassLength[a], allpassIndex[a],
                             allpass[a][ch])) {
                return false;
            }
        }
        tailIndex[ch] = LoadU32(s + kTailIndex + 4 * ch);
        if (!ResolveRing(LoadU32(s + kTailBuffer + 4 * ch), LoadU32(s + kTailLength + 4 * ch), tailIndex[ch],
                         tail[ch])) {
            return false;
        }
    }

    const float earlyCoef[3] = {LoadF(s + kEarlyCoef), LoadF(s + kEarlyCoef + 4), LoadF(s + kEarlyCoef + 8)};
    const float g = LoadF(s + kAllpassCoef);
    const float damping = LoadF(s + kDamping);
    const float oneMinusDamping = k1 - damping;
    const float reverbGain = k2 * LoadF(s + kReverbGain);
    const float crosstalk = k3 * LoadF(s + kCrosstalk);

    // The channels only meet in the final mix and share the delay-line indices: each sample runs all
    // three through the network at once, one vector lane per channel (lane 3 idle). The cost was the
    // chain of dependent multiply-adds, one channel after the other; each lane does the scalar
    // channel's operations in the same order, so the results are the same.
    float wet[kChannels][kSamples];
    uint32_t ti[kChannels] = {tailIndex[0], tailIndex[1], tailIndex[2]};
    F4 lowPass = {LoadF(s + kLowPassState), LoadF(s + kLowPassState + 4), LoadF(s + kLowPassState + 8), 0.0f};
    uint32_t e[3] = {earlyIndex[0], earlyIndex[1], earlyIndex[2]};
    uint32_t pd = preDelayIndex;
    uint32_t ci[3] = {combIndex[0], combIndex[1], combIndex[2]};
    uint32_t ai[2] = {allpassIndex[0], allpassIndex[1]};
    const auto at = [](const Ring* r, uint32_t i) { return Lanes{r[0].host + 4u * i, r[1].host + 4u * i, r[2].host + 4u * i}; };
    for (uint32_t n = 0; n < kSamples; ++n) {
        const uint32_t o = 4 * n;
        U4 sample = Gather({mainBuf[0] + o, mainBuf[1] + o, mainBuf[2] + o});
        if (busIn != 0) {
            sample += Gather({inBuf[0] + o, inBuf[1] + o, inBuf[2] + o});
        }
        I4 signedSample;
        std::memcpy(&signedSample, &sample, 16);
        const F4 x = __builtin_convertvector(signedSample, F4);

        const F4 tap0 = earlyCoef[0] * AsFloat(Gather(at(early, e[0])));
        const F4 tap1 = earlyCoef[1] * AsFloat(Gather(at(early, e[1])));
        const F4 old2 = AsFloat(Gather(at(early, e[2])));
        Scatter(at(early, e[2]), AsWords(x));
        const F4 tap2 = earlyCoef[2] * old2;
        F4 earlySum = tap0 + tap1;
        earlySum = tap2 + earlySum;

        F4 delayed = x;
        if (preDelayLength != 0) {
            delayed = AsFloat(Gather(at(preDelay, pd)));
            Scatter(at(preDelay, pd), AsWords(x));
        }

        F4 combSum = F4{k0, k0, k0, k0};
        for (int c = 0; c < 3; ++c) {
            const F4 m = AsFloat(Gather(at(comb[c], ci[c])));
            const F4 fb = m * combCoef[c];
            combSum = combSum + m;
            Scatter(at(comb[c], ci[c]), AsWords(delayed + fb));
        }

        const F4 p1 = AsFloat(Gather(at(allpass[0], ai[0])));
        const F4 w1 = combSum + p1 * g;
        Scatter(at(allpass[0], ai[0]), AsWords(w1));
        const F4 y1 = p1 - w1 * g;
        const F4 p2 = AsFloat(Gather(at(allpass[1], ai[1])));
        const F4 w2 = y1 + p2 * g;
        Scatter(at(allpass[1], ai[1]), AsWords(w2));
        const F4 y2 = p2 - w2 * g;

        const F4 lpOld = damping * lowPass;
        lowPass = oneMinusDamping * y2 + lpOld;

        const Lanes tailAt{tail[0].host + 4u * ti[0], tail[1].host + 4u * ti[1], tail[2].host + 4u * ti[2]};
        const F4 p3 = AsFloat(Gather(tailAt));
        const F4 w3 = lowPass + p3 * g;
        Scatter(tailAt, AsWords(w3));
        const F4 y3 = p3 - w3 * g;
        for (uint32_t ch = 0; ch < kChannels; ++ch) {
            ti[ch] = Advance(ti[ch], tail[ch].length);
        }

        const F4 out = y3 * reverbGain + earlySum;
        wet[0][n] = out[0];
        wet[1][n] = out[1];
        wet[2][n] = out[2];

        for (int t = 0; t < 3; ++t) {
            e[t] = Advance(e[t], earlyLength);
        }
        if (preDelayLength != 0) {
            pd = Advance(pd, preDelayLength);
        }
        for (int c = 0; c < 3; ++c) {
            ci[c] = Advance(ci[c], combLength[c]);
        }
        for (int a = 0; a < 2; ++a) {
            ai[a] = Advance(ai[a], allpassLength[a]);
        }
    }
    for (uint32_t ch = 0; ch < kChannels; ++ch) {
        StoreF(s + kLowPassState + 4 * ch, lowPass[ch]);
        StoreU32(s + kTailIndex + 4 * ch, ti[ch]);
    }

    const float outGain = LoadF(s + kOutGain);
    const float busOutGain = busOut != 0 ? LoadF(s + kBusOutGain) : 0.0f;
    for (uint32_t n = 0; n < kSamples; ++n) {
        const float l = wet[0][n], r = wet[1][n], su = wet[2][n];
        const float rs = r + su;
        const float ls = l + su;
        const float outL = l + rs * crosstalk;
        const float outR = r + ls * crosstalk;
        const float lr = l + r;
        const float outS = su + lr * crosstalk;
        StoreU32(mainBuf[0] + 4 * n, static_cast<uint32_t>(ToIntegerWord(outL * outGain)));
        StoreU32(mainBuf[1] + 4 * n, static_cast<uint32_t>(ToIntegerWord(outR * outGain)));
        StoreU32(mainBuf[2] + 4 * n, static_cast<uint32_t>(ToIntegerWord(outS * outGain)));
        if (busOut != 0) {
            StoreU32(outBuf[0] + 4 * n, static_cast<uint32_t>(ToIntegerWord(outL * busOutGain)));
            StoreU32(outBuf[1] + 4 * n, static_cast<uint32_t>(ToIntegerWord(outR * busOutGain)));
            StoreU32(outBuf[2] + 4 * n, static_cast<uint32_t>(ToIntegerWord(outS * busOutGain)));
        }
    }

    // Shared indices advance once per sample: 96 steps from where they started.
    for (int t = 0; t < 3; ++t) {
        StoreU32(s + kEarlyIndex + 4 * t, (earlyIndex[t] + kSamples) % earlyLength);
    }
    if (preDelayLength != 0) {
        StoreU32(s + kPreDelayIndex, (preDelayIndex + kSamples) % preDelayLength);
    }
    for (int c = 0; c < 3; ++c) {
        StoreU32(s + kCombIndex + 4 * c, (combIndex[c] + kSamples) % combLength[c]);
    }
    for (int a = 0; a < 2; ++a) {
        StoreU32(s + kAllpassIndex + 4 * a, (allpassIndex[a] + kSamples) % allpassLength[a]);
    }
    return true;
}

// ---- Validation: run the translation and the native version on the same input and compare. ----

struct Snapshot {
    struct Block {
        uint32_t guest;
        std::vector<uint8_t> bytes;
    };
    std::vector<Block> blocks;
    void Add(uint32_t guest, uint32_t length) {
        if (guest != 0 && length != 0 && Memory::Contains(guest, length)) {
            const uint8_t* p = Memory::GetPointer(guest, length);
            blocks.push_back({guest, std::vector<uint8_t>(p, p + length)});
        }
    }
    void Restore() const {
        for (const Block& b : blocks) {
            std::memcpy(Memory::GetPointer(b.guest, b.bytes.size()), b.bytes.data(), b.bytes.size());
        }
    }
    void Capture(Snapshot& out) const {
        out.blocks.clear();
        for (const Block& b : blocks) {
            out.Add(b.guest, static_cast<uint32_t>(b.bytes.size()));
        }
    }
};

// Every guest byte the callback may write (and the state it reads).
void CollectTouched(CpuContext* ctx, Snapshot& snap) {
    const uint32_t stateAddr = ctx->gpr[4];
    const uint32_t updateAddr = ctx->gpr[3];
    snap.Add(stateAddr, kStateBytes);
    if (!Memory::Contains(stateAddr, kStateBytes) || !Memory::Contains(updateAddr, 12)) {
        return;
    }
    const auto rd = [&](uint32_t off) { return Memory::Read32(stateAddr + off); };
    for (uint32_t ch = 0; ch < kChannels; ++ch) {
        snap.Add(Memory::Read32(updateAddr + 4 * ch), 4 * kSamples);
        snap.Add(rd(kEarlyBuffer + 4 * ch), 4 * rd(kEarlyLength));
        snap.Add(rd(kPreDelayBuffer + 4 * ch), 4 * rd(kPreDelayLength));
        for (uint32_t c = 0; c < 3; ++c) {
            snap.Add(rd(kCombBuffer + 12 * ch + 4 * c), 4 * rd(kCombLength + 4 * c));
        }
        for (uint32_t a = 0; a < 2; ++a) {
            snap.Add(rd(kAllpassBuffer + 8 * ch + 4 * a), 4 * rd(kAllpassLength + 4 * a));
        }
        snap.Add(rd(kTailBuffer + 4 * ch), 4 * rd(kTailLength + 4 * ch));
        const uint32_t busOut = rd(kBusOut);
        if (busOut != 0 && Memory::Contains(busOut, 12)) {
            snap.Add(Memory::Read32(busOut + 4 * ch), 4 * kSamples);
        }
    }
}

struct ValidationStats {
    uint32_t calls = 0;
    uint32_t fallbacks = 0;
    uint32_t mismatchedBytes = 0;
    int64_t maxSampleDiff = 0;
    double maxFloatDiff = 0.0;
} s_stats;

void Validate(CpuContext* ctx) {
    Snapshot before;
    CollectTouched(ctx, before);
    CpuContext translatedCtx = *ctx;
    __real_func_800FA080(&translatedCtx);
    Snapshot translated;
    before.Capture(translated);
    before.Restore();
    if (!RenderNative(ctx)) {
        translated.Restore();
        ++s_stats.fallbacks;
        return;
    }
    Snapshot native;
    before.Capture(native);
    ++s_stats.calls;
    for (size_t b = 0; b < native.blocks.size() && b < translated.blocks.size(); ++b) {
        const auto& x = translated.blocks[b].bytes;
        const auto& y = native.blocks[b].bytes;
        const bool isState = b == 0;
        for (size_t i = 0; i + 4 <= x.size() && i + 4 <= y.size(); i += 4) {
            const uint32_t a = LoadU32(&x[i]), c = LoadU32(&y[i]);
            if (a == c) {
                continue;
            }
            s_stats.mismatchedBytes += 4;
            // Sample buffers hold integers; delay lines and state floats (state indices compare equal
            // when the native code is right, so any index mismatch shows up as a huge float diff).
            const bool samples = !isState && x.size() == 4 * kSamples;
            if (samples) {
                const int64_t d = std::llabs(static_cast<int64_t>(static_cast<int32_t>(a)) -
                                             static_cast<int32_t>(c));
                s_stats.maxSampleDiff = std::max(s_stats.maxSampleDiff, d);
            } else {
                float fa, fc;
                std::memcpy(&fa, &a, 4);
                std::memcpy(&fc, &c, 4);
                const double scale = std::max(1.0, std::fabs(static_cast<double>(fa)));
                const double d = std::fabs(static_cast<double>(fa) - fc) / scale;
                s_stats.maxFloatDiff = std::max(s_stats.maxFloatDiff, std::isnan(d) ? 1e30 : d);
            }
        }
    }
    if (s_stats.calls == 50 || s_stats.calls % 500 == 0) {
        RT_LOG(RT_TAG_AUDIO) << "native AXFX reverb check: " << s_stats.calls << " calls compared, "
                             << s_stats.fallbacks << " fallbacks, mismatched words "
                             << s_stats.mismatchedBytes / 4 << ", max sample diff " << s_stats.maxSampleDiff
                             << ", max float rel diff " << s_stats.maxFloatDiff << std::endl;
    }
}

uint64_t s_callCount = 0;

} // namespace

extern "C" void __wrap_func_800FA080(CpuContext* ctx) {
    if (!RhfNative::PortsEnabled()) {
        __real_func_800FA080(ctx);
        return;
    }
    const uint64_t call = s_callCount++;
    // Compare the first 500 calls (1.5 s of audio), then one call in 10000: every device run so far
    // matched bit for bit, and each check runs the translation besides (5% of the hitch frames'
    // samples while the first 2000 were all checked during boot).
    if (RhfNative::ValidationEnabled() && (call < 500 || call % 10000 == 0)) {
        Validate(ctx);
        return;
    }
#if !defined(__SWITCH__)
    // RHF_REVERB_TIMING=1 (Linux test build): the native render's average time, every 3000 calls.
    static const bool timing = std::getenv("RHF_REVERB_TIMING") != nullptr;
    if (timing) {
        static uint64_t totalNs = 0, timed = 0;
        const auto start = std::chrono::steady_clock::now();
        const bool ok = RenderNative(ctx);
        totalNs += std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now() - start).count();
        if (++timed % 3000 == 0) {
            RT_LOG(RT_TAG_AUDIO) << "native AXFX reverb: " << totalNs / timed << " ns per call" << std::endl;
        }
        if (!ok) {
            __real_func_800FA080(ctx);
        }
        return;
    }
#endif
    if (!RenderNative(ctx)) {
        __real_func_800FA080(ctx);
    }
}

#endif
