#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_80177BC0_statefree(uint32_t);

extern "C" void func_80179470(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80179470;

loc_80179470:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0x802E0000u;
    r31 = (r31 + -2080);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017949C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801794B0;
    }
}

loc_801794A0:
{
    r3 = 0;
    r4 = 0;
    ctr = r12;
    ctx->lr = 0x801794B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801794B0:
{
    // inline leaf 0x800F80D0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead16((r13 + -25796));
    // end of inlined leaf 0x800F80D0
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 1476), 0, 368u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 0u, (r30 + 1476), static_cast<uint16_t>(r3));
    // inline leaf 0x800F80E0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead16((r13 + -25798));
    // end of inlined leaf 0x800F80E0
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r30 + 1478), static_cast<uint16_t>(r3));
    // inline leaf 0x800F80F0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead16((r13 + -25800));
    // end of inlined leaf 0x800F80F0
    MemoryInline::WriteResolved16(guest_range_0, 4u, (r30 + 1480), static_cast<uint16_t>(r3));
    r3 = (r30 + 1484);
    r4 = (r30 + 1488);
    // inline leaf 0x800FACE0 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -29440));
    MemoryInline::FlatWrite32(r3, r0);
    r0 = MemoryInline::FlatRead32((r13 + -29436));
    MemoryInline::FlatWrite32(r4, r0);
    // end of inlined leaf 0x800FACE0
    r3 = (r30 + 1844);
    r4 = (r30 + 1848);
    // inline leaf 0x800F7610 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25816));
    MemoryInline::FlatWrite32(r3, r0);
    r0 = MemoryInline::FlatRead32((r13 + -25828));
    MemoryInline::FlatWrite32(r4, r0);
    // end of inlined leaf 0x800F7610
    r3 = 0x80170000u;
    r4 = 0x80170000u;
    r3 = (r3 + 31696);
    r4 = (r4 + 31712);
    // inline leaf 0x800FACD0 (3 guest instruction(s))
    MemoryInline::FlatWrite32((r13 + -29440), r3);
    MemoryInline::FlatWrite32((r13 + -29436), r4);
    // end of inlined leaf 0x800FACD0
    f3.d = MemoryInline::FlatReadFloat32((r31 + 740));
    r3 = (r30 + 1492);
    f2.d = MemoryInline::FlatReadFloat32((r31 + 792));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 796));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 736));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 360u, (r30 + 1836), f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 352u, (r30 + 1828), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 344u, (r30 + 1820), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 356u, (r30 + 1832), f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 364u, (r30 + 1840), f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 348u, (r30 + 1824), f0.d);
    ctx->lr = 0x80179524u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800F9BB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x80100000u;
    r4 = (r30 + 1492);
    r3 = (r3 + -25520);
    ctx->lr = 0x80179534u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F74C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 65536;
    r0 = (r3 + -32768);
    r3 = (r0 & 65535);
    // inline leaf 0x800F8120 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r13 + -25796), static_cast<uint16_t>(r3));
    // end of inlined leaf 0x800F8120
    r3 = 0;
    // inline leaf 0x800F8130 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r13 + -25798), static_cast<uint16_t>(r3));
    // end of inlined leaf 0x800F8130
    r3 = 0;
    // inline leaf 0x800F8140 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r13 + -25800), static_cast<uint16_t>(r3));
    // end of inlined leaf 0x800F8140
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r12 = MemoryInline::FlatRead32((r3 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80179560:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80179574;
    }
}

loc_80179564:
{
    r3 = 1;
    r4 = 0;
    ctr = r12;
    ctx->lr = 0x80179574u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80179574:
{
    ctx->lr = 0x80179578u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801246A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r3 & 255);
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x80177BC0u) && KnownTranslatedCpuCall<0x80177BC0u>::kAvailable && !KnownTranslatedCpuCall<0x80177BC0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x80177BC0u>()) {
        const auto state_free_result_80177BC0_2010 = func_80177BC0_statefree(r3);
        r4 = static_cast<uint32_t>(state_free_result_80177BC0_2010);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[12] = r12;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[3] = f3;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeDirectCpu<0x80177BC0u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r12 = ctx->gpr[12];
        r13 = ctx->gpr[13];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f3 = ctx->fpr[3];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 151), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80179470 func_80179470 preserves=true fpr_mask=0x00000000
