#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FEF00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_800FEF00;

loc_800FEF00:
{
    r7 = MemoryInline::FlatRead32((r2 + -1696));
    r5 = -872349696;
    r6 = 97;
    r4 = -33030144;
    r0 = MemoryInline::FlatRead32((r7 + 596));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(19));
    r0_mrot_0 = (r0_rot_0 & 524288);
    r0_mdest_0 = (r0 & -524289);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((r7 + 596), r0);
    r0 = 0;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r6));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r4));
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r6));
    r3 = MemoryInline::FlatRead32((r7 + 596));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    MemoryInline::FlatWrite16((r7 + 2), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE void func_800FEF00_statefree(uint32_t native_r2, uint32_t native_r3)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r2 = native_r2;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;
    uint32_t cached_r5 = 0;
    uint32_t cached_r6 = 0;
    uint32_t cached_r7 = 0;

    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;

    goto loc_800FEF00;

loc_800FEF00:
{
    cached_r7 = MemoryInline::FlatRead32((cached_r2 + -1696));
    cached_r5 = -872349696;
    cached_r6 = 97;
    cached_r4 = -33030144;
    cached_r0 = MemoryInline::FlatRead32((cached_r7 + 596));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r3), static_cast<uint32_t>(19));
    r0_mrot_0 = (r0_rot_0 & 524288);
    r0_mdest_0 = (cached_r0 & -524289);
    cached_r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((cached_r7 + 596), cached_r0);
    cached_r0 = 0;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(cached_r6));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(cached_r4));
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(cached_r6));
    cached_r3 = MemoryInline::FlatRead32((cached_r7 + 596));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(cached_r3));
    MemoryInline::FlatWrite16((cached_r7 + 2), static_cast<uint16_t>(cached_r0));



    return;
}

}
// RECOMP_STATE_FREE_ABI address=0x800FEF00 symbol=func_800FEF00_statefree gpr_in=0x0000000C gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800FEF00 func_800FEF00 preserves=true fpr_mask=0x00000000

