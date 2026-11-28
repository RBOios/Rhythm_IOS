#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8015ED34(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8015ED34;

loc_8015ED34:
{
    r4 = 0x803B0000u;
    r4 = (r4 + -25152);
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015ED44:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015ED5C;
    }
}

loc_8015ED48:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_8015ED50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015ED5C;
    }
}

loc_8015ED54:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8015ED5C:
{
    r4 = (r4 + 92);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015ED64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015ED7C;
    }
}

loc_8015ED68:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_8015ED70:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015ED7C;
    }
}

loc_8015ED74:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8015ED7C:
{
    r4 = (r4 + 92);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015ED84:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015ED9C;
    }
}

loc_8015ED88:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_8015ED90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015ED9C;
    }
}

loc_8015ED94:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8015ED9C:
{
    r4 = (r4 + 92);
    r0 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015EDA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015EDBC;
    }
}

loc_8015EDA8:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_8015EDB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015EDBC;
    }
}

loc_8015EDB4:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8015EDBC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8015ED34 func_8015ED34 preserves=true fpr_mask=0x00000000
