// nw4r::lyt::Material::SetupGX (0x801A3BB0) natively: the GX state of every picture, window and
// text box material, set before each of their quads. A transcription of the translated function: its
// GX calls go to gx_native.cpp's ports, TexMap::Get (with GXInitTexObjLOD) and CalcTextureMtx are ported
// here too, the other lyt helpers (MultipleAlpha, SetIndTexMtx, SinFIdx/CosFIdx) stay translated, and the
// texture inits and loads go to the same HLE functions with the GXTexObj / GXTlutObj in the same guest
// stack slots as the translation's frame.
//
// Validation: the port runs first with the FIFO tap swallowing its bytes and the texture calls
// recorded, then the translation runs for real with its GX calls forced to their translations; the
// FIFO bytes, __GXData, texture calls (with the objects' bytes) and return value must all match.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>
#include <vector>

#include "hle/gx/gx_internal.h"
#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/gx_native.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_801A3BB0(CpuContext* ctx); // Material::SetupGX(bool modulate, u8 alpha) -> bool
extern "C" void func_801A4CF0(CpuContext* ctx);        // TexMap::Get(GXTlutObj*) const
extern "C" void func_801A1EC0(CpuContext* ctx);        // SetIndTexMtx(GXIndTexMtxID, const f32[2][3])
extern "C" void func_801A6EF0(CpuContext* ctx);        // detail::MultipleAlpha(ut::Color, u8) -> ut::Color
extern "C" void func_801A78F0(CpuContext* ctx);        // math::SinFIdx(f32)
extern "C" void func_801A7960(CpuContext* ctx);        // math::CosFIdx(f32)
extern "C" void GX__InitTexObj_801707f8(uint32_t oa, uint32_t da, uint32_t w, uint32_t h, uint32_t f, uint32_t ws,
                                        uint32_t wt, uint32_t m);
extern "C" void GX__InitTexObjCI_80170a04(uint32_t oa, uint32_t da, uint32_t w, uint32_t h, uint32_t f, uint32_t ws,
                                          uint32_t wt, uint32_t m, uint32_t tl);
extern "C" void GX__InitTexObjTlut_80170b64(uint32_t oa, uint32_t tl);
extern "C" void GX__LoadTexObj_80170f2c(uint32_t oa, uint32_t tid);
extern "C" void GX__LoadTlut_80170fa8(uint32_t oa, uint32_t tl);
extern "C" void (*g_rhfGxTextureCallTap)(uint32_t kind, uint32_t objAddr, uint32_t id);

