// nw4r::lyt::Pane::CalculateMtx (0x8019BCA0) natively. Every visible pane of every layout runs it every
// frame; SOMK01's version always builds the X, Y and Z rotations with PSMTXRotRad (sine and cosine
// even for a zero angle) and multiplies four or five matrices, ~2.6 ms a frame in the game-select
// menu translated. The native version follows the translated code operation for operation: matrix
// products through HostMtxConcat (PSMTXConcat's own sequence), the translation added with the same
// ps_sum1, the alpha with the same fmuls/fctiwz. Rotation matrices still come from the translated
// PSMTXRotRad, remembered per axis and exact angle bits (the same input gives the same output).
//
// Validation: the first root calls run the translation for real, then the native code from the same
// state; every pane's mMtx, mGlbMtx and mGlbAlpha and the DrawInfo must match byte for byte. Panes
// whose class overrides CalculateMtx go through their override.
//
// Only calls from other translation shards reach the wrapper (-Wl,--wrap); CalculateMtx is virtual,
// so Layout::CalculateMtx's call and the child loop's calls arrive through the dispatch registry.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>
#include <ios>
#include <unordered_map>
#include <vector>

#include "abi_bridge.h"
#include "platform/horizon/host_mtx.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_8019BCA0(CpuContext* ctx); // Pane::CalculateMtx
extern "C" void func_800E6AF0(CpuContext* ctx);        // PSMTXRotRad

