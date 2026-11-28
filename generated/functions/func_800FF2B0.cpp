#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FF2B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_800FF2B0;

loc_800FF2B0:
{
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r4 + 572));
    r0_mrot_0 = (r3 & 1);
    r0_mdest_0 = (r0 & -2);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r0_mrot_1 = (r3 & 2);
    r0_mdest_1 = (r0 & -3);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r4 + 572), r0);
    r0 = MemoryInline::FlatRead32((r4 + 588));
    r0_mrot_2 = (r3 & 1);
    r0_mdest_2 = (r0 & -2);
    r0 = (r0_mdest_2 | r0_mrot_2);
    r0_mrot_3 = (r3 & 2);
    r0_mdest_3 = (r0 & -3);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite32((r4 + 588), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_800FF2B0_statefree(uint32_t native_r2, uint32_t native_r3)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r2 = native_r2;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;

    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;

    goto loc_800FF2B0;

loc_800FF2B0:
{
    cached_r4 = MemoryInline::FlatRead32((cached_r2 + -1696));
    cached_r0 = MemoryInline::FlatRead32((cached_r4 + 572));
    r0_mrot_0 = (cached_r3 & 1);
    r0_mdest_0 = (cached_r0 & -2);
    cached_r0 = (r0_mdest_0 | r0_mrot_0);
    r0_mrot_1 = (cached_r3 & 2);
    r0_mdest_1 = (cached_r0 & -3);
    cached_r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((cached_r4 + 572), cached_r0);
    cached_r0 = MemoryInline::FlatRead32((cached_r4 + 588));
    r0_mrot_2 = (cached_r3 & 1);
    r0_mdest_2 = (cached_r0 & -2);
    cached_r0 = (r0_mdest_2 | r0_mrot_2);
    r0_mrot_3 = (cached_r3 & 2);
    r0_mdest_3 = (cached_r0 & -3);
    cached_r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite32((cached_r4 + 588), cached_r0);

    return static_cast<uint64_t>(cached_r0);
}


    return static_cast<uint64_t>(cached_r0);
}
// RECOMP_STATE_FREE_ABI address=0x800FF2B0 symbol=func_800FF2B0_statefree gpr_in=0x0000000C gpr_out=0x00000001 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800FF2B0 func_800FF2B0 preserves=true fpr_mask=0x00000000