namespace {

constexpr uint32_t kSda2 = 0x80324E40u;
constexpr uint32_t kGxDataPtr = kSda2 - 0x6A0u;
constexpr uint32_t kGxDataBytes = 0x600;
constexpr uint32_t kFrame = 0x120;                    // the translation's stack frame
constexpr uint32_t kDefaultTevColor0 = kSda2 + 0x960; // GXColorS10 the default stage compares against
constexpr uint32_t kKColorSelTable = 0x80314748u, kKAlphaSelTable = 0x80314768u;

constexpr uint32_t Rotl(uint32_t v, uint32_t sh) {
    sh &= 31;
    return sh != 0 ? (v << sh) | (v >> (32 - sh)) : v;
}
constexpr uint32_t PpcMask(uint32_t mb, uint32_t me) {
    const uint32_t a = 0xFFFFFFFFu >> mb;
    const uint32_t b = 0xFFFFFFFFu << (31 - me);
    return mb <= me ? (a & b) : (a | b);
}
constexpr uint32_t R(uint32_t rs, uint32_t sh, uint32_t mb, uint32_t me) { return Rotl(rs, sh) & PpcMask(mb, me); }

uint32_t R32(uint32_t a) { return Memory::Read32(a); }
uint32_t R8(uint32_t a) { return Memory::Read8(a); }
int32_t RS16(uint32_t a) { return static_cast<int16_t>(Memory::Read16(a)); }
void W32(uint32_t a, uint32_t v) { Memory::Write32(a, v); }
double Lfs(uint32_t a) {
    const uint32_t bits = Memory::Read32(a);
    float f;
    std::memcpy(&f, &bits, 4);
    return f;
}
void Stfs(uint32_t a, double v) {
    const float f = static_cast<float>(v);
    uint32_t bits;
    std::memcpy(&bits, &f, 4);
    Memory::Write32(a, bits);
}

// Texture calls during a validation, recorded (with the objects' bytes) through the HLE functions' tap.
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

// Calls a translated helper with the frame as its caller's stack.
void Call(CpuContext& ctx, uint32_t frame, void (*fn)(CpuContext*)) {
    ctx.gpr[1] = frame;
    fn(&ctx);
}

double Fadds(double a, double b) { return static_cast<double>(PpcForceSingleValueInline(a + b)); }
double Fsubs(double a, double b) { return static_cast<double>(PpcForceSingleValueInline(a - b)); }
uint32_t Fctiwz(double v) { return PPC_FprLowWordInline(PPC_Fctiwz(v)); }

// CalcTextureMtx(MTX34* out, const TexSRT& srt) (0x801A1DB0): scale and rotation about the texture
// centre, then the translation. SinFIdx / CosFIdx stay translated (paired-single quantized stores).
void CalcTextureMtx(CpuContext& ctx, uint32_t out, uint32_t srt, uint32_t sp) {
    const uint32_t frame = sp - 0x30;
    ctx.fpr[1].d = PpcFmulsInline(Lfs(kSda2 + 0x1BC), Lfs(srt + 8));
    Call(ctx, frame, func_801A7960);
    const double c = ctx.fpr[1].d;
    ctx.fpr[1].d = PpcFmulsInline(Lfs(kSda2 + 0x1BC), Lfs(srt + 8));
    Call(ctx, frame, func_801A78F0);
    const double s = ctx.fpr[1].d;
    const double centre = Lfs(kSda2 + 0x1B8), zero = Lfs(kSda2 + 0x1C0), one = Lfs(kSda2 + 0x1C4);
    const double sx = Lfs(srt + 0xC), sy = Lfs(srt + 0x10);
    const double sinSx = PpcFmulsInline(s, sx), cosSx = PpcFmulsInline(c, sx);
    const double negSinSy = PpcFmulsInline(-s, sy), cosSy = PpcFmulsInline(c, sy);
    const double tx = Fadds(Lfs(srt + 0), centre), ty = Fadds(Lfs(srt + 4), centre);
    const double m03 = Fadds(PpcFmulsInline(negSinSy, -centre), Fadds(tx, PpcFmulsInline(cosSx, -centre)));
    const double m13 = Fadds(PpcFmulsInline(cosSy, -centre), Fadds(ty, PpcFmulsInline(sinSx, -centre)));
    const double m[12] = {cosSx, negSinSy, zero, m03, sinSx, cosSy, zero, m13, zero, zero, one, zero};
    for (uint32_t i = 0; i < 12; ++i) {
        Stfs(out + 4 * i, m[i]);
    }
}

// GXInitTexObjLOD (0x801005E0, translated in SOMK01) on the guest object: the bias, filters, clamp,
// edge LOD and anisotropy into its first word, the LOD range into its second.
void InitTexObjLod(const CpuContext& ctx, uint32_t obj, uint32_t minFilt, uint32_t magFilt, double minLod,
                   double maxLod, double lodBias, uint32_t biasClamp, uint32_t edgeLod, uint32_t maxAniso) {
    if (lodBias < Lfs(kSda2 - 0x628)) {
        lodBias = Lfs(kSda2 - 0x628);
    } else if (lodBias >= Lfs(kSda2 - 0x620)) {
        lodBias = Lfs(kSda2 - 0x624);
    }
    const uint32_t bias = Fctiwz(PpcFmulsInline(Lfs(kSda2 - 0x61C), lodBias));
    uint32_t w = R32(obj);
    w = (w & ~0x1FE00u) | ((bias & 0xFFu) << 9);
    w = (w & ~0x10u) | (magFilt == 1 ? 0x10u : 0u);
    W32(obj, w);
    w = (w & ~0xE0u) | ((Memory::Read8(ctx.gpr[13] - 0x72A0u + minFilt) & 7u) << 5);
    w = (w & ~0x100u) | (edgeLod == 0 ? 0x100u : 0u);
    w &= ~0x60000u;
    w = (w & ~0x180000u) | ((maxAniso & 3u) << 19);
    w = (w & ~0x200000u) | ((biasClamp & 1u) << 21);
    W32(obj, w);
    const double zero = Lfs(kSda2 - 0x618), ten = Lfs(kSda2 - 0x614), sixteen = Lfs(kSda2 - 0x638);
    if (minLod < zero) {
        minLod = zero;
    } else if (minLod > ten) {
        minLod = ten;
    }
    const uint32_t lo = Fctiwz(PpcFmulsInline(sixteen, minLod));
    if (maxLod < zero) {
        maxLod = zero;
    } else if (maxLod > ten) {
        maxLod = ten;
    }
    const uint32_t hi = Fctiwz(PpcFmulsInline(sixteen, maxLod));
    W32(obj + 4, (R32(obj + 4) & ~0xFFFFu) | (lo & 0xFFu) | ((hi & 0xFFu) << 8));
}

// TexMap::Get(GXTexObj*) (0x801A4C00): GXInitTexObj (GXInitTexObjCI with the object's palette for the
// colour-index formats) and GXInitTexObjLOD from the map's fields.
void TexMapGet(CpuContext& ctx, uint32_t map, uint32_t obj) {
    const uint32_t flags = R32(map + 0x18);
    if ((flags >> 28) - 8 <= 2) {
        const uint32_t tlut = R32(obj + 0x18);
        const uint32_t f = R32(map + 0x18);
        GX__InitTexObjCI_80170a04(obj, R32(map), Memory::Read16(map + 8), Memory::Read16(map + 0xA), f >> 28,
                                  (f >> 25) & 3, (f >> 23) & 3, (f >> 27) & 1, tlut);
    } else {
        GX__InitTexObj_801707f8(obj, R32(map), Memory::Read16(map + 8), Memory::Read16(map + 0xA), flags >> 28,
                                (flags >> 25) & 3, (flags >> 23) & 3, (flags >> 27) & 1);
    }
    const uint32_t f = R32(map + 0x18);
    const uint64_t rawBits = 0x4330000000000000ull | Memory::Read16(map + 0x14);
    const uint64_t magicBits = (static_cast<uint64_t>(R32(kSda2 + 0x1E0)) << 32) | R32(kSda2 + 0x1E4);
    double raw, magic;
    std::memcpy(&raw, &rawBits, 8);
    std::memcpy(&magic, &magicBits, 8);
    const double lodBias = PpcFmulsInline(Fsubs(raw, magic), Lfs(kSda2 + 0x1D8));
    InitTexObjLod(ctx, obj, (f >> 20) & 7, (f >> 19) & 1, Lfs(map + 0xC), Lfs(map + 0x10), lodBias, (f >> 18) & 1,
                  (f >> 17) & 1, (f >> 15) & 3);
}

// Material::SetupGX(this, modulate, alpha). False when the material asks for something the port does
// not reproduce (the translation then runs instead; nothing has been written yet).
bool SetupGxNative(CpuContext& ctx, uint32_t mat, uint32_t modulate, uint32_t alpha, uint32_t& result) {
    const uint32_t sp = ctx.gpr[1];
    const uint32_t frame = sp - kFrame;
    const uint32_t mem = R32(mat + 0x40);
    const uint32_t num = R32(mat + 0x3C);

    // A 2x4 texture matrix below GX_TEXMTX0 would index past the translation's useTexMtx[10].
    {
        const uint32_t cap = R32(mat + 0x38);
        const uint32_t gens = R(num, 12, 28, 31);
        const uint32_t base = mem + R(cap, 8, 28, 31) * 0x14 + (cap >> 28) * 0x1C;
        for (uint32_t i = 0; i < gens; ++i) {
            const uint32_t type = R8(base + 4 * i), texMtx = R8(base + 4 * i + 2);
            if (type == 1 && texMtx != 0x3C && (texMtx - 0x1E) / 3 >= 10) {
                return false;
            }
        }
    }

    uint32_t useVtxColor = 1, useMatColor = 0;
    RhfGx::SetNumChans(1);
    uint32_t cap = R32(mat + 0x38);
    if (R(cap, 24, 31, 31)) {
        const uint32_t chanCtrl = mem + (cap >> 28) * 0x1C + R(cap, 8, 28, 31) * 0x14 + R(cap, 14, 26, 29);
        const uint32_t colorSrc = R8(chanCtrl), alphaSrc = R8(chanCtrl + 1);
        RhfGx::SetChanCtrl(0, 0, 0, colorSrc, 0, 0, 2);
        RhfGx::SetChanCtrl(2, 0, 0, alphaSrc, 0, 0, 2);
        useVtxColor = colorSrc == 1 || alphaSrc == 1 ? 1u : 0u;
        useMatColor = colorSrc == 0 || alphaSrc == 0 ? 1u : 0u;
    } else {
        RhfGx::SetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    }
    uint32_t useRas = useVtxColor && modulate ? 1u : 0u;
    if (useMatColor) {
        cap = R32(mat + 0x38);
        W32(frame + 0x30, 0xFFFFFFFFu);
        if (R(cap, 25, 31, 31)) {
            const uint32_t matCol = mem + R(cap, 8, 28, 31) * 0x14 + (cap >> 28) * 0x1C + R(cap, 26, 29, 29) +
                                    R(cap, 14, 26, 29);
            W32(frame + 0x30, R32(matCol));
        }
        W32(frame + 0x28, R32(frame + 0x30));
        ctx.gpr[3] = frame + 0x24;
        ctx.gpr[4] = frame + 0x28;
        ctx.gpr[5] = alpha;
        Call(ctx, frame, func_801A6EF0);
        W32(frame + 0x30, R32(frame + 0x24));
        W32(frame + 0x20, R32(frame + 0x30));
        RhfGx::SetChanMatColor(4, frame + 0x20);
        useRas = useRas != 0 || R32(frame + 0x30) != 0xFFFFFFFFu ? 1u : 0u;
    }

    // Texture coordinate generators, and the 2x4 texture matrices they use.
    bool setTexMtx = false;
    uint8_t useTexMtx[10] = {};
    const uint32_t gens = R(num, 12, 28, 31);
    RhfGx::SetNumTexGens(gens);
    if (gens != 0) {
        cap = R32(mat + 0x38);
        uint32_t gen = mem + R(cap, 8, 28, 31) * 0x14 + (cap >> 28) * 0x1C;
        for (uint32_t i = 0; i < R(R32(mat + 0x3C), 12, 28, 31); ++i, gen += 4) {
            const uint32_t type = R8(gen), texMtx = R8(gen + 2);
            if (type == 1 && texMtx != 0x3C) {
                setTexMtx = true;
                useTexMtx[(texMtx - 0x1E) / 3] = 1;
            }
            RhfGx::SetTexCoordGen2(i, R8(gen), R8(gen + 1), R8(gen + 2), 0, 0x7D);
        }
    }
    if (setTexMtx) {
        cap = R32(mat + 0x38);
        const uint32_t srt = mem + (cap >> 28) * 0x1C;
        for (uint32_t i = 0; (i & 0xFF) < R(R32(mat + 0x3C), 8, 28, 31); ++i) {
            const uint32_t index = i & 0xFF;
            if (!useTexMtx[index]) {
                continue;
            }
            CalcTextureMtx(ctx, frame + 0xA0, srt + index * 0x14, frame);
            RhfGx::LoadTexMtxImm(frame + 0xA0, ((i << 2) & 0x3FC) - index + 0x1E, 1);
        }
    }

    // Texture maps (and their palettes).
    if (R(num, 4, 28, 31) != 0) {
        uint32_t texMap = mem, tlutId = 0, bigTlutId = 0x10;
        for (uint32_t i = 0; i < (R32(mat + 0x3C) >> 28); ++i, texMap += 0x1C) {
            TexMapGet(ctx, texMap, frame + 0x80);
            const uint32_t format = R32(texMap + 0x18) >> 28;
            if (format - 8 <= 2) {
                const uint32_t tlut = format == 0xA ? bigTlutId++ : tlutId++;
                GX__InitTexObjTlut_80170b64(frame + 0x80, tlut);
                ctx.gpr[3] = texMap;
                ctx.gpr[4] = frame + 0x50;
                Call(ctx, frame, func_801A4CF0);
                GX__LoadTlut_80170fa8(frame + 0x50, tlut);
            }
            GX__LoadTexObj_80170f2c(frame + 0x80, i);
        }
    }

    // TEV colours and konstant colours.
    for (uint32_t i = 0; i < 3; ++i) {
        const uint32_t slot = frame + 0x48 - 8 * i;
        W32(slot + 4, R32(mat + 0x14 + 8 * i));
        W32(slot, R32(mat + 0x10 + 8 * i));
        RhfGx::SetTevColorS10(i + 1, slot);
    }
    for (uint32_t i = 0; i < 4; ++i) {
        const uint32_t slot = frame + 0x1C - 4 * i;
        W32(slot, R32(mat + 0x28 + 4 * i));
        RhfGx::SetTevKColor(i, slot);
    }

    // Swap tables.
    cap = R32(mat + 0x38);
    if (R(cap, 18, 31, 31)) {
        const uint32_t swap = mem + R(cap, 8, 28, 31) * 0x14 + (cap >> 28) * 0x1C + R(cap, 14, 26, 29) +
                              R(cap, 27, 29, 29) + R(cap, 26, 29, 29);
        for (uint32_t i = 0; i < 4; ++i) {
            const uint32_t b = R8(swap + i);
            RhfGx::SetTevSwapModeTable(i, b & 3, (b >> 2) & 3, (b >> 4) & 3, (b >> 6) & 3);
        }
    } else {
        RhfGx::SetTevSwapModeTable(0, 0, 1, 2, 3);
        RhfGx::SetTevSwapModeTable(1, 0, 0, 0, 3);
        RhfGx::SetTevSwapModeTable(2, 1, 1, 1, 3);
        RhfGx::SetTevSwapModeTable(3, 2, 2, 2, 3);
    }

    // TEV stages: the material's own, or the default set for its texture count.
    bool setIndTexMtx = false;
    uint8_t useIndTexMtx[3] = {};
    const uint32_t stages = R(R32(mat + 0x3C), 23, 27, 31);
    if (stages != 0) {
        RhfGx::SetNumTevStages(stages);
        cap = R32(mat + 0x38);
        uint32_t stage = mem + (R(cap, 14, 30, 31) + R(cap, 8, 28, 31)) * 0x14 + (cap >> 28) * 0x1C +
                         R(cap, 14, 26, 29) + R(cap, 26, 29, 29) + R(cap, 27, 29, 29) + R(cap, 20, 29, 29) +
                         R(cap, 28, 29, 29) + R(cap, 29, 29, 29) + R(cap, 19, 27, 29);
        for (uint32_t i = 0; i < R(R32(mat + 0x3C), 23, 27, 31); ++i, stage += 0x10) {
            const uint32_t b3 = R8(stage + 3);
            RhfGx::SetTevOrder(i, R8(stage), (R8(stage + 2) & ~0x100u) | ((b3 & 1u) << 8), R8(stage + 1));
            RhfGx::SetTevSwapMode(i, (b3 >> 1) & 3, (b3 >> 3) & 3);
            const uint32_t b4 = R8(stage + 4), b5 = R8(stage + 5);
            RhfGx::SetTevColorIn(i, b4 & 0xF, (b4 >> 4) & 0xF, b5 & 0xF, (b5 >> 4) & 0xF);
            const uint32_t b6 = R8(stage + 6), b7 = R8(stage + 7);
            RhfGx::SetTevColorOp(i, b6 & 0xF, (b6 >> 4) & 3, (b6 >> 6) & 3, b7 & 1, (b7 >> 1) & 3);
            RhfGx::SetTevKColorSel(i, (b7 >> 3) & 0x1F);
            const uint32_t b8 = R8(stage + 8), b9 = R8(stage + 9);
            RhfGx::SetTevAlphaIn(i, b8 & 0xF, (b8 >> 4) & 0xF, b9 & 0xF, (b9 >> 4) & 0xF);
            const uint32_t b10 = R8(stage + 10), b11 = R8(stage + 11);
            RhfGx::SetTevAlphaOp(i, b10 & 0xF, (b10 >> 4) & 3, (b10 >> 6) & 3, b11 & 1, (b11 >> 1) & 3);
            RhfGx::SetTevKAlphaSel(i, (b11 >> 3) & 0x1F);
            const uint32_t b13 = R8(stage + 13), b14 = R8(stage + 14), b15 = R8(stage + 15);
            const uint32_t matrix = (b13 >> 3) & 0xF;
            RhfGx::SetTevIndirect(i, R8(stage + 12), b15 & 3, b13 & 7, matrix, b14 & 7, (b14 >> 3) & 7, (b15 >> 2) & 1,
                                  (b15 >> 3) & 1, (b15 >> 4) & 3);
            if (static_cast<int32_t>(matrix) >= 1 && static_cast<int32_t>(matrix) <= 3) {
                useIndTexMtx[matrix - 1] = 1;
                setIndTexMtx = true;
            }
        }
        useRas = 1;
    } else {
        const uint32_t maps = R(R32(mat + 0x3C), 4, 28, 31);
        uint32_t count = 0;
        bool checkColors = true, rasStage = true;
        if (maps == 0) {
            RhfGx::SetTevOrder(0, 0xFF, 0xFF, 4);
            RhfGx::SetTevColorIn(0, 0xF, 4, 0xA, 0xF);
            RhfGx::SetTevAlphaIn(0, 7, 2, 5, 7);
            useRas = 1;
            count = 1;
            checkColors = false;
            rasStage = false;
        } else if (maps == 1) {
            RhfGx::SetTevOrder(0, 0, 0, 0xFF);
            RhfGx::SetTevColorIn(0, 2, 4, 8, 0xF);
            RhfGx::SetTevAlphaIn(0, 1, 2, 4, 7);
            count = 1;
            checkColors = false;
        } else if (maps == 2) {
            RhfGx::SetTevOrder(0, 0, 0, 0xFF);
            RhfGx::SetTevColorIn(0, 0xF, 0xF, 0xF, 8);
            RhfGx::SetTevAlphaIn(0, 7, 7, 7, 4);
            RhfGx::SetTevOrder(1, 1, 1, 0xFF);
            RhfGx::SetTevColorIn(1, 8, 0, 0xE, 0xF);
            RhfGx::SetTevAlphaIn(1, 4, 0, 6, 7);
            RhfGx::SetTevKColorSel(1, R32(kKColorSelTable));
            RhfGx::SetTevKAlphaSel(1, R32(kKAlphaSelTable));
            count = 2;
        } else {
            for (uint32_t i = 0; i < (R32(mat + 0x3C) >> 28); ++i) {
                const uint32_t s = count & 0xFF;
                RhfGx::SetTevOrder(s, i, i, 0xFF);
                RhfGx::SetTevColorIn(s, 0xF, 8, 0xE, i == 0 ? 0xFu : 0u);
                RhfGx::SetTevAlphaIn(s, 7, 4, 6, i == 0 ? 7u : 0u);
                RhfGx::SetTevKColorSel(s, R32(kKColorSelTable + 4 * i));
                RhfGx::SetTevKAlphaSel(s, R32(kKAlphaSelTable + 4 * i));
                ++count;
            }
        }
        if (checkColors) {
            const bool defaultColor0 = RS16(mat + 0x10) == RS16(kDefaultTevColor0) &&
                                       RS16(mat + 0x12) == RS16(kDefaultTevColor0 + 2) &&
                                       RS16(mat + 0x14) == RS16(kDefaultTevColor0 + 4) &&
                                       RS16(mat + 0x16) == RS16(kDefaultTevColor0 + 6);
            const bool whiteColor1 = RS16(mat + 0x18) == 0xFF && RS16(mat + 0x1A) == 0xFF && RS16(mat + 0x1C) == 0xFF &&
                                     RS16(mat + 0x1E) == 0xFF;
            if (!(defaultColor0 && whiteColor1)) {
                const uint32_t s = count & 0xFF;
                RhfGx::SetTevOrder(s, 0xFF, 0xFF, 0xFF);
                RhfGx::SetTevColorIn(s, 2, 4, 0, 0xF);
                RhfGx::SetTevAlphaIn(s, 1, 2, 0, 7);
                ++count;
            }
        }
        if (rasStage && useRas) {
            const uint32_t s = count & 0xFF;
            RhfGx::SetTevOrder(s, 0xFF, 0xFF, 4);
            RhfGx::SetTevColorIn(s, 0xF, 0, 0xA, 0xF);
            RhfGx::SetTevAlphaIn(s, 7, 0, 5, 7);
            ++count;
        }
        const uint32_t total = count & 0xFF;
        for (uint32_t i = 0; (i & 0xFF) < total; ++i) {
            const uint32_t s = i & 0xFF;
            RhfGx::SetTevColorOp(s, 0, 0, 0, 1, 0);
            RhfGx::SetTevAlphaOp(s, 0, 0, 0, 1, 0);
            RhfGx::SetTevDirect(s);
            RhfGx::SetTevSwapMode(s, 0, 0);
        }
        RhfGx::SetNumTevStages(total);
    }

    // Indirect texture matrices, orders and scales.
    if (setIndTexMtx) {
        cap = R32(mat + 0x38);
        uint32_t indSrt = mem + R(cap, 8, 28, 31) * 0x14 + (cap >> 28) * 0x1C + R(cap, 27, 29, 29) +
                          R(cap, 26, 29, 29) + R(cap, 28, 29, 29) + R(cap, 20, 29, 29) + R(cap, 14, 26, 29) +
                          R(cap, 19, 27, 29) + R(cap, 29, 29, 29);
        const double rotScale = Lfs(kSda2 + 0x1BC);
        for (uint32_t i = 0; i < R(R32(mat + 0x3C), 14, 30, 31); ++i, indSrt += 0x14) {
            if (!useIndTexMtx[i]) {
                continue;
            }
            ctx.fpr[1].d = PpcFmulsInline(rotScale, Lfs(indSrt + 8));
            Call(ctx, frame, func_801A7960);
            const double cosine = ctx.fpr[1].d;
            ctx.fpr[1].d = PpcFmulsInline(rotScale, Lfs(indSrt + 8));
            Call(ctx, frame, func_801A78F0);
            const double sine = ctx.fpr[1].d;
            Stfs(frame + 0x68, PpcFmulsInline(cosine, Lfs(indSrt + 0xC)));
            Stfs(frame + 0x6C, PpcFmulsInline(-sine, Lfs(indSrt + 0x10)));
            Stfs(frame + 0x70, Lfs(indSrt + 0));
            Stfs(frame + 0x74, PpcFmulsInline(sine, Lfs(indSrt + 0xC)));
            Stfs(frame + 0x78, PpcFmulsInline(cosine, Lfs(indSrt + 0x10)));
            Stfs(frame + 0x7C, Lfs(indSrt + 4));
            ctx.gpr[3] = i + 1;
            ctx.gpr[4] = frame + 0x68;
            Call(ctx, frame, func_801A1EC0);
        }
    }
    const uint32_t indStages = R(R32(mat + 0x3C), 17, 29, 31);
    RhfGx::SetNumIndStages(indStages);
    if (indStages != 0) {
        cap = R32(mat + 0x38);
        uint32_t order = mem + R(cap, 8, 28, 31) * 0x14 + (cap >> 28) * 0x1C + R(cap, 27, 29, 29) +
                         R(cap, 26, 29, 29) + R(cap, 28, 29, 29) + R(cap, 20, 29, 29) + R(cap, 14, 26, 29) +
                         R(cap, 29, 29, 29);
        for (uint32_t i = 0; i < R(R32(mat + 0x3C), 17, 29, 31); ++i, order += 4) {
            RhfGx::SetIndTexOrder(i, R8(order), R8(order + 1));
            RhfGx::SetIndTexCoordScale(i, R8(order + 2), R8(order + 3));
        }
    }

    // Alpha compare and blending.
    cap = R32(mat + 0x38);
    if (R(cap, 26, 31, 31)) {
        const uint32_t cmp = mem + R(cap, 8, 28, 31) * 0x14 + (cap >> 28) * 0x1C + R(cap, 20, 29, 29) +
                             R(cap, 14, 26, 29) + R(cap, 27, 29, 29) + R(cap, 26, 29, 29);
        const uint32_t b0 = R8(cmp);
        RhfGx::SetAlphaCompare(b0 & 0xF, R8(cmp + 2), R8(cmp + 1), (b0 >> 4) & 0xF, R8(cmp + 3));
    } else {
        RhfGx::SetAlphaCompare(7, 0, 0, 7, 0);
    }
    cap = R32(mat + 0x38);
    if (R(cap, 27, 31, 31)) {
        const uint32_t blend = mem + R(cap, 8, 28, 31) * 0x14 + (cap >> 28) * 0x1C + R(cap, 27, 29, 29) +
                               R(cap, 26, 29, 29) + R(cap, 28, 29, 29) + R(cap, 20, 29, 29) + R(cap, 14, 26, 29);
        RhfGx::SetBlendMode(R8(blend), R8(blend + 1), R8(blend + 2), R8(blend + 3));
    } else {
        RhfGx::SetBlendMode(1, 4, 5, 0xF);
    }
    ctx.gpr[1] = sp;
    result = useRas != 0 && useVtxColor != 0 ? 1u : 0u;
    return true;
}

// --- wrapper and validation ---------------------------------------------------------------------

constexpr uint32_t kCheckedCalls = 3000;
constexpr uint32_t kSpotCheckEvery = 3000;

enum class Mode { Validating, Native, Translated };
Mode s_mode = Mode::Validating;
uint32_t s_checked = 0;
bool s_running = false;

std::vector<uint8_t> s_recorded, s_dry;
std::vector<TextureCall> s_nativeCalls, s_translatedCalls;
bool RecordTap(const uint8_t* bytes, uint32_t size) {
    s_recorded.insert(s_recorded.end(), bytes, bytes + size);
    return false;
}
bool DryTap(const uint8_t* bytes, uint32_t size) {
    s_dry.insert(s_dry.end(), bytes, bytes + size);
    return true;
}

void Validate(CpuContext* ctx) {
    // The flag and alpha as the registers hold them: the translation compares and passes them on whole.
    const uint32_t mat = ctx->gpr[3], modulate = ctx->gpr[4], alpha = ctx->gpr[5];
    uint8_t* gx = static_cast<uint8_t*>(Memory::GetPointer(Memory::Read32(kGxDataPtr), kGxDataBytes));
    const std::vector<uint8_t> before(gx, gx + kGxDataBytes);
    const CpuContext entry = *ctx;

    // The port's run: FIFO bytes swallowed, texture calls recorded but still made (they are what
    // TexMap::Get's next object builds on, and the translation repeats them below).
    s_dry.clear();
    s_nativeCalls.clear();
    s_textureLog = &s_nativeCalls;
    g_rhfGxTextureCallTap = LogTextureCall;
    g_hleFifoTap = DryTap;
    CpuContext nativeCtx = entry;
    uint32_t nativeResult = 0;
    bool ran = false;
    try {
        ran = SetupGxNative(nativeCtx, mat, modulate, alpha, nativeResult);
    } catch (const Memory::AccessViolation&) {
        ran = false;
    }
    g_hleFifoTap = nullptr;
    g_rhfGxTextureCallTap = nullptr;
    s_textureLog = nullptr;
    const std::vector<uint8_t> native(gx, gx + kGxDataBytes);
    std::memcpy(gx, before.data(), kGxDataBytes);

    // The translation, for real, with the GX calls it makes running their own translations.
    s_recorded.clear();
    s_translatedCalls.clear();
    s_textureLog = &s_translatedCalls;
    g_rhfGxTextureCallTap = LogTextureCall;
    g_hleFifoTap = RecordTap;
    ++RhfGx::g_forceTranslated;
    __real_func_801A3BB0(ctx);
    --RhfGx::g_forceTranslated;
    g_hleFifoTap = nullptr;
    g_rhfGxTextureCallTap = nullptr;
    s_textureLog = nullptr;
    if (!ran) {
        return;
    }
    const std::vector<uint8_t> translated(gx, gx + kGxDataBytes);
    if (native != translated || s_dry != s_recorded || s_nativeCalls != s_translatedCalls ||
        nativeResult != ctx->gpr[3]) {
        s_mode = Mode::Translated;
        size_t at = 0;
        while (at < kGxDataBytes && native[at] == translated[at]) {
            ++at;
        }
        size_t fifoAt = 0;
        while (fifoAt < s_dry.size() && fifoAt < s_recorded.size() && s_dry[fifoAt] == s_recorded[fifoAt]) {
            ++fifoAt;
        }
        RT_LOG(RT_TAG_RUNTIME) << "native lyt Material::SetupGX mismatch after " << s_checked << " checks: fifo "
                               << s_dry.size() << " vs " << s_recorded.size() << " bytes (first difference "
                               << fifoAt << "), __GXData first difference 0x" << std::hex << at << std::dec
                               << ", texture calls " << s_nativeCalls.size() << " vs " << s_translatedCalls.size()
                               << ", result " << nativeResult << " vs " << ctx->gpr[3]
                               << "; keeping the translation" << std::endl;
        return;
    }
    if (s_mode == Mode::Validating && ++s_checked == kCheckedCalls) {
        s_mode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native lyt Material::SetupGX: " << kCheckedCalls
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

} // namespace

extern "C" void __wrap_func_801A3BB0(CpuContext* ctx) {
    if (s_mode == Mode::Translated || !RhfNative::PortsEnabled() || s_running || RhfGx::g_forceTranslated ||
        g_hleFifoTap != nullptr || IsDisplayListActive()) {
        __real_func_801A3BB0(ctx);
        return;
    }
    s_running = true;
    static uint32_t calls = 0;
    if (RhfNative::ValidationEnabled() && (s_mode == Mode::Validating || ++calls % kSpotCheckEvery == 0)) {
        Validate(ctx);
        s_running = false;
        return;
    }
    uint32_t result = 0;
    bool ran = false;
    try {
        ran = SetupGxNative(*ctx, ctx->gpr[3], ctx->gpr[4], ctx->gpr[5], result);
    } catch (const Memory::AccessViolation&) {
        s_mode = Mode::Translated;
        RT_LOG(RT_TAG_RUNTIME) << "native lyt Material::SetupGX: guest memory access failed; keeping the translation"
                               << std::endl;
        ran = false;
    }
    s_running = false;
    if (!ran) {
        __real_func_801A3BB0(ctx);
        return;
    }
    ctx->gpr[3] = result;
}

#endif
