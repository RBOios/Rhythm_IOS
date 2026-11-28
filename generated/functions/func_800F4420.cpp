#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4420(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_800F4420;

loc_800F4420:
{
    r3 = 0x80300000u;
    r3 = (r3 + 4808);
    r3 = (r3 + 340);
    ctx->gpr[3] = r3;
    InvokeDirectCpu<0x800F42C0u>(ctx);
    r3 = ctx->gpr[3];
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC02682 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800F4420 func_800F4420 preserves=true fpr_mask=0x00000000
