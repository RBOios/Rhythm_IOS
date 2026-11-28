#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011CB50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011CB50;

loc_8011CB50:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r3 = 1;
    // inline leaf 0x8011C870 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = -855638016;
    r3_addr_0 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_0);
    // end of inlined leaf 0x8011C870
    r0 = (r3 & 20);
}

loc_8011CB78:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
}

loc_8011CB7C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011CB8C;
    }
}

loc_8011CB80:
{
    r3 = r30;
    r4 = r31;
    ctx->lr = 0x8011CB8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011C8F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8011CB8C:
{
    r3 = 1;
    // inline leaf 0x8011C870 (4 guest instruction(s))
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = -855638016;
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    // end of inlined leaf 0x8011C870
    r0 = (r3 & 34);
}

loc_8011CB98:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(34));
}

loc_8011CB9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011CCF8;
    }
}

loc_8011CBA0:
{
    r3 = 1;
    // inline leaf 0x8011C870 (4 guest instruction(s))
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = -855638016;
    r3_addr_2 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_2);
    // end of inlined leaf 0x8011C870
    r0 = (r3 & 48);
    r3 = 1;
    r4 = (r0 | 2);
    // inline leaf 0x8011C880 (4 guest instruction(s))
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r3 = -855638016;
    r3_addr_3 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_3, r4);
    // end of inlined leaf 0x8011C880
    r3 = -855638016;
    r0 = 1073741824;
    MemoryInline::FlatWrite32((r3 + 48), r0);
    r31 = MemoryInline::FlatRead32((r13 + -29240));
}

loc_8011CBCC:
{
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(1))) {
        goto loc_8011CBDC;
    }
}

loc_8011CBD0:
{
    r31 = (r31 + 1);
    MemoryInline::FlatWrite32((r13 + -29240), r31);
    // inline leaf 0x8011E9C0 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25132));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r13 + -25132), r0);
    // end of inlined leaf 0x8011E9C0
}

loc_8011CBDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8011CBE0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8011CCF8;
    }
}

loc_8011CBE4:
{
    r0 = MemoryInline::FlatRead32((r13 + -25152));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011CBEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011CC24;
    }
}

loc_8011CBF0:
{
    r3 = MemoryInline::FlatRead32((r13 + -25148));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4), r0);
    r3 = MemoryInline::FlatRead32((r13 + -25148));
    MemoryInline::FlatWrite32((r13 + -25152), r0);
    r3 = (r3 + 44);
    ctx->lr = 0x8011CC0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E3B00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
    // inline leaf 0x8011C870 (4 guest instruction(s))
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = -855638016;
    r3_addr_4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_4);
    // end of inlined leaf 0x8011C870
    r0 = (r3 & 48);
    r3 = 1;
    r4 = (r0 | 8);
    // inline leaf 0x8011C880 (4 guest instruction(s))
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = -855638016;
    r3_addr_5 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_5, r4);
    // end of inlined leaf 0x8011C880
}

loc_8011CC24:
{
    r4 = 0x80370000u;
    r3 = (r4 + -32480);
    r4 = MemoryInline::FlatRead32((r4 + -32480));
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8011CC38:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r4))) {
        goto loc_8011CC44;
    }
}

loc_8011CC3C:
{
    r0 = (r0 - r4);
    goto loc_8011CC50;
}

loc_8011CC44:
{
    r0 = (r0 - r4);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_7 & 134217727);
}

loc_8011CC50:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011CC54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011CCF8;
    }
}

loc_8011CC58:
{
    r3 = 0x80370000u;
    r3 = (r3 + -32480);
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r3 = (r3 + r0);
    r4 = MemoryInline::FlatRead32((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8011CC74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011CCF8;
    }
}

loc_8011CC78:
{
    r0 = MemoryInline::FlatRead32((r4 + 40));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011CC80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011CC90;
    }
}

loc_8011CC84:
{
    r3 = MemoryInline::FlatRead32((r13 + -29240));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r13 + -29240), r0);
}

loc_8011CC90:
{
    r4 = (r4 + -2147483648);
    r3 = 0;
    // inline leaf 0x8011C880 (4 guest instruction(s))
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r3 = -855638016;
    r3_addr_7 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_7, r4);
    // end of inlined leaf 0x8011C880
    r8 = 0x80370000u;
    r3 = -1431633920;
    r7 = (r8 + -32480);
    r4 = MemoryInline::FlatRead32((r8 + -32480));
    r6 = MemoryInline::FlatRead32((r7 + 8));
    r5 = (r3 + -21845);
    r0 = (r4 + 1);
    r3 = MemoryInline::FlatRead32((r13 + -29240));
    r6 = (r6 + 1);
    MemoryInline::FlatWriteRam32((r8 + -32480), r0);
    r4 = (static_cast<uint32_t>((static_cast<uint64_t>(r5) * static_cast<uint64_t>(r6)) >> 32));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r13 + -29240), r0);
    r3 = 1;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r4 = (r4_rot_1 & 134217727);
    r0 = (r4 * 48);
    r0 = (r6 - r0);
    MemoryInline::FlatWriteRam32((r7 + 8), r0);
    // inline leaf 0x8011C870 (4 guest instruction(s))
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r3 = -855638016;
    r3_addr_8 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_8);
    // end of inlined leaf 0x8011C870
    r0 = (r3 & 48);
    r3 = 1;
    r4 = (r0 | 1);
    // inline leaf 0x8011C880 (4 guest instruction(s))
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    r3 = -855638016;
    r3_addr_9 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_9, r4);
    // end of inlined leaf 0x8011C880
}

loc_8011CCF8:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8011CB50 func_8011CB50 preserves=true fpr_mask=0x00000000
