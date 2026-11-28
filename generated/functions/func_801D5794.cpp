#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D5794(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D5794;

loc_801D5794:
{
    r6 = MemoryInline::FlatRead32((r3 + 8));
    r0 = MemoryInline::FlatRead8((r6 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801D57A4:
{
    r5 = MemoryInline::FlatRead32((r3 + 12));
    r4 = 0;
    r7 = MemoryInline::FlatRead16(r5);
    MemoryInline::FlatWrite32((r3 + 20), r4);
    r6 = MemoryInline::FlatRead16(r6);
    r0 = MemoryInline::FlatRead16(r5);
    r0 = (r0 ^ r6);
    r0 = (r6 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D57CC;
    }
}

loc_801D57C8:
{
    MemoryInline::FlatWrite8((r3 + 18), static_cast<uint8_t>(r4));
}

loc_801D57CC:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r0 = MemoryInline::FlatRead16(r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(r0));
}

loc_801D57D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801D57DC:
{
    r4 = MemoryInline::FlatRead8((r3 + 18));
    r5 = MemoryInline::FlatRead8((r3 + 16));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 18), static_cast<uint8_t>(r0));
    r4 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
}

loc_801D57F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D5808;
    }
}

loc_801D57F8:
{
    r0 = MemoryInline::FlatRead8((r3 + 17));
    r0 = (r5 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801D5804:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801D5808:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r0 = MemoryInline::FlatRead8((r3 + 16));
    r4 = MemoryInline::FlatRead16(r4);
    MemoryInline::FlatWrite32((r3 + 20), r4);
    MemoryInline::FlatWrite8((r3 + 18), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D5794 func_801D5794 preserves=true fpr_mask=0x00000000
