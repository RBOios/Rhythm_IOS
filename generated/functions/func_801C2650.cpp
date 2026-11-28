#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C2650(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801C2650;

loc_801C2650:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 792), r0);
    MemoryInline::FlatWrite8((r3 + 796), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 797), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C2650 func_801C2650 preserves=true fpr_mask=0x00000000
