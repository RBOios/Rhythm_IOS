#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A9A90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A9A90;

loc_801A9A90:
{
}

loc_801A9A94:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801A9A9C;
    }
}

loc_801A9A98:
{
    r3 = (r3 + -2147483648);
}

loc_801A9A9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(3));
}

loc_801A9AA0:
{
    r0 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A9ABC;
    }
}

loc_801A9AA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_801A9AAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A9ADC;
    }
}

loc_801A9AB0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_801A9AB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A9AE4;
    }
}

loc_801A9AB8:
{
    goto loc_801A9AEC;
}

loc_801A9ABC:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & -2);
    r4 = (r4 - r0);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(28));
    r0 = (r0_rot_3 & 268435455);
    r3 = (r0 * 14);
    r0 = (r4 & 15);
    r3 = (r0 + r3);
    r0 = (r3 + -2);
    goto loc_801A9AEC;
}

loc_801A9ADC:
{
    r0 = (r4 - r3);
    goto loc_801A9AEC;
}

loc_801A9AE4:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r0 = (r0_rot_1 & 2147483647);
    r0 = (r4 - r0);
}

loc_801A9AEC:
{
    r3 = r0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801A9A90 func_801A9A90 preserves=true fpr_mask=0x00000000
