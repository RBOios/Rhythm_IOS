#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CB870(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801CB870;

loc_801CB870:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    r5 = MemoryInline::FlatRead32((r4 + 4));
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r4 = MemoryInline::FlatRead32((r3 + 84));
    r30 = (r0 - r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r4));
}

loc_801CB8A4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801CB8AC;
    }
}

loc_801CB8A8:
{
    r30 = r4;
}

loc_801CB8AC:
{
    r3 = MemoryInline::FlatRead32((r3 + 76));
    r4 = r5;
    r5 = r30;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r29 + 4));
    r0 = (r0 + r30);
    MemoryInline::FlatWrite32((r29 + 4), r0);
    r3 = MemoryInline::FlatRead32((r31 + 84));
    r0 = MemoryInline::FlatRead32((r31 + 76));
}

loc_801CB8D4:
{
    r0 = (r0 + r30);
    MemoryInline::FlatWrite32((r31 + 76), r0);
    if ((static_cast<uint32_t>(r30) <= static_cast<uint32_t>(r3))) {
        goto loc_801CB8E4;
    }
}

loc_801CB8E0:
{
    r30 = r3;
}

loc_801CB8E4:
{
    r0 = MemoryInline::FlatRead32((r31 + 84));
    r5 = (r0 - r30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    MemoryInline::FlatWrite32((r31 + 84), r5);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CB900;
    }
}

loc_801CB8F4:
{
    r0 = MemoryInline::FlatRead32((r31 + 80));
    MemoryInline::FlatWrite32((r31 + 12), r0);
    goto loc_801CB948;
}

loc_801CB900:
{
    r6 = MemoryInline::FlatRead32(r29);
    r3 = r29;
    r0 = MemoryInline::FlatRead32((r29 + 4));
    r4 = r31;
    r8 = MemoryInline::FlatRead32((r31 + 24));
    r0 = (r0 - r6);
    r7 = MemoryInline::FlatRead32((r29 + 12));
    r6 = MemoryInline::FlatRead32((r29 + 16));
    r0 = (r8 + r0);
    r6 = (r6 - r7);
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r31 + 24), r0);
    ctx->lr = 0x801CB934u;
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

loc_801CB938:
{
    r3 = 2;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CB94C;
    }
}

loc_801CB940:
{
    r3 = 0;
    goto loc_801CB94C;
}

loc_801CB948:
{
    r3 = 3;
}

loc_801CB94C:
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

// RECOMP_GUEST_ABI gpr_read=0xFC001FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801CB870 func_801CB870 preserves=true fpr_mask=0x00000000
