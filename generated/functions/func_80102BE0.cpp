#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80102BE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_80102BE0;

loc_80102BE0:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r5 = 4101;
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = 1;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r5));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    MemoryInline::FlatWrite16((r4 + 2), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE void func_80102BE0_statefree(uint32_t native_r2, uint32_t native_r3)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r2 = native_r2;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;
    uint32_t cached_r5 = 0;
    uint32_t cached_r6 = 0;

    goto loc_80102BE0;

loc_80102BE0:
{
    cached_r6 = -872349696;
    cached_r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(cached_r0));
    cached_r5 = 4101;
    cached_r4 = MemoryInline::FlatRead32((cached_r2 + -1696));
    cached_r0 = 1;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(cached_r5));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(cached_r3));
    MemoryInline::FlatWrite16((cached_r4 + 2), static_cast<uint16_t>(cached_r0));


    return;
}

}
// RECOMP_STATE_FREE_ABI address=0x80102BE0 symbol=func_80102BE0_statefree gpr_in=0x0000000C gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80102BE0 func_80102BE0 preserves=true fpr_mask=0x00000000

