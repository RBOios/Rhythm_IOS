#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801851A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801851A0;

loc_801851A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801851A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801851A8:
{
    r7 = MemoryInline::FlatRead32((r3 + 76));
    r0 = MemoryInline::FlatRead32((r3 + 80));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r5 = (r5_rot_0 & 15);
    r8 = MemoryInline::FlatRead32((r3 + 88));
    r6 = (r5 * 20);
    r12_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r12 = (r12_rot_0 & 15);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(9));
    r5 = (r5_rot_1 & 480);
    SetCRResident(cr, xer, 1, static_cast<uint32_t>(r12), static_cast<uint32_t>(r4));
}

loc_801851C8:
{
    r0 = (r8 + r6);
    r9 = (r5 + r0);
    if (((cr & 0x08000000u) == 0)) {
        goto loc_801852E4;
    }
}

loc_801851D4:
{
    r0 = (r4 - r12);
    r10 = (r4 + -8);
}

loc_801851E0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(8))) {
        goto loc_801852A4;
    }
}

loc_801851E4:
{
    if (((cr & 0x04000000u) != 0)) {
        goto loc_801852A4;
    }
}

loc_801851E8:
{
    r0 = (r10 + 7);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(2));
    r5 = (r5_rot_2 & -4);
    r0 = (r0 - r12);
    r8 = 1;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    r11 = (r9 + r5);
    r7 = 4;
    r6 = 60;
    r5 = 0;
    ctr = r0;
}

loc_80185214:
{
    if ((static_cast<uint32_t>(r12) >= static_cast<uint32_t>(r10))) {
        goto loc_801852A4;
    }
}

loc_80185218:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r11, 0, 32u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r11, static_cast<uint8_t>(r8));
    r12 = (r12 + 8);
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r11 + 1), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r11 + 2), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r11 + 3), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r11 + 4), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r11 + 5), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r11 + 6), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r11 + 7), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r11 + 8), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 9u, (r11 + 9), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 10u, (r11 + 10), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 11u, (r11 + 11), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 12u, (r11 + 12), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 13u, (r11 + 13), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 14u, (r11 + 14), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 15u, (r11 + 15), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 16u, (r11 + 16), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 17u, (r11 + 17), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 18u, (r11 + 18), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 19u, (r11 + 19), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 20u, (r11 + 20), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 21u, (r11 + 21), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 22u, (r11 + 22), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 23u, (r11 + 23), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 24u, (r11 + 24), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 25u, (r11 + 25), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 26u, (r11 + 26), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 27u, (r11 + 27), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 28u, (r11 + 28), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 29u, (r11 + 29), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 30u, (r11 + 30), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 31u, (r11 + 31), static_cast<uint8_t>(r5));
    r11 = (r11 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80185218;
    }
}

loc_801852A4:
{
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(2));
    r5 = (r5_rot_4 & -4);
    r0 = (r4 - r12);
    r9 = (r9 + r5);
    r8 = 1;
    r7 = 4;
    r6 = 60;
    r5 = 0;
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r12), static_cast<uint32_t>(r4));
}

loc_801852C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801852E4;
    }
}

loc_801852CC:
{
    MemoryInline::FlatWrite8(r9, static_cast<uint8_t>(r8));
    MemoryInline::FlatWrite8((r9 + 1), static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r9 + 2), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r9 + 3), static_cast<uint8_t>(r5));
    r9 = (r9 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801852CC;
    }
}

loc_801852E4:
{
    r0 = MemoryInline::FlatRead32((r3 + 80));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0_mrot_0 = (r0_rot_4 & 15728640);
    r0_mdest_0 = (r0 & -15728641);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((r3 + 80), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00001FF9 gpr_write=0x00001FE1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801851A0 func_801851A0 preserves=true fpr_mask=0x00000000
