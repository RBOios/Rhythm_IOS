#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CB5F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r4_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801CB5F0;

loc_801CB5F0:
{
    r5 = MemoryInline::FlatRead16((r3 + 96));
    r0 = MemoryInline::FlatRead16((r3 + 98));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801CB5FC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801CB610;
    }
}

loc_801CB600:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 12), r0);
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801CB610:
{
    r4 = MemoryInline::FlatRead32((r3 + 64));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 131070);
    r5 = MemoryInline::FlatRead32(r3);
    r4_addr_0 = (r4 + r0);
    r0 = MemoryInline::FlatRead16(r4_addr_0);
    r4 = MemoryInline::FlatRead32((r5 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801CB628:
{
    r5 = MemoryInline::FlatRead32((r4 + 4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CB664;
    }
}

loc_801CB630:
{
    r4 = MemoryInline::FlatRead32((r3 + 76));
    r0 = MemoryInline::FlatRead32((r3 + 72));
    r0 = (r0 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_801CB640:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801CB64C;
    }
}

loc_801CB644:
{
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801CB64C:
{
    r4 = 9;
    r0 = 7;
    MemoryInline::FlatWrite32((r3 + 84), r5);
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite32((r3 + 80), r0);
    goto loc_801CB678;
}

loc_801CB664:
{
    r4 = 10;
    r0 = 7;
    MemoryInline::FlatWrite32((r3 + 84), r5);
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite32((r3 + 80), r0);
}

loc_801CB678:
{
    r4 = MemoryInline::FlatRead16((r3 + 96));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite16((r3 + 96), static_cast<uint16_t>(r0));
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801CB5F0 func_801CB5F0 preserves=true fpr_mask=0x00000000
