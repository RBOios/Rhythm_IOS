// nw4r::ut::CharWriter::Print (0x801CD5F0) with its PrintGlyph (0x801CD720) natively: every character of
// every text box. The glyph comes from the font's GetGlyph as before (an indirect call); the glyph sheet
// is (re)loaded through the same GXInitTexObj / GXInitTexObjLOD / GXLoadTexObj calls when it differs
// from the one PrintGlyph's static cache remembers; the quad's 4 vertices (position, colour, 16-bit
// texture coordinates) go out as one FIFO burst after GXBegin instead of 24 single stores. The
// arithmetic is the translation's: single-rounded adds and products, the same integer divisions.
//
// Validation: the port runs dry (FIFO tap swallowing, no GXBegin, the dirty-state flush GXBegin starts
// with), then the guest state it touched (the glyph-sheet cache, the cursor) is put back and the
// translation runs for real with every port under it forced to its translation; FIFO bytes, __GXData,
// texture calls, cache, cursor and the returned advance must match.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>
#include <vector>

#include "abi_bridge.h"
#include "hle/gx/gx_internal.h"
#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/gx_native.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_801CD5F0(CpuContext* ctx); // CharWriter::Print(u16 code) -> f32 advance
extern "C" void func_801005E0(CpuContext* ctx);        // GXInitTexObjLOD
extern "C" void GX__InitTexObj_801707f8(uint32_t oa, uint32_t da, uint32_t w, uint32_t h, uint32_t f, uint32_t ws,
                                        uint32_t wt, uint32_t m);
extern "C" void GX__LoadTexObj_80170f2c(uint32_t oa, uint32_t tid);
extern "C" void GX__Begin_8016f0f0(uint32_t t, uint32_t vf, uint32_t nv);
extern "C" void GX_HLE_FIFO_WriteBurst(const uint8_t* data, uint32_t sizeBytes);
extern "C" void (*g_rhfGxTextureCallTap)(uint32_t kind, uint32_t objAddr, uint32_t id);

