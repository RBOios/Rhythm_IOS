#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F71F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r7 = ctx->gpr[7];

    goto loc_801F71F0;

loc_801F71F0:
{
    r7 = 1;
    ctx->gpr[7] = r7;
    InvokeDirectCpu<0x801F70E0u>(ctx);
    r7 = ctx->gpr[7];
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC003F7B gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801F71F0 func_801F71F0 preserves=true fpr_mask=0x00000000
