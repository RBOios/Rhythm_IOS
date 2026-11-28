#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FB720(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800FB720;

loc_800FB720:
{
    r5 = MemoryInline::FlatRead32((r13 + -25544));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800FB728:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FB790;
    }
}

loc_800FB72C:
{
    MemoryInline::FlatWrite32((r13 + -25540), r3);
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -25548), r3);
    MemoryInline::FlatWrite32((r13 + -25544), r3);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    MemoryInline::FlatWrite32((r3 + 56), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800FB750:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r0 = MemoryInline::FlatRead32((r5 + 4));
}

loc_800FB75C:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r0))) {
        goto loc_800FB78C;
    }
}

loc_800FB760:
{
    r0 = MemoryInline::FlatRead32((r5 + 60));
    MemoryInline::FlatWrite32((r3 + 60), r0);
    MemoryInline::FlatWrite32((r5 + 60), r3);
    r4 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWrite32((r3 + 56), r5);
}

loc_800FB778:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800FB784;
    }
}

loc_800FB77C:
{
    MemoryInline::FlatWrite32((r13 + -25544), r3);
    goto loc_800FB798;
}

loc_800FB784:
{
    MemoryInline::FlatWrite32((r4 + 56), r3);
    goto loc_800FB798;
}

loc_800FB78C:
{
    r5 = MemoryInline::FlatRead32((r5 + 56));
}

loc_800FB790:
{
}

loc_800FB794:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800FB750;
    }
}

loc_800FB798:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800FB79C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_800FB7A0:
{
    r4 = MemoryInline::FlatRead32((r13 + -25548));
    r0 = 0;
    MemoryInline::FlatWrite32((r4 + 56), r3);
    MemoryInline::FlatWrite32((r3 + 56), r0);
    r0 = MemoryInline::FlatRead32((r13 + -25548));
    MemoryInline::FlatWrite32((r3 + 60), r0);
    MemoryInline::FlatWrite32((r13 + -25548), r3);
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

// RECOMP_GUEST_ABI gpr_read=0x00002039 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800FB720 func_800FB720 preserves=true fpr_mask=0x00000000
