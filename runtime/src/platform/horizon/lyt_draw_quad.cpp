// nw4r::lyt::detail::DrawQuad natively: the quad of every picture, window content and frame pane.
// Both variants are wrapped: 0x801A7580 (vertex colours times the pane's alpha, which Picture and
// Window call) and 0x801A7020 (colours as given). Translated, every vertex word was its own FIFO write
// through the translated code; natively the quad goes out as one burst after GXBegin. The arithmetic
// is the translation's: fadds/fsubs rounded to single, the alpha scaled by the same /255 division.
//
// Validation: the first quads are drawn by the translation while the FIFO tap records its bytes; the
// native code then runs dry, recording what it would write; the two must match byte for byte.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>
#include <vector>

#include "hle/gx/gx_internal.h"
#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_801A7020(CpuContext* ctx); // DrawQuad(basePt, size, texCoordNum, texCoords, vtxColors)
extern "C" void __real_func_801A7580(CpuContext* ctx); // DrawQuad(..., vtxColors, alpha)
extern "C" void GX__Begin_8016f0f0(uint32_t type, uint32_t vtxFmt, uint32_t vertexCount);
extern "C" void GX_HLE_FIFO_WriteBurst(const uint8_t* data, uint32_t sizeBytes);

namespace {

constexpr uint32_t kTexCoordDataSize = 32; // TexCoordData: VEC2[4]
constexpr uint32_t kMaxTexCoords = 8;
constexpr uint32_t kCheckedQuads = 3000;
constexpr uint32_t kSpotCheckEvery = 2000; // once native: one quad in this many is compared again

uint32_t G32(uint32_t a) { return Memory::Read32(a); }
float GF(uint32_t a) {
    const uint32_t bits = Memory::Read32(a);
    float f;
    std::memcpy(&f, &bits, 4);
    return f;
}

struct Burst {
    uint8_t bytes[4 * (2 + 1 + 2 * kMaxTexCoords) * 4];
    uint32_t size = 0;
    void Word(uint32_t v) {
        bytes[size] = static_cast<uint8_t>(v >> 24);
        bytes[size + 1] = static_cast<uint8_t>(v >> 16);
        bytes[size + 2] = static_cast<uint8_t>(v >> 8);
        bytes[size + 3] = static_cast<uint8_t>(v);
        size += 4;
    }
    void Float(float f) {
        uint32_t bits;
        std::memcpy(&bits, &f, 4);
        Word(bits);
    }
};

// The quad's vertex bytes as the FIFO carries them. `colors`: host copy of the four vertex colours (raw
// words), or null.
void BuildQuad(uint32_t basePt, uint32_t size, uint32_t texCoordNum, uint32_t texCoords, const uint32_t* colors,
               Burst& burst) {
    const float x0 = GF(basePt), y0 = GF(basePt + 4);
    const float width = GF(size), height = GF(size + 4);
    const float x1 = PpcForceSingleValueInline(static_cast<double>(x0) + static_cast<double>(width));
    const float y1 = PpcForceSingleValueInline(static_cast<double>(y0) - static_cast<double>(height));
    // Vertex order of the quad: top-left, top-right, bottom-right, bottom-left; colour and texture
    // coordinate corners 0, 1, 3, 2.
    const float xs[4] = {x0, x1, x1, x0};
    const float ys[4] = {y0, y0, y1, y1};
    const uint32_t corners[4] = {0, 1, 3, 2};
    for (uint32_t v = 0; v < 4; ++v) {
        burst.Float(xs[v]);
        burst.Float(ys[v]);
        if (colors != nullptr) {
            burst.Word(colors[corners[v]]);
        }
        for (uint32_t i = 0; i < texCoordNum; ++i) {
            const uint32_t at = texCoords + i * kTexCoordDataSize + corners[v] * 8;
            burst.Word(G32(at));
            burst.Word(G32(at + 4));
        }
    }
}

void DrawQuadNative(uint32_t basePt, uint32_t size, uint32_t texCoordNum, uint32_t texCoords, const uint32_t* colors,
                    bool dryRun) {
    if (!dryRun) {
        GX__Begin_8016f0f0(0x80 /* GX_QUADS */, 0 /* GX_VTXFMT0 */, 4);
    }
    Burst burst;
    BuildQuad(basePt, size, texCoordNum, texCoords, colors, burst);
    GX_HLE_FIFO_WriteBurst(burst.bytes, burst.size);
}

// detail::MultipleAlpha: each colour's alpha times `alpha` / 255 (unless 255).
void MultipleAlpha(uint32_t vtxColors, uint32_t alpha, uint32_t (&out)[4]) {
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t c = G32(vtxColors + 4 * i);
        if (alpha != 255) {
            const uint32_t a = ((c & 0xFFu) * alpha) / 255u;
            c = (c & ~0xFFu) | (a & 0xFFu);
        }
        out[i] = c;
    }
}

