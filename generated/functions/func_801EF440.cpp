#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EF440(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EF440;

loc_801EF440:
{
    // inline leaf 0x801EE0F0 (7 guest instruction(s))
}

loc_inl0_0x801EE0F0:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_inl0_0x801EE0F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x801EE104;
    }
}

loc_inl0_0x801EE0FC:
{
    r3 = 0;
    goto loc_inl0_cont_801EE0F0;
}

loc_inl0_0x801EE104:
{
    r3 = MemoryInline::FlatRead32((r3 + 6944));
}

loc_inl0_cont_801EE0F0:
{
    // end of inlined leaf 0x801EE0F0
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801EF440_statefree(uint32_t native_r13, uint32_t native_xer)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r13 = native_r13;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801EF440;

loc_801EF440:
{
    // inline leaf 0x801EE0F0 (7 guest instruction(s))
}

loc_inl0_0x801EE0F0:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r13 + -24296));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(0));
}

loc_inl0_0x801EE0F8:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x801EE104;
    }
}

loc_inl0_0x801EE0FC:
{
    cached_r3 = 0;
    goto loc_inl0_cont_801EE0F0;
}

loc_inl0_0x801EE104:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 6944));
}

loc_inl0_cont_801EE0F0:
{
    // end of inlined leaf 0x801EE0F0
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801EF440 symbol=func_801EF440_statefree gpr_in=0x00002000 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EF440 func_801EF440 preserves=true fpr_mask=0x00000000

