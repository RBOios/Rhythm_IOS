#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CB300(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801CB300;

loc_801CB300:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r6 = MemoryInline::FlatRead32((r3 + 76));
}

loc_801CB30C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801CB318;
    }
}

loc_801CB310:
{
    MemoryInline::FlatWrite32((r4 + 8), r6);
    goto loc_801CB320;
}

loc_801CB318:
{
    r4 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite32((r4 + 16), r6);
}

loc_801CB320:
{
    r5 = MemoryInline::FlatRead32((r3 + 20));
    r4 = MemoryInline::FlatRead32((r3 + 76));
    r0 = MemoryInline::FlatRead32((r3 + 72));
    r5 = (r5 + -8);
    MemoryInline::FlatWrite32((r3 + 8), r6);
    r0 = (r0 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_801CB33C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801CB348;
    }
}

loc_801CB340:
{
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_801CB348:
{
    r4 = 9;
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 84), r5);
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite32((r3 + 80), r0);
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000078 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801CB300 func_801CB300 preserves=true fpr_mask=0x00000000
