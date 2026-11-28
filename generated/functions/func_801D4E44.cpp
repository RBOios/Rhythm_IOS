#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D4E44(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D4E44;

loc_801D4E44:
{
    r0 = MemoryInline::FlatRead32((r3 + 4924));
    r5 = 0;
    MemoryInline::FlatWrite32((r3 + 4968), r5);
}

loc_801D4E54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4E5C;
    }
}

loc_801D4E58:
{
    MemoryInline::FlatWrite8((r3 + 4966), static_cast<uint8_t>(r5));
}

loc_801D4E5C:
{
    r0 = MemoryInline::FlatRead32((r3 + 4920));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_801D4E64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801D4E68:
{
    r4 = MemoryInline::FlatRead8((r3 + 4966));
    r5 = MemoryInline::FlatRead8((r3 + 4964));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 4966), static_cast<uint8_t>(r0));
    r4 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
}

loc_801D4E80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4E94;
    }
}

loc_801D4E84:
{
    r0 = MemoryInline::FlatRead8((r3 + 4965));
    r0 = (r5 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801D4E90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801D4E94:
{
    r4 = MemoryInline::FlatRead32((r3 + 4920));
    r0 = MemoryInline::FlatRead8((r3 + 4964));
    MemoryInline::FlatWrite32((r3 + 4968), r4);
    MemoryInline::FlatWrite8((r3 + 4966), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D4E44 func_801D4E44 preserves=true fpr_mask=0x00000000
