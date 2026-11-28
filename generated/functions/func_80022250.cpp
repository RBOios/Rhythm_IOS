#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80022250(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];

    goto loc_80022250;

loc_80022250:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    MemoryInline::FlatWriteFloat32((r3 + 172), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 176), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 180), f0.d);
    ctx->fpr[0] = f0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80022250 func_80022250 preserves=true fpr_mask=0x00000000
