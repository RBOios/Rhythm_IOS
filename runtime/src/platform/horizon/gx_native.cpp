// Native copies of SOMK01's GX state setters (GXSetTevOrder, GXSetChanCtrl, GXLoadPosMtxImm, ...):
// the GX calls the layout, sprite and text code make for every pane they draw. Each is a transcription
// of the translated function - the same __GXData shadow updates (its register words, bpSentNot and
// dirtyState) and the same FIFO bytes - with the whole call's FIFO output going out as one burst
// instead of a HleFifoWrite per store. They are wrapped at the linker (--wrap), so the calls from the
// other shards land here; calls inside the GX shard itself stay translated, which is harmless since
// both keep the shadow identical.
//
// Validation (on by default on the PC, [switch] native_validation): a call also runs the translation
// with the FIFO tap recording; its __GXData bytes and FIFO bytes must equal this port's dry run.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <initializer_list>
#include <string>
#include <vector>

#include "hle/gx/gx_internal.h"
#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

#include "platform/horizon/gx_native.h"

extern "C" void GX_HLE_FIFO_WriteBurst(const uint8_t* data, uint32_t sizeBytes);

#define RHF_GX_PORTS(X)                                                                                    \
    X(800FDE40, SetTexCoordGen2)                                                                           \
    X(800FE090, SetNumTexGens)                                                                             \
    X(800FFFD0, SetChanMatColor)                                                                           \
    X(801000B0, SetNumChans)                                                                               \
    X(801000E0, SetChanCtrl)                                                                               \
    X(80101390, SetTevIndirect)                                                                            \
    X(80101400, SetIndTexMtx)                                                                              \
    X(80101540, SetIndTexCoordScale)                                                                       \
    X(80101640, SetIndTexOrder)                                                                            \
    X(80101710, SetNumIndStages)                                                                           \
    X(80101730, SetTevDirect)                                                                              \
    X(801017F0, SetTevOp)                                                                                  \
    X(80101890, SetTevColorIn)                                                                             \
    X(801018D0, SetTevAlphaIn)                                                                             \
    X(80101910, SetTevColorOp)                                                                             \
    X(80101970, SetTevAlphaOp)                                                                             \
    X(801019D0, SetTevColor)                                                                               \
    X(80101A30, SetTevColorS10)                                                                            \
    X(80101AA0, SetTevKColor)                                                                              \
    X(80101B00, SetTevKColorSel)                                                                           \
    X(80101B50, SetTevKAlphaSel)                                                                           \
    X(80101BA0, SetTevSwapMode)                                                                            \
    X(80101BE0, SetTevSwapModeTable)                                                                       \
    X(80101C60, SetAlphaCompare)                                                                           \
    X(80101D30, SetTevOrder)                                                                               \
    X(80101E90, SetNumTevStages)                                                                           \
    X(80102200, SetBlendMode)                                                                              \
    X(80102250, SetColorUpdate)                                                                            \
    X(80102280, SetAlphaUpdate)                                                                            \
    X(801022B0, SetZMode)                                                                                  \
    X(801022F0, SetZCompLoc)                                                                               \
    X(80102800, LoadPosMtxImm)                                                                             \
    X(801028B0, SetCurrentMtx)                                                                             \
    X(801028D0, LoadTexMtxImm)

#define RHF_GX_DECLARE_REAL(addr, name) extern "C" void __real_func_##addr(CpuContext* ctx);
RHF_GX_PORTS(RHF_GX_DECLARE_REAL)
#undef RHF_GX_DECLARE_REAL

