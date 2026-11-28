#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8003CD28(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8003CD28;

loc_8003CD28:
{
    r0 = MemoryInline::FlatRead32((r3 + 2212));
    r4 = (r0 - r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8003CD3C;
    }
}

loc_8003CD34:
{
    r4 = 0;
    goto loc_8003CD4C;
}

loc_8003CD3C:
{
    r0 = MemoryInline::FlatRead32((r3 + 2216));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8003CD44:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8003CD4C;
    }
}

loc_8003CD48:
{
    r4 = r0;
}

loc_8003CD4C:
{
    MemoryInline::FlatWrite32((r3 + 2212), r4);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8003CD28 func_8003CD28 preserves=true fpr_mask=0x00000000
