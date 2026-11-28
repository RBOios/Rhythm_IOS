#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F76B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_34 = 0;
    uint32_t r0_rot_35 = 0;
    uint32_t r0_rot_36 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F76B0;

loc_800F76B0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 7811;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    r31 = MemoryInline::FlatRead32((r13 + -25772));
    // inline leaf 0x800F8990 (3 guest instruction(s))
    r3 = 0x80350000u;
    r3 = (r3 + 12064);
    // end of inlined leaf 0x800F8990
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_0 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r13 + -25776));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
}

loc_800F7734:
{
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0 = (r3 + 4126);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800F775C;
    }
}

loc_800F7748:
{
}

loc_800F774C:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(1))) {
        goto loc_800F77A4;
    }
}

loc_800F7750:
{
}

loc_800F7754:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(2))) {
        goto loc_800F77EC;
    }
}

loc_800F7758:
{
    goto loc_800F7830;
}

loc_800F775C:
{
    r0 = 1;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r0 = (r0_rot_3 & 65535);
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 733);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    goto loc_800F7830;
}

loc_800F77A4:
{
    r0 = 2;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r0 = (r0_rot_2 & 65535);
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 829);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    goto loc_800F7830;
}

loc_800F77EC:
{
    r0 = 3;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r0 = (r0_rot_1 & 65535);
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 925);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7830:
{
    // inline leaf 0x800F9630 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    // end of inlined leaf 0x800F9630
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = 4;
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_5 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r13 + -25776));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
}

loc_800F787C:
{
    r5 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_800F7BAC;
    }
}

loc_800F7888:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F6EF0 (13 guest instruction(s))
}

loc_inl2_0x800F6EF0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25816));
}

loc_inl2_0x800F6EF8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl2_0x800F6F18;
    }
}

loc_inl2_0x800F6EFC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl2_cont_800F6EF0;
}

loc_inl2_0x800F6F18:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl2_cont_800F6EF0:
{
    // end of inlined leaf 0x800F6EF0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7898:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7A18;
    }
}

loc_800F789C:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 8;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25796));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_6 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F50 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F50
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_7 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F30 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F30
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_8 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F70 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 384);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F70
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_9 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F90 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 768);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F90
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_10 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6FB0 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6FB0
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_11 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 3036);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7A18:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F6FD0 (13 guest instruction(s))
}

loc_inl8_0x800F6FD0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25820));
}

loc_inl8_0x800F6FD8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl8_0x800F6FF8;
    }
}

loc_inl8_0x800F6FDC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl8_cont_800F6FD0;
}

loc_inl8_0x800F6FF8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl8_cont_800F6FD0:
{
    // end of inlined leaf 0x800F6FD0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7A28:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7DBC;
    }
}

loc_800F7A2C:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 9;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25798));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_13 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7030 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7030
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_14 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7010 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7010
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_15 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7050 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 384);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7050
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_16 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7070 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 768);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7070
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_17 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7090 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7090
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_18 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 3036);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    goto loc_800F7DBC;
}

loc_800F7BAC:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F6EF0 (13 guest instruction(s))
}

loc_inl14_0x800F6EF0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25816));
}

loc_inl14_0x800F6EF8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl14_0x800F6F18;
    }
}

loc_inl14_0x800F6EFC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl14_cont_800F6EF0;
}

loc_inl14_0x800F6F18:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl14_cont_800F6EF0:
{
    // end of inlined leaf 0x800F6EF0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7BBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7C5C;
    }
}

loc_800F7BC0:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 5;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25796));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_19 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F30 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F30
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_20 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 2235);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7C5C:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F6FD0 (13 guest instruction(s))
}

loc_inl16_0x800F6FD0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25820));
}

loc_inl16_0x800F6FD8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl16_0x800F6FF8;
    }
}

loc_inl16_0x800F6FDC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl16_cont_800F6FD0;
}

loc_inl16_0x800F6FF8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl16_cont_800F6FD0:
{
    // end of inlined leaf 0x800F6FD0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7C6C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7D0C;
    }
}

loc_800F7C70:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 6;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25798));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_22 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7010 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7010
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_23 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 2235);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7D0C:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F70B0 (13 guest instruction(s))
}

loc_inl18_0x800F70B0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25824));
}

loc_inl18_0x800F70B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl18_0x800F70D8;
    }
}

loc_inl18_0x800F70BC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 4768);
    r0 = (r0 * 1152);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl18_cont_800F70B0;
}

loc_inl18_0x800F70D8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl18_cont_800F70B0:
{
    // end of inlined leaf 0x800F70B0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7D1C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7DBC;
    }
}

loc_800F7D20:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 7;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25800));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_25 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F70F0 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 4768);
    r0 = (r0 * 1152);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F70F0
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_26 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 2235);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7DBC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25784));
}

loc_800F7DC4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7E44;
    }
}

loc_800F7DC8:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 10;
    r3 = 65536;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0 = (r3 + -32768);
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25792));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r13 + -25788));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_28 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r13 + -25788));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 1850);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7E44:
{
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 13;
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 16u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
    r0_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_30 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 4));
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_31 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 4));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 8));
    r0_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_32 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 8));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r30 + 12));
    r0_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_33 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r30 + 12));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r13 + -25776));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F7F10:
{
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0 = (r3 + 409);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F7FA4;
    }
}

loc_800F7F24:
{
    r0 = 12;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r3 = (r3_rot_0 & 65535);
    r5 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_34 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(16));
    r0 = (r0_rot_34 & 65535);
    r4 = MemoryInline::FlatRead16((r13 + -25794));
    r5 = (r5 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r29));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 1195);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    goto loc_800F8020;
}

loc_800F7FA4:
{
    r0 = 11;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r3 = (r3_rot_1 & 65535);
    r5 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_35 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(16));
    r0 = (r0_rot_35 & 65535);
    r4 = MemoryInline::FlatRead16((r13 + -25794));
    r5 = (r5 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r29));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 1172);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F8020:
{
    r0 = 14;
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r3 = r31;
    r4 = 128;
    r5 = MemoryInline::FlatRead32((r13 + -25772));
    r6 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r5 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r6 + 30);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    ctx->lr = 0x800F804Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFBF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800F76B0 func_800F76B0 preserves=true fpr_mask=0x00000000
