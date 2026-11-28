#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8015EDC4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8015EDC4;

loc_8015EDC4:
{
    r4 = 0x803B0000u;
    r0 = 2;
    r4 = (r4 + -25152);
    r3 = 0;
    r5 = (r4 + 8);
    r6 = 0;
    ctr = r0;
}

loc_8015EDE0:
{
    r0 = MemoryInline::FlatRead8(r5);
}

loc_8015EDE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015EE3C;
    }
}

loc_8015EDEC:
{
    r4 = MemoryInline::FlatRead32((r5 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8015EDF4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015EE04;
    }
}

loc_8015EDF8:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_8015EE00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015EE0C;
    }
}

loc_8015EE04:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8015EE0C:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8015EE14:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_8015EE3C;
    }
}

loc_8015EE18:
{
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015EE20:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015EE3C;
    }
}

loc_8015EE24:
{
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r0 = (r4 + -7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8015EE30:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8015EE3C;
    }
}

loc_8015EE34:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8015EE3C:
{
    r0 = MemoryInline::FlatRead8((r5 + 92));
    r6 = (r6 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015EE48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015EE9C;
    }
}

loc_8015EE4C:
{
    r4 = MemoryInline::FlatRead32((r5 + 100));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8015EE54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015EE64;
    }
}

loc_8015EE58:
{
    r0 = MemoryInline::FlatRead32((r5 + 96));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_8015EE60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015EE6C;
    }
}

loc_8015EE64:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8015EE6C:
{
    r0 = MemoryInline::FlatRead32((r5 + 104));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_8015EE74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015EE9C;
    }
}

loc_8015EE78:
{
    r0 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015EE80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015EE9C;
    }
}

loc_8015EE84:
{
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r0 = (r4 + -7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8015EE90:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8015EE9C;
    }
}

loc_8015EE94:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8015EE9C:
{
    r6 = (r6 + 1);
    r5 = (r5 + 184);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8015EDE0;
    }
}

loc_8015EEA8:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000071 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8015EDC4 func_8015EDC4 preserves=true fpr_mask=0x00000000
