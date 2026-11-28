#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80128520(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80128520;

loc_80128520:
{
    InvokeDirectCpu<0x8013AA50u>(ctx);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE002783 gpr_write=0xFE000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80128520 func_80128520 preserves=true fpr_mask=0x00000000
