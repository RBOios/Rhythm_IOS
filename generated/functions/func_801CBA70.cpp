#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CBA70(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801CBA70;

loc_801CBA70:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r6 = MemoryInline::FlatRead32((r4 + 4));
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r5 = MemoryInline::FlatRead32((r4 + 16));
    r6 = (r0 - r6);
    r0 = MemoryInline::FlatRead32((r4 + 20));
    r29 = MemoryInline::FlatRead32((r3 + 84));
    r0 = (r0 - r5);
    r0 = (r6 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(r0));
}

loc_801CBAB4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801CBABC;
    }
}

loc_801CBAB8:
{
    r29 = r0;
}

loc_801CBABC:
{
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r5 = r29;
    r0 = (r4 + r29);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    ctx->lr = 0x801CBAD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801258B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 84));
}

loc_801CBADC:
{
    if ((static_cast<uint32_t>(r29) <= static_cast<uint32_t>(r0))) {
        goto loc_801CBAE4;
    }
}

loc_801CBAE0:
{
    r29 = r0;
}

loc_801CBAE4:
{
    r0 = MemoryInline::FlatRead32((r30 + 84));
    r5 = (r0 - r29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    MemoryInline::FlatWrite32((r30 + 84), r5);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CBB00;
    }
}

loc_801CBAF4:
{
    r0 = MemoryInline::FlatRead32((r30 + 80));
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_801CBB48;
}

loc_801CBB00:
{
    r6 = MemoryInline::FlatRead32(r31);
    r3 = r31;
    r0 = MemoryInline::FlatRead32((r31 + 4));
    r4 = r30;
    r8 = MemoryInline::FlatRead32((r30 + 24));
    r0 = (r0 - r6);
    r7 = MemoryInline::FlatRead32((r31 + 12));
    r6 = MemoryInline::FlatRead32((r31 + 16));
    r0 = (r8 + r0);
    r6 = (r6 - r7);
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r30 + 24), r0);
    ctx->lr = 0x801CBB34u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CBB38:
{
    r3 = 2;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CBB4C;
    }
}

loc_801CBB40:
{
    r3 = 0;
    goto loc_801CBB4C;
}

loc_801CBB48:
{
    r3 = 3;
}

loc_801CBB4C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC001FDB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801CBA70 func_801CBA70 preserves=true fpr_mask=0x00000000
