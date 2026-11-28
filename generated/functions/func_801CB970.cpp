#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CB970(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801CB970;

loc_801CB970:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = r4;
    r7 = MemoryInline::FlatRead32((r4 + 4));
    r5 = MemoryInline::FlatRead32((r4 + 8));
    r6 = MemoryInline::FlatRead32((r4 + 16));
    r7 = (r5 - r7);
    r5 = MemoryInline::FlatRead32((r4 + 20));
    r8 = MemoryInline::FlatRead32((r3 + 84));
    r5 = (r5 - r6);
    r5 = (r7 + r5);
}

loc_801CB9A4:
{
    if ((static_cast<uint32_t>(r8) <= static_cast<uint32_t>(r5))) {
        goto loc_801CB9AC;
    }
}

loc_801CB9A8:
{
    r8 = r5;
}

loc_801CB9AC:
{
    r9 = MemoryInline::FlatRead32((r4 + 20));
    r5 = MemoryInline::FlatRead32((r4 + 16));
    r7 = (r9 - r5);
}

loc_801CB9BC:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(r8))) {
        goto loc_801CB9CC;
    }
}

loc_801CB9C0:
{
    r5 = (r5 + r8);
    MemoryInline::FlatWrite32((r4 + 16), r5);
    goto loc_801CB9E0;
}

loc_801CB9CC:
{
    r6 = MemoryInline::FlatRead32((r4 + 4));
    r5 = (r8 - r7);
    MemoryInline::FlatWrite32((r4 + 16), r9);
    r5 = (r6 + r5);
    MemoryInline::FlatWrite32((r4 + 4), r5);
}

loc_801CB9E0:
{
    r5 = MemoryInline::FlatRead32((r3 + 84));
}

loc_801CB9E8:
{
    if ((static_cast<uint32_t>(r8) <= static_cast<uint32_t>(r5))) {
        goto loc_801CB9F0;
    }
}

loc_801CB9EC:
{
    r8 = r5;
}

loc_801CB9F0:
{
    r5 = MemoryInline::FlatRead32((r3 + 84));
    r5 = (r5 - r8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    MemoryInline::FlatWrite32((r3 + 84), r5);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CBA0C;
    }
}

loc_801CBA00:
{
    r0 = MemoryInline::FlatRead32((r3 + 80));
    MemoryInline::FlatWrite32((r3 + 12), r0);
    goto loc_801CBA54;
}

loc_801CBA0C:
{
    r7 = MemoryInline::FlatRead32(r4);
    r6 = MemoryInline::FlatRead32((r4 + 4));
    r9 = MemoryInline::FlatRead32((r3 + 24));
    r6 = (r6 - r7);
    r8 = MemoryInline::FlatRead32((r4 + 12));
    r7 = MemoryInline::FlatRead32((r4 + 16));
    r6 = (r9 + r6);
    r4 = r3;
    r7 = (r7 - r8);
    r6 = (r7 + r6);
    MemoryInline::FlatWrite32((r3 + 24), r6);
    r3 = r0;
    ctx->lr = 0x801CBA40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CBBD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CBA44:
{
    r3 = 2;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CBA58;
    }
}

loc_801CBA4C:
{
    r3 = 0;
    goto loc_801CBA58;
}

loc_801CBA54:
{
    r3 = 3;
}

loc_801CBA58:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC001FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801CB970 func_801CB970 preserves=true fpr_mask=0x00000000
