#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C3530(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801C3530;

loc_801C3530:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    r5 = 1;
    r4 = 0;
    MemoryInline::FlatWrite8((r3 + 157), static_cast<uint8_t>(r5));
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 159), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C3530 func_801C3530 preserves=true fpr_mask=0x00000000
