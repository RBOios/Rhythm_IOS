// RHF's CellAnim sprite engine natively: CCellAnim::makeMtx (0x801DC434) and CCellAnim::draw
// (0x801DC8A4). Every minigame draws its sprites through these. Translated, the per-OBJ work
// (animation key lookup, matrices, texture setup, the inlined GX writes) took ~73% of the game
// thread in a busy scene (15 fps) while the renderer idled. Ported from the decompilation
// (conhlee/rhf src/GameUtil/CellAnim.cpp, CellAnimManager.cpp); struct offsets checked against
// the translated code.
//
// Bit-exactness: matrix products run HostMtxConcat, PSMTXConcat's own instruction sequence on host
// buffers; rotations still run the translated PSMTXRotRad on guest scratch; the rest is exact
// (copies, constant stores, integer math, single-precision ops on single inputs) or uses the
// translation's own fmuls helper.
// CCellAnimManager::loadChrForDraw stays translated, but an OBJ whose texture inputs equal the
// previous OBJ's in the same draw skips it: nothing else writes GX texture state in between.
//
// Validation: the first calls run the translation for real and check the native code against it.
// makeMtx: both write the matrices of the cell anim and its base-linked descendants, compared byte
// for byte. draw: the native code runs dry and only records the FIFO bytes it would write (matrix,
// TEV colours, vertices), which must equal what the translation wrote. Any mismatch logs and keeps
// the translation for good.
//
// Only calls from other translation shards reach these wrappers (-Wl,--wrap): CCellAnimManager's
// draw loops are in another shard than CCellAnim, so they do. A translated CCellAnim reaches its
// base-linked children through the dispatch registry, which also lands in the wrappers; the native
// versions recurse natively.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <ios>
#include <string>
#include <utility>
#include <vector>

#include "hle/gx/gx_internal.h"
#include "platform/horizon/host_mtx.h"
#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_801DC434(CpuContext* ctx); // CCellAnim::makeMtx
extern "C" void __real_func_801DC8A4(CpuContext* ctx); // CCellAnim::draw
extern "C" void __real_func_801DB2A8(CpuContext* ctx); // CCellAnimManager::loadChrForDraw
extern "C" void __real_func_801DAE68(CpuContext* ctx); // CCellAnimManager::_20 (draw loop)
extern "C" void __real_func_801DAFF8(CpuContext* ctx); // CCellAnimManager::_24 (draw loop)
extern "C" void func_800E6AF0(CpuContext* ctx);        // PSMTXRotRad
extern "C" void GX__Begin_8016f0f0(uint32_t type, uint32_t vtxFmt, uint32_t vertexCount);
extern "C" void GX_HLE_FIFO_WriteBurst(const uint8_t* data, uint32_t sizeBytes);

