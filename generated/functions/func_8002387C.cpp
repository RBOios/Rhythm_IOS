#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002387C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8002387C;

loc_8002387C:
{
    r0 = 3;
    r6 = 0;
    r5 = 120;
    r4 = 0;
    ctr = r0;
}

loc_80023890:
{
}

loc_80023898:
{
    MemoryInline::FlatWrite8((r3 + 86), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 87), static_cast<uint8_t>(r4));
}

loc_800238A8:
{
    MemoryInline::FlatWrite8((r3 + 542), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 543), static_cast<uint8_t>(r4));
}

loc_800238B8:
{
    MemoryInline::FlatWrite8((r3 + 998), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 999), static_cast<uint8_t>(r4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(2));
}

loc_800238C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800238D0;
    }
}

loc_800238C8:
{
    MemoryInline::FlatWrite8((r3 + 1454), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 1455), static_cast<uint8_t>(r4));
}

loc_800238D0:
{
    r3 = (r3 + 1824);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80023890;
    }
}

loc_800238DC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000078 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8002387C func_8002387C preserves=true fpr_mask=0x00000000
