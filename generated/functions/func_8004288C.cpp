#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8004288C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_8004288C;

loc_8004288C:
{
    r3 = (r3 + 18184);
    ctx->gpr[3] = r3;
    InvokeDirectCpu<0x80044758u>(ctx);
    r3 = ctx->gpr[3];
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0002F1F gpr_write=0xE0000FFB gpr_return=0x00000018 fpr_read=0xF0000018 fpr_write=0xF000001F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8004288C func_8004288C preserves=true fpr_mask=0x00000000
