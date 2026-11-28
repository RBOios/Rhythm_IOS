#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A01D8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800A01D8;

loc_800A01D8:
{
    r3 = MemoryInline::FlatRead32((r3 + 52));
    r0 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_800A01E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A01F8;
    }
}

loc_800A01E8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_800A01EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A01F8;
    }
}

loc_800A01F0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
}

loc_800A01F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A0200;
    }
}

loc_800A01F8:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_800A0200:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_800A01D8_statefree_v0(uint32_t native_r3, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_800A01D8;

loc_800A01D8:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 52));
    cached_r0 = MemoryInline::FlatRead16((cached_r3 + 14));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(5));
}

loc_800A01E4:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_800A01F8;
    }
}

loc_800A01E8:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(8));
}

loc_800A01EC:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_800A01F8;
    }
}

loc_800A01F0:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(11));
}

loc_800A01F4:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_800A0200;
    }
}

loc_800A01F8:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_800A0200:
{
    cached_r3 = 0;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

}
// RECOMP_STATE_FREE_ABI address=0x800A01D8 symbol=func_800A01D8_statefree_v0 gpr_in=0x00000008 gpr_out=0x00000009 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_800A01D8_statefree(uint32_t native_r3, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_800A01D8;

loc_800A01D8:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 52));
    cached_r0 = MemoryInline::FlatRead16((cached_r3 + 14));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(5));
}

loc_800A01E4:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_800A01F8;
    }
}

loc_800A01E8:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(8));
}

loc_800A01EC:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_800A01F8;
    }
}

loc_800A01F0:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(11));
}

loc_800A01F4:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_800A0200;
    }
}

loc_800A01F8:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_800A0200:
{
    cached_r3 = 0;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

}
// RECOMP_STATE_FREE_ABI address=0x800A01D8 symbol=func_800A01D8_statefree gpr_in=0x00000008 gpr_out=0x00000009 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000009 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800A01D8 func_800A01D8 preserves=true fpr_mask=0x00000000

