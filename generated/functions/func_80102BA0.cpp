#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80102BA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_80102BA0;

loc_80102BA0:
{
    r5 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = (r4 + 342);
    r3 = (r3 + 342);
    r4 = 89;
    r6 = 0;
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r6_mrot_0 = (r6_rot_0 & 1023);
    r6_mdest_0 = (r6 & -1024);
    r6 = (r6_mdest_0 | r6_mrot_0);
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
    r6_mrot_1 = (r6_rot_1 & 1047552);
    r6_mdest_1 = (r6 & -1047553);
    r6 = (r6_mdest_1 | r6_mrot_1);
    r0 = 0;
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r6_mrot_2 = (r6_rot_2 & -16777216);
    r6_mdest_2 = (r6 & 16777215);
    r6 = (r6_mdest_2 | r6_mrot_2);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r6));
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE void func_80102BA0_statefree(uint32_t native_r2, uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r2 = native_r2;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;
    uint32_t cached_r5 = 0;
    uint32_t cached_r6 = 0;

    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;

    goto loc_80102BA0;

loc_80102BA0:
{
    cached_r5 = -872349696;
    cached_r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(cached_r0));
    cached_r0 = (cached_r4 + 342);
    cached_r3 = (cached_r3 + 342);
    cached_r4 = 89;
    cached_r6 = 0;
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r3), static_cast<uint32_t>(31));
    r6_mrot_0 = (r6_rot_0 & 1023);
    r6_mdest_0 = (cached_r6 & -1024);
    cached_r6 = (r6_mdest_0 | r6_mrot_0);
    cached_r3 = MemoryInline::FlatRead32((cached_r2 + -1696));
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(9));
    r6_mrot_1 = (r6_rot_1 & 1047552);
    r6_mdest_1 = (cached_r6 & -1047553);
    cached_r6 = (r6_mdest_1 | r6_mrot_1);
    cached_r0 = 0;
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(cached_r4), static_cast<uint32_t>(24));
    r6_mrot_2 = (r6_rot_2 & -16777216);
    r6_mdest_2 = (cached_r6 & 16777215);
    cached_r6 = (r6_mdest_2 | r6_mrot_2);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(cached_r6));
    MemoryInline::FlatWrite16((cached_r3 + 2), static_cast<uint16_t>(cached_r0));


return;
}

}
// RECOMP_STATE_FREE_ABI address=0x80102BA0 symbol=func_80102BA0_statefree gpr_in=0x0000001C gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x0000001C gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80102BA0 func_80102BA0 preserves=true fpr_mask=0x00000000

