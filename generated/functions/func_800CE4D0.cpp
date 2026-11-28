#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800CE4D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800CE4D0;

loc_800CE4D0:
{
    r0 = MemoryInline::FlatRead32((r3 + 268));
    r8 = MemoryInline::FlatRead32((r3 + 264));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_800CE4DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CE4E4;
    }
}

loc_800CE4E0:
{
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_1 & -2);
}

loc_800CE4E4:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_800CE4E8:
{
    r9 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_return;
    }
}

loc_800CE4F0:
{
}

loc_800CE4F4:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_800CE584;
    }
}

loc_800CE4FC:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_800CE518;
    }
}

loc_800CE504:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_800CE510:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_800CE518;
    }
}

loc_800CE514:
{
    r7 = 1;
}

loc_800CE518:
{
}

loc_800CE51C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800CE584;
    }
}

loc_800CE520:
{
    r0 = (r6 + 7);
    r7 = r3;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_800CE534:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_800CE584;
    }
}

loc_800CE538:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r7 + 132), 0, 32u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r7 + 132));
    r9 = (r9 + 8);
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r7 + 136));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r7 + 140));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r7 + 144));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r7 + 148));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r7 + 152));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r7 + 156));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r7 + 160));
    r7 = (r7 + 32);
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800CE538;
    }
}

loc_800CE584:
{
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r5 = (r5_rot_1 & -4);
    r0 = (r8 - r9);
    r5 = (r3 + r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(r8));
}

loc_800CE598:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_800CE59C:
{
    r3 = MemoryInline::FlatRead32((r5 + 132));
    r5 = (r5 + 4);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800CE59C;
    }
}

loc_800CE5AC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003F9 gpr_write=0x000003E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800CE4D0 func_800CE4D0 preserves=true fpr_mask=0x00000000
