#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BBB14(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800BBB14;

loc_800BBB14:
{
    r4 = 0;
    r0 = 3;
}

loc_800BBB1C:
{
    r7 = r3;
    ctr = r0;
}

loc_800BBB24:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r7 + 32), 0, 32u, true, false);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r7 + 32));
    r5 = MemoryInline::FlatRead8((r6 + 187));
    r5 = (r5 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r5));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r7 + 36));
    r5 = MemoryInline::FlatRead8((r6 + 187));
    r5 = (r5 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r5));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r7 + 40));
    r5 = MemoryInline::FlatRead8((r6 + 187));
    r5 = (r5 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r5));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r7 + 44));
    r5 = MemoryInline::FlatRead8((r6 + 187));
    r5 = (r5 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r5));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r7 + 48));
    r5 = MemoryInline::FlatRead8((r6 + 187));
    r5 = (r5 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r5));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r7 + 52));
    r5 = MemoryInline::FlatRead8((r6 + 187));
    r5 = (r5 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r5));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r7 + 56));
    r5 = MemoryInline::FlatRead8((r6 + 187));
    r5 = (r5 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r5));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r7 + 60));
    r7 = (r7 + 32);
    r5 = MemoryInline::FlatRead8((r6 + 187));
    r5 = (r5 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r5));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800BBB24;
    }
}

loc_800BBBAC:
{
    r4 = (r4 + 1);
    r3 = (r3 + 96);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_800BBBB8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BBB1C;
    }
}

loc_800BBBBC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800BBB14 func_800BBB14 preserves=true fpr_mask=0x00000000
