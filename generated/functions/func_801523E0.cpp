#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801523E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801523E0;

loc_801523E0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x803B0000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 2;
    r5 = (r5 + -27456);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r5 + 172);
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    ctr = r0;
}

loc_8015240C:
{
    r0 = MemoryInline::FlatRead8(r31);
}

loc_80152414:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80152428;
    }
}

loc_80152418:
{
    r0 = MemoryInline::FlatRead16((r31 + 6));
}

loc_80152420:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_80152428;
    }
}

loc_80152424:
{
    goto loc_80152498;
}

loc_80152428:
{
    r31 = (r31 + 96);
    r0 = MemoryInline::FlatRead8(r31);
    r5 = (r5 + 1);
}

loc_80152434:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80152448;
    }
}

loc_80152438:
{
    r0 = MemoryInline::FlatRead16((r31 + 6));
}

loc_80152440:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_80152448;
    }
}

loc_80152444:
{
    goto loc_80152498;
}

loc_80152448:
{
    r31 = (r31 + 96);
    r0 = MemoryInline::FlatRead8(r31);
    r5 = (r5 + 1);
}

loc_80152454:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80152468;
    }
}

loc_80152458:
{
    r0 = MemoryInline::FlatRead16((r31 + 6));
}

loc_80152460:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_80152468;
    }
}

loc_80152464:
{
    goto loc_80152498;
}

loc_80152468:
{
    r31 = (r31 + 96);
    r0 = MemoryInline::FlatRead8(r31);
    r5 = (r5 + 1);
}

loc_80152474:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80152488;
    }
}

loc_80152478:
{
    r0 = MemoryInline::FlatRead16((r31 + 6));
}

loc_80152480:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_80152488;
    }
}

loc_80152484:
{
    goto loc_80152498;
}

loc_80152488:
{
    r5 = (r5 + 1);
    r31 = (r31 + 96);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8015240C;
    }
}

loc_80152494:
{
    r31 = 0;
}

loc_80152498:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8015249C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801525A4;
    }
}

loc_801524A0:
{
}

loc_801524A4:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801524C8;
    }
}

loc_801524A8:
{
    r0 = MemoryInline::FlatRead8(r31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801524B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801524C8;
    }
}

loc_801524B4:
{
    r0 = 3;
    r4 = (r31 + 36);
    MemoryInline::FlatWrite8(r31, static_cast<uint8_t>(r0));
    ctx->lr = 0x801524C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80159374u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801525A4;
}

loc_801524C8:
{
    r12 = MemoryInline::FlatRead32((r31 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801524D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801524E4;
    }
}

loc_801524D4:
{
    r3 = MemoryInline::FlatRead16((r31 + 4));
    r4 = 257;
    ctr = r12;
    ctx->lr = 0x801524E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801524E4:
{
    r30 = MemoryInline::FlatRead16((r31 + 16));
    goto loc_801524F8;
}

loc_801524EC:
{
    r3 = (r31 + 20);
    ctx->lr = 0x801524F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013E000u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctx->lr = 0x801524F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D950u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801524F8:
{
    r0 = MemoryInline::FlatRead32((r31 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80152500:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801524EC;
    }
}

loc_80152504:
{
    r3 = 0x803B0000u;
    r4 = 0;
    r3 = (r3 + -27456);
    r0 = 2;
    MemoryInline::FlatWrite8(r31, static_cast<uint8_t>(r4));
    r4 = (r3 + 172);
    r3 = 0;
    ctr = r0;
}

loc_80152524:
{
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015252C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015253C;
    }
}

loc_80152530:
{
    r0 = MemoryInline::FlatRead16((r4 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r30));
}

loc_80152538:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801525A4;
    }
}

loc_8015253C:
{
    r0 = MemoryInline::FlatRead8((r4 + 96));
    r3 = (r3 + 1);
}

loc_80152548:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80152558;
    }
}

loc_8015254C:
{
    r0 = MemoryInline::FlatRead16((r4 + 112));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r30));
}

loc_80152554:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801525A4;
    }
}

loc_80152558:
{
    r0 = MemoryInline::FlatRead8((r4 + 192));
    r3 = (r3 + 1);
}

loc_80152564:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80152574;
    }
}

loc_80152568:
{
    r0 = MemoryInline::FlatRead16((r4 + 208));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r30));
}

loc_80152570:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801525A4;
    }
}

loc_80152574:
{
    r0 = MemoryInline::FlatRead8((r4 + 288));
    r3 = (r3 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80152580:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80152590;
    }
}

loc_80152584:
{
    r0 = MemoryInline::FlatRead16((r4 + 304));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r30));
}

loc_8015258C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801525A4;
    }
}

loc_80152590:
{
    r3 = (r3 + 1);
    r4 = (r4 + 384);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80152524;
    }
}

loc_8015259C:
{
    r3 = r30;
    ctx->lr = 0x801525A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80158F20u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801525A4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801523E0 func_801523E0 preserves=true fpr_mask=0x00000000