namespace {

using namespace RhfNative;

// Pane: vtable, mLink, mpParent, mChildList (size, node), mAnimList, mpMaterial, mTranslate, mRotate,
// mScale, mSize, mMtx, mGlbMtx, mpExtUserDataList, mAlpha, mGlbAlpha, mBasePosition, mFlag, ...
constexpr uint32_t kPaneLink = 4, kParent = 12, kChildNode = 20, kTranslate = 44, kRotate = 56, kScale = 68,
                   kMtx = 84, kGlbMtx = 132, kAlpha = 184, kGlbAlpha = 185, kFlag = 187;
constexpr uint32_t kVtCalculateMtx = 16, kCalculateMtx = 0x8019BCA0;
constexpr uint8_t kVisible = 1, kInfluencedAlpha = 2, kLocationAdjust = 4;
// DrawInfo: viewMtx at 4, location adjust scale at 68, global alpha at 76, flags at 80.
constexpr uint32_t kViewMtx = 4, kLocAdjScale = 68, kGlobalAlpha = 76, kDrawFlags = 80, kDrawInfoSize = 84;
constexpr uint8_t kInvisiblePaneCalc = 1u << 4, kDrawLocationAdjust = 1u << 5, kDrawInfluencedAlpha = 1u << 6,
                  kMultipleViewMtx = 1u << 7;
// Small-data constants (r2): 1.0, radians per degree, 1/255, and the 0.0 at -1860.
constexpr int32_t kOneSda2 = 348, kRadPerDegSda2 = 356, kOneOver255Sda2 = 360, kZeroSda2 = -1860;
constexpr int kMaxDepth = 64;
constexpr uint32_t kCheckedCalls = 600;
constexpr uint32_t kSpotCheckEvery = 500;

uint8_t G8(uint32_t a) { return Memory::Read8(a); }
uint32_t G32(uint32_t a) { return Memory::Read32(a); }
float GF(uint32_t a) {
    const uint32_t bits = Memory::Read32(a);
    float f;
    std::memcpy(&f, &bits, 4);
    return f;
}
void PF(uint32_t a, float f) {
    uint32_t bits;
    std::memcpy(&bits, &f, 4);
    Memory::Write32(a, bits);
}
void PutFloat(uint8_t* p, float f) {
    uint32_t bits;
    std::memcpy(&bits, &f, 4);
    p[0] = static_cast<uint8_t>(bits >> 24);
    p[1] = static_cast<uint8_t>(bits >> 16);
    p[2] = static_cast<uint8_t>(bits >> 8);
    p[3] = static_cast<uint8_t>(bits);
}

struct Consts {
    float one, radPerDeg, oneOver255, zero;
    explicit Consts(uint32_t r2)
        : one(GF(r2 + kOneSda2)), radPerDeg(GF(r2 + kRadPerDegSda2)), oneOver255(GF(r2 + kOneOver255Sda2)),
          zero(GF(r2 + kZeroSda2)) {}
};

// PSMTXRotRad(m, axis, rad) results by axis and the exact bits of rad.
std::unordered_map<uint64_t, HostMtx> s_rotations;

void Rotation(CpuContext& ctx, uint32_t axis, double rad, HostMtx& out) {
    const float radSingle = static_cast<float>(rad);
    uint32_t bits;
    std::memcpy(&bits, &radSingle, 4);
    const uint64_t key = (static_cast<uint64_t>(axis) << 32) | bits;
    const auto it = s_rotations.find(key);
    if (it != s_rotations.end()) {
        out = it->second;
        return;
    }
    // Guest scratch below the stack pointer; the translated callee uses the stack below `sp`.
    const uint32_t savedSp = ctx.gpr[1];
    const uint32_t sp = (savedSp - 256) & ~15u;
    const uint32_t m = sp + 16;
    ctx.gpr[1] = sp;
    ctx.gpr[3] = m;
    ctx.gpr[4] = axis;
    ctx.fpr[1].d = rad;
    func_800E6AF0(&ctx);
    ctx.gpr[1] = savedSp;
    HostFromGuest(m, out);
    if (s_rotations.size() > 4096) {
        s_rotations.clear();
    }
    s_rotations.emplace(key, out);
}

void CalcNative(CpuContext& ctx, const Consts& k, uint32_t pane, uint32_t di, int depth) {
    const uint8_t flag = G8(pane + kFlag);
    const uint8_t drawFlags = G8(di + kDrawFlags);
    if ((flag & kVisible) == 0 && (drawFlags & kInvisiblePaneCalc) == 0) {
        return;
    }

    float sx = GF(pane + kScale);
    float sy = GF(pane + kScale + 4);
    if ((drawFlags & kDrawLocationAdjust) != 0 && (flag & kLocationAdjust) != 0) {
        sx = static_cast<float>(PpcFmulsInline(sx, GF(di + kLocAdjScale)));
        sy = static_cast<float>(PpcFmulsInline(sy, GF(di + kLocAdjScale + 4)));
    }
    // The scale matrix as the translation stores it: stfs for single words, psq_st for zero pairs.
    HostMtx s;
    const double zeroPair = PPC_PsFromScalarInline(k.zero);
    PutFloat(s.b + 0, sx);
    PpcStorePairPsqFloatToHostInline(s.b + 4, zeroPair);
    PpcStorePairPsqFloatToHostInline(s.b + 12, zeroPair);
    PutFloat(s.b + 20, sy);
    PpcStorePairPsqFloatToHostInline(s.b + 24, zeroPair);
    PpcStorePairPsqFloatToHostInline(s.b + 32, zeroPair);
    PutFloat(s.b + 40, k.one);
    PutFloat(s.b + 44, k.zero);

    HostMtx r, t1, t2, t3;
    Rotation(ctx, 'x', PpcFmulsInline(k.radPerDeg, GF(pane + kRotate)), r);
    HostMtxConcat(r, s, t1);
    Rotation(ctx, 'y', PpcFmulsInline(k.radPerDeg, GF(pane + kRotate + 4)), r);
    HostMtxConcat(r, t1, t2);
    Rotation(ctx, 'z', PpcFmulsInline(k.radPerDeg, GF(pane + kRotate + 8)), r);
    HostMtxConcat(r, t2, t3);

    // mMtx = t3 with the translation in the last column (ps_sum1 of translate + t3's 0).
    HostMtx m;
    const double tx = GF(pane + kTranslate), ty = GF(pane + kTranslate + 4), tz = GF(pane + kTranslate + 8);
    const double p2 = PpcLoadPairPsqFloatFromHostInline(t3.b + 8);
    const double p6 = PpcLoadPairPsqFloatFromHostInline(t3.b + 24);
    const double p10 = PpcLoadPairPsqFloatFromHostInline(t3.b + 40);
    PpcStorePairPsqFloatToHostInline(m.b + 0, PpcLoadPairPsqFloatFromHostInline(t3.b + 0));
    PpcStorePairPsqFloatToHostInline(m.b + 8, PPC_PsSum1Inline(PPC_PsFromScalarInline(tx), p2, p2));
    PpcStorePairPsqFloatToHostInline(m.b + 16, PpcLoadPairPsqFloatFromHostInline(t3.b + 16));
    PpcStorePairPsqFloatToHostInline(m.b + 24, PPC_PsSum1Inline(PPC_PsFromScalarInline(ty), p6, p6));
    PpcStorePairPsqFloatToHostInline(m.b + 32, PpcLoadPairPsqFloatFromHostInline(t3.b + 32));
    PpcStorePairPsqFloatToHostInline(m.b + 40, PPC_PsSum1Inline(PPC_PsFromScalarInline(tz), p10, p10));
    GuestFromHost(m, pane + kMtx);

    const uint32_t parent = G32(pane + kParent);
    if (parent != 0) {
        HostMtx pm, g;
        HostFromGuest(parent + kGlbMtx, pm);
        HostMtxConcat(pm, m, g);
        GuestFromHost(g, pane + kGlbMtx);
    } else if ((drawFlags & kMultipleViewMtx) != 0) {
        GuestFromHost(m, pane + kGlbMtx);
    } else {
        HostMtx vm, g;
        HostFromGuest(di + kViewMtx, vm);
        HostMtxConcat(vm, m, g);
        GuestFromHost(g, pane + kGlbMtx);
    }

    const uint8_t alpha = G8(pane + kAlpha);
    const double alphaF = static_cast<float>(alpha);
    if ((drawFlags & kDrawInfluencedAlpha) != 0 && parent != 0) {
        const double scaled = PpcFmulsInline(alphaF, GF(di + kGlobalAlpha));
        Memory::Write8(pane + kGlbAlpha, static_cast<uint8_t>(PPC_FprLowWordInline(PPC_Fctiwz(scaled))));
    } else {
        Memory::Write8(pane + kGlbAlpha, alpha);
    }

    // Children see this pane's alpha folded into the DrawInfo while it is not opaque.
    const bool wasInfluenced = (drawFlags & kDrawInfluencedAlpha) != 0;
    const float savedGlobalAlpha = GF(di + kGlobalAlpha);
    const bool pushAlpha = (flag & kInfluencedAlpha) != 0 && alpha != 255;
    if (pushAlpha) {
        Memory::Write8(di + kDrawFlags, static_cast<uint8_t>(G8(di + kDrawFlags) | kDrawInfluencedAlpha));
        const double faded = PpcFmulsInline(savedGlobalAlpha, alphaF);
        PF(di + kGlobalAlpha, static_cast<float>(PpcFmulsInline(k.oneOver255, faded)));
    }
    const uint32_t end = pane + kChildNode;
    for (uint32_t node = G32(end); node != end; node = G32(node)) {
        const uint32_t child = node - kPaneLink;
        const uint32_t fn = G32(G32(child) + kVtCalculateMtx);
        if (fn == kCalculateMtx && depth < kMaxDepth) {
            CalcNative(ctx, k, child, di, depth + 1);
        } else {
            ctx.gpr[3] = child;
            ctx.gpr[4] = di;
            InvokeIndirectCpu(fn, &ctx);
        }
    }
    if (pushAlpha) {
        PF(di + kGlobalAlpha, savedGlobalAlpha);
        Memory::Write8(di + kDrawFlags, static_cast<uint8_t>((G8(di + kDrawFlags) & ~kDrawInfluencedAlpha) |
                                                             (wasInfluenced ? kDrawInfluencedAlpha : 0)));
    }
}

// --- validation ---------------------------------------------------------------------------------

enum class Mode { Validating, Native, Translated };
Mode s_mode = Mode::Validating;
uint32_t s_checked = 0;
bool s_validating = false; // nested calls during a validation run the translation

void CollectPanes(uint32_t pane, std::vector<uint32_t>& out, int depth) {
    if (depth > kMaxDepth || out.size() > 8192) {
        return;
    }
    out.push_back(pane);
    const uint32_t end = pane + kChildNode;
    for (uint32_t node = G32(end); node != end; node = G32(node)) {
        CollectPanes(node - kPaneLink, out, depth + 1);
    }
}

// mMtx + mGlbMtx (96 bytes) and mGlbAlpha per pane, then the DrawInfo.
void Snapshot(const std::vector<uint32_t>& panes, uint32_t di, std::vector<uint8_t>& out) {
    out.resize(panes.size() * 97 + kDrawInfoSize);
    uint8_t* p = out.data();
    for (const uint32_t pane : panes) {
        std::memcpy(p, Memory::GetPointer(pane + kMtx, 96), 96);
        p[96] = G8(pane + kGlbAlpha);
        p += 97;
    }
    std::memcpy(p, Memory::GetPointer(di, kDrawInfoSize), kDrawInfoSize);
}

void Restore(const std::vector<uint32_t>& panes, uint32_t di, const std::vector<uint8_t>& in) {
    const uint8_t* p = in.data();
    for (const uint32_t pane : panes) {
        std::memcpy(Memory::GetPointer(pane + kMtx, 96), p, 96);
        Memory::Write8(pane + kGlbAlpha, p[96]);
        p += 97;
    }
    std::memcpy(Memory::GetPointer(di, kDrawInfoSize), p, kDrawInfoSize);
}

} // namespace

