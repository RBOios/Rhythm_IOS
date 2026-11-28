#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137210(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r27_addc_left_0 = 0;
    uint32_t r27_addc_left_1 = 0;
    uint32_t r27_addc_left_2 = 0;
    uint32_t r27_addc_left_3 = 0;
    uint32_t r27_addc_left_4 = 0;
    uint32_t r27_ca_0 = 0;
    uint32_t r27_ca_1 = 0;
    uint32_t r27_ca_2 = 0;
    uint32_t r27_ca_3 = 0;
    uint32_t r27_ca_4 = 0;
    uint32_t r27_not_0 = 0;
    uint32_t r27_not_1 = 0;
    uint32_t r27_not_2 = 0;
    uint32_t r27_not_3 = 0;
    uint32_t r27_not_4 = 0;
    uint32_t r28_adde_left_0 = 0;
    uint32_t r28_adde_left_1 = 0;
    uint32_t r28_adde_left_2 = 0;
    uint32_t r28_adde_left_3 = 0;
    uint32_t r28_adde_left_4 = 0;
    uint32_t r28_ca_0 = 0;
    uint32_t r28_ca_1 = 0;
    uint32_t r28_ca_2 = 0;
    uint32_t r28_ca_3 = 0;
    uint32_t r28_ca_4 = 0;
    uint32_t r4_subfc_sub_0 = 0;
    uint32_t r4_subfc_sub_1 = 0;
    uint32_t r4_subfc_sub_2 = 0;
    uint32_t r4_subfc_sub_3 = 0;
    uint32_t r4_subfic_ra_0 = 0;
    uint32_t r4_subfic_ra_1 = 0;
    uint32_t r4_subfic_ra_2 = 0;
    uint32_t r4_subfic_ra_3 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r5_ca_3 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_not_1 = 0;
    uint32_t r5_not_2 = 0;
    uint32_t r5_not_3 = 0;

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
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80137210;

loc_80137210:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r31 = MemoryInline::FlatRead32(r4);
    r29 = (r3 + 4);
    r10 = r29;
    r9 = (r4 + 4);
    r11 = (r5 + 4);
    r30 = MemoryInline::FlatRead32(r5);
    r27 = 0;
    r28 = 0;
    r12 = 0;
    r8 = 0;
    r7 = -1;
    r0 = 1;
    ctr = r31;
}

loc_8013725C:
{
    if ((static_cast<uint32_t>(r31) <= static_cast<uint32_t>(0))) {
        goto loc_801372D0;
    }
}

loc_80137260:
{
    r4 = MemoryInline::FlatRead32(r9);
    r6 = (r7 - r27);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(r27) ? 1u : 0u) << 29);
    r5_not_2 = ~(r28);
    r5_ca_2 = (xer >> 29) & 1u;
    r5 = (r5_not_2 + r8);
    r5 = (r5 + r5_ca_2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r12), static_cast<uint32_t>(r30));
}

loc_80137270:
{
    r4 = (r4 - r27);
    MemoryInline::FlatWrite32(r10, r4);
    r4_subfc_sub_2 = r4;
    r4 = (r6 - r4_subfc_sub_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r4_subfc_sub_2) ? 1u : 0u) << 29);
    r27_not_2 = ~(r8);
    r27_ca_2 = (xer >> 29) & 1u;
    r27 = (r27_not_2 + r5);
    r27 = (r27 + r27_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r27_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r5)) + (static_cast<uint64_t>(static_cast<uint32_t>(r27_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r27_not_3 = ~(r6);
    r27_ca_3 = (xer >> 29) & 1u;
    r27 = (r27_not_3 + r6);
    r27 = (r27 + r27_ca_3);
    r27 = (0 - r27);
    r28 = (static_cast<int32_t>(r27) >> 31);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801372A0;
    }
}

loc_80137290:
{
    r5 = MemoryInline::FlatRead32(r11);
    r4 = MemoryInline::FlatRead32(r10);
    r4 = (r4 - r5);
    MemoryInline::FlatWrite32(r10, r4);
}

loc_801372A0:
{
    r4 = MemoryInline::FlatRead32(r11);
    r5 = MemoryInline::FlatRead32(r10);
    r4_subfic_ra_2 = r4;
    r4 = (-1 - r4_subfic_ra_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4_subfic_ra_2) ? 1u : 0u) << 29);
}

loc_801372B0:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(r4))) {
        goto loc_801372BC;
    }
}

loc_801372B4:
{
    r27_addc_left_2 = r27;
    r27 = (r27_addc_left_2 + r0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r27_addc_left_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r28_adde_left_2 = r28;
    r28_ca_2 = (xer >> 29) & 1u;
    r28 = (r28_adde_left_2 + r8);
    r28 = (r28 + r28_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r28_adde_left_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(r28_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_801372BC:
{
    r9 = (r9 + 4);
    r10 = (r10 + 4);
    r11 = (r11 + 4);
    r12 = (r12 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80137260;
    }
}

loc_801372D0:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r29 + r0);
    goto loc_801372E8;
}

loc_801372E0:
{
    r4 = (r4 + -4);
    r31 = (r31 + -1);
}

loc_801372E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801372EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801372FC;
    }
}

loc_801372F0:
{
    r0 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801372F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801372E0;
    }
}

loc_801372FC:
{
    r0 = (r31 + 1);
    MemoryInline::FlatWrite32(r3, r0);
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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

// RECOMP_GUEST_ABI gpr_read=0xF8001FFB gpr_write=0xF8001FF3 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80137210 func_80137210 preserves=true fpr_mask=0x00000000
