#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800EC790(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800EC790;

loc_800EC790:
{
    r4 = 0x80350000u;
    r4 = (r4 + -6560);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r4));
}

loc_800EC79C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800EC7A8;
    }
}

loc_800EC7A0:
{
    r3 = 1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800EC7A8:
{
    // inline leaf 0x800F0000 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x800F0000
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_800EC790_statefree_v0(uint32_t native_r3, uint32_t native_xer)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_800EC790;

loc_800EC790:
{
    cached_r4 = 0x80350000u;
    cached_r4 = (cached_r4 + -6560);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r3), static_cast<uint32_t>(cached_r4));
}

loc_800EC79C:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_800EC7A8;
    }
}

loc_800EC7A0:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_r4) };
}

loc_800EC7A8:
{
    // inline leaf 0x800F0000 (2 guest instruction(s))
    cached_r3 = 0;
    // end of inlined leaf 0x800F0000

return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_r4) };
}

}
// RECOMP_STATE_FREE_ABI address=0x800EC790 symbol=func_800EC790_statefree_v0 gpr_in=0x00000008 gpr_out=0x00000018 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_800EC790_statefree(uint32_t native_r3, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_800EC790;

loc_800EC790:
{
    cached_r4 = 0x80350000u;
    cached_r4 = (cached_r4 + -6560);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r3), static_cast<uint32_t>(cached_r4));
}

loc_800EC79C:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_800EC7A8;
    }
}

loc_800EC7A0:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_r4) };
}

loc_800EC7A8:
{
    // inline leaf 0x800F0000 (2 guest instruction(s))
    cached_r3 = 0;
    // end of inlined leaf 0x800F0000

return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_r4) };
}

}
// RECOMP_STATE_FREE_ABI address=0x800EC790 symbol=func_800EC790_statefree gpr_in=0x00000008 gpr_out=0x00000018 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000018 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800EC790 func_800EC790 preserves=true fpr_mask=0x00000000

