#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008F86C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_8008F86C;

loc_8008F86C:
{
    MemoryInline::FlatWrite32((r3 + 40), r4);
    MemoryInline::FlatWrite32((r3 + 44), r5);
    MemoryInline::FlatWrite32((r3 + 48), r6);
    MemoryInline::FlatWrite32((r3 + 52), r7);
    MemoryInline::FlatWriteFloat32((r3 + 56), f1.d);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F8 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000002 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008F86C func_8008F86C preserves=true fpr_mask=0x00000000
