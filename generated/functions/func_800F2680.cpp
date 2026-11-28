#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F2680(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r8_rot_0 = 0;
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F2680;

loc_800F2680:
{
    r7 = MemoryInline::FlatRead32((r13 + -26092));
    r9 = (r4 + -1);
    r8 = 0x80350000u;
    r4 = (r3 + -1);
    guest_range_0 = MemoryInline::ResolveRangeHost(r7, 0, 28u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 26u, (r7 + 26));
    r8 = (r8 + -5040);
    r10 = MemoryInline::FlatRead32((r8 + 36));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r8 = (r8_rot_0 & -2);
    r0 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_800F26A8:
{
    r0 = (r8 + r0);
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_800F2774;
    }
}

loc_800F26B0:
{
    r9 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r7 + 24));
}

loc_800F26B8:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r9))) {
        goto loc_800F2714;
    }
}

loc_800F26BC:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 0u, r7);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r7 + 4));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F26D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F26E4;
    }
}

loc_800F26D8:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F26E4:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r7 + 8));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F26F0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F2700;
    }
}

loc_800F26F4:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2700:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2714:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 0u, r7);
    r0 = (r0 - r9);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r7 + 6));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F2730:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F2740;
    }
}

loc_800F2734:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2740:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r7 + 10));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F274C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F275C;
    }
}

loc_800F2750:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F275C:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    r4 = (r0 & -2);
    r0 = (r4 + 1);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2774:
{
}

loc_800F2778:
{
    if ((static_cast<uint32_t>(r10) != static_cast<uint32_t>(1))) {
        goto loc_800F27E8;
    }
}

loc_800F277C:
{
    r9 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r7 + 24));
}

loc_800F2784:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r9))) {
        goto loc_800F278C;
    }
}

loc_800F2788:
{
    r0 = (r0 - r9);
}

loc_800F278C:
{
    r4 = MemoryInline::FlatRead32((r13 + -26092));
    r8 = MemoryInline::FlatRead8(r4);
    r10 = MemoryInline::FlatRead16((r4 + 4));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_2 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F27A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F27B8;
    }
}

loc_800F27AC:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F27B8:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r7 + 8));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F27C4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F27D4;
    }
}

loc_800F27C8:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F27D4:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F27E8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
}

loc_800F27EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F28A8;
    }
}

loc_800F27F0:
{
    r9 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r7 + 24));
}

loc_800F27F8:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r9))) {
        goto loc_800F2850;
    }
}

loc_800F27FC:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 0u, r7);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r7 + 4));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_4 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F2814:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F2824;
    }
}

loc_800F2818:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2824:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r7 + 8));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F2830:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F2840;
    }
}

loc_800F2834:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2840:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2850:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 0u, r7);
    r0 = (r0 - r9);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r7 + 6));
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_5 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F286C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F287C;
    }
}

loc_800F2870:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F287C:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r7 + 10));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F2888:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F2898;
    }
}

loc_800F288C:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2898:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
}

loc_800F28A8:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000027F9 gpr_write=0x00000791 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800F2680 func_800F2680 preserves=true fpr_mask=0x00000000
