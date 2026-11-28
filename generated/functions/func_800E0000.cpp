#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E0000(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E0000;

loc_800E0000:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E0008;
    }
}

loc_800E0004:
{
    r5 = (r5 | 1);
}

loc_800E0008:
{
    r0 = (r4 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E000C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E0014;
    }
}

loc_800E0010:
{
    r5 = (r5 | 4);
}

loc_800E0014:
{
    r4 = -855638016;
    r3 = (r3 & -98305);
    MemoryInline::FlatWrite32((r4 + 26664), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800E0000 func_800E0000 preserves=true fpr_mask=0x00000000
