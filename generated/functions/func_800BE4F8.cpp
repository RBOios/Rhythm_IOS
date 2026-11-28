#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BE4F8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800BE4F8;

loc_800BE4F8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27988));
    MemoryInline::FlatWrite16((r3 + 134), static_cast<uint16_t>(r4));
    r3 = MemoryInline::FlatRead32((r13 + -27988));
    MemoryInline::FlatWrite16((r3 + 136), static_cast<uint16_t>(r5));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002030 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800BE4F8 func_800BE4F8 preserves=true fpr_mask=0x00000000
