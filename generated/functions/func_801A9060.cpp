#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A9060(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801A9060;

loc_801A9060:
{
    r7 = 0x80310000u;
    r6 = 0x80310000u;
    r5 = 0x80310000u;
    r4 = 0x80310000u;
    r3 = 0x80310000u;
    r7 = (r7 + 21208);
    r6 = (r6 + 21192);
    r5 = (r5 + 21176);
    r4 = (r4 + 21160);
    r3 = (r3 + 21144);
    MemoryInline::FlatWrite32((r13 + -24584), r7);
    MemoryInline::FlatWrite32((r13 + -24580), r6);
    MemoryInline::FlatWrite32((r13 + -24576), r5);
    MemoryInline::FlatWrite32((r13 + -24572), r4);
    MemoryInline::FlatWrite32((r13 + -24568), r3);
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x000000F8 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801A9060 func_801A9060 preserves=true fpr_mask=0x00000000