namespace {

constexpr uint32_t kSda2 = 0x80324E40u;
constexpr uint32_t kGxDataPtr = kSda2 - 0x6A0u;
constexpr uint32_t kGxDataBytes = 0x600;
constexpr uint32_t kSheetCache = 0x803D1A80u; // PrintGlyph's static: {0, image, minFilter, magFilter}
constexpr uint32_t kPrintFrame = 0x50, kGlyphFrame = 0xB0;
// CharWriter: vertex colours 0x08 (top-left, top-right, bottom-left 0x10, bottom-right 0x14), scale
// 0x24/0x28, cursor 0x2C/0x30/0x34, filters 0x38/0x3C, fixed-width flag 0x43 and width 0x44, font 0x48.
// Glyph: image 0, left 4 (s8), glyph width 5, char width 6 (s8), height 7, format 8, sheet size 0xC/0xE,
// cell 0x10/0x12.

double Lfs(uint32_t a) {
    const uint32_t bits = Memory::Read32(a);
    float f;
    std::memcpy(&f, &bits, 4);
    return f;
}
uint32_t SingleBits(double v) {
    const float f = static_cast<float>(v);
    uint32_t bits;
    std::memcpy(&bits, &f, 4);
    return bits;
}
double Single(double v) { return static_cast<double>(PpcForceSingleValueInline(v)); }
double Fadds(double a, double b) { return Single(a + b); }
double Fsubs(double a, double b) { return Single(a - b); }
void Put32(uint8_t* p, uint32_t v) {
    p[0] = static_cast<uint8_t>(v >> 24);
    p[1] = static_cast<uint8_t>(v >> 16);
    p[2] = static_cast<uint8_t>(v >> 8);
    p[3] = static_cast<uint8_t>(v);
}
void Put16(uint8_t* p, uint32_t v) {
    p[0] = static_cast<uint8_t>(v >> 8);
    p[1] = static_cast<uint8_t>(v);
}

// The int -> float conversions of the translation: (2^52 + (x ^ 0x80000000)) - (2^52 + 2^31), and
// the unsigned (2^52 + x) - 2^52, each subtraction single-rounded.
double SignedToSingle(int32_t x) { return Fsubs(4503601774854144.0 + static_cast<double>(x), 4503601774854144.0); }
double UnsignedToSingle(uint32_t x) { return Fsubs(4503599627370496.0 + static_cast<double>(x), 4503599627370496.0); }

// CharWriter::PrintGlyph(x, y, z, glyph). `dry`: the quad's bytes only (see the validation).
void PrintGlyph(CpuContext& ctx, uint32_t w, double x, double y, double z, uint32_t glyph, uint32_t sp, bool dry) {
    const uint32_t frame = sp - kGlyphFrame;
    const uint32_t glyphWidth = Memory::Read8(glyph + 5), height = Memory::Read8(glyph + 7);
    const uint32_t texWidth = Memory::Read16(glyph + 0xC), texHeight = Memory::Read16(glyph + 0xE);
    const uint32_t cellX = Memory::Read16(glyph + 0x10), cellY = Memory::Read16(glyph + 0x12);
    const uint32_t s0 = ((cellX << 15) / texWidth) & 0xFFFF;
    const uint32_t t0 = ((cellY << 15) / texHeight) & 0xFFFF;
    const uint32_t s1 = (((cellX + glyphWidth) << 15) / texWidth) & 0xFFFF;
    const uint32_t t1 = (((cellY + height) << 15) / texHeight) & 0xFFFF;
    const uint32_t image = Memory::Read32(glyph);
    const uint32_t minFilter = Memory::Read32(w + 0x38), magFilter = Memory::Read32(w + 0x3C);
    const double x1 = Fadds(x, PpcFmulsInline(UnsignedToSingle(glyphWidth), Lfs(w + 0x24)));
    const double y1 = Fadds(y, PpcFmulsInline(UnsignedToSingle(height), Lfs(w + 0x28)));
    const bool changed = Memory::Read32(kSheetCache) != 0 || Memory::Read32(kSheetCache + 4) != image ||
                         Memory::Read32(kSheetCache + 8) != minFilter || Memory::Read32(kSheetCache + 12) != magFilter;
    if (changed) {
        const uint32_t texObj = frame + 0x18;
        GX__InitTexObj_801707f8(texObj, image, texWidth, texHeight, Memory::Read32(glyph + 8), 0, 0, 0);
        const double zero = Lfs(kSda2 + 0x4F8);
        ctx.gpr[1] = frame;
        ctx.gpr[3] = texObj;
        ctx.gpr[4] = minFilter;
        ctx.gpr[5] = magFilter;
        ctx.gpr[6] = 0;
        ctx.gpr[7] = 0;
        ctx.gpr[8] = 0;
        ctx.fpr[1].d = zero;
        ctx.fpr[2].d = zero;
        ctx.fpr[3].d = zero;
        func_801005E0(&ctx);
        GX__LoadTexObj_80170f2c(texObj, 0);
        Memory::Write32(kSheetCache, 0);
        Memory::Write32(kSheetCache + 4, image);
        Memory::Write32(kSheetCache + 8, minFilter);
        Memory::Write32(kSheetCache + 12, magFilter);
    }
    if (dry) {
        HleFifoTapSuspend tapSuspend;
        const uint32_t gd = Memory::Read32(kGxDataPtr);
        if (gd != 0 && Memory::Read32(gd + 0x5FCu) != 0) {
            GX__SetDirtyState_8016ee78();
        }
    } else {
        GX__Begin_8016f0f0(0x80, 0, 4);
    }
    const uint32_t xs[4] = {SingleBits(x), SingleBits(x1), SingleBits(x1), SingleBits(x)};
    const uint32_t ys[4] = {SingleBits(y), SingleBits(y), SingleBits(y1), SingleBits(y1)};
    const uint32_t colors[4] = {Memory::Read32(w + 0x08), Memory::Read32(w + 0x0C), Memory::Read32(w + 0x14),
                                Memory::Read32(w + 0x10)};
    const uint32_t ss[4] = {s0, s1, s1, s0}, ts[4] = {t0, t0, t1, t1};
    const uint32_t zBits = SingleBits(z);
    uint8_t bytes[80];
    for (uint32_t v = 0; v < 4; ++v) {
        uint8_t* p = bytes + 20 * v;
        Put32(p, xs[v]);
        Put32(p + 4, ys[v]);
        Put32(p + 8, zBits);
        Put32(p + 12, colors[v]);
        Put16(p + 16, ss[v]);
        Put16(p + 18, ts[v]);
    }
    GX_HLE_FIFO_WriteBurst(bytes, sizeof(bytes));
}

// CharWriter::Print(code): the glyph, its offset and advance (a fixed-width writer centres it in the
// fixed width), the glyph drawn at the cursor, the cursor moved on. Returns the advance.
double Print(CpuContext& ctx, uint32_t w, uint32_t code, uint32_t sp, bool dry) {
    const uint32_t frame = sp - kPrintFrame;
    const uint32_t glyph = frame + 8;
    const uint32_t font = Memory::Read32(w + 0x48);
    ctx.gpr[1] = frame;
    ctx.gpr[3] = font;
    ctx.gpr[4] = glyph;
    ctx.gpr[5] = code;
    InvokeIndirectCpu(Memory::Read32(Memory::Read32(font) + 0x50), &ctx);
    const double charWidth = SignedToSingle(static_cast<int8_t>(Memory::Read8(glyph + 6)));
    const double left = SignedToSingle(static_cast<int8_t>(Memory::Read8(glyph + 4)));
    const double scaleX = Lfs(w + 0x24);
    double advance, offset;
    if (Memory::Read8(w + 0x43) != 0) {
        advance = Lfs(w + 0x44);
        const double spare = Fsubs(advance, PpcFmulsInline(charWidth, scaleX));
        offset = Fadds(PpcFmulsInline(spare, Lfs(kSda2 + 0x508)), PpcFmulsInline(left, scaleX));
    } else {
        advance = PpcFmulsInline(charWidth, scaleX);
        offset = PpcFmulsInline(left, scaleX);
    }
    const double x = Fadds(Lfs(w + 0x2C), offset);
    PrintGlyph(ctx, w, x, Lfs(w + 0x30), Lfs(w + 0x34), glyph, frame, dry);
    Memory::Write32(w + 0x2C, SingleBits(Fadds(Lfs(w + 0x2C), advance)));
    ctx.gpr[1] = sp;
    return advance;
}

// --- wrapper and validation ---------------------------------------------------------------------

constexpr uint32_t kCheckedCalls = 3000;
constexpr uint32_t kSpotCheckEvery = 5000;
enum class Mode { Validating, Native, Translated };
Mode s_mode = Mode::Validating;
uint32_t s_checked = 0;

struct TextureCall {
    uint32_t kind, id;
    uint8_t obj[32];
    bool operator==(const TextureCall& o) const { return kind == o.kind && id == o.id && std::memcmp(obj, o.obj, 32) == 0; }
};
std::vector<TextureCall>* s_textureLog = nullptr;
void LogTextureCall(uint32_t kind, uint32_t objAddr, uint32_t id) {
    TextureCall call{kind, id, {}};
    const uint32_t bytes = kind == 2 ? 12u : 32u;
    std::memcpy(call.obj, Memory::GetPointer(objAddr, bytes), bytes);
    s_textureLog->push_back(call);
}
std::vector<uint8_t> s_recorded, s_dry;
bool RecordTap(const uint8_t* bytes, uint32_t size) {
    s_recorded.insert(s_recorded.end(), bytes, bytes + size);
    return false;
}
bool DryTap(const uint8_t* bytes, uint32_t size) {
    s_dry.insert(s_dry.end(), bytes, bytes + size);
    return true;
}

void Validate(CpuContext* ctx) {
    const uint32_t w = ctx->gpr[3], code = ctx->gpr[4], sp = ctx->gpr[1];
    uint8_t* gx = static_cast<uint8_t*>(Memory::GetPointer(Memory::Read32(kGxDataPtr), kGxDataBytes));
    uint8_t* cache = static_cast<uint8_t*>(Memory::GetPointer(kSheetCache, 16));
    const std::vector<uint8_t> gxBefore(gx, gx + kGxDataBytes), cacheBefore(cache, cache + 16);
    const uint32_t cursorBefore = Memory::Read32(w + 0x2C);
    std::vector<TextureCall> nativeCalls, translatedCalls;

    s_dry.clear();
    s_textureLog = &nativeCalls;
    g_rhfGxTextureCallTap = LogTextureCall;
    g_hleFifoTap = DryTap;
    CpuContext nativeCtx = *ctx;
    double advance = 0.0;
    bool ran = true;
    try {
        advance = Print(nativeCtx, w, code, sp, true);
    } catch (const Memory::AccessViolation&) {
        ran = false;
    }
    g_hleFifoTap = nullptr;
    const std::vector<uint8_t> gxNative(gx, gx + kGxDataBytes), cacheNative(cache, cache + 16);
    const uint32_t cursorNative = Memory::Read32(w + 0x2C);
    std::memcpy(gx, gxBefore.data(), kGxDataBytes);
    std::memcpy(cache, cacheBefore.data(), 16);
    Memory::Write32(w + 0x2C, cursorBefore);

    s_recorded.clear();
    s_textureLog = &translatedCalls;
    g_hleFifoTap = RecordTap;
    ++RhfGx::g_forceTranslated;
    __real_func_801CD5F0(ctx);
    --RhfGx::g_forceTranslated;
    g_hleFifoTap = nullptr;
    g_rhfGxTextureCallTap = nullptr;
    s_textureLog = nullptr;
    const bool same = ran && std::memcmp(gx, gxNative.data(), kGxDataBytes) == 0 &&
                      std::memcmp(cache, cacheNative.data(), 16) == 0 && Memory::Read32(w + 0x2C) == cursorNative &&
                      s_dry == s_recorded && nativeCalls == translatedCalls &&
                      SingleBits(ctx->fpr[1].d) == SingleBits(advance);
    if (!same) {
        s_mode = Mode::Translated;
        size_t fifoAt = 0;
        while (fifoAt < s_dry.size() && fifoAt < s_recorded.size() && s_dry[fifoAt] == s_recorded[fifoAt]) {
            ++fifoAt;
        }
        RT_LOG(RT_TAG_RUNTIME) << "native ut CharWriter::Print mismatch after " << s_checked << " checks"
                               << (ran ? "" : " (guest memory access failed)") << ": fifo " << s_dry.size() << " vs "
                               << s_recorded.size() << " bytes (first difference " << fifoAt << "), __GXData "
                               << (std::memcmp(gx, gxNative.data(), kGxDataBytes) == 0 ? "same" : "differs")
                               << ", cache " << (std::memcmp(cache, cacheNative.data(), 16) == 0 ? "same" : "differs")
                               << ", cursor " << (Memory::Read32(w + 0x2C) == cursorNative ? "same" : "differs")
                               << ", texture calls " << nativeCalls.size() << " vs " << translatedCalls.size()
                               << ", advance " << (SingleBits(ctx->fpr[1].d) == SingleBits(advance) ? "same" : "differs")
                               << "; keeping the translation" << std::endl;
        return;
    }
    if (s_mode == Mode::Validating && ++s_checked == kCheckedCalls) {
        s_mode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native ut CharWriter::Print: " << kCheckedCalls
                               << " characters matched the translation; native from now on" << std::endl;
    }
}

} // namespace

extern "C" void __wrap_func_801CD5F0(CpuContext* ctx) {
    if (s_mode == Mode::Translated || !RhfNative::PortsEnabled() || RhfGx::g_forceTranslated ||
        g_hleFifoTap != nullptr || IsDisplayListActive()) {
        __real_func_801CD5F0(ctx);
        return;
    }
    static uint32_t calls = 0;
    if (RhfNative::ValidationEnabled() && (s_mode == Mode::Validating || ++calls % kSpotCheckEvery == 0)) {
        Validate(ctx);
        return;
    }
    const uint32_t sp = ctx->gpr[1];
    try {
        ctx->fpr[1].d = Print(*ctx, ctx->gpr[3], ctx->gpr[4], sp, false);
    } catch (const Memory::AccessViolation&) {
        s_mode = Mode::Translated;
        RT_LOG(RT_TAG_RUNTIME) << "native ut CharWriter::Print: guest memory access failed; keeping the translation"
                               << std::endl;
        ctx->gpr[1] = sp;
    }
}

#endif
