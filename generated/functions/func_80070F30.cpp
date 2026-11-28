#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80070F30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80070F30;

loc_80070F30:
{
}

loc_80070F34:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(27))) {
        goto loc_80070F60;
    }
}

loc_80070F38:
{
}

loc_80070F3C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(12))) {
        goto loc_80070F54;
    }
}

loc_80070F40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_80070F44:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070F90;
    }
}

loc_80070F48:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80070F4C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070F88;
    }
}

loc_80070F50:
{
    goto loc_80070F90;
}

loc_80070F54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(19));
}

loc_80070F58:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070FA0;
    }
}

loc_80070F5C:
{
    goto loc_80070F98;
}

loc_80070F60:
{
}

loc_80070F64:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(49))) {
        goto loc_80070F7C;
    }
}

loc_80070F68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(42));
}

loc_80070F6C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070FB8;
    }
}

loc_80070F70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(34));
}

loc_80070F74:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070FB0;
    }
}

loc_80070F78:
{
    goto loc_80070FA8;
}

loc_80070F7C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(57));
}

loc_80070F80:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070FC8;
    }
}

loc_80070F84:
{
    goto loc_80070FC0;
}

loc_80070F88:
{
    r3 = 33;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070F90:
{
    r3 = 34;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070F98:
{
    r3 = 35;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070FA0:
{
    r3 = 36;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070FA8:
{
    r3 = 37;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070FB0:
{
    r3 = 38;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070FB8:
{
    r3 = 39;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070FC0:
{
    r3 = 40;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80070FC8:
{
    r3 = 33;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_80070F30_statefree_v0(uint32_t native_r4, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = native_r4;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_80070F30;

loc_80070F30:
{
}

loc_80070F34:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(27))) {
        goto loc_80070F60;
    }
}

loc_80070F38:
{
}

loc_80070F3C:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(12))) {
        goto loc_80070F54;
    }
}

loc_80070F40:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(4));
}

loc_80070F44:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F90;
    }
}

loc_80070F48:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(0));
}

loc_80070F4C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F88;
    }
}

loc_80070F50:
{
    goto loc_80070F90;
}

loc_80070F54:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(19));
}

loc_80070F58:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070FA0;
    }
}

loc_80070F5C:
{
    goto loc_80070F98;
}

loc_80070F60:
{
}

loc_80070F64:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(49))) {
        goto loc_80070F7C;
    }
}

loc_80070F68:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(42));
}

loc_80070F6C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070FB8;
    }
}

loc_80070F70:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(34));
}

loc_80070F74:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070FB0;
    }
}

loc_80070F78:
{
    goto loc_80070FA8;
}

loc_80070F7C:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(57));
}

loc_80070F80:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070FC8;
    }
}

loc_80070F84:
{
    goto loc_80070FC0;
}

loc_80070F88:
{
    cached_r3 = 33;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F90:
{
    cached_r3 = 34;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F98:
{
    cached_r3 = 35;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FA0:
{
    cached_r3 = 36;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FA8:
{
    cached_r3 = 37;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FB0:
{
    cached_r3 = 38;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FB8:
{
    cached_r3 = 39;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FC0:
{
    cached_r3 = 40;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FC8:
{
    cached_r3 = 33;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

}
// RECOMP_STATE_FREE_ABI address=0x80070F30 symbol=func_80070F30_statefree_v0 gpr_in=0x00000010 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x01 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_80070F30_statefree(uint32_t native_r4, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = native_r4;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_80070F30;

loc_80070F30:
{
}

loc_80070F34:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(27))) {
        goto loc_80070F60;
    }
}

loc_80070F38:
{
}

loc_80070F3C:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(12))) {
        goto loc_80070F54;
    }
}

loc_80070F40:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(4));
}

loc_80070F44:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F90;
    }
}

loc_80070F48:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(0));
}

loc_80070F4C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070F88;
    }
}

loc_80070F50:
{
    goto loc_80070F90;
}

loc_80070F54:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(19));
}

loc_80070F58:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070FA0;
    }
}

loc_80070F5C:
{
    goto loc_80070F98;
}

loc_80070F60:
{
}

loc_80070F64:
{
    if ((static_cast<int32_t>(cached_r4) >= static_cast<int32_t>(49))) {
        goto loc_80070F7C;
    }
}

loc_80070F68:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(42));
}

loc_80070F6C:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070FB8;
    }
}

loc_80070F70:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(34));
}

loc_80070F74:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070FB0;
    }
}

loc_80070F78:
{
    goto loc_80070FA8;
}

loc_80070F7C:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r4), static_cast<int32_t>(57));
}

loc_80070F80:
{
    if (((cached_cr & 0x80000000u) == 0)) {
        goto loc_80070FC8;
    }
}

loc_80070F84:
{
    goto loc_80070FC0;
}

loc_80070F88:
{
    cached_r3 = 33;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F90:
{
    cached_r3 = 34;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070F98:
{
    cached_r3 = 35;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FA0:
{
    cached_r3 = 36;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FA8:
{
    cached_r3 = 37;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FB0:
{
    cached_r3 = 38;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FB8:
{
    cached_r3 = 39;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FC0:
{
    cached_r3 = 40;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

loc_80070FC8:
{
    cached_r3 = 33;
return { static_cast<uint64_t>(cached_r3), static_cast<uint64_t>(cached_cr) };
}

}
// RECOMP_STATE_FREE_ABI address=0x80070F30 symbol=func_80070F30_statefree gpr_in=0x00000010 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x01 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000010 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80070F30 func_80070F30 preserves=true fpr_mask=0x00000000

