#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80070DF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80070DF0;

loc_80070DF0:
{
}

loc_80070DF4:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(27))) {
        goto loc_80070E20;
    }
}

loc_80070DF8:
{
}

loc_80070DFC:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(12))) {
        goto loc_80070E14;
    }
}

loc_80070E00:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_80070E04:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070E50;
    }
}

loc_80070E08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80070E0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070E48;
    }
}

loc_80070E10:
{
    goto loc_80070E50;
}

loc_80070E14:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(19));
}

loc_80070E18:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070E60;
    }
}

loc_80070E1C:
{
    goto loc_80070E58;
}

loc_80070E20:
{
}

loc_80070E24:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(49))) {
        goto loc_80070E3C;
    }
}

loc_80070E28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(42));
}

loc_80070E2C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070E78;
    }
}

loc_80070E30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(34));
}

loc_80070E34:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070E70;
    }
}

loc_80070E38:
{
    goto loc_80070E68;
}

loc_80070E3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(57));
}

loc_80070E40:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070E88;
    }
}

loc_80070E44:
{
    goto loc_80070E80;
}

loc_80070E48:
{
    r3 = 17;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070E50:
{
    r3 = 18;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070E58:
{
    r3 = 19;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070E60:
{
    r3 = 20;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070E68:
{
    r3 = 21;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070E70:
{
    r3 = 22;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070E78:
{
    r3 = 23;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070E80:
{
    r3 = 24;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070E88:
{
    r3 = 17;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_80070DF0_statefree_v1(uint32_t native_r4, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = native_r4;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_80070DF0;

loc_80070DF0:
{
}

loc_80070DF4:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(27))) {
        goto loc_80070E20;
    }
}

loc_80070DF8:
{
}

loc_80070DFC:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(12))) {
        goto loc_80070E14;
    }
}

loc_80070E00:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(4));
}

loc_80070E04:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E50;
    }
}

loc_80070E08:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(0));
}

loc_80070E0C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E48;
    }
}

loc_80070E10:
{
    goto loc_80070E50;
}

loc_80070E14:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(19));
}

loc_80070E18:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E60;
    }
}

loc_80070E1C:
{
    goto loc_80070E58;
}

loc_80070E20:
{
}

loc_80070E24:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(49))) {
        goto loc_80070E3C;
    }
}

loc_80070E28:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(42));
}

loc_80070E2C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E78;
    }
}

loc_80070E30:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(34));
}

loc_80070E34:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E70;
    }
}

loc_80070E38:
{
    goto loc_80070E68;
}

loc_80070E3C:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(57));
}

loc_80070E40:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E88;
    }
}

loc_80070E44:
{
    goto loc_80070E80;
}

loc_80070E48:
{
    cached_r3 = 17;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E50:
{
    cached_r3 = 18;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E58:
{
    cached_r3 = 19;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E60:
{
    cached_r3 = 20;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E68:
{
    cached_r3 = 21;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E70:
{
    cached_r3 = 22;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E78:
{
    cached_r3 = 23;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E80:
{
    cached_r3 = 24;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E88:
{
    cached_r3 = 17;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

}
// RECOMP_STATE_FREE_ABI address=0x80070DF0 symbol=func_80070DF0_statefree_v1 gpr_in=0x00000010 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x01 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_ALWAYS_INLINE_BODY uint64_t func_80070DF0_statefree_v0(uint32_t native_r4, uint32_t native_xer)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = native_r4;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_80070DF0;

loc_80070DF0:
{
}

loc_80070DF4:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(27))) {
        goto loc_80070E20;
    }
}

loc_80070DF8:
{
}

loc_80070DFC:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(12))) {
        goto loc_80070E14;
    }
}

loc_80070E00:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(4));
}

loc_80070E04:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E50;
    }
}

loc_80070E08:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(0));
}

loc_80070E0C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E48;
    }
}

loc_80070E10:
{
    goto loc_80070E50;
}

loc_80070E14:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(19));
}

loc_80070E18:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E60;
    }
}

loc_80070E1C:
{
    goto loc_80070E58;
}

loc_80070E20:
{
}

loc_80070E24:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(49))) {
        goto loc_80070E3C;
    }
}

loc_80070E28:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(42));
}

loc_80070E2C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E78;
    }
}

loc_80070E30:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(34));
}

loc_80070E34:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E70;
    }
}

loc_80070E38:
{
    goto loc_80070E68;
}

loc_80070E3C:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(57));
}

loc_80070E40:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E88;
    }
}

loc_80070E44:
{
    goto loc_80070E80;
}

loc_80070E48:
{
    cached_r3 = 17;
return static_cast<uint64_t>(cached_r3);
}

loc_80070E50:
{
    cached_r3 = 18;
return static_cast<uint64_t>(cached_r3);
}

loc_80070E58:
{
    cached_r3 = 19;
return static_cast<uint64_t>(cached_r3);
}

loc_80070E60:
{
    cached_r3 = 20;
return static_cast<uint64_t>(cached_r3);
}

loc_80070E68:
{
    cached_r3 = 21;
return static_cast<uint64_t>(cached_r3);
}

loc_80070E70:
{
    cached_r3 = 22;
return static_cast<uint64_t>(cached_r3);
}

loc_80070E78:
{
    cached_r3 = 23;
return static_cast<uint64_t>(cached_r3);
}

loc_80070E80:
{
    cached_r3 = 24;
return static_cast<uint64_t>(cached_r3);
}

loc_80070E88:
{
    cached_r3 = 17;
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x80070DF0 symbol=func_80070DF0_statefree_v0 gpr_in=0x00000010 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_80070DF0_statefree(uint32_t native_r4, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = native_r4;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_80070DF0;

loc_80070DF0:
{
}

loc_80070DF4:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(27))) {
        goto loc_80070E20;
    }
}

loc_80070DF8:
{
}

loc_80070DFC:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(12))) {
        goto loc_80070E14;
    }
}

loc_80070E00:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(4));
}

loc_80070E04:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E50;
    }
}

loc_80070E08:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(0));
}

loc_80070E0C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E48;
    }
}

loc_80070E10:
{
    goto loc_80070E50;
}

loc_80070E14:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(19));
}

loc_80070E18:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E60;
    }
}

loc_80070E1C:
{
    goto loc_80070E58;
}

loc_80070E20:
{
}

loc_80070E24:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(49))) {
        goto loc_80070E3C;
    }
}

loc_80070E28:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(42));
}

loc_80070E2C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E78;
    }
}

loc_80070E30:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(34));
}

loc_80070E34:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E70;
    }
}

loc_80070E38:
{
    goto loc_80070E68;
}

loc_80070E3C:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(57));
}

loc_80070E40:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070E88;
    }
}

loc_80070E44:
{
    goto loc_80070E80;
}

loc_80070E48:
{
    cached_r3 = 17;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E50:
{
    cached_r3 = 18;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E58:
{
    cached_r3 = 19;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E60:
{
    cached_r3 = 20;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E68:
{
    cached_r3 = 21;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E70:
{
    cached_r3 = 22;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E78:
{
    cached_r3 = 23;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E80:
{
    cached_r3 = 24;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070E88:
{
    cached_r3 = 17;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

}
// RECOMP_STATE_FREE_ABI address=0x80070DF0 symbol=func_80070DF0_statefree gpr_in=0x00000010 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x01 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000010 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80070DF0 func_80070DF0 preserves=true fpr_mask=0x00000000

