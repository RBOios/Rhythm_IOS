#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FE610(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_rot_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800FE610;

loc_800FE610:
{
    r5 = MemoryInline::FlatRead32((r13 + -25528));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r4_mrot_0 = (r4_rot_0 & -256);
    r4_mdest_0 = (r4 & 255);
    r4 = (r4_mdest_0 | r4_mrot_0);
    MemoryInline::FlatWrite16((r5 + 6), static_cast<uint16_t>(r4));
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY void func_800FE610_statefree_v0(uint32_t native_r3, uint32_t native_r13)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4{};
    uint32_t cached_r5 = 0;
    uint32_t cached_r13 = native_r13;

    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_rot_0 = 0;

    goto loc_800FE610;

loc_800FE610:
{
    cached_r5 = MemoryInline::FlatRead32((cached_r13 + -25528));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r3), static_cast<uint32_t>(8));
    r4_mrot_0 = (r4_rot_0 & -256);
    r4_mdest_0 = (cached_r4 & 255);
    cached_r4 = (r4_mdest_0 | r4_mrot_0);
    MemoryInline::FlatWrite16((cached_r5 + 6), static_cast<uint16_t>(cached_r4));

    return;
}

}
// RECOMP_STATE_FREE_ABI address=0x800FE610 symbol=func_800FE610_statefree_v0 gpr_in=0x00002008 gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE void func_800FE610_statefree(uint32_t native_r3, uint32_t native_r4, uint32_t native_r13)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;
    uint32_t cached_r5 = 0;
    uint32_t cached_r13 = native_r13;

    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_rot_0 = 0;

    goto loc_800FE610;

loc_800FE610:
{
    cached_r5 = MemoryInline::FlatRead32((cached_r13 + -25528));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r3), static_cast<uint32_t>(8));
    r4_mrot_0 = (r4_rot_0 & -256);
    r4_mdest_0 = (cached_r4 & 255);
    cached_r4 = (r4_mdest_0 | r4_mrot_0);
    MemoryInline::FlatWrite16((cached_r5 + 6), static_cast<uint16_t>(cached_r4));

    return;
}

}
// RECOMP_STATE_FREE_ABI address=0x800FE610 symbol=func_800FE610_statefree gpr_in=0x00002018 gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00002018 gpr_write=0x00000030 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800FE610 func_800FE610 preserves=true fpr_mask=0x00000000