namespace {

using namespace RhfNative;

// CCellAnim (CList: vtable, next, prev first).
constexpr uint32_t kBankID = 0x0C, kAnimID = 0x0E, kFrame = 0x44, kMtx = 0x54, kPosX = 0x84, kPosY = 0x88,
                   kScaleX = 0x8C, kScaleY = 0x90, kAngle = 0x94, kTextureIndex = 0x9C, kFgColor = 0xA0,
                   kBgColor = 0xA3, kOpacity = 0xA6, kEnabled = 0xA7, kLinearFiltering = 0xA8,
                   kReversePlayback = 0xAB, kBaseAnim = 0xB0, kBaseLinkedHead = 0xB4, kBaseLinkedNext = 0xB8,
                   kBaseOBJIndex = 0xC0, kBaseAnimDraw = 0xC2;
// CCellAnimManager: vtable, then CellAnim_Bank mBank[256] (32 bytes each).
constexpr uint32_t kBanks = 4, kBankSize = 32;
constexpr uint32_t kBankTexObj = 4, kBankChrIsCI = 9, kBankUsingTexObj = 10, kBankChrWidth = 14, kBankChrHeight = 16,
                   kBankCellArr = 24, kBankAnimArr = 28;
// CellAnim_Anim (8), CellAnim_AnimKey (24), CellAnim_Cell (8), CellAnim_CellOBJ (32).
constexpr uint32_t kAnimKeyCount = 0, kAnimKeyArr = 4, kKeySize = 24;
constexpr uint32_t kKeyCellIndex = 0, kKeyFrameCount = 2, kKeyPosX = 4, kKeyPosY = 6, kKeyScaleX = 8,
                   kKeyScaleY = 12, kKeyAngle = 16, kKeyOpacity = 20;
constexpr uint32_t kCellObjCount = 0, kCellObjArr = 4, kCellSize = 8;
constexpr uint32_t kObjSize = 32, kObjChrX = 0, kObjChrY = 2, kObjWidth = 4, kObjHeight = 6, kObjChrIndexCI = 8,
                   kObjPosX = 10, kObjPosY = 12, kObjScaleX = 16, kObjScaleY = 20, kObjAngle = 24, kObjFlipX = 28,
                   kObjFlipY = 29, kObjOpacity = 30;
// Small-data globals: gCellAnimManager (r13), __GXData and float constants (r2).
constexpr int32_t kCellAnimManagerSda = -27944, kGXDataSda2 = -1696, kRadPerDegSda2 = 1624,
                  kHalfSda2 = 1640, kMinusHalfSda2 = 1656;

uint8_t G8(uint32_t a) { return Memory::Read8(a); }
uint16_t G16(uint32_t a) { return Memory::Read16(a); }
uint32_t G32(uint32_t a) { return Memory::Read32(a); }
float GF(uint32_t a) {
    const uint32_t bits = Memory::Read32(a);
    float f;
    std::memcpy(&f, &bits, 4);
    return f;
}

// Translated PSMTXRotRad on a guest matrix, with the guest stack below `sp`.
// MTXRotDeg(m, 'z', deg): the caller's fmuls by the radians-per-degree constant, then PSMTXRotRad.
void MtxRotDegZ(CpuContext& ctx, uint32_t sp, uint32_t m, float deg) {
    const double radPerDeg = GF(ctx.gpr[2] + kRadPerDegSda2);
    ctx.gpr[1] = sp;
    ctx.gpr[3] = m;
    ctx.gpr[4] = 'z';
    ctx.fpr[1].d = PpcFmulsInline(radPerDeg, deg);
    func_800E6AF0(&ctx);
}

// Four scratch matrices below the caller's guest stack pointer; callees use the stack below `sp`
// (they only touch sp+4 above it, for the LR save word).
struct Scratch {
    uint32_t sp, trans, rot, scale, temp;
    explicit Scratch(uint32_t callerSp) {
        sp = (callerSp - 224) & ~15u;
        trans = sp + 16;
        rot = sp + 64;
        scale = sp + 112;
        temp = sp + 160;
    }
};

uint32_t Manager(const CpuContext& ctx) { return G32(ctx.gpr[13] + kCellAnimManagerSda); }
uint32_t Bank(uint32_t manager, uint32_t cellAnim) { return manager + kBanks + G8(cellAnim + kBankID) * kBankSize; }

// CCellAnimManager::getCurrentAnimKey (the decomp's lol()).
uint32_t CurrentAnimKey(uint32_t manager, uint32_t cellAnim) {
    const bool reverse = G8(cellAnim + kReversePlayback) != 0;
    const uint32_t anim = G32(Bank(manager, cellAnim) + kBankAnimArr) + G16(cellAnim + kAnimID) * 8u;
    const int32_t keyCount = G16(anim + kAnimKeyCount);
    const uint32_t keyArr = G32(anim + kAnimKeyArr);
    float currentFrame = 0.0f;
    const float lastFrame = GF(cellAnim + kFrame);
    for (int32_t i = 0; i < keyCount; ++i) {
        const int32_t keyIdx = reverse ? (keyCount - 1) - i : i;
        currentFrame += static_cast<float>(G16(keyArr + static_cast<uint32_t>(keyIdx) * kKeySize + kKeyFrameCount));
        if (currentFrame > lastFrame) {
            return keyArr + static_cast<uint32_t>(keyIdx) * kKeySize;
        }
    }
    return keyArr + static_cast<uint32_t>(reverse ? 0 : keyCount - 1) * kKeySize;
}

uint32_t CurrentCell(uint32_t manager, uint32_t cellAnim, uint32_t key) {
    return G32(Bank(manager, cellAnim) + kBankCellArr) + G16(key + kKeyCellIndex) * kCellSize;
}

// Rotation stays with the translated PSMTXRotRad (its sine and cosine), on guest scratch.
void HostMtxRotDegZ(CpuContext& ctx, const Scratch& s, float deg, HostMtx& out) {
    MtxRotDegZ(ctx, s.sp, s.rot, deg);
    HostFromGuest(s.rot, out);
}

// The matrix an OBJ's quad (draw) or its base-linked children (makeMtx) start from: OBJ centre,
// rotation, then scale.
void ObjMatrix(CpuContext& ctx, const Scratch& s, const HostMtx& mtx, uint32_t obj, float scaleX, float scaleY,
               HostMtx& out) {
    const float width = static_cast<float>(G16(obj + kObjWidth)) * GF(obj + kObjScaleX);
    const float height = static_cast<float>(G16(obj + kObjHeight)) * GF(obj + kObjScaleY);
    const float centerX = (width / 2.0f) + static_cast<float>(static_cast<int16_t>(G16(obj + kObjPosX)));
    const float centerY = (height / 2.0f) + static_cast<float>(static_cast<int16_t>(G16(obj + kObjPosY)));
    HostMtx step;
    if ((centerX != 0.0f) || (centerY != 0.0f)) {
        HostMtxTrans(step, centerX, centerY, 0.0f);
        HostMtxConcat(mtx, step, out);
    } else {
        out = mtx;
    }
    const float angle = GF(obj + kObjAngle);
    if (angle != 0.0f) {
        HostMtxRotDegZ(ctx, s, angle, step);
        HostMtxConcat(out, step, out);
    }
    if ((scaleX != 1.0f) || (scaleY != 1.0f)) {
        HostMtxScale(step, scaleX, scaleY, 1.0f);
        HostMtxConcat(out, step, out);
    }
}

constexpr int kMaxDepth = 64;

void MakeMtxNative(CpuContext& ctx, uint32_t self, bool defMtx, uint32_t baseMtx, uint32_t callerSp, int depth) {
    if ((defMtx && G32(self + kBaseAnim) != 0) || depth > kMaxDepth) {
        return;
    }
    const uint32_t manager = Manager(ctx);
    const uint32_t key = CurrentAnimKey(manager, self);
    const uint32_t cell = CurrentCell(manager, self, key);
    const Scratch s(callerSp);
    const uint32_t mtx = self + kMtx;

    HostMtx m, step;
    if (defMtx) {
        HostMtxIdentity(m);
    } else {
        HostFromGuest(baseMtx, m);
    }
    const auto translate = [&](float x, float y) {
        if ((x != 0.0f) || (y != 0.0f)) {
            HostMtxTrans(step, x, y, 0.0f);
            HostMtxConcat(m, step, m);
        }
    };
    const auto rotate = [&](float deg) {
        if (deg != 0.0f) {
            HostMtxRotDegZ(ctx, s, deg, step);
            HostMtxConcat(m, step, m);
        }
    };
    const auto scale = [&](float x, float y) {
        if ((x != 1.0f) || (y != 1.0f)) {
            HostMtxScale(step, x, y, 1.0f);
            HostMtxConcat(m, step, m);
        }
    };
    translate(GF(self + kPosX), GF(self + kPosY));
    rotate(GF(self + kAngle));
    scale(GF(self + kScaleX), GF(self + kScaleY));
    translate(static_cast<float>(static_cast<int16_t>(G16(key + kKeyPosX))),
              static_cast<float>(static_cast<int16_t>(G16(key + kKeyPosY))));
    rotate(GF(key + kKeyAngle));
    scale(GF(key + kKeyScaleX), GF(key + kKeyScaleY));
    GuestFromHost(m, mtx);

    const uint32_t head = G32(self + kBaseLinkedHead);
    if (head == 0) {
        return;
    }
    const int32_t objCount = G16(cell + kCellObjCount);
    const uint32_t objArr = G32(cell + kCellObjArr);
    for (int32_t i = 0; i < objCount; ++i) {
        bool hasBaseOBJ = false;
        for (uint32_t c = head; c != 0; c = G32(c + kBaseLinkedNext)) {
            if (i == G16(c + kBaseOBJIndex)) {
                hasBaseOBJ = true;
                break;
            }
        }
        if (!hasBaseOBJ) {
            continue;
        }
        const uint32_t obj = objArr + static_cast<uint32_t>(i) * kObjSize;
        HostMtx objMtx;
        ObjMatrix(ctx, s, m, obj, GF(obj + kObjScaleX), GF(obj + kObjScaleY), objMtx);
        GuestFromHost(objMtx, s.temp); // base-linked children start from it (MakeMtxNative's baseMtx)
        for (uint32_t c = head; c != 0; c = G32(c + kBaseLinkedNext)) {
            if (i == G16(c + kBaseOBJIndex)) {
                MakeMtxNative(ctx, c, false, s.temp, s.sp, depth + 1);
            }
        }
    }
}

void PutBE32(uint8_t* p, uint32_t v) {
    p[0] = static_cast<uint8_t>(v >> 24);
    p[1] = static_cast<uint8_t>(v >> 16);
    p[2] = static_cast<uint8_t>(v >> 8);
    p[3] = static_cast<uint8_t>(v);
}

// GXSetTevColor as inlined in CCellAnim::draw, for GX_TEVREG0 (fg) then GX_TEVREG1 (bg): RA once, BG
// three times, then bpSentNot = 0. Both go out as one burst: word-by-word FIFO writes were a large
// share of every sprite's cost.
void EmitTevColors(uint32_t fg, uint32_t bgColor, uint8_t alpha, uint32_t gxData, bool dryRun) {
    uint8_t burst[40];
    uint8_t* p = burst;
    const uint32_t colors[2] = {fg, bgColor};
    for (uint32_t id = 1; id <= 2; ++id) {
        const uint32_t rgb = colors[id - 1];
        const uint8_t r = static_cast<uint8_t>(rgb >> 16), g = static_cast<uint8_t>(rgb >> 8), b = static_cast<uint8_t>(rgb);
        const uint32_t ra = ((0xE0u + id * 2) << 24) | (static_cast<uint32_t>(alpha) << 12) | r;
        const uint32_t bg = ((0xE1u + id * 2) << 24) | (static_cast<uint32_t>(g) << 12) | b;
        *p++ = 0x61;
        PutBE32(p, ra);
        p += 4;
        for (uint32_t k = 0; k < 3; ++k) {
            *p++ = 0x61;
            PutBE32(p, bg);
            p += 4;
        }
    }
    GX_HLE_FIFO_WriteBurst(burst, sizeof(burst));
    if (!dryRun) {
        Memory::Write16(gxData + 2, 0);
    }
}

// The texture inputs of the last loadChrForDraw inside the current CCellAnimManager draw loop. The
// sprites of one bank follow each other there and every CCellAnim::draw loaded the same texture
// again (~3.6 ms a frame in sprite-heavy minigames). Only CellAnim draws run inside the loop, so an
// equal key means GX texture state is still what that load set. Outside a (wrapped) loop, or after
// a translated loadChrForDraw, nothing is skipped.
struct ChrLoadKey {
    uint32_t manager, bankID, linearFilter, textureIndex;
    int32_t texture;
    uint8_t bank[kBankSize];
    uint8_t texObj[32];
    bool operator==(const ChrLoadKey&) const = default;
};
bool s_inDrawLoop = false;
bool s_chrKeyValid = false;
ChrLoadKey s_chrKey;

bool ChrLoadRedundant(uint32_t manager, uint32_t bankID, uint32_t linearFilter, int32_t textureIndex, int32_t texture) {
    if (!s_inDrawLoop) {
        s_chrKeyValid = false;
        return false;
    }
    ChrLoadKey key{};
    key.manager = manager;
    key.bankID = bankID;
    key.linearFilter = linearFilter;
    key.textureIndex = static_cast<uint32_t>(textureIndex);
    key.texture = texture;
    const uint32_t bank = manager + kBanks + bankID * kBankSize;
    std::memcpy(key.bank, Memory::GetPointer(bank, kBankSize), kBankSize);
    if (G8(bank + kBankUsingTexObj) != 0) {
        std::memcpy(key.texObj, Memory::GetPointer(G32(bank + kBankTexObj), sizeof(key.texObj)), sizeof(key.texObj));
    }
    static uint32_t loads = 0, skips = 0;
    const bool redundant = s_chrKeyValid && key == s_chrKey;
    ++(redundant ? skips : loads);
    if (loads + skips == 5000 || loads + skips == 100000) {
        RT_LOG(RT_TAG_RUNTIME) << "CellAnim texture loads in draw loops: " << loads << " done, " << skips
                               << " skipped as unchanged" << std::endl;
    }
    if (redundant) {
        return true;
    }
    s_chrKey = key;
    s_chrKeyValid = true;
    return false;
}

// Quad batching (native draws only, not the dry runs validation compares): a sprite matrix moves the
// quad in X and Y and gives it a depth, so when its third row has no X/Y terms the quad's corners
// can go out already moved, under one shared matrix that only keeps the depth. Consecutive sprites
// with the same depth, TEV colours and texture then write no GX state between their quads and
// aurora merges them into one draw (Flea: ~800 draws a frame, one per sprite, kept the renderer
// from 60 fps while the game thread needed 10 ms). What PNMTX0 and the TEV colours hold is known
// only while nothing else writes GX state: inside a manager draw loop, between native draws.
struct BatchState {
    bool mtxValid = false, tevValid = false;
    uint8_t mtx[48];
    uint32_t fg = 0, bg = 0;
    uint8_t alpha = 0;
};
BatchState s_batch;
void InvalidateBatch() { s_batch.mtxValid = s_batch.tevValid = false; }

float BeFloat(const uint8_t* p) {
    const uint32_t bits = (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
                          (static_cast<uint32_t>(p[2]) << 8) | p[3];
    float f;
    std::memcpy(&f, &bits, 4);
    return f;
}

bool BatchEnabled() {
    static const bool enabled = [] {
        const bool on = RuntimeConfigFile::SwitchCellAnimBatch();
        RT_LOG(RT_TAG_RUNTIME) << "CellAnim quad batching " << (on ? "on" : "off (Config.toml [switch] cellanim_batch)")
                               << std::endl;
        return on;
    }();
    return enabled;
}

uint32_t Rgb(uint32_t at) { return (static_cast<uint32_t>(G8(at)) << 16) | (static_cast<uint32_t>(G8(at + 1)) << 8) | G8(at + 2); }

void DrawNative(CpuContext& ctx, uint32_t self, bool forceDraw, uint32_t callerSp, bool dryRun, int depth) {
    if (!(G32(self + kBaseAnim) == 0 || G8(self + kBaseAnimDraw) == 0 || forceDraw) || depth > kMaxDepth) {
        return;
    }
    const uint32_t manager = Manager(ctx);
    const uint32_t key = CurrentAnimKey(manager, self);
    const uint32_t cell = CurrentCell(manager, self, key);
    const uint32_t bank = Bank(manager, self);
    const float chrWidth = static_cast<float>(G16(bank + kBankChrWidth));
    const float chrHeight = static_cast<float>(G16(bank + kBankChrHeight));
    const Scratch s(callerSp);
    HostMtx mtx;
    HostFromGuest(self + kMtx, mtx);
    const uint32_t gxData = G32(ctx.gpr[2] + kGXDataSda2);
    const float half = GF(ctx.gpr[2] + kHalfSda2);
    const float minusHalf = GF(ctx.gpr[2] + kMinusHalfSda2);

    const uint8_t bankID = G8(self + kBankID);
    const uint8_t linearFilter = G8(self + kLinearFiltering);
    const int32_t textureIndex = static_cast<int32_t>(G32(self + kTextureIndex));
    // The texture of a non-CI bank, or of a CI bank with a fixed index, is the same for every OBJ.
    const bool perObjTexture = G8(bank + kBankChrIsCI) != 0 && textureIndex == -1;
    int32_t loadedTexture = -2; // -2: none loaded yet in this run of OBJs

    const uint32_t fg = Rgb(self + kFgColor);
    const uint32_t bgColor = Rgb(self + kBgColor);
    const uint32_t opacity = G8(self + kOpacity);
    const uint32_t keyOpacity = G8(key + kKeyOpacity);

    const int32_t objCount = G16(cell + kCellObjCount);
    const uint32_t objArr = G32(cell + kCellObjArr);
    for (int32_t i = 0; i < objCount; ++i) {
        const uint32_t obj = objArr + static_cast<uint32_t>(i) * kObjSize;
        const int32_t texture = perObjTexture ? G16(obj + kObjChrIndexCI) : -1;
        if (!dryRun && texture != loadedTexture) {
            if (!ChrLoadRedundant(manager, bankID, linearFilter, textureIndex, texture)) {
                ctx.gpr[1] = s.sp;
                ctx.gpr[3] = manager;
                ctx.gpr[4] = bankID;
                ctx.gpr[5] = obj;
                ctx.gpr[6] = linearFilter;
                ctx.gpr[7] = static_cast<uint32_t>(textureIndex);
                __real_func_801DB2A8(&ctx);
                InvalidateBatch();
            }
            loadedTexture = texture;
        }

        const float width = static_cast<float>(G16(obj + kObjWidth)) * GF(obj + kObjScaleX);
        const float height = static_cast<float>(G16(obj + kObjHeight)) * GF(obj + kObjScaleY);
        HostMtx quadMtx;
        ObjMatrix(ctx, s, mtx, obj, width, height, quadMtx);

        // A quad matrix without X/Y terms in its depth row: batched (see BatchState).
        static const uint8_t kZero[4] = {0, 0, 0, 0};
        const bool batch = !dryRun && s_inDrawLoop && BatchEnabled() && std::memcmp(quadMtx.b + 32, kZero, 4) == 0 &&
                           std::memcmp(quadMtx.b + 36, kZero, 4) == 0;
        float m[6] = {};
        if (batch) {
            m[0] = BeFloat(quadMtx.b + 0);
            m[1] = BeFloat(quadMtx.b + 4);
            m[2] = BeFloat(quadMtx.b + 12);
            m[3] = BeFloat(quadMtx.b + 16);
            m[4] = BeFloat(quadMtx.b + 20);
            m[5] = BeFloat(quadMtx.b + 28);
            HostMtx flat;
            HostMtxIdentity(flat);
            std::memcpy(flat.b + 32, quadMtx.b + 32, 16); // depth row as is
            quadMtx = flat;
        }

        // GXLoadPosMtxImm(quad matrix, GX_PNMTX0) as one XF packet.
        if (!batch || !s_batch.mtxValid || std::memcmp(s_batch.mtx, quadMtx.b, 48) != 0) {
            uint8_t mtxPacket[5 + 48];
            mtxPacket[0] = 0x10;
            PutBE32(mtxPacket + 1, 0x000B0000u);
            std::memcpy(mtxPacket + 5, quadMtx.b, sizeof(quadMtx.b));
            GX_HLE_FIFO_WriteBurst(mtxPacket, sizeof(mtxPacket));
            if (batch) {
                std::memcpy(s_batch.mtx, quadMtx.b, 48);
            }
            s_batch.mtxValid = batch;
        }

        const uint8_t alpha = static_cast<uint8_t>(
            static_cast<int32_t>(keyOpacity * G8(obj + kObjOpacity) * opacity) / 255 / 255);
        if (batch && s_batch.tevValid && s_batch.fg == fg && s_batch.bg == bgColor && s_batch.alpha == alpha) {
            Memory::Write16(gxData + 2, 0); // EmitTevColors' bpSentNot = 0
        } else {
            EmitTevColors(fg, bgColor, alpha, gxData, dryRun);
            s_batch.tevValid = !dryRun;
            s_batch.fg = fg;
            s_batch.bg = bgColor;
            s_batch.alpha = alpha;
        }

        const uint32_t chrX = G16(obj + kObjChrX), chrY = G16(obj + kObjChrY);
        float x0 = static_cast<float>(chrX) / chrWidth;
        float y0 = static_cast<float>(chrY) / chrHeight;
        float x1 = static_cast<float>(static_cast<int32_t>(chrX + G16(obj + kObjWidth))) / chrWidth;
        float y1 = static_cast<float>(static_cast<int32_t>(chrY + G16(obj + kObjHeight))) / chrHeight;
        if (G8(obj + kObjFlipX) != 0) {
            std::swap(x0, x1);
        }
        if (G8(obj + kObjFlipY) != 0) {
            std::swap(y0, y1);
        }

        if (!dryRun) {
            GX__Begin_8016f0f0(0x80 /* GX_QUADS */, 0 /* GX_VTXFMT0 */, 4);
        }
        float vertices[16] = {minusHalf, minusHalf, x0, y0, minusHalf, half, x0, y1,
                              half, half, x1, y1, half, minusHalf, x1, y0};
        if (batch) {
            for (uint32_t v = 0; v < 16; v += 4) {
                const float px = vertices[v], py = vertices[v + 1];
                vertices[v] = m[0] * px + m[1] * py + m[2];
                vertices[v + 1] = m[3] * px + m[4] * py + m[5];
            }
            static bool logged = false;
            if (!logged) {
                logged = true;
                RT_LOG(RT_TAG_RUNTIME) << "CellAnim quads now batch under one matrix" << std::endl;
            }
        }
        uint8_t vertexBytes[sizeof(vertices)];
        for (uint32_t k = 0; k < 16; ++k) {
            uint32_t bits;
            std::memcpy(&bits, &vertices[k], 4);
            PutBE32(vertexBytes + 4 * k, bits);
        }
        try {
            GX_HLE_FIFO_WriteBurst(vertexBytes, sizeof(vertexBytes));
        } catch (...) {
            RT_LOGF(RT_TAG_GX, "FIFO write float failed\n");
        }

        for (uint32_t c = G32(self + kBaseLinkedHead); c != 0; c = G32(c + kBaseLinkedNext)) {
            if (i == G16(c + kBaseOBJIndex) && G8(c + kEnabled) != 0 && G8(c + kBaseAnimDraw) != 0) {
                DrawNative(ctx, c, true, s.sp, dryRun, depth + 1);
                loadedTexture = -2; // the child may have loaded another texture
            }
        }
    }
}

// --- validation ---------------------------------------------------------------------------------

constexpr uint32_t kValidateCalls = 3000;

// Once native: one call in this many is compared again. The Linux test build can check more often
// (RHF_CELLANIM_SPOT_EVERY) and keep going after a draw mismatch to log several of them
// (RHF_CELLANIM_KEEP_NATIVE).
uint32_t SpotCheckEvery() {
#if defined(__SWITCH__)
    return 2000;
#else
    static const uint32_t every = [] {
        const char* v = std::getenv("RHF_CELLANIM_SPOT_EVERY");
        const long n = v != nullptr ? std::strtol(v, nullptr, 10) : 0;
        return n > 0 ? static_cast<uint32_t>(n) : 2000u;
    }();
    return every;
#endif
}

bool KeepNativeAfterMismatch() {
#if defined(__SWITCH__)
    return false;
#else
    static const bool keep = std::getenv("RHF_CELLANIM_KEEP_NATIVE") != nullptr;
    return keep;
#endif
}

enum class Mode { Validating, Native, Translated };
Mode s_mtxMode = Mode::Validating;
Mode s_drawMode = Mode::Validating;
uint32_t s_mtxValidated = 0, s_drawValidated = 0;

// Set while a validation runs the translation. The translated draw and makeMtx reach their
// base-linked children through the wrappers again; those calls then run the translation too, so
// what is recorded is the translation's alone and no nested validation clears the outer one's
// recording.
bool s_runningTranslation = false;

void CollectLinked(uint32_t self, std::vector<uint32_t>& out, int depth) {
    if (depth > kMaxDepth || out.size() > 4096) {
        return;
    }
    out.push_back(self);
    for (uint32_t c = G32(self + kBaseLinkedHead); c != 0; c = G32(c + kBaseLinkedNext)) {
        CollectLinked(c, out, depth + 1);
    }
}

std::vector<uint8_t> s_recorded, s_dry;
std::vector<uint32_t> s_recordedWrites; // size of each translated FIFO write, for the mismatch report
bool RecordTap(const uint8_t* bytes, uint32_t size) {
    s_recorded.insert(s_recorded.end(), bytes, bytes + size);
    s_recordedWrites.push_back(size);
    return false;
}
bool DryTap(const uint8_t* bytes, uint32_t size) {
    s_dry.insert(s_dry.end(), bytes, bytes + size);
    return true;
}

std::string Hex(const std::vector<uint8_t>& bytes, size_t from, size_t to) {
    static const char kDigits[] = "0123456789abcdef";
    std::string out;
    for (size_t i = from; i < to && i < bytes.size(); ++i) {
        out.push_back(kDigits[bytes[i] >> 4]);
        out.push_back(kDigits[bytes[i] & 15]);
        out.push_back(' ');
    }
    return out;
}

// What a draw mismatch report needs to tell the two streams apart: the bytes around the first
// difference, the translated write sizes there, and the cell anim with its base-linked descendants.
void ReportDrawMismatch(const CpuContext& ctx, uint32_t self, size_t at) {
    const size_t from = at >= 16 ? at - 16 : 0;
    RT_LOG(RT_TAG_RUNTIME) << "  native     @" << from << ": " << Hex(s_dry, from, at + 80) << std::endl;
    RT_LOG(RT_TAG_RUNTIME) << "  translated @" << from << ": " << Hex(s_recorded, from, at + 80) << std::endl;
    std::string writes;
    size_t offset = 0;
    for (const uint32_t size : s_recordedWrites) {
        if (offset + size > from && offset < at + 200) {
            writes += std::to_string(offset) + ":" + std::to_string(size) + " ";
        }
        offset += size;
    }
    RT_LOG(RT_TAG_RUNTIME) << "  translated writes (offset:size): " << writes << std::endl;
    const uint32_t manager = Manager(ctx);
    std::vector<uint32_t> anims;
    CollectLinked(self, anims, 0);
    for (size_t n = 0; n < anims.size() && n < 24; ++n) {
        const uint32_t a = anims[n];
        const uint32_t key = CurrentAnimKey(manager, a);
        const uint32_t cell = CurrentCell(manager, a, key);
        const uint32_t bank = Bank(manager, a);
        RT_LOG(RT_TAG_RUNTIME) << "  anim 0x" << std::hex << a << std::dec << " bank " << unsigned{G8(a + kBankID)}
                               << " anim " << G16(a + kAnimID) << " objs " << G16(cell + kCellObjCount) << " ci "
                               << unsigned{G8(bank + kBankChrIsCI)} << " tex "
                               << static_cast<int32_t>(G32(a + kTextureIndex)) << " enabled "
                               << unsigned{G8(a + kEnabled)} << " base 0x" << std::hex << G32(a + kBaseAnim)
                               << std::dec << " baseObj " << G16(a + kBaseOBJIndex) << " baseDraw "
                               << unsigned{G8(a + kBaseAnimDraw)} << " head 0x" << std::hex
                               << G32(a + kBaseLinkedHead) << " next 0x" << G32(a + kBaseLinkedNext) << std::dec
                               << std::endl;
    }
}

void ValidateMakeMtx(CpuContext* ctx) {
    std::vector<uint32_t> anims;
    CollectLinked(ctx->gpr[3], anims, 0);
    std::vector<uint8_t> before(anims.size() * 48), translated(anims.size() * 48), native(anims.size() * 48);
    const auto save = [&](std::vector<uint8_t>& out) {
        for (size_t i = 0; i < anims.size(); ++i) {
            std::memcpy(&out[i * 48], Memory::GetPointer(anims[i] + kMtx, 48), 48);
        }
    };
    const auto load = [&](const std::vector<uint8_t>& in) {
        for (size_t i = 0; i < anims.size(); ++i) {
            std::memcpy(Memory::GetPointer(anims[i] + kMtx, 48), &in[i * 48], 48);
        }
    };
    save(before);
    const CpuContext entry = *ctx;
    s_runningTranslation = true;
    __real_func_801DC434(ctx);
    s_runningTranslation = false;
    save(translated);
    load(before);
    CpuContext nativeCtx = entry;
    MakeMtxNative(nativeCtx, entry.gpr[3], entry.gpr[4] != 0, entry.gpr[5], entry.gpr[1], 0);
    save(native);
    if (native != translated) {
        load(translated);
        s_mtxMode = Mode::Translated;
        size_t at = 0;
        while (at < native.size() && native[at] == translated[at]) {
            ++at;
        }
        RT_LOG(RT_TAG_RUNTIME) << "native CellAnim makeMtx mismatch after " << s_mtxValidated
                               << " checks (anim " << at / 48 << " of " << anims.size() << ", byte " << at % 48
                               << "); keeping the translation" << std::endl;
        return;
    }
    if (++s_mtxValidated == kValidateCalls) {
        s_mtxMode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native CellAnim makeMtx: " << s_mtxValidated
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

void ValidateDraw(CpuContext* ctx) {
    const CpuContext entry = *ctx;
    s_recorded.clear();
    s_recordedWrites.clear();
    g_hleFifoTap = RecordTap;
    s_runningTranslation = true;
    __real_func_801DC8A4(ctx);
    s_runningTranslation = false;
    s_dry.clear();
    g_hleFifoTap = DryTap;
    CpuContext dryCtx = entry;
    DrawNative(dryCtx, entry.gpr[3], entry.gpr[4] != 0, entry.gpr[1], true, 0);
    g_hleFifoTap = nullptr;
    if (s_dry != s_recorded) {
        static uint32_t reports = 0;
        const bool keep = KeepNativeAfterMismatch() && reports < 10;
        if (!keep) {
            s_drawMode = Mode::Translated;
        }
        size_t at = 0;
        while (at < s_dry.size() && at < s_recorded.size() && s_dry[at] == s_recorded[at]) {
            ++at;
        }
        RT_LOG(RT_TAG_RUNTIME) << "native CellAnim draw mismatch after " << s_drawValidated << " checks: "
                               << s_dry.size() << " vs " << s_recorded.size() << " bytes, first difference at "
                               << at << (keep ? "; still native (test build)" : "; keeping the translation")
                               << std::endl;
        if (reports++ < 10) {
            ReportDrawMismatch(entry, entry.gpr[3], at);
        }
        return;
    }
    if (++s_drawValidated == kValidateCalls) {
        s_drawMode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native CellAnim draw: " << s_drawValidated
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

} // namespace

extern "C" void __wrap_func_801DC434(CpuContext* ctx) {
    if (!RhfNative::PortsEnabled() || s_runningTranslation) {
        __real_func_801DC434(ctx);
        return;
    }
    if (s_mtxMode == Mode::Validating && !RhfNative::ValidationEnabled()) {
        s_mtxMode = Mode::Native;
    }
    switch (s_mtxMode) {
    case Mode::Native: {
        // A spot check now and then: scenes after the title can take paths the first calls did not.
        static uint32_t calls = 0;
        if (++calls % SpotCheckEvery() == 0 && RhfNative::ValidationEnabled()) {
            ValidateMakeMtx(ctx);
            return;
        }
        const uint32_t sp = ctx->gpr[1];
        MakeMtxNative(*ctx, ctx->gpr[3], ctx->gpr[4] != 0, ctx->gpr[5], sp, 0);
        ctx->gpr[1] = sp;
        return;
    }
    case Mode::Validating:
        ValidateMakeMtx(ctx);
        return;
    case Mode::Translated:
        __real_func_801DC434(ctx);
        return;
    }
}

extern "C" void __wrap_func_801DC8A4(CpuContext* ctx) {
    if (!RhfNative::PortsEnabled() || s_runningTranslation) {
        InvalidateBatch();
        __real_func_801DC8A4(ctx);
        return;
    }
    if (s_drawMode == Mode::Validating && !RhfNative::ValidationEnabled()) {
        s_drawMode = Mode::Native;
    }
    switch (s_drawMode) {
    case Mode::Native: {
        static uint32_t calls = 0;
        if (++calls % SpotCheckEvery() == 0 && g_hleFifoTap == nullptr && RhfNative::ValidationEnabled()) {
            InvalidateBatch();
            ValidateDraw(ctx);
            InvalidateBatch();
            return;
        }
        const uint32_t sp = ctx->gpr[1];
        DrawNative(*ctx, ctx->gpr[3], ctx->gpr[4] != 0, sp, false, 0);
        ctx->gpr[1] = sp;
        return;
    }
    case Mode::Validating:
        InvalidateBatch();
        ValidateDraw(ctx);
        InvalidateBatch();
        return;
    case Mode::Translated:
        InvalidateBatch();
        __real_func_801DC8A4(ctx);
        InvalidateBatch();
        return;
    }
}

// The translated draw's texture setup: its FIFO writes are not part of the stream draw validates.
extern "C" void __wrap_func_801DB2A8(CpuContext* ctx) {
    HleFifoTapSuspend tapSuspend;
    s_chrKeyValid = false;
    InvalidateBatch();
    __real_func_801DB2A8(ctx);
}

// The manager's draw loops (virtual _20 / _24): the scope in which redundant texture loads are skipped.
namespace {
struct DrawLoopScope {
    DrawLoopScope() { s_inDrawLoop = true; s_chrKeyValid = false; InvalidateBatch(); }
    ~DrawLoopScope() { s_inDrawLoop = false; s_chrKeyValid = false; InvalidateBatch(); }
};
} // namespace

extern "C" void __wrap_func_801DAE68(CpuContext* ctx) {
    DrawLoopScope scope;
    __real_func_801DAE68(ctx);
}

extern "C" void __wrap_func_801DAFF8(CpuContext* ctx) {
    DrawLoopScope scope;
    __real_func_801DAFF8(ctx);
}

#endif
