#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800CE0B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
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

    goto loc_800CE0B0;

loc_800CE0B0:
{
    r0 = MemoryInline::FlatRead32((r3 + 268));
    r8 = MemoryInline::FlatRead32((r3 + 264));
}

loc_800CE0BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_800CE0C4;
    }
}

loc_800CE0C0:
{
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_1 & -2);
}

loc_800CE0C4:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_800CE0C8:
{
    r9 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_800CE194;
    }
}

loc_800CE0D0:
{
}

loc_800CE0D4:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_800CE168;
    }
}

loc_800CE0DC:
{
    r5 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_800CE0F8;
    }
}

loc_800CE0E4:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_800CE0F0:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_800CE0F8;
    }
}

loc_800CE0F4:
{
    r5 = 1;
}

loc_800CE0F8:
{
}

loc_800CE0FC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800CE168;
    }
}

loc_800CE100:
{
    r0 = (r6 + 7);
    r7 = r3;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    r5 = 1;
    ctr = r0;
}

loc_800CE118:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_800CE168;
    }
}

loc_800CE11C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r7 + 132), 0, 32u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r7 + 132));
    r9 = (r9 + 8);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r7 + 136));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r7 + 140));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r7 + 144));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r7 + 148));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r7 + 152));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r7 + 156));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r7 + 160));
    r7 = (r7 + 32);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800CE11C;
    }
}

loc_800CE168:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r0 = (r8 - r9);
    r6 = (r3 + r4);
    r5 = 1;
    ctr = r0;
}

loc_800CE180:
{
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(r8))) {
        goto loc_800CE194;
    }
}

loc_800CE184:
{
    r4 = MemoryInline::FlatRead32((r6 + 132));
    r6 = (r6 + 4);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800CE184;
    }
}

loc_800CE194:
{
    r6 = r3;
    r7 = 0;
    r5 = 1;
    goto loc_800CE1B0;
}

loc_800CE1A4:
{
    r6 = (r6 + 4);
    r4 = MemoryInline::FlatRead32(r6);
    r7 = (r7 + 1);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
}

loc_800CE1B0:
{
    r0 = MemoryInline::FlatRead32((r3 + 264));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r0));
}

loc_800CE1B8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800CE1A4;
    }
}

loc_800CE1BC:
{
    r4 = MemoryInline::FlatRead32((r3 + 260));
    r5 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite32((r3 + 276), r5);
    MemoryInline::FlatWrite32((r3 + 272), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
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

// RECOMP_GUEST_ABI gpr_read=0x000003F9 gpr_write=0x000003F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800CE0B0 func_800CE0B0 preserves=true fpr_mask=0x00000000