extern "C" void __wrap_func_8019BCA0(CpuContext* ctx) {
    if (s_mode == Mode::Translated || s_validating || !RhfNative::PortsEnabled()) {
        __real_func_8019BCA0(ctx);
        return;
    }
    const uint32_t pane = ctx->gpr[3], di = ctx->gpr[4], sp = ctx->gpr[1];
    const Consts k(ctx->gpr[2]);
    // Once native, one root call in kSpotCheckEvery is compared again (later layouts may take
    // paths the first ones did not).
    static uint32_t calls = 0;
    if (!RhfNative::ValidationEnabled() || (s_mode == Mode::Native && ++calls % kSpotCheckEvery != 0)) {
        CalcNative(*ctx, k, pane, di, 0);
        ctx->gpr[1] = sp;
        return;
    }

    std::vector<uint32_t> panes;
    CollectPanes(pane, panes, 0);
    std::vector<uint8_t> before, translated, native;
    Snapshot(panes, di, before);
    const CpuContext entry = *ctx;
    s_validating = true;
    __real_func_8019BCA0(ctx);
    const CpuContext exit = *ctx;
    Snapshot(panes, di, translated);
    Restore(panes, di, before);
    CpuContext nativeCtx = entry;
    CalcNative(nativeCtx, k, pane, di, 0);
    s_validating = false;
    Snapshot(panes, di, native);
    *ctx = exit;
    if (native != translated) {
        Restore(panes, di, translated);
        s_mode = Mode::Translated;
        size_t at = 0;
        while (at < native.size() && native[at] == translated[at]) {
            ++at;
        }
        RT_LOG(RT_TAG_RUNTIME) << "native Pane::CalculateMtx mismatch after " << s_checked << " checks (pane "
                               << at / 97 << " of " << panes.size() << ", byte " << at % 97
                               << "); keeping the translation" << std::endl;
        return;
    }
    if (++s_checked == kCheckedCalls) {
        s_mode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native Pane::CalculateMtx: " << kCheckedCalls
                               << " layout updates matched the translation; native from now on" << std::endl;
    }
}

#endif
