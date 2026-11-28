#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007D4D8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8007D4D8;

loc_8007D4D8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    ctx->lr = 0x8007D4F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
}

loc_8007D4F8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8007D580;
    }
}

loc_8007D4FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8007D500:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007D50C;
    }
}

loc_8007D504:
{
    r3 = 0;
    goto loc_8007D628;
}

loc_8007D50C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(5));
}

loc_8007D510:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8007D520;
    }
}

loc_8007D514:
{
    r0 = (r31 + -1);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D520:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(6));
}

loc_8007D524:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007D530;
    }
}

loc_8007D528:
{
    r3 = (r31 & 255);
    goto loc_8007D628;
}

loc_8007D530:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(7));
}

loc_8007D534:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007D544;
    }
}

loc_8007D538:
{
    r0 = (r31 + 1);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D544:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(8));
}

loc_8007D548:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007D558;
    }
}

loc_8007D54C:
{
    r0 = (r31 + 2);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D558:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(9));
}

loc_8007D55C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007D56C;
    }
}

loc_8007D560:
{
    r0 = (r31 + 3);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D56C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(10));
}

loc_8007D570:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007D628;
    }
}

loc_8007D574:
{
    r0 = (r31 + 2);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D580:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(6));
}

loc_8007D584:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007D5F0;
    }
}

loc_8007D588:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007D5A4;
    }
}

loc_8007D58C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(4));
}

loc_8007D590:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007D5DC;
    }
}

loc_8007D594:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007D5E4;
    }
}

loc_8007D598:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8007D59C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007D5C8;
    }
}

loc_8007D5A0:
{
    goto loc_8007D5D0;
}

loc_8007D5A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(9));
}

loc_8007D5A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007D614;
    }
}

loc_8007D5AC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007D5BC;
    }
}

loc_8007D5B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(8));
}

loc_8007D5B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007D608;
    }
}

loc_8007D5B8:
{
    goto loc_8007D5FC;
}

loc_8007D5BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(11));
}

loc_8007D5C0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007D628;
    }
}

loc_8007D5C4:
{
    goto loc_8007D620;
}

loc_8007D5C8:
{
    r3 = 0;
    goto loc_8007D628;
}

loc_8007D5D0:
{
    r0 = (r31 + -1);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D5DC:
{
    r3 = (r31 & 255);
    goto loc_8007D628;
}

loc_8007D5E4:
{
    r0 = (r31 + 1);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D5F0:
{
    r0 = (r31 + 2);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D5FC:
{
    r0 = (r31 + 3);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D608:
{
    r0 = (r31 + 4);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D614:
{
    r0 = (r31 + 5);
    r3 = (r0 & 255);
    goto loc_8007D628;
}

loc_8007D620:
{
    r0 = (r31 + 4);
    r3 = (r0 & 255);
}

loc_8007D628:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0003FEB gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8007D4D8 func_8007D4D8 preserves=true fpr_mask=0x00000000
