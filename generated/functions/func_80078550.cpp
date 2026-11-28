#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80078550(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_addc_right_0 = 0;
    uint32_t r0_addc_right_1 = 0;
    uint32_t r0_addc_right_2 = 0;
    uint32_t r0_addc_right_3 = 0;
    uint32_t r0_adde_left_0 = 0;
    uint32_t r0_adde_left_1 = 0;
    uint32_t r0_adde_left_2 = 0;
    uint32_t r0_adde_left_3 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_ca_3 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;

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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80078550;

loc_80078550:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r0 = MemoryInline::FlatRead8((r3 + 15));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80078578:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80078584;
    }
}

loc_8007857C:
{
    r3 = -1;
    goto loc_800786CC;
}

loc_80078584:
{
    r30 = 0;
}

loc_80078588:
{
    r0 = (r30 & 255);
    r3 = (r29 + r0);
    r31 = MemoryInline::FlatRead8((r3 + 171));
    r3 = (r29 + r31);
    r0 = MemoryInline::FlatRead8((r3 + 11));
}

loc_800785A0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_800786BC;
    }
}

loc_800785A4:
{
    r28 = MemoryInline::FlatRead8((r29 + 167));
    r3 = r31;
    // inline leaf 0x8000EBBC (3 guest instruction(s))
    r0 = (r3 + 5);
    r3 = (r0 & 255);
    // end of inlined leaf 0x8000EBBC
    r3 = (r3 & 255);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r28)));
}

loc_800785BC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(r3))) {
        goto loc_800786BC;
    }
}

loc_800785C0:
{
    r3 = (r30 & 255);
    SetCRResident(cr, xer, 1, static_cast<uint32_t>(r3), static_cast<uint32_t>(49));
}

loc_800785C8:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_80078670;
    }
}

loc_800785CC:
{
    r0 = (49 - r30);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(49) >= static_cast<uint32_t>(r30) ? 1u : 0u) << 29);
    r0 = (r0 & 255);
}

loc_800785D8:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(8))) {
        goto loc_80078644;
    }
}

loc_800785DC:
{
    if (((cr & 0x04000000u) != 0)) {
        goto loc_80078644;
    }
}

loc_800785E0:
{
    r0 = (48 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(48) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_800785F0:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(41))) {
        goto loc_80078644;
    }
}

loc_800785F4:
{
    r0 = (r30 & 255);
    r30 = (r30 + 8);
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 172));
    MemoryInline::FlatWrite8((r3 + 171), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 173));
    MemoryInline::FlatWrite8((r3 + 172), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 174));
    MemoryInline::FlatWrite8((r3 + 173), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 175));
    MemoryInline::FlatWrite8((r3 + 174), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 176));
    MemoryInline::FlatWrite8((r3 + 175), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 177));
    MemoryInline::FlatWrite8((r3 + 176), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 178));
    MemoryInline::FlatWrite8((r3 + 177), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 179));
    MemoryInline::FlatWrite8((r3 + 178), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800785F4;
    }
}

loc_80078644:
{
    r3 = (r30 & 255);
    r0 = (49 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(49) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    ctr = r0;
}

loc_80078654:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(49))) {
        goto loc_80078670;
    }
}

loc_80078658:
{
    r0 = (r30 & 255);
    r30 = (r30 + 1);
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 172));
    MemoryInline::FlatWrite8((r3 + 171), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80078658;
    }
}

loc_80078670:
{
    MemoryInline::FlatWrite8((r29 + 220), static_cast<uint8_t>(r31));
    r28 = 0;
    r30 = 0x803D0000u;
}

loc_8007867C:
{
    r3 = (r30 + 7072);
    r4 = 47;
    // inline leaf 0x801DA7D8 (23 guest instruction(s))
    r5 = -1293680640;
    r11 = MemoryInline::FlatRead32((r3 + 12));
    r8 = (r5 + -11215);
    r10 = MemoryInline::FlatRead32((r3 + 8));
    r5 = 5308416;
    r6 = 1761804288;
    r0 = (r5 + -28995);
    r7 = (static_cast<uint32_t>((static_cast<uint64_t>(r11) * static_cast<uint64_t>(r8)) >> 32));
    r9 = (r6 + 31154);
    r6 = 0;
    r5 = (r10 * r8);
    r8 = (r11 * r8);
    r7 = (r7 + r5);
    r0_addc_right_2 = r0;
    r0 = (r8 + r0_addc_right_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r8)) + static_cast<uint64_t>(static_cast<uint32_t>(r0_addc_right_2)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    r5 = (r11 * r9);
    r0 = (r7 + r5);
    r0_adde_left_2 = r0;
    r0_ca_2 = (xer >> 29) & 1u;
    r0 = (r0_adde_left_2 + r6);
    r0 = (r0 + r0_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_adde_left_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r6)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r4)) >> 32));
    r3 = (r6 * r4);
    r3 = (r0 + r3);
    // end of inlined leaf 0x801DA7D8
    r0 = (r28 & 255);
    r4 = (r3 & 255);
    r3 = (r29 + r0);
    r28 = (r28 + 1);
    r4 = (r29 + r4);
    r5 = MemoryInline::FlatRead8((r3 + 171));
    r0 = MemoryInline::FlatRead8((r4 + 171));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(47));
}

loc_800786A8:
{
    MemoryInline::FlatWrite8((r3 + 171), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 171), static_cast<uint8_t>(r5));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8007867C;
    }
}

loc_800786B4:
{
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r31)));
    goto loc_800786CC;
}

loc_800786BC:
{
    r30 = (r30 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(50));
}

loc_800786C4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80078588;
    }
}

loc_800786C8:
{
    r3 = -1;
}

loc_800786CC:
{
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
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0000FFB gpr_write=0xF0000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80078550 func_80078550 preserves=true fpr_mask=0x00000000
