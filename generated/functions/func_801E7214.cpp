#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7214(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E7214;

loc_801E7214:
{
    r3 = MemoryInline::FlatRead32((r3 + 11320));
    // inline leaf 0x801BC2A0 (3 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 52), r4);
    MemoryInline::FlatWrite32((r3 + 56), r5);
    // end of inlined leaf 0x801BC2A0
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801E7214_statefree(uint32_t native_r3, uint32_t native_r4, uint32_t native_r5)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;
    uint32_t cached_r5 = native_r5;

    goto loc_801E7214;

loc_801E7214:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 11320));
    // inline leaf 0x801BC2A0 (3 guest instruction(s))
    MemoryInline::FlatWrite32((cached_r3 + 52), cached_r4);
    MemoryInline::FlatWrite32((cached_r3 + 56), cached_r5);
    // end of inlined leaf 0x801BC2A0
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801E7214 symbol=func_801E7214_statefree gpr_in=0x00000038 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E7214 func_801E7214 preserves=true fpr_mask=0x00000000

