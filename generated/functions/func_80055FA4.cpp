#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80055FA4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80055FA4;

loc_80055FA4:
{
    r5 = MemoryInline::FlatRead32((r3 + 60));
    r0 = MemoryInline::FlatRead32((r3 + 64));
    r4 = (r5 + r4);
    MemoryInline::FlatWrite32((r3 + 60), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80055FB8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_80055FBC:
{
    r4 = MemoryInline::FlatRead32((r3 + 56));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 56), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(10000));
}

loc_80055FCC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80055FD8;
    }
}

loc_80055FD0:
{
    r0 = 10000;
    MemoryInline::FlatWrite32((r3 + 56), r0);
}

loc_80055FD8:
{
    r4 = MemoryInline::FlatRead32((r3 + 64));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0 = (r0 - r4);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80055FA4 func_80055FA4 preserves=true fpr_mask=0x00000000
