#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F5130(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F5130;

loc_801F5130:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(64));
}

loc_801F5134:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F5164;
    }
}

loc_801F5138:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(96));
}

loc_801F513C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F5164;
    }
}

loc_801F5140:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(128));
}

loc_801F5144:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F516C;
    }
}

loc_801F5148:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(224));
}

loc_801F514C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F516C;
    }
}

loc_801F5150:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(256));
}

loc_801F5154:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F5174;
    }
}

loc_801F5158:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(480));
}

loc_801F515C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F5174;
    }
}

loc_801F5160:
{
    goto loc_801F517C;
}

loc_801F5164:
{
    r3 = 64;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801F516C:
{
    r3 = 128;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801F5174:
{
    r3 = 256;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801F517C:
{
    r3 = 64;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY uint64_t func_801F5130_statefree_v0(uint32_t native_r3, uint32_t native_xer)
{

    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801F5130;

loc_801F5130:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(64));
}

loc_801F5134:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F5164;
    }
}

loc_801F5138:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(96));
}

loc_801F513C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F5164;
    }
}

loc_801F5140:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(128));
}

loc_801F5144:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F516C;
    }
}

loc_801F5148:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(224));
}

loc_801F514C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F516C;
    }
}

loc_801F5150:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(256));
}

loc_801F5154:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F5174;
    }
}

loc_801F5158:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(480));
}

loc_801F515C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F5174;
    }
}

loc_801F5160:
{
    goto loc_801F517C;
}

loc_801F5164:
{
    cached_r3 = 64;
return static_cast<uint64_t>(cached_r3);
}

loc_801F516C:
{
    cached_r3 = 128;
return static_cast<uint64_t>(cached_r3);
}

loc_801F5174:
{
    cached_r3 = 256;
return static_cast<uint64_t>(cached_r3);
}

loc_801F517C:
{
    cached_r3 = 64;
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801F5130 symbol=func_801F5130_statefree_v0 gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE uint64_t func_801F5130_statefree(uint32_t native_r3, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801F5130;

loc_801F5130:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(64));
}

loc_801F5134:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F5164;
    }
}

loc_801F5138:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(96));
}

loc_801F513C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F5164;
    }
}

loc_801F5140:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(128));
}

loc_801F5144:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F516C;
    }
}

loc_801F5148:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(224));
}

loc_801F514C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F516C;
    }
}

loc_801F5150:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(256));
}

loc_801F5154:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F5174;
    }
}

loc_801F5158:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(480));
}

loc_801F515C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801F5174;
    }
}

loc_801F5160:
{
    goto loc_801F517C;
}

loc_801F5164:
{
    cached_r3 = 64;
return static_cast<uint64_t>(cached_r3);
}

loc_801F516C:
{
    cached_r3 = 128;
return static_cast<uint64_t>(cached_r3);
}

loc_801F5174:
{
    cached_r3 = 256;
return static_cast<uint64_t>(cached_r3);
}

loc_801F517C:
{
    cached_r3 = 64;
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801F5130 symbol=func_801F5130_statefree gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801F5130 func_801F5130 preserves=true fpr_mask=0x00000000

