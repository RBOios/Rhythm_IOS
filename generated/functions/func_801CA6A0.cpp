#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CA6A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801CA6A0;

loc_801CA6A0:
{
    r0 = MemoryInline::FlatRead16((r3 + 12));
    r6 = 0;
    r7 = 0;
    r5 = (r3 + r0);
    goto loc_801CA78C;
}

loc_801CA6B8:
{
    r4 = MemoryInline::FlatRead32(r5);
    r0 = (r4 + -1179189248);
}

loc_801CA6C4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(20038))) {
        goto loc_801CA6FC;
    }
}

loc_801CA6C8:
{
    r0 = (r4 + -1413939200);
}

loc_801CA6D0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(19536))) {
        goto loc_801CA738;
    }
}

loc_801CA6D4:
{
    r0 = (r4 + -1129775104);
}

loc_801CA6DC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(17480))) {
        goto loc_801CA748;
    }
}

loc_801CA6E0:
{
    r0 = (r4 + -1129119744);
}

loc_801CA6E8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(16720))) {
        goto loc_801CA760;
    }
}

loc_801CA6EC:
{
    r0 = (r4 + -1196163072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(18258));
}

loc_801CA6F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CA780;
    }
}

loc_801CA6F8:
{
    goto loc_801CA778;
}

loc_801CA6FC:
{
    r0 = MemoryInline::FlatRead32((r5 + 16));
    r6 = (r5 + 8);
    r0 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 16), r0);
    r0 = MemoryInline::FlatRead32((r5 + 20));
}

loc_801CA714:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CA720;
    }
}

loc_801CA718:
{
    r0 = (r3 + r0);
    MemoryInline::FlatWrite32((r6 + 12), r0);
}

loc_801CA720:
{
    r0 = MemoryInline::FlatRead32((r6 + 16));
}

loc_801CA728:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CA780;
    }
}

loc_801CA72C:
{
    r0 = (r3 + r0);
    MemoryInline::FlatWrite32((r6 + 16), r0);
    goto loc_801CA780;
}

loc_801CA738:
{
    r0 = MemoryInline::FlatRead32((r5 + 28));
    r0 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 28), r0);
    goto loc_801CA780;
}

loc_801CA748:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_801CA750:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CA780;
    }
}

loc_801CA754:
{
    r0 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 12), r0);
    goto loc_801CA780;
}

loc_801CA760:
{
    r0 = MemoryInline::FlatRead32((r5 + 16));
}

loc_801CA768:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CA780;
    }
}

loc_801CA76C:
{
    r0 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 16), r0);
    goto loc_801CA780;
}

loc_801CA778:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801CA780:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r7 = (r7 + 1);
    r5 = (r5 + r0);
}

loc_801CA78C:
{
    r0 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r0));
}

loc_801CA794:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801CA6B8;
    }
}

loc_801CA798:
{
    r4 = 1380319232;
    r0 = (r4 + 20053);
    MemoryInline::FlatWrite32(r3, r0);
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801CA6A0 func_801CA6A0 preserves=true fpr_mask=0x00000000
