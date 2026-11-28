#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80167AB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80167AB0;

loc_80167AB0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r5 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(20));
}

loc_80167AD0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80167ADC;
    }
}

loc_80167AD4:
{
    r3 = 0;
    goto loc_80167B38;
}

loc_80167ADC:
{
    r31 = MemoryInline::FlatRead32((r3 + 104));
    r0 = (r5 + -20);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    r0 = 0;
    r6 = (r31 + 20);
    r5 = 6;
    MemoryInline::FlatWrite32((r3 + 104), r6);
    r3 = (r31 + 12);
    MemoryInline::FlatWrite32(r31, r0);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80167B10:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80167B24;
    }
}

loc_80167B14:
{
    MemoryInline::FlatWrite32((r30 + 8), r31);
    goto loc_80167B34;
}

loc_80167B20:
{
    r3 = r0;
}

loc_80167B24:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80167B2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80167B20;
    }
}

loc_80167B30:
{
    MemoryInline::FlatWrite32((r3 + 4), r31);
}

loc_80167B34:
{
    r3 = r31;
}

loc_80167B38:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0001F7B gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80167AB0 func_80167AB0 preserves=true fpr_mask=0x00000000
