#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FE620(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800FE620;

loc_800FE620:
{
    r4 = MemoryInline::FlatRead32((r13 + -25528));
    r0 = 0;
    r0_mrot_0 = (r3 & 3);
    r0_mdest_0 = (r0 & -4);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r0 = (r0 | 4);
    MemoryInline::FlatWrite16((r4 + 8), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE void func_800FE620_statefree(uint32_t native_r3, uint32_t native_r13)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;
    uint32_t cached_r13 = native_r13;

    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;

    goto loc_800FE620;

loc_800FE620:
{
    cached_r4 = MemoryInline::FlatRead32((cached_r13 + -25528));
    cached_r0 = 0;
    r0_mrot_0 = (cached_r3 & 3);
    r0_mdest_0 = (cached_r0 & -4);
    cached_r0 = (r0_mdest_0 | r0_mrot_0);
    cached_r0 = (cached_r0 | 4);
    MemoryInline::FlatWrite16((cached_r4 + 8), static_cast<uint16_t>(cached_r0));

    return;
}

}
// RECOMP_STATE_FREE_ABI address=0x800FE620 symbol=func_800FE620_statefree gpr_in=0x00002008 gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800FE620 func_800FE620 preserves=true fpr_mask=0x00000000

