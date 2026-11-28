#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DAD20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DAD20;

loc_800DAD20:
{
    r3 = (r3 * 12);
    r5 = MemoryInline::FlatRead32((r13 + -26716));
    r0 = (r4 + 63);
    r5 = (r5 + r3);
    r4 = (r0 & -32);
    r3 = MemoryInline::FlatRead32((r5 + 4));
    r6 = r3;
    goto loc_800DAD50;
}

loc_800DAD40:
{
    r0 = MemoryInline::FlatRead32((r6 + 8));
}

loc_800DAD48:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(r0))) {
        goto loc_800DAD58;
    }
}

loc_800DAD4C:
{
    r6 = MemoryInline::FlatRead32((r6 + 4));
}

loc_800DAD50:
{
}

loc_800DAD54:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_800DAD40;
    }
}

loc_800DAD58:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_800DAD5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DAD68;
    }
}

loc_800DAD60:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_800DAD68:
{
    r0 = MemoryInline::FlatRead32((r6 + 8));
    r0 = (r0 - r4);
}

loc_800DAD74:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(64))) {
        goto loc_800DADB0;
    }
}

loc_800DAD78:
{
    r4 = MemoryInline::FlatRead32((r6 + 4));
}

loc_800DAD80:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800DAD8C;
    }
}

loc_800DAD84:
{
    r0 = MemoryInline::FlatRead32(r6);
    MemoryInline::FlatWrite32(r4, r0);
}

loc_800DAD8C:
{
    r4 = MemoryInline::FlatRead32(r6);
}

loc_800DAD94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800DADA0;
    }
}

loc_800DAD98:
{
    r3 = MemoryInline::FlatRead32((r6 + 4));
    goto loc_800DADA8;
}

loc_800DADA0:
{
    r0 = MemoryInline::FlatRead32((r6 + 4));
    MemoryInline::FlatWrite32((r4 + 4), r0);
}

loc_800DADA8:
{
    MemoryInline::FlatWrite32((r5 + 4), r3);
    goto loc_800DADF0;
}

loc_800DADB0:
{
    MemoryInline::FlatWrite32((r6 + 8), r4);
    r4 = (r6 + r4);
    MemoryInline::FlatWrite32((r4 + 8), r0);
    r0 = MemoryInline::FlatRead32(r6);
    MemoryInline::FlatWrite32(r4, r0);
    r3 = MemoryInline::FlatRead32((r6 + 4));
    MemoryInline::FlatWrite32((r4 + 4), r3);
}

loc_800DADD0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800DADD8;
    }
}

loc_800DADD4:
{
    MemoryInline::FlatWrite32(r3, r4);
}

loc_800DADD8:
{
    r3 = MemoryInline::FlatRead32(r4);
}

loc_800DADE0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800DADEC;
    }
}

loc_800DADE4:
{
    MemoryInline::FlatWrite32((r3 + 4), r4);
    goto loc_800DADF0;
}

loc_800DADEC:
{
    MemoryInline::FlatWrite32((r5 + 4), r4);
}

loc_800DADF0:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r0 = 0;
    MemoryInline::FlatWrite32((r6 + 4), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800DAE00:
{
    MemoryInline::FlatWrite32(r6, r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DAE0C;
    }
}

loc_800DAE08:
{
    MemoryInline::FlatWrite32(r3, r6);
}

loc_800DAE0C:
{
    MemoryInline::FlatWrite32((r5 + 8), r6);
    r3 = (r6 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002079 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800DAD20 func_800DAD20 preserves=true fpr_mask=0x00000000
