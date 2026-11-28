#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80103624(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_80103624;

loc_80103624:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80103628:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r5, r0);
    r7 = r4;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80103640;
    }
}

loc_80103638:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_80103640:
{
    r0 = MemoryInline::FlatRead8(r4);
    r6 = r3;
}

loc_8010364C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(80))) {
        goto loc_801036A4;
    }
}

loc_80103650:
{
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r7 = (r4 + 1);
}

loc_8010365C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(67))) {
        goto loc_80103664;
    }
}

loc_80103660:
{
    r7 = (r7 + 1);
}

loc_80103664:
{
    r0 = MemoryInline::FlatRead8(r7);
}

loc_8010366C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(86))) {
        goto loc_80103674;
    }
}

loc_80103670:
{
    r7 = (r7 + 1);
}

loc_80103674:
{
    r0 = MemoryInline::FlatRead8(r7);
}

loc_8010367C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(118))) {
        goto loc_801036A0;
    }
}

loc_80103680:
{
    r0 = MemoryInline::FlatRead8(r3);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(80));
}

loc_8010368C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80103698;
    }
}

loc_80103690:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(42));
}

loc_80103694:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801036A0;
    }
}

loc_80103698:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801036A0:
{
    r7 = r4;
}

loc_801036A4:
{
    r0 = MemoryInline::FlatRead8(r3);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801036B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(42))) {
        goto loc_801036BC;
    }
}

loc_801036B4:
{
}

loc_801036B8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(33))) {
        goto loc_801037F0;
    }
}

loc_801036BC:
{
    r0 = MemoryInline::FlatRead8(r7);
    r6 = (r3 + 1);
    r3 = MemoryInline::FlatRead8(r3);
    r7 = (r7 + 1);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_801036D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801036E4;
    }
}

loc_801036DC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801036E4:
{
    r0 = MemoryInline::FlatRead8(r7);
    r7 = (r7 + 1);
    r3 = MemoryInline::FlatRead8(r6);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_801036FC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_80103744;
    }
}

loc_80103700:
{
}

loc_80103704:
{
    r6 = (r6 + 1);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(33))) {
        goto loc_801036E4;
    }
}

loc_8010370C:
{
    r4 = 0;
    goto loc_8010372C;
}

loc_80103714:
{
    r3 = MemoryInline::FlatRead8(r6);
    r0 = (r4 * 10);
    r6 = (r6 + 1);
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r4 = (r3 + r0);
    r4 = (r4 + -48);
}

loc_8010372C:
{
    r0 = MemoryInline::FlatRead8(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(33));
}

loc_80103734:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80103714;
    }
}

loc_80103738:
{
    MemoryInline::FlatWrite32(r5, r4);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_80103744:
{
    r0 = MemoryInline::FlatRead8(r6);
    r6 = (r6 + 1);
}

loc_80103750:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(33))) {
        goto loc_80103744;
    }
}

loc_80103754:
{
    r0 = MemoryInline::FlatRead8(r6);
    r6 = (r6 + 1);
}

loc_80103760:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(33))) {
        goto loc_80103754;
    }
}

loc_80103764:
{
    r0 = MemoryInline::FlatRead8(r6);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80103778;
    }
}

loc_80103770:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_80103778:
{
    r7 = (r4 + 1);
    goto loc_801036E4;
}

loc_80103784:
{
    r7 = (r7 + 1);
    r0 = MemoryInline::FlatRead8(r7);
    r6 = (r6 + 1);
}

loc_80103790:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(67))) {
        goto loc_801037A8;
    }
}

loc_80103794:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_8010379C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(67))) {
        goto loc_801037A4;
    }
}

loc_801037A0:
{
    r6 = (r6 + 1);
}

loc_801037A4:
{
    r7 = (r7 + 1);
}

loc_801037A8:
{
    r0 = MemoryInline::FlatRead8(r6);
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(67));
}

loc_801037B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801037C0;
    }
}

loc_801037B8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801037C0:
{
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801037C8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(86))) {
        goto loc_801037DC;
    }
}

loc_801037CC:
{
}

loc_801037D0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(86))) {
        goto loc_801037D8;
    }
}

loc_801037D4:
{
    r6 = (r6 + 1);
}

loc_801037D8:
{
    r7 = (r7 + 1);
}

loc_801037DC:
{
    r0 = MemoryInline::FlatRead8(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(86));
}

loc_801037E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801037F0;
    }
}

loc_801037E8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801037F0:
{
    r3 = MemoryInline::FlatRead8(r6);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_801037FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(80))) {
        goto loc_80103808;
    }
}

loc_80103800:
{
}

loc_80103804:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(82))) {
        goto loc_80103838;
    }
}

loc_80103808:
{
    r0 = MemoryInline::FlatRead8(r7);
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_80103818:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(r0))) {
        goto loc_80103784;
    }
}

loc_8010381C:
{
    goto loc_80103838;
}

loc_80103820:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80103830;
    }
}

loc_80103828:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_80103830:
{
    r6 = (r6 + 1);
    r7 = (r7 + 1);
}

loc_80103838:
{
    r4 = MemoryInline::FlatRead8(r6);
    r0 = MemoryInline::FlatRead8(r7);
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8010384C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80103820;
    }
}

loc_80103850:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000D9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80103624 func_80103624 preserves=true fpr_mask=0x00000000
