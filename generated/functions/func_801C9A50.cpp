#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C9A50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C9A50;

loc_801C9A50:
{
    r0 = MemoryInline::FlatRead16((r13 + -28400));
}

loc_801C9A58:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C9A68;
    }
}

loc_801C9A5C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801C9A60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C9A84;
    }
}

loc_801C9A64:
{
    goto loc_801C9B08;
}

loc_801C9A68:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(32));
}

loc_801C9A6C:
{
    r3 = 0;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_801C9A74:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(255));
}

loc_801C9A78:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_return;
    }
}

loc_801C9A7C:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801C9A84:
{
}

loc_801C9A88:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(255))) {
        goto loc_801C9A94;
    }
}

loc_801C9A8C:
{
    r0 = 0;
    goto loc_801C9ABC;
}

loc_801C9A94:
{
}

loc_801C9A98:
{
    r0 = 0;
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(32))) {
        goto loc_801C9AA8;
    }
}

loc_801C9AA0:
{
}

loc_801C9AA4:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(126))) {
        goto loc_801C9AB8;
    }
}

loc_801C9AA8:
{
}

loc_801C9AAC:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(161))) {
        goto loc_801C9ABC;
    }
}

loc_801C9AB0:
{
}

loc_801C9AB4:
{
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(223))) {
        goto loc_801C9ABC;
    }
}

loc_801C9AB8:
{
    r0 = 1;
}

loc_801C9ABC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C9AC0:
{
    r3 = 1;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801C9AC8:
{
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r5 = (r5_rot_1 & 255);
    r4 = (r4 & 255);
}

loc_801C9AD4:
{
    r0 = 0;
    if ((static_cast<uint32_t>(r5) < static_cast<uint32_t>(129))) {
        goto loc_801C9AF8;
    }
}

loc_801C9ADC:
{
}

loc_801C9AE0:
{
    if ((static_cast<uint32_t>(r5) > static_cast<uint32_t>(152))) {
        goto loc_801C9AF8;
    }
}

loc_801C9AE4:
{
}

loc_801C9AE8:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(64))) {
        goto loc_801C9AF8;
    }
}

loc_801C9AEC:
{
}

loc_801C9AF0:
{
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(252))) {
        goto loc_801C9AF8;
    }
}

loc_801C9AF4:
{
    r0 = 1;
}

loc_801C9AF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C9AFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801C9B00:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801C9B08:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C9A50 func_801C9A50 preserves=true fpr_mask=0x00000000
