#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80139930(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80139930;

loc_80139930:
{
    r4 = MemoryInline::FlatRead32((r13 + -24888));
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
}

loc_80139940:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(1))) {
        goto loc_80139958;
    }
}

loc_80139944:
{
}

loc_80139948:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_80139970;
    }
}

loc_8013994C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_80139950:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80139988;
    }
}

loc_80139954:
{
    goto loc_801399A4;
}

loc_80139958:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013995C:
{
    r0 = 255;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80139968;
    }
}

loc_80139964:
{
    r0 = (r4 + 1);
}

loc_80139968:
{
    MemoryInline::FlatWrite32((r13 + -24888), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_80139970:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80139974:
{
    r0 = 5;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80139980;
    }
}

loc_8013997C:
{
    r0 = (r4 + 1);
}

loc_80139980:
{
    MemoryInline::FlatWrite32((r13 + -24888), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_80139988:
{
    r0 = (r3 + -262144);
    r3 = 5;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(45056));
}

loc_80139994:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013999C;
    }
}

loc_80139998:
{
    r3 = (r4 + 1);
}

loc_8013999C:
{
    MemoryInline::FlatWrite32((r13 + -24888), r3);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801399A4:
{
    r0 = 6;
    MemoryInline::FlatWrite32((r13 + -24888), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002018 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80139930 func_80139930 preserves=true fpr_mask=0x00000000
