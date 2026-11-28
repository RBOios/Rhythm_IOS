#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80100D30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_80100D30;

loc_80100D30:
{
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = r3;
    r3 = MemoryInline::FlatRead32((r4 + 1308));
    MemoryInline::FlatWrite32((r4 + 1308), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_80100D30_statefree(uint32_t native_r2, uint32_t native_r3)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r2 = native_r2;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;

    goto loc_80100D30;

loc_80100D30:
{
    cached_r4 = MemoryInline::FlatRead32((cached_r2 + -1696));
    cached_r0 = cached_r3;
    cached_r3 = MemoryInline::FlatRead32((cached_r4 + 1308));
    MemoryInline::FlatWrite32((cached_r4 + 1308), cached_r0);

return static_cast<uint64_t>(cached_r0);
}


    return static_cast<uint64_t>(cached_r0);
}
// RECOMP_STATE_FREE_ABI address=0x80100D30 symbol=func_80100D30_statefree gpr_in=0x0000000C gpr_out=0x00000001 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80100D30 func_80100D30 preserves=true fpr_mask=0x00000000

