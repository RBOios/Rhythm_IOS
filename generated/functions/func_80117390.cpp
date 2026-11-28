#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80117390(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r7 = ctx->gpr[7];

    goto loc_80117390;

loc_80117390:
{
    r7 = 209;
    ctx->gpr[7] = r7;
    InvokeDirectCpu<0x801173A0u>(ctx);
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF000207B gpr_write=0xF00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80117390 func_80117390 preserves=true fpr_mask=0x00000000
