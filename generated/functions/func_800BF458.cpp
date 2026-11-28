#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BF458(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BF458;

loc_800BF458:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BF478:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800BF4A0;
    }
}

loc_800BF47C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_800BF480:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF4DC;
    }
}

loc_800BF484:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_800BF488:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF4EC;
    }
}

loc_800BF48C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_800BF490:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF4FC;
    }
}

loc_800BF494:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_800BF498:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF50C;
    }
}

loc_800BF49C:
{
    goto loc_800BF518;
}

loc_800BF4A0:
{
    r0 = MemoryInline::FlatRead8((r3 + 64));
    r0_subfic_ra_1 = r0;
    r0 = (5 - r0_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(5) >= static_cast<uint32_t>(r0_subfic_ra_1) ? 1u : 0u) << 29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800BF4AC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BF4C0;
    }
}

loc_800BF4B0:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 72), r0);
    r0 = 7;
    goto loc_800BF518;
}

loc_800BF4C0:
{
    r3 = MemoryInline::FlatRead32((r3 + 804));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    r4 = r3;
    r3 = r31;
    ctx->lr = 0x800BF4D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800BF530u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = r3;
    goto loc_800BF518;
}

loc_800BF4DC:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 72), r0);
    r0 = 8;
    goto loc_800BF518;
}

loc_800BF4EC:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 72), r0);
    r0 = 9;
    goto loc_800BF518;
}

loc_800BF4FC:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 72), r0);
    r0 = 10;
    goto loc_800BF518;
}

loc_800BF50C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 72), r0);
    r0 = 11;
}

loc_800BF518:
{
    r3 = r0;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000001B gpr_write=0xC0000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800BF458 func_800BF458 preserves=true fpr_mask=0x00000000
