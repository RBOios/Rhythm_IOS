#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80070E90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80070E90;

loc_80070E90:
{
}

loc_80070E94:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(27))) {
        goto loc_80070EC0;
    }
}

loc_80070E98:
{
}

loc_80070E9C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(12))) {
        goto loc_80070EB4;
    }
}

loc_80070EA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_80070EA4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070EF0;
    }
}

loc_80070EA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80070EAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070EE8;
    }
}

loc_80070EB0:
{
    goto loc_80070EF0;
}

loc_80070EB4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(19));
}

loc_80070EB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070F00;
    }
}

loc_80070EBC:
{
    goto loc_80070EF8;
}

loc_80070EC0:
{
}

loc_80070EC4:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(49))) {
        goto loc_80070EDC;
    }
}

loc_80070EC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(42));
}

loc_80070ECC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070F18;
    }
}

loc_80070ED0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(34));
}

loc_80070ED4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070F10;
    }
}

loc_80070ED8:
{
    goto loc_80070F08;
}

loc_80070EDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(57));
}

loc_80070EE0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070F28;
    }
}

loc_80070EE4:
{
    goto loc_80070F20;
}

loc_80070EE8:
{
    r3 = 25;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070EF0:
{
    r3 = 26;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070EF8:
{
    r3 = 27;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070F00:
{
    r3 = 28;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070F08:
{
    r3 = 29;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070F10:
{
    r3 = 30;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070F18:
{
    r3 = 31;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070F20:
{
    r3 = 32;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070F28:
{
    r3 = 25;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_80070E90_statefree_v0(uint32_t native_r4, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = native_r4;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_80070E90;

loc_80070E90:
{
}

loc_80070E94:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(27))) {
        goto loc_80070EC0;
    }
}

loc_80070E98:
{
}

loc_80070E9C:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(12))) {
        goto loc_80070EB4;
    }
}

loc_80070EA0:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(4));
}

loc_80070EA4:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070EF0;
    }
}

loc_80070EA8:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(0));
}

loc_80070EAC:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070EE8;
    }
}

loc_80070EB0:
{
    goto loc_80070EF0;
}

loc_80070EB4:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(19));
}

loc_80070EB8:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F00;
    }
}

loc_80070EBC:
{
    goto loc_80070EF8;
}

loc_80070EC0:
{
}

loc_80070EC4:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(49))) {
        goto loc_80070EDC;
    }
}

loc_80070EC8:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(42));
}

loc_80070ECC:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F18;
    }
}

loc_80070ED0:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(34));
}

loc_80070ED4:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F10;
    }
}

loc_80070ED8:
{
    goto loc_80070F08;
}

loc_80070EDC:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(57));
}

loc_80070EE0:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F28;
    }
}

loc_80070EE4:
{
    goto loc_80070F20;
}

loc_80070EE8:
{
    cached_r3 = 25;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070EF0:
{
    cached_r3 = 26;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070EF8:
{
    cached_r3 = 27;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F00:
{
    cached_r3 = 28;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F08:
{
    cached_r3 = 29;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F10:
{
    cached_r3 = 30;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F18:
{
    cached_r3 = 31;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F20:
{
    cached_r3 = 32;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F28:
{
    cached_r3 = 25;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

}
// RECOMP_STATE_FREE_ABI address=0x80070E90 symbol=func_80070E90_statefree_v0 gpr_in=0x00000010 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x01 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_80070E90_statefree(uint32_t native_r4, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = native_r4;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_80070E90;

loc_80070E90:
{
}

loc_80070E94:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(27))) {
        goto loc_80070EC0;
    }
}

loc_80070E98:
{
}

loc_80070E9C:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(12))) {
        goto loc_80070EB4;
    }
}

loc_80070EA0:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(4));
}

loc_80070EA4:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070EF0;
    }
}

loc_80070EA8:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(0));
}

loc_80070EAC:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070EE8;
    }
}

loc_80070EB0:
{
    goto loc_80070EF0;
}

loc_80070EB4:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(19));
}

loc_80070EB8:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F00;
    }
}

loc_80070EBC:
{
    goto loc_80070EF8;
}

loc_80070EC0:
{
}

loc_80070EC4:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(49))) {
        goto loc_80070EDC;
    }
}

loc_80070EC8:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(42));
}

loc_80070ECC:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F18;
    }
}

loc_80070ED0:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(34));
}

loc_80070ED4:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F10;
    }
}

loc_80070ED8:
{
    goto loc_80070F08;
}

loc_80070EDC:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(57));
}

loc_80070EE0:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F28;
    }
}

loc_80070EE4:
{
    goto loc_80070F20;
}

loc_80070EE8:
{
    cached_r3 = 25;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070EF0:
{
    cached_r3 = 26;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070EF8:
{
    cached_r3 = 27;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F00:
{
    cached_r3 = 28;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F08:
{
    cached_r3 = 29;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F10:
{
    cached_r3 = 30;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F18:
{
    cached_r3 = 31;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F20:
{
    cached_r3 = 32;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F28:
{
    cached_r3 = 25;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

}
// RECOMP_STATE_FREE_ABI address=0x80070E90 symbol=func_80070E90_statefree gpr_in=0x00000010 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x01 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000010 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80070E90 func_80070E90 preserves=true fpr_mask=0x00000000

