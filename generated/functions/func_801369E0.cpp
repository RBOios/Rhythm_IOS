#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801369E0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r10_rot_6 = 0;
    uint32_t r10_rot_7 = 0;
    uint32_t r10_rot_8 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r11_rot_7 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r12_rot_4 = 0;
    uint32_t r12_rot_5 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
    uint32_t r9_rot_8 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801369E0;

loc_801369E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r7 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r7 = (r7 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r7_addr_0 = (r7 + r0);
    r7 = MemoryInline::FlatRead32(r7_addr_0);
    r3 = MemoryInline::FlatRead8((r7 + 2949));
    r0 = (r3 + 254);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80136A14:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80136CAC;
    }
}

loc_80136A18:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80136A1C:
{
    r8 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80136CAC;
    }
}

loc_80136A24:
{
}

loc_80136A28:
{
    r3 = (r5 + 65536);
    r3 = (r3 + -8);
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(8))) {
        goto loc_80136C54;
    }
}

loc_80136A34:
{
    r3 = (r3 & 65535);
    r0 = (r3 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_80136A48:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(0))) {
        goto loc_80136C54;
    }
}

loc_80136A4C:
{
    r29 = (r8 & 65535);
    r3 = (r8 + 1);
    r11 = (r6 + r29);
    r0 = (r8 + 2);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(29));
    r10 = (r10_rot_2 & -536870912);
    r9 = (r3 & 65535);
    r12_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(1));
    r12 = (r12_rot_2 & 1);
    r3 = (r4 + r29);
    r10 = (r10 - r12);
    r11 = (r6 + r9);
    r10_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(3));
    r10 = (r10_rot_3 & -1);
    r9 = (r0 & 65535);
    r10 = (r10 + r12);
    r0 = (r8 + 3);
    r12 = (r10 & 255);
    r31 = MemoryInline::FlatRead8(r3);
    r29 = (r7 + r12);
    r10_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(29));
    r10 = (r10_rot_4 & -536870912);
    r30 = MemoryInline::FlatRead8((r29 + 2852));
    r12_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(1));
    r12 = (r12_rot_3 & 1);
    r10 = (r10 - r12);
    r29 = MemoryInline::FlatRead8((r29 + 2844));
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(3));
    r11 = (r11_rot_2 & -1);
    r30 = (r31 ^ r30);
    r10 = (r6 + r9);
    r0 = (r0 & 65535);
    r9 = (r11 + r12);
    r11 = (r29 + r30);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r11));
    r11 = (r9 & 255);
    r29 = (r7 + r11);
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r9 = (r9_rot_2 & -536870912);
    r11_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(1));
    r11 = (r11_rot_3 & 1);
    r30 = MemoryInline::FlatRead8((r3 + 1));
    r10 = (r9 - r11);
    r9 = (r6 + r0);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -1);
    r12 = MemoryInline::FlatRead8((r29 + 2852));
    r10 = (r0 + r11);
    r31 = MemoryInline::FlatRead8((r29 + 2844));
    r0 = (r8 + 4);
    r11 = (r30 ^ r12);
    r28 = (r10 & 255);
    r0 = (r0 & 65535);
    r10 = (r6 + r0);
    r29 = (r7 + r28);
    r0 = (r31 + r11);
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r0 = (r0_rot_4 & -536870912);
    r11_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r11 = (r11_rot_4 & 1);
    r9 = (r0 - r11);
    r30 = MemoryInline::FlatRead8((r3 + 2));
    r0 = (r8 + 5);
    r12 = MemoryInline::FlatRead8((r29 + 2852));
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(3));
    r9 = (r9_rot_3 & -1);
    r9 = (r9 + r11);
    r0 = (r0 & 65535);
    r31 = (r9 & 255);
    r11 = MemoryInline::FlatRead8((r29 + 2844));
    r9 = (r6 + r0);
    r0 = (r30 ^ r12);
    r0 = (r11 + r0);
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r29 = (r7 + r31);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & -536870912);
    r10_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(1));
    r10 = (r10_rot_5 & 1);
    r0 = (r0 - r10);
    r12 = MemoryInline::FlatRead8((r3 + 3));
    r11 = MemoryInline::FlatRead8((r29 + 2852));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_6 & -1);
    r10 = (r0 + r10);
    r30 = MemoryInline::FlatRead8((r29 + 2844));
    r11 = (r12 ^ r11);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r0 = (r0_rot_7 & -536870912);
    r11 = (r30 + r11);
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r11));
    r10 = (r10 & 255);
    r9_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r9 = (r9_rot_4 & 1);
    r12 = (r7 + r10);
    r11 = MemoryInline::FlatRead8((r3 + 4));
    r10 = MemoryInline::FlatRead8((r12 + 2852));
    r0 = (r0 - r9);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_8 & -1);
    r12 = MemoryInline::FlatRead8((r12 + 2844));
    r10 = (r11 ^ r10);
    r10 = (r12 + r10);
    r0 = (r0 + r9);
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r10));
    r9 = (r0 & 255);
    r0 = (r8 + 6);
    r29 = (r7 + r9);
    r9 = (r0 & 65535);
    r31 = MemoryInline::FlatRead8((r3 + 5));
    r10 = (r6 + r9);
    r0 = (r8 + 7);
    r9_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r9 = (r9_rot_5 & -536870912);
    r12 = MemoryInline::FlatRead8((r29 + 2852));
    r11_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(1));
    r11 = (r11_rot_5 & 1);
    r0 = (r0 & 65535);
    r9 = (r9 - r11);
    r30 = MemoryInline::FlatRead8((r29 + 2844));
    r10_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(3));
    r10 = (r10_rot_6 & -1);
    r12 = (r31 ^ r12);
    r9 = (r6 + r0);
    r8 = (r8 + 8);
    r0 = (r10 + r11);
    r10 = (r30 + r12);
    MemoryInline::FlatWrite8((r3 + 5), static_cast<uint8_t>(r10));
    r10 = (r0 & 255);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r0 = (r0_rot_9 & -536870912);
    r9_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r9 = (r9_rot_6 & 1);
    r12 = (r7 + r10);
    r11 = MemoryInline::FlatRead8((r3 + 6));
    r0 = (r0 - r9);
    r10 = MemoryInline::FlatRead8((r12 + 2852));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_10 & -1);
    r12 = MemoryInline::FlatRead8((r12 + 2844));
    r0 = (r0 + r9);
    r9 = (r11 ^ r10);
    r9 = (r12 + r9);
    MemoryInline::FlatWrite8((r3 + 6), static_cast<uint8_t>(r9));
    r0 = (r0 & 255);
    r10 = (r7 + r0);
    r9 = MemoryInline::FlatRead8((r3 + 7));
    r0 = MemoryInline::FlatRead8((r10 + 2852));
    r10 = MemoryInline::FlatRead8((r10 + 2844));
    r0 = (r9 ^ r0);
    r0 = (r10 + r0);
    MemoryInline::FlatWrite8((r3 + 7), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136A4C;
    }
}

loc_80136C54:
{
    r3 = (r8 & 65535);
    r0 = (r5 - r3);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
}

loc_80136C64:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80136CAC;
    }
}

loc_80136C68:
{
    r9 = (r8 & 65535);
    r8 = (r8 + 1);
    r5 = (r6 + r9);
    r4_addr_2 = (r4 + r9);
    r3 = MemoryInline::FlatRead8(r4_addr_2);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r0 = (r0_rot_13 & -536870912);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r5 = (r5_rot_2 & 1);
    r0 = (r0 - r5);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_14 & -1);
    r0 = (r0 + r5);
    r0 = (r0 & 255);
    r5 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r5 + 2852));
    r5 = MemoryInline::FlatRead8((r5 + 2844));
    r0 = (r3 ^ r0);
    r0 = (r5 + r0);
    r4_addr_3 = (r4 + r9);
    MemoryInline::FlatWrite8(r4_addr_3, static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136C68;
    }
}

loc_80136CAC:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0001FFB gpr_write=0xF0001FAB gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801369E0 func_801369E0 preserves=true fpr_mask=0x00000000