// The vertex colours a variant sends: none, as given, or with their alpha times the pane's.
const uint32_t* QuadColors(const CpuContext& ctx, bool withAlpha, uint32_t (&colors)[4]) {
    const uint32_t vtxColors = ctx.gpr[7];
    if (vtxColors == 0) {
        return nullptr;
    }
    if (withAlpha) {
        MultipleAlpha(vtxColors, ctx.gpr[8] & 0xFFu, colors);
    } else {
        for (uint32_t i = 0; i < 4; ++i) {
            colors[i] = G32(vtxColors + 4 * i);
        }
    }
    return colors;
}

// Runs one variant natively from the guest arguments.
void Native(const CpuContext& ctx, bool withAlpha, bool dryRun) {
    uint32_t colors[4];
    const uint32_t* colorPtr = QuadColors(ctx, withAlpha, colors);
    DrawQuadNative(ctx.gpr[3], ctx.gpr[4], ctx.gpr[5] & 0xFFu, ctx.gpr[6], colorPtr, dryRun);
}

enum class Mode { Validating, Native, Translated };
Mode s_mode = Mode::Validating;
uint32_t s_checked = 0;

std::vector<uint8_t> s_recorded, s_dry;
bool RecordTap(const uint8_t* bytes, uint32_t size) {
    s_recorded.insert(s_recorded.end(), bytes, bytes + size);
    return false;
}
bool DryTap(const uint8_t* bytes, uint32_t size) {
    s_dry.insert(s_dry.end(), bytes, bytes + size);
    return true;
}

void Wrap(CpuContext* ctx, bool withAlpha, void (*translated)(CpuContext*)) {
    if (s_mode == Mode::Translated || (ctx->gpr[5] & 0xFFu) > kMaxTexCoords || g_hleFifoTap != nullptr ||
        !RhfNative::PortsEnabled()) {
        translated(ctx);
        return;
    }
    static uint32_t calls = 0;
    if (!RhfNative::ValidationEnabled() || (s_mode == Mode::Native && ++calls % kSpotCheckEvery != 0)) {
        Native(*ctx, withAlpha, false);
        return;
    }
    const CpuContext entry = *ctx;
    s_recorded.clear();
    g_hleFifoTap = RecordTap;
    translated(ctx);
    s_dry.clear();
    g_hleFifoTap = DryTap;
    Native(entry, withAlpha, true);
    g_hleFifoTap = nullptr;
    if (s_dry != s_recorded) {
        s_mode = Mode::Translated;
        size_t at = 0;
        while (at < s_dry.size() && at < s_recorded.size() && s_dry[at] == s_recorded[at]) {
            ++at;
        }
        RT_LOG(RT_TAG_RUNTIME) << "native lyt DrawQuad mismatch after " << s_checked << " checks: " << s_dry.size()
                               << " vs " << s_recorded.size() << " bytes, first difference at " << at
                               << "; keeping the translation" << std::endl;
        return;
    }
    if (++s_checked == kCheckedQuads) {
        s_mode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native lyt DrawQuad: " << kCheckedQuads
                               << " quads matched the translation; native from now on" << std::endl;
    }
}

} // namespace

// For other ports' dry runs: the quad's bytes through the FIFO tap, without GXBegin (which bypasses the
// tap and would leave Aurora waiting for vertices that never come) but with the dirty-state flush GXBegin
// starts with, so __GXData ends the same as after the real call.
void RhfLytDrawQuadDry(const CpuContext& ctx, bool withAlpha) {
    {
        HleFifoTapSuspend tapSuspend;
        const uint32_t gd = Memory::Read32(kGXDataPtrAddr);
        if (gd != 0 && Memory::Read32(gd + 0x5FCu) != 0) {
            GX__SetDirtyState_8016ee78();
        }
    }
    Native(ctx, withAlpha, true);
}

// The vertex bytes DrawQuad would send for these arguments (r3..r8 as for the call), for a replayed draw
// (lyt_draw_native.cpp). Returns their size, 0 when the call is not one the port draws.
uint32_t RhfLytQuadVertices(const CpuContext& ctx, bool withAlpha, uint8_t* out, uint32_t capacity) {
    if ((ctx.gpr[5] & 0xFFu) > kMaxTexCoords) {
        return 0;
    }
    uint32_t colors[4];
    const uint32_t* colorPtr = QuadColors(ctx, withAlpha, colors);
    Burst burst;
    BuildQuad(ctx.gpr[3], ctx.gpr[4], ctx.gpr[5] & 0xFFu, ctx.gpr[6], colorPtr, burst);
    if (burst.size > capacity) {
        return 0;
    }
    std::memcpy(out, burst.bytes, burst.size);
    return burst.size;
}

extern "C" void __wrap_func_801A7020(CpuContext* ctx) { Wrap(ctx, false, __real_func_801A7020); }

extern "C" void __wrap_func_801A7580(CpuContext* ctx) { Wrap(ctx, true, __real_func_801A7580); }

#endif
