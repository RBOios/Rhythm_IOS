#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80008F68(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];

    goto loc_80008F68;

loc_80008F68:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    // inline leaf 0x801DC04C (3 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 8216), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite16((r3 + 8218), static_cast<uint16_t>(r5));
    // end of inlined leaf 0x801DC04C
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE void func_80008F68_statefree(uint32_t native_r4, uint32_t native_r5, uint32_t native_r13)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = native_r4;
    uint32_t cached_r5 = native_r5;
    uint32_t cached_r13 = native_r13;

    goto loc_80008F68;

loc_80008F68:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r13 + -27944));
    // inline leaf 0x801DC04C (3 guest instruction(s))
    MemoryInline::FlatWrite8((cached_r3 + 8216), static_cast<uint8_t>(cached_r4));
    MemoryInline::FlatWrite16((cached_r3 + 8218), static_cast<uint16_t>(cached_r5));
    // end of inlined leaf 0x801DC04C
return;
}

}
// RECOMP_STATE_FREE_ABI address=0x80008F68 symbol=func_80008F68_statefree gpr_in=0x00002030 gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00002030 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80008F68 func_80008F68 preserves=true fpr_mask=0x00000000

