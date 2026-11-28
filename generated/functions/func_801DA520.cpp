#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DA520(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801DA520;

loc_801DA520:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DA528:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA534;
    }
}

loc_801DA52C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 16));
    ctx->gpr[0] = r0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_801DA534:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1468));
    ctx->gpr[0] = r0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000002 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DA520 func_801DA520 preserves=true fpr_mask=0x00000000
