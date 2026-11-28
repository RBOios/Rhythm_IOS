#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A6AD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_801A6AD0;

loc_801A6AD0:
{
    r3 = (r3 + 16);
    // inline leaf 0x801C7D60 (12 guest instruction(s))
    r6 = MemoryInline::FlatRead32(r4);
    r0 = 0;
    r5 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r6 + 4), r5);
    MemoryInline::FlatWrite32(r5, r6);
    r5 = MemoryInline::FlatRead32(r3);
    r5 = (r5 + -1);
    MemoryInline::FlatWrite32(r3, r5);
    r3 = r6;
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite32((r4 + 4), r0);
    // end of inlined leaf 0x801C7D60
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_801A6AD0_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;
    uint32_t cached_r5 = 0;
    uint32_t cached_r6 = 0;

    goto loc_801A6AD0;

loc_801A6AD0:
{
    cached_r3 = (cached_r3 + 16);
    // inline leaf 0x801C7D60 (12 guest instruction(s))
    cached_r6 = MemoryInline::FlatRead32(cached_r4);
    cached_r0 = 0;
    cached_r5 = MemoryInline::FlatRead32((cached_r4 + 4));
    MemoryInline::FlatWrite32((cached_r6 + 4), cached_r5);
    MemoryInline::FlatWrite32(cached_r5, cached_r6);
    cached_r5 = MemoryInline::FlatRead32(cached_r3);
    cached_r5 = (cached_r5 + -1);
    MemoryInline::FlatWrite32(cached_r3, cached_r5);
    cached_r3 = cached_r6;
    MemoryInline::FlatWrite32(cached_r4, cached_r0);
    MemoryInline::FlatWrite32((cached_r4 + 4), cached_r0);
    // end of inlined leaf 0x801C7D60


    return { static_cast<uint64_t>(cached_r5), static_cast<uint64_t>(cached_r6) };
}

}
// RECOMP_STATE_FREE_ABI address=0x801A6AD0 symbol=func_801A6AD0_statefree gpr_in=0x00000018 gpr_out=0x00000060 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801A6AD0 func_801A6AD0 preserves=true fpr_mask=0x00000000