namespace {

// __GXData: its address sits at r2 - 0x6A0 (r2 = 0x80324E40). The shadow fields used here all lie
// below 0x600.
constexpr uint32_t kGxDataPtr = 0x80324E40u - 0x6A0u;
constexpr uint32_t kGxDataBytes = 0x600;
constexpr uint32_t kSda2 = 0x80324E40u;
constexpr uint32_t kTevOrderChanTable = 0x803054A0u; // GXChannelID -> RAS1_TREF colour channel
constexpr uint32_t kTevOpTables = 0x80305450u;       // GXSetTevOp: colour stage 0, colour 1+, alpha 0, alpha 1+

// PowerPC rotate-and-mask, MB/ME in IBM bit order (0 = most significant), wrapping when MB > ME.
constexpr uint32_t Rotl(uint32_t v, uint32_t sh) {
    sh &= 31;
    return sh != 0 ? (v << sh) | (v >> (32 - sh)) : v;
}
constexpr uint32_t PpcMask(uint32_t mb, uint32_t me) {
    const uint32_t a = 0xFFFFFFFFu >> mb;
    const uint32_t b = 0xFFFFFFFFu << (31 - me);
    return mb <= me ? (a & b) : (a | b);
}
constexpr uint32_t Rlwimi(uint32_t ra, uint32_t rs, uint32_t sh, uint32_t mb, uint32_t me) {
    const uint32_t m = PpcMask(mb, me);
    return (Rotl(rs, sh) & m) | (ra & ~m);
}
constexpr uint32_t Rlwinm(uint32_t rs, uint32_t sh, uint32_t mb, uint32_t me) { return Rotl(rs, sh) & PpcMask(mb, me); }
constexpr uint32_t Cntlzw(uint32_t v) { return v == 0 ? 32u : static_cast<uint32_t>(__builtin_clz(v)); }

uint32_t Be32(const uint8_t* p) {
    return (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
           (static_cast<uint32_t>(p[2]) << 8) | p[3];
}
void Put32(uint8_t* p, uint32_t v) {
    p[0] = static_cast<uint8_t>(v >> 24);
    p[1] = static_cast<uint8_t>(v >> 16);
    p[2] = static_cast<uint8_t>(v >> 8);
    p[3] = static_cast<uint8_t>(v);
}

// The shadow words of one call.
struct Gx {
    uint8_t* p;
    Gx() : p(static_cast<uint8_t*>(Memory::GetPointer(Memory::Read32(kGxDataPtr), kGxDataBytes))) {}
    uint32_t R(uint32_t off) const { return Be32(p + off); }
    void W(uint32_t off, uint32_t v) const { Put32(p + off, v); }
    void Or(uint32_t off, uint32_t v) const { W(off, R(off) | v); }
    void ClearBpSentNot() const { p[2] = 0; p[3] = 0; } // sth 0, 2(gx)
};

// One call's FIFO bytes, sent as a single burst when the call ends.
struct Fifo {
    uint8_t bytes[96];
    uint32_t size = 0;
    void Byte(uint8_t v) { bytes[size++] = v; }
    void Word(uint32_t v) {
        Put32(bytes + size, v);
        size += 4;
    }
    void Bp(uint32_t v) {
        Byte(0x61);
        Word(v);
    }
    ~Fifo() {
        if (size != 0) {
            GX_HLE_FIFO_WriteBurst(bytes, size);
        }
    }
};

// The GX calls' arguments: r3..r10 and the caller's stack pointer (GXSetTevIndirect's last two come on
// the stack). Native callers fill one directly; the wrappers copy them out of the CpuContext.
struct Args {
    uint32_t gpr[11];
    Args() = default;
    explicit Args(const CpuContext& c) {
        for (int i = 0; i <= 10; ++i) {
            gpr[i] = c.gpr[i];
        }
    }
};
uint32_t Arg(const Args& c, int r) { return c.gpr[r]; }
uint32_t TableWord(uint32_t addr) { return Memory::Read32(addr); }

// --- the ports ----------------------------------------------------------------------------------

void SetNumChans(const Args& c) {
    Gx gx;
    gx.W(0x254, Rlwimi(gx.R(0x254), Arg(c, 3), 4, 25, 27));
    gx.Or(0x5FC, 0x01000004u);
}

void SetNumTexGens(const Args& c) {
    Gx gx;
    gx.W(0x254, Rlwimi(gx.R(0x254), Arg(c, 3), 0, 28, 31));
    gx.Or(0x5FC, 0x02000004u);
}

void SetNumTevStages(const Args& c) {
    Gx gx;
    gx.W(0x254, Rlwimi(gx.R(0x254), Arg(c, 3) - 1, 10, 18, 21));
    gx.Or(0x5FC, 4u);
}

void SetNumIndStages(const Args& c) {
    Gx gx;
    gx.W(0x254, Rlwimi(gx.R(0x254), Arg(c, 3), 16, 13, 15));
    gx.Or(0x5FC, 6u);
}

void SetCurrentMtx(const Args& c) {
    Gx gx;
    gx.W(0x80, Rlwimi(gx.R(0x80), Arg(c, 3), 0, 26, 31));
    gx.Or(0x5FC, 0x04000000u);
}

// GXSetChanCtrl(chan, enable, ambSrc, matSrc, lightMask, diffFn, attnFn)
void SetChanCtrl(const Args& c) {
    const uint32_t chan = Arg(c, 3), enable = Arg(c, 4), ambSrc = Arg(c, 5), matSrc = Arg(c, 6);
    const uint32_t lightMask = Arg(c, 7), attnFn = Arg(c, 9);
    uint32_t diffFn = Arg(c, 8);
    uint32_t r10 = 0;
    r10 = Rlwimi(r10, enable, 1, 30, 30);
    const uint32_t index = chan & 3u;
    r10 = Rlwimi(r10, matSrc, 0, 31, 31);
    r10 = Rlwimi(r10, ambSrc, 6, 25, 25);
    if (attnFn == 0) {
        diffFn = 0;
    }
    const uint32_t notSpot = (2u - attnFn) | (attnFn - 2u);
    r10 = Rlwimi(r10, diffFn, 7, 23, 24);
    r10 = Rlwimi(r10, notSpot, 10, 22, 22);
    r10 = Rlwimi(r10, (0u - attnFn) | attnFn, 11, 21, 21);
    r10 = Rlwimi(r10, lightMask, 2, 26, 29);
    r10 = Rlwimi(r10, lightMask, 7, 17, 20);
    Gx gx;
    gx.W(0xB8 + index * 4, r10);
    gx.Or(0x5FC, 0x1000u << index);
    if (chan == 4) {
        gx.W(0xC0, r10);
        gx.Or(0x5FC, 0x5000u);
    } else if (chan == 5) {
        gx.W(0xC4, r10);
        gx.Or(0x5FC, 0xA000u);
    }
}

// GXSetChanMatColor(chan, GXColor* color)
void SetChanMatColor(const Args& c) {
    const uint32_t chan = Arg(c, 3), color = Arg(c, 4);
    Gx gx;
    uint32_t value, which;
    switch (chan) {
    case 0: which = 0; value = Rlwimi(gx.R(0xB0), Memory::Read32(color), 0, 0, 23); break;
    case 1: which = 1; value = Rlwimi(gx.R(0xB4), Memory::Read32(color), 0, 0, 23); break;
    case 2: which = 0; value = Rlwimi(gx.R(0xB0), Memory::Read8(color + 3), 0, 24, 31); break;
    case 3: which = 1; value = Rlwimi(gx.R(0xB4), Memory::Read8(color + 3), 0, 24, 31); break;
    case 4: which = 0; value = Memory::Read32(color); break;
    case 5: which = 1; value = Memory::Read32(color); break;
    default: return;
    }
    gx.Or(0x5FC, 0x400u << which);
    gx.W(0xB0 + which * 4, value);
}

// GXSetTexCoordGen2(dst, func, src, mtx, normalize, ptTexMtx)
void SetTexCoordGen2(const Args& c) {
    const uint32_t dst = Arg(c, 3), func = Arg(c, 4), src = Arg(c, 5), mtx = Arg(c, 6);
    const uint32_t normalize = Arg(c, 7), ptTexMtx = Arg(c, 8);
    uint32_t r10 = 0, r12 = 0, r11 = 5;
    if (src <= 20) {
        switch (src) {
        case 0: r11 = 0; r12 = 1; break;
        case 1: r11 = 1; r12 = 1; break;
        case 2: r11 = 3; r12 = 1; break;
        case 3: r11 = 4; r12 = 1; break;
        case 4: r11 = 5; break;
        case 5: r11 = 6; break;
        case 6: r11 = 7; break;
        case 7: r11 = 8; break;
        case 8: r11 = 9; break;
        case 9: r11 = 10; break;
        case 10: r11 = 11; break;
        case 11: r11 = 12; break;
        case 19:
        case 20: r11 = 2; break;
        default: break;
        }
    }
    const uint32_t bump = func - 2;
    if (bump <= 7) {
        r10 = 0;
        r10 = Rlwimi(r10, r12, 2, 29, 29);
        r10 = Rlwimi(r10, 1, 4, 25, 27);
        r10 = Rlwimi(r10, r11, 7, 20, 24);
        r10 = Rlwimi(r10, src - 0xC, 12, 17, 19);
        r10 = Rlwimi(r10, bump, 15, 14, 16);
    } else if (func == 1) {
        r10 = 0;
        r10 = Rlwimi(r10, r12, 2, 29, 29);
        r10 = Rlwimi(r10, r11, 7, 20, 24);
    } else if (func == 0) {
        r10 = 2;
        r10 = Rlwimi(r10, r12, 2, 29, 29);
        r10 = Rlwimi(r10, r11, 7, 20, 24);
    } else if (func == 10) {
        r10 = 0;
        r10 = Rlwimi(r10, r12, 2, 29, 29);
        r10 = Rlwimi(r10, src == 0x13 ? 2u : 3u, 4, 25, 27);
        r10 = Rlwimi(r10, 2, 7, 20, 24);
    }
    Gx gx;
    gx.W(0xC8 + dst * 4, r10);
    uint32_t post = Rlwimi(0, ptTexMtx - 0x40, 0, 26, 31);
    post = Rlwimi(post, normalize, 8, 23, 23);
    gx.Or(0x5FC, 0x10000u << dst);
    gx.W(0xE8 + dst * 4, post);
    switch (static_cast<int32_t>(dst)) {
    case 0: gx.W(0x80, Rlwimi(gx.R(0x80), mtx, 6, 20, 25)); break;
    case 1: gx.W(0x80, Rlwimi(gx.R(0x80), mtx, 12, 14, 19)); break;
    case 2: gx.W(0x80, Rlwimi(gx.R(0x80), mtx, 18, 8, 13)); break;
    case 3: gx.W(0x80, Rlwimi(gx.R(0x80), mtx, 24, 2, 7)); break;
    case 4: gx.W(0x84, Rlwimi(gx.R(0x84), mtx, 0, 26, 31)); break;
    case 5: gx.W(0x84, Rlwimi(gx.R(0x84), mtx, 6, 20, 25)); break;
    case 6: gx.W(0x84, Rlwimi(gx.R(0x84), mtx, 12, 14, 19)); break;
    default: gx.W(0x84, Rlwimi(gx.R(0x84), mtx, 18, 8, 13)); break;
    }
    gx.Or(0x5FC, 0x04000000u);
}

// GXLoadPosMtxImm(mtx, id): an XF load of 12 words at id * 4.
void LoadPosMtxImm(const Args& c) {
    const uint32_t mtx = Arg(c, 3), id = Arg(c, 4);
    Fifo fifo;
    fifo.Byte(0x10);
    fifo.Word((id << 2) | 0x000B0000u);
    const uint8_t* m = static_cast<const uint8_t*>(Memory::GetPointer(mtx, 48));
    for (uint32_t i = 0; i < 12; ++i) {
        fifo.Word(Be32(m + 4 * i));
    }
}

// GXLoadTexMtxImm(mtx, id, type): 12 words (3x4) or 8 (type 1, 2x4).
void LoadTexMtxImm(const Args& c) {
    const uint32_t mtx = Arg(c, 3), id = Arg(c, 4), type = Arg(c, 5);
    const uint32_t addr = id >= 0x40 ? ((id - 0x40) << 2) + 0x500 : id << 2;
    const uint32_t count = type == 1 ? 8u : 12u;
    Fifo fifo;
    fifo.Byte(0x10);
    fifo.Word(addr | ((count - 1) << 16));
    const uint32_t words = type == 0 ? 12u : 8u;
    const uint8_t* m = static_cast<const uint8_t*>(Memory::GetPointer(mtx, words * 4));
    for (uint32_t i = 0; i < words; ++i) {
        fifo.Word(Be32(m + 4 * i));
    }
}

void SetTevColorIn(const Args& c) {
    const uint32_t stage = Arg(c, 3);
    Gx gx;
    uint32_t r = gx.R(0x180 + stage * 4);
    r = Rlwimi(r, Arg(c, 4), 12, 16, 19);
    r = Rlwimi(r, Arg(c, 5), 8, 20, 23);
    r = Rlwimi(r, Arg(c, 6), 4, 24, 27);
    r = Rlwimi(r, Arg(c, 7), 0, 28, 31);
    Fifo fifo;
    fifo.Bp(r);
    gx.W(0x180 + stage * 4, r);
    gx.ClearBpSentNot();
}

void SetTevAlphaIn(const Args& c) {
    const uint32_t stage = Arg(c, 3);
    Gx gx;
    uint32_t r = gx.R(0x1C0 + stage * 4);
    r = Rlwimi(r, Arg(c, 4), 13, 16, 18);
    r = Rlwimi(r, Arg(c, 5), 10, 19, 21);
    r = Rlwimi(r, Arg(c, 6), 7, 22, 24);
    r = Rlwimi(r, Arg(c, 7), 4, 25, 27);
    Fifo fifo;
    fifo.Bp(r);
    gx.W(0x1C0 + stage * 4, r);
    gx.ClearBpSentNot();
}

// GXSetTevColorOp / GXSetTevAlphaOp(stage, op, bias, scale, clamp, outReg): the shadow at `base`.
void SetTevOpWord(const Args& c, uint32_t base) {
    const uint32_t stage = Arg(c, 3), op = Arg(c, 4);
    Gx gx;
    uint32_t r = gx.R(base + stage * 4);
    r = Rlwimi(r, op, 18, 13, 13);
    if (static_cast<int32_t>(op) <= 1) {
        r = Rlwimi(r, Arg(c, 6), 20, 10, 11);
        r = Rlwimi(r, Arg(c, 5), 16, 14, 15);
    } else {
        r = Rlwimi(r, op, 19, 10, 11);
        r |= 0x00030000u;
    }
    r = Rlwimi(r, Arg(c, 7), 19, 12, 12);
    r = Rlwimi(r, Arg(c, 8), 22, 8, 9);
    Fifo fifo;
    fifo.Bp(r);
    gx.W(base + stage * 4, r);
    gx.ClearBpSentNot();
}
void SetTevColorOp(const Args& c) { SetTevOpWord(c, 0x180); }
void SetTevAlphaOp(const Args& c) { SetTevOpWord(c, 0x1C0); }

// GXSetTevColor / GXSetTevKColor(id, GXColor*): the RA and BG registers of a colour pair; a plain
// colour writes the BG one three times, a konstant sets the type field and writes it once.
void SetColorPair(const Args& c, bool konst) {
    const uint32_t reg = Arg(c, 3) << 1;
    const uint32_t color = Memory::Read32(Arg(c, 4));
    uint32_t ra = (reg + 0xE0) << 24;
    ra = Rlwimi(ra, color, 8, 24, 31);
    ra = Rlwimi(ra, color, 12, 12, 19);
    uint32_t bg = (reg + 0xE1) << 24;
    bg = Rlwimi(bg, color, 24, 24, 31);
    bg = Rlwimi(bg, color, 28, 12, 19);
    if (konst) {
        ra = Rlwimi(ra, 8, 20, 8, 11);
        bg = Rlwimi(bg, 8, 20, 8, 11);
    }
    Fifo fifo;
    fifo.Bp(ra);
    fifo.Bp(bg);
    if (!konst) {
        fifo.Bp(bg);
        fifo.Bp(bg);
    }
    Gx().ClearBpSentNot();
}
void SetTevColor(const Args& c) { SetColorPair(c, false); }
void SetTevKColor(const Args& c) { SetColorPair(c, true); }

// GXSetTevColorS10(id, GXColorS10*)
void SetTevColorS10(const Args& c) {
    const uint32_t reg = Arg(c, 3) << 1;
    const uint32_t rg = Memory::Read32(Arg(c, 4)), ba = Memory::Read32(Arg(c, 4) + 4);
    uint32_t ra = (reg + 0xE0) << 24;
    ra = Rlwimi(ra, rg, 16, 21, 31);
    ra = Rlwimi(ra, ba, 12, 9, 19);
    uint32_t bg = (reg + 0xE1) << 24;
    bg = Rlwimi(bg, ba, 16, 21, 31);
    bg = Rlwimi(bg, rg, 12, 9, 19);
    Fifo fifo;
    fifo.Bp(ra);
    fifo.Bp(bg);
    fifo.Bp(bg);
    fifo.Bp(bg);
    Gx().ClearBpSentNot();
}

// GXSetTevKColorSel / GXSetTevKAlphaSel(stage, sel): the TEV_KSEL word of the stage pair.
void SetKSel(const Args& c, bool alpha) {
    const uint32_t stage = Arg(c, 3), sel = Arg(c, 4);
    Gx gx;
    const uint32_t off = 0x200 + Rlwinm(stage, 1, 0, 29);
    uint32_t r = gx.R(off);
    if (stage & 1) {
        r = alpha ? Rlwimi(r, sel, 19, 8, 12) : Rlwimi(r, sel, 14, 13, 17);
    } else {
        r = alpha ? Rlwimi(r, sel, 9, 18, 22) : Rlwimi(r, sel, 4, 23, 27);
    }
    gx.W(off, r);
    Fifo fifo;
    fifo.Bp(r);
    gx.ClearBpSentNot();
}
void SetTevKColorSel(const Args& c) { SetKSel(c, false); }
void SetTevKAlphaSel(const Args& c) { SetKSel(c, true); }

void SetTevSwapMode(const Args& c) {
    const uint32_t stage = Arg(c, 3);
    Gx gx;
    uint32_t r = gx.R(0x1C0 + stage * 4);
    r = Rlwimi(r, Arg(c, 4), 0, 30, 31);
    r = Rlwimi(r, Arg(c, 5), 2, 28, 29);
    gx.W(0x1C0 + stage * 4, r);
    Fifo fifo;
    fifo.Bp(r);
    gx.ClearBpSentNot();
}

// GXSetTevSwapModeTable(id, r, g, b, a): the two KSEL words of the table entry.
void SetTevSwapModeTable(const Args& c) {
    const uint32_t id = Arg(c, 3);
    Gx gx;
    const uint32_t first = 0x200 + id * 8, second = first + 4;
    uint32_t r = gx.R(first);
    r = Rlwimi(r, Arg(c, 4), 0, 30, 31);
    r = Rlwimi(r, Arg(c, 5), 2, 28, 29);
    gx.W(first, r);
    Fifo fifo;
    fifo.Bp(r);
    uint32_t s = gx.R(second);
    s = Rlwimi(s, Arg(c, 6), 0, 30, 31);
    s = Rlwimi(s, Arg(c, 7), 2, 28, 29);
    gx.W(second, s);
    fifo.Bp(s);
    gx.ClearBpSentNot();
}

// GXSetAlphaCompare(comp0, ref0, op, comp1, ref1)
void SetAlphaCompare(const Args& c) {
    uint32_t r = 0xF3000000u;
    r = Rlwimi(r, Arg(c, 4), 0, 24, 31);
    r = Rlwimi(r, Arg(c, 7), 8, 16, 23);
    r = Rlwimi(r, Arg(c, 3), 16, 13, 15);
    r = Rlwimi(r, Arg(c, 6), 19, 10, 12);
    r = Rlwimi(r, Arg(c, 5), 22, 8, 9);
    Fifo fifo;
    fifo.Bp(r);
    Gx().ClearBpSentNot();
}

// GXSetTevOrder(stage, coord, map, color)
void SetTevOrder(const Args& c) {
    const uint32_t stage = Arg(c, 3), map = Arg(c, 5), color = Arg(c, 6);
    uint32_t coord = Arg(c, 4);
    const uint32_t mapIndex = Rlwinm(map, 0, 24, 22);
    const uint32_t texMap = mapIndex >= 8 ? 0u : mapIndex; // subfc/addze/subfic/andc
    Gx gx;
    gx.W(0x5A4 + stage * 4, map);
    const uint32_t tref = 0x150 + Rlwinm(stage + (stage >> 31), 1, 0, 29);
    if (static_cast<int32_t>(coord) < 8) {
        gx.W(0x5E8, gx.R(0x5E8) | (1u << stage));
    } else {
        gx.W(0x5E8, gx.R(0x5E8) & ~(1u << stage));
        coord = 0;
    }
    const uint32_t chan = color == 0xFF ? 7u : TableWord(kTevOrderChanTable + color * 4);
    const uint32_t enable = map != 0xFF && (map & 0x100u) == 0 ? 1u : 0u;
    uint32_t r = gx.R(tref);
    if (stage & 1) {
        r = Rlwimi(r, texMap, 12, 17, 19);
        r = Rlwimi(r, coord, 15, 14, 16);
        r = Rlwimi(r, chan, 19, 10, 12);
        r = Rlwimi(r, enable, 18, 13, 13);
    } else {
        r = Rlwimi(r, texMap, 0, 29, 31);
        r = Rlwimi(r, coord, 3, 26, 28);
        r = Rlwimi(r, chan, 7, 22, 24);
        r = Rlwimi(r, enable, 6, 25, 25);
    }
    gx.W(tref, r);
    Fifo fifo;
    fifo.Bp(r);
    gx.ClearBpSentNot();
    gx.Or(0x5FC, 1u);
}

// GXSetTevIndirect(stage, indStage, format, bias, matrix, wrapS, wrapT, addPrev, utcLod, alphaSel);
// the last two come on the caller's stack (utcLod the low byte of its word).
void SetTevIndirectWith(uint32_t stage, uint32_t indStage, uint32_t format, uint32_t bias, uint32_t matrix,
                        uint32_t wrapS, uint32_t wrapT, uint32_t addPrev, uint32_t utcLod, uint32_t alphaSel) {
    uint32_t r = 0;
    r = Rlwimi(r, indStage, 0, 30, 31);
    r = Rlwimi(r, format, 2, 28, 29);
    r = Rlwimi(r, bias, 4, 25, 27);
    r = Rlwimi(r, alphaSel, 7, 23, 24);
    r = Rlwimi(r, matrix, 9, 19, 22);
    r = Rlwimi(r, wrapS, 13, 16, 18);
    r = Rlwimi(r, wrapT, 16, 13, 15);
    r = Rlwimi(r, utcLod, 19, 12, 12);
    r = Rlwimi(r, addPrev, 20, 11, 11);
    r = Rlwimi(r, stage + 0x10, 24, 0, 7);
    Fifo fifo;
    fifo.Bp(r);
    Gx().ClearBpSentNot();
}
void SetTevIndirect(const Args& c) {
    const uint32_t sp = Arg(c, 1);
    SetTevIndirectWith(Arg(c, 3), Arg(c, 4), Arg(c, 5), Arg(c, 6), Arg(c, 7), Arg(c, 8), Arg(c, 9), Arg(c, 10),
                       Memory::Read8(sp + 0xB), Memory::Read32(sp + 0xC));
}
void SetTevDirect(const Args& c) { SetTevIndirectWith(Arg(c, 3), 0, 0, 0, 0, 0, 0, 0, 0, 0); }

// GXSetIndTexMtx(id, f32 offset[2][3], scaleExp): each element times the SDA2 constant (1024),
// truncated to 11 bits, the scale exponent spread over the three words' top bits.
void SetIndTexMtx(const Args& c) {
    const uint32_t id = Arg(c, 3), m = Arg(c, 4), scaleExp = Arg(c, 5);
    uint32_t index;
    if (id - 1 <= 2) {
        index = id - 1;
    } else if (id - 5 <= 2) {
        index = id - 5;
    } else if (id - 9 <= 2) {
        index = id - 9;
    } else {
        index = 0;
    }
    auto lfs = [](uint32_t addr) {
        const uint32_t bits = Memory::Read32(addr);
        float f;
        std::memcpy(&f, &bits, 4);
        return static_cast<double>(f);
    };
    const double scale = lfs(kSda2 - 0x600);
    auto fixed = [&](uint32_t off) {
        return static_cast<uint32_t>(static_cast<int32_t>(PPC_FprLowWordInline(PPC_Fctiwz(PpcFmulsInline(scale, lfs(m + off))))));
    };
    const uint32_t a00 = fixed(0x0), a10 = fixed(0xC), a01 = fixed(0x4), a11 = fixed(0x10), a02 = fixed(0x8),
                   a12 = fixed(0x14);
    const uint32_t s = scaleExp + 0x11, base = 3 * index;
    uint32_t w0 = 0;
    w0 = Rlwimi(w0, a00, 0, 21, 31);
    w0 = Rlwimi(w0, a10, 11, 10, 20);
    w0 = Rlwimi(w0, s, 22, 8, 9);
    w0 = Rlwimi(w0, base + 6, 24, 0, 7);
    uint32_t w1 = 0;
    w1 = Rlwimi(w1, a01, 0, 21, 31);
    w1 = Rlwimi(w1, a11, 11, 10, 20);
    w1 = Rlwimi(w1, s, 20, 8, 9);
    w1 = Rlwimi(w1, base + 7, 24, 0, 7);
    uint32_t w2 = 0;
    w2 = Rlwimi(w2, a02, 0, 21, 31);
    w2 = Rlwimi(w2, a12, 11, 10, 20);
    w2 = Rlwimi(w2, s, 18, 8, 9);
    w2 = Rlwimi(w2, base + 8, 24, 0, 7);
    Fifo fifo;
    fifo.Bp(w0);
    fifo.Bp(w1);
    fifo.Bp(w2);
    Gx().ClearBpSentNot();
}

// GXSetIndTexCoordScale(indStage, scaleS, scaleT)
void SetIndTexCoordScale(const Args& c) {
    const uint32_t ind = Arg(c, 3), ss = Arg(c, 4), st = Arg(c, 5);
    Gx gx;
    if (ind <= 3) {
        const uint32_t off = ind < 2 ? 0x178u : 0x17Cu;
        uint32_t r = gx.R(off);
        if ((ind & 1) == 0) {
            r = Rlwimi(r, ss, 0, 28, 31);
            r = Rlwimi(r, st, 4, 24, 27);
        } else {
            r = Rlwimi(r, ss, 8, 20, 23);
            r = Rlwimi(r, st, 12, 16, 19);
        }
        r = Rlwimi(r, ind < 2 ? 0x25u : 0x26u, 24, 0, 7);
        gx.W(off, r);
        Fifo fifo;
        fifo.Bp(r);
    }
    gx.ClearBpSentNot();
}

// GXSetIndTexOrder(indStage, texCoord, texMap)
void SetIndTexOrder(const Args& c) {
    const uint32_t ind = Arg(c, 3);
    uint32_t coord = Arg(c, 4), map = Arg(c, 5);
    if (map == 0xFF) {
        map = 0;
    }
    if (coord == 0xFF) {
        coord = 0;
    }
    Gx gx;
    uint32_t r = gx.R(0x170);
    switch (ind) {
    case 0: r = Rlwimi(Rlwimi(r, map, 0, 29, 31), coord, 3, 26, 28); break;
    case 1: r = Rlwimi(Rlwimi(r, map, 6, 23, 25), coord, 9, 20, 22); break;
    case 2: r = Rlwimi(Rlwimi(r, map, 12, 17, 19), coord, 15, 14, 16); break;
    case 3: r = Rlwimi(Rlwimi(r, map, 18, 11, 13), coord, 21, 8, 10); break;
    default: break;
    }
    gx.W(0x170, r);
    Fifo fifo;
    fifo.Bp(r);
    gx.Or(0x5FC, 3u);
    gx.ClearBpSentNot();
}

// GXSetTevOp(stage, mode): the canned colour and alpha combiner words from the SDK's tables.
void SetTevOp(const Args& c) {
    const uint32_t stage = Arg(c, 3), mode = Arg(c, 4);
    const uint32_t colorWord = TableWord(kTevOpTables + (stage == 0 ? 0x00u : 0x14u) + mode * 4);
    const uint32_t alphaWord = TableWord(kTevOpTables + (stage == 0 ? 0x28u : 0x3Cu) + mode * 4);
    Gx gx;
    const uint32_t color = Rlwimi(Rlwinm(gx.R(0x180 + stage * 4), 0, 0, 7), colorWord, 0, 8, 31);
    Fifo fifo;
    fifo.Bp(color);
    gx.W(0x180 + stage * 4, color);
    const uint32_t alpha = Rlwimi(Rlwinm(gx.R(0x1C0 + stage * 4), 0, 28, 7), alphaWord, 0, 8, 27);
    fifo.Bp(alpha);
    gx.W(0x1C0 + stage * 4, alpha);
    gx.ClearBpSentNot();
}

// GXSetBlendMode(type, src, dst, op)
void SetBlendMode(const Args& c) {
    const uint32_t type = Arg(c, 3);
    Gx gx;
    uint32_t r = gx.R(0x220);
    r = Rlwimi(r, Cntlzw(type - 3), 6, 20, 20);
    r = Rlwimi(r, type, 0, 31, 31);
    r = Rlwimi(r, Cntlzw(type - 2), 28, 30, 30);
    r = Rlwimi(r, Arg(c, 6), 12, 16, 19);
    r = Rlwimi(r, Arg(c, 4), 8, 21, 23);
    r = Rlwimi(r, Arg(c, 5), 5, 24, 26);
    Fifo fifo;
    fifo.Bp(r);
    gx.W(0x220, r);
    gx.ClearBpSentNot();
}

void SetColorUpdate(const Args& c) {
    Gx gx;
    const uint32_t r = Rlwimi(gx.R(0x220), Arg(c, 3), 3, 28, 28);
    Fifo fifo;
    fifo.Bp(r);
    gx.W(0x220, r);
    gx.ClearBpSentNot();
}

void SetAlphaUpdate(const Args& c) {
    Gx gx;
    const uint32_t r = Rlwimi(gx.R(0x220), Arg(c, 3), 4, 27, 27);
    Fifo fifo;
    fifo.Bp(r);
    gx.W(0x220, r);
    gx.ClearBpSentNot();
}

// GXSetZMode(compare, func, update)
void SetZMode(const Args& c) {
    Gx gx;
    uint32_t r = gx.R(0x228);
    r = Rlwimi(r, Arg(c, 3), 0, 31, 31);
    r = Rlwimi(r, Arg(c, 4), 1, 28, 30);
    r = Rlwimi(r, Arg(c, 5), 4, 27, 27);
    Fifo fifo;
    fifo.Bp(r);
    gx.W(0x228, r);
    gx.ClearBpSentNot();
}

void SetZCompLoc(const Args& c) {
    Gx gx;
    const uint32_t r = Rlwimi(gx.R(0x22C), Arg(c, 3), 6, 25, 25);
    gx.W(0x22C, r);
    Fifo fifo;
    fifo.Bp(r);
    gx.ClearBpSentNot();
}

// --- wrappers and validation --------------------------------------------------------------------

constexpr uint32_t kCheckedCalls = 3000;
constexpr uint32_t kSpotCheckEvery = 5000;

enum class Mode { Validating, Native, Translated };

struct Port {
    const char* name;
    void (*translated)(CpuContext*);
    void (*native)(const Args&);
    Mode mode = Mode::Validating;
    uint32_t checked = 0;
    uint32_t calls = 0;
};

std::vector<uint8_t> s_recorded, s_dry;
bool s_validating = false;
bool RecordTap(const uint8_t* bytes, uint32_t size) {
    s_recorded.insert(s_recorded.end(), bytes, bytes + size);
    return false;
}
bool DryTap(const uint8_t* bytes, uint32_t size) {
    s_dry.insert(s_dry.end(), bytes, bytes + size);
    return true;
}

void Run(Port& port, CpuContext* ctx) {
    if (port.mode == Mode::Translated || !RhfNative::PortsEnabled() || s_validating || RhfGx::g_forceTranslated) {
        port.translated(ctx);
        return;
    }
    const bool validate = RhfNative::ValidationEnabled() && g_hleFifoTap == nullptr && !IsDisplayListActive();
    if (!validate || (port.mode == Mode::Native && ++port.calls % kSpotCheckEvery != 0)) {
        port.native(Args(*ctx));
        return;
    }
    uint8_t* gx = static_cast<uint8_t*>(Memory::GetPointer(Memory::Read32(kGxDataPtr), kGxDataBytes));
    std::vector<uint8_t> before(gx, gx + kGxDataBytes);
    const CpuContext entry = *ctx;
    s_validating = true;
    s_recorded.clear();
    g_hleFifoTap = RecordTap;
    port.translated(ctx);
    std::vector<uint8_t> translated(gx, gx + kGxDataBytes);
    std::memcpy(gx, before.data(), kGxDataBytes);
    s_dry.clear();
    g_hleFifoTap = DryTap;
    port.native(Args(entry));
    g_hleFifoTap = nullptr;
    s_validating = false;
    const std::vector<uint8_t> native(gx, gx + kGxDataBytes);
    std::memcpy(gx, translated.data(), kGxDataBytes);
    if (native != translated || s_dry != s_recorded) {
        port.mode = Mode::Translated;
        size_t at = 0;
        while (at < kGxDataBytes && native[at] == translated[at]) {
            ++at;
        }
        const size_t word = at & ~size_t{3};
        RT_LOG(RT_TAG_RUNTIME) << "native GX" << port.name << " mismatch after " << port.checked << " checks: fifo "
                               << s_dry.size() << " vs " << s_recorded.size() << " bytes"
                               << (s_dry == s_recorded ? " (same)" : " (differ)") << ", __GXData "
                               << (at == kGxDataBytes ? std::string("same") : "+0x" + [&] {
                                      char text[64];
                                      std::snprintf(text, sizeof(text), "%zx native 0x%08x translated 0x%08x", word,
                                                    Be32(&native[word]), Be32(&translated[word]));
                                      return std::string(text);
                                  }())
                               << "; keeping the translation" << std::endl;
        return;
    }
    if (port.mode == Mode::Validating && ++port.checked == kCheckedCalls) {
        port.mode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native GX" << port.name << ": " << kCheckedCalls
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

#define RHF_GX_DEFINE_PORT(addr, name) Port s_port_##name{#name, __real_func_##addr, name};
RHF_GX_PORTS(RHF_GX_DEFINE_PORT)
#undef RHF_GX_DEFINE_PORT

} // namespace


namespace RhfGx {

uint32_t g_forceTranslated = 0;

namespace {
Args Make(std::initializer_list<uint32_t> args, uint32_t sp = 0) {
    Args a{};
    a.gpr[1] = sp;
    int r = 3;
    for (uint32_t v : args) {
        a.gpr[r++] = v;
    }
    return a;
}
} // namespace

void SetNumChans(uint32_t n) { ::SetNumChans(Make({n})); }
void SetNumTexGens(uint32_t n) { ::SetNumTexGens(Make({n})); }
void SetNumTevStages(uint32_t n) { ::SetNumTevStages(Make({n})); }
void SetNumIndStages(uint32_t n) { ::SetNumIndStages(Make({n})); }
void SetChanCtrl(uint32_t chan, uint32_t enable, uint32_t ambSrc, uint32_t matSrc, uint32_t lightMask, uint32_t diffFn,
                 uint32_t attnFn) {
    ::SetChanCtrl(Make({chan, enable, ambSrc, matSrc, lightMask, diffFn, attnFn}));
}
void SetChanMatColor(uint32_t chan, uint32_t colorAddr) { ::SetChanMatColor(Make({chan, colorAddr})); }
void SetTexCoordGen2(uint32_t dst, uint32_t func, uint32_t src, uint32_t mtx, uint32_t normalize, uint32_t ptTexMtx) {
    ::SetTexCoordGen2(Make({dst, func, src, mtx, normalize, ptTexMtx}));
}
void LoadTexMtxImm(uint32_t mtxAddr, uint32_t id, uint32_t type) { ::LoadTexMtxImm(Make({mtxAddr, id, type})); }
void LoadPosMtxImm(uint32_t mtxAddr, uint32_t id) { ::LoadPosMtxImm(Make({mtxAddr, id})); }
void SetCurrentMtx(uint32_t id) { ::SetCurrentMtx(Make({id})); }
void SetTevColorIn(uint32_t stage, uint32_t a, uint32_t b, uint32_t c, uint32_t d) { ::SetTevColorIn(Make({stage, a, b, c, d})); }
void SetTevAlphaIn(uint32_t stage, uint32_t a, uint32_t b, uint32_t c, uint32_t d) { ::SetTevAlphaIn(Make({stage, a, b, c, d})); }
void SetTevColorOp(uint32_t stage, uint32_t op, uint32_t bias, uint32_t scale, uint32_t clamp, uint32_t out) {
    ::SetTevColorOp(Make({stage, op, bias, scale, clamp, out}));
}
void SetTevAlphaOp(uint32_t stage, uint32_t op, uint32_t bias, uint32_t scale, uint32_t clamp, uint32_t out) {
    ::SetTevAlphaOp(Make({stage, op, bias, scale, clamp, out}));
}
void SetTevColorS10(uint32_t id, uint32_t colorAddr) { ::SetTevColorS10(Make({id, colorAddr})); }
void SetTevKColor(uint32_t id, uint32_t colorAddr) { ::SetTevKColor(Make({id, colorAddr})); }
void SetTevColor(uint32_t id, uint32_t colorAddr) { ::SetTevColor(Make({id, colorAddr})); }
void SetTevKColorSel(uint32_t stage, uint32_t sel) { ::SetTevKColorSel(Make({stage, sel})); }
void SetTevKAlphaSel(uint32_t stage, uint32_t sel) { ::SetTevKAlphaSel(Make({stage, sel})); }
void SetTevSwapMode(uint32_t stage, uint32_t ras, uint32_t tex) { ::SetTevSwapMode(Make({stage, ras, tex})); }
void SetTevSwapModeTable(uint32_t id, uint32_t r, uint32_t g, uint32_t b, uint32_t a) {
    ::SetTevSwapModeTable(Make({id, r, g, b, a}));
}
void SetAlphaCompare(uint32_t comp0, uint32_t ref0, uint32_t op, uint32_t comp1, uint32_t ref1) {
    ::SetAlphaCompare(Make({comp0, ref0, op, comp1, ref1}));
}
void SetTevOrder(uint32_t stage, uint32_t coord, uint32_t map, uint32_t color) { ::SetTevOrder(Make({stage, coord, map, color})); }
void SetTevIndirect(uint32_t stage, uint32_t indStage, uint32_t format, uint32_t bias, uint32_t matrix, uint32_t wrapS,
                    uint32_t wrapT, uint32_t addPrev, uint32_t utcLod, uint32_t alphaSel) {
    ::SetTevIndirectWith(stage, indStage, format, bias, matrix, wrapS, wrapT, addPrev, utcLod, alphaSel);
}
void SetTevDirect(uint32_t stage) { ::SetTevIndirectWith(stage, 0, 0, 0, 0, 0, 0, 0, 0, 0); }
void SetIndTexOrder(uint32_t ind, uint32_t coord, uint32_t map) { ::SetIndTexOrder(Make({ind, coord, map})); }
void SetIndTexCoordScale(uint32_t ind, uint32_t ss, uint32_t st) { ::SetIndTexCoordScale(Make({ind, ss, st})); }
void SetBlendMode(uint32_t type, uint32_t src, uint32_t dst, uint32_t op) { ::SetBlendMode(Make({type, src, dst, op})); }
void SetTevOp(uint32_t stage, uint32_t mode) { ::SetTevOp(Make({stage, mode})); }

} // namespace RhfGx

#define RHF_GX_DEFINE_WRAP(addr, name) \
    extern "C" void __wrap_func_##addr(CpuContext* ctx) { Run(s_port_##name, ctx); }
RHF_GX_PORTS(RHF_GX_DEFINE_WRAP)
#undef RHF_GX_DEFINE_WRAP

#endif
