#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800EA700(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800EA700;

loc_800EA700:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWrite32((r13 + -26380), r31);
    r0 = MemoryInline::FlatRead32((r13 + -26392));
}

loc_800EA720:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800EA7A8;
    }
}

loc_800EA724:
{
    // inline leaf 0x800EF9E0 (4 guest instruction(s))
    r3 = 0x80350000u;
    r3 = (r3 + -5600);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x800EF9E0
    r0 = (r3 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800EA72C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800EA874;
    }
}

loc_800EA730:
{
    r3 = 0x80350000u;
    r3 = (r3 + -6720);
    ctx->lr = 0x800EA73Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DA760u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r13 + -26392), r31);
    MemoryInline::FlatWrite32((r13 + -26392), r31);
    r0 = MemoryInline::FlatRead32((r13 + -26300));
}

loc_800EA74C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(3))) {
        goto loc_800EA758;
    }
}

loc_800EA750:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26384), r0);
}

loc_800EA758:
{
    r0 = MemoryInline::FlatRead32((r13 + -26320));
}

loc_800EA760:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_800EA77C;
    }
}

loc_800EA764:
{
    r3 = MemoryInline::FlatRead32((r13 + -26288));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800EA76C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800EA874;
    }
}

loc_800EA770:
{
    r0 = 12;
    MemoryInline::FlatWrite32((r3 + 12), r0);
    goto loc_800EA874;
}

loc_800EA77C:
{
    // inline leaf 0x800EFE80 (2 guest instruction(s))
    r3 = 1;
    // end of inlined leaf 0x800EFE80
    r3 = MemoryInline::FlatRead32((r13 + -26288));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800EA788:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800EA79C;
    }
}

loc_800EA78C:
{
    r0 = 3;
    MemoryInline::FlatWrite32((r3 + 12), r0);
    ctx->lr = 0x800EA798u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E9D80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800EA874;
}

loc_800EA79C:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r13 + -26412), r0);
    goto loc_800EA874;
}

loc_800EA7A8:
{
    // inline leaf 0x800EF9E0 (4 guest instruction(s))
    r3 = 0x80350000u;
    r3 = (r3 + -5600);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x800EF9E0
    r0 = (r3 & 1);
}

loc_800EA7B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800EA7EC;
    }
}

loc_800EA7B4:
{
    r0 = MemoryInline::FlatRead32((r13 + -26320));
    r3 = 1;
    MemoryInline::FlatWrite32((r13 + -26396), r31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800EA7C4:
{
    MemoryInline::FlatWrite32((r13 + -26392), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800EA7DC;
    }
}

loc_800EA7CC:
{
    r3 = MemoryInline::FlatRead32((r13 + -26288));
    r0 = 12;
    MemoryInline::FlatWrite32((r3 + 12), r0);
    goto loc_800EA874;
}

loc_800EA7DC:
{
    r3 = MemoryInline::FlatRead32((r13 + -26288));
    r0 = 5;
    MemoryInline::FlatWrite32((r3 + 12), r0);
    goto loc_800EA874;
}

loc_800EA7EC:
{
    // inline leaf 0x800EF9E0 (4 guest instruction(s))
    r3 = 0x80350000u;
    r3 = (r3 + -5600);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x800EF9E0
    r0 = (r3 & 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800EA7F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800EA874;
    }
}

loc_800EA7F8:
{
    r3 = 0x80350000u;
    r3 = (r3 + -6720);
    ctx->lr = 0x800EA804u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DA760u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r13 + -26396), r31);
    r3 = 0;
    ctx->lr = 0x800EA810u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800EFE90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r13 + -26392), r31);
    r0 = MemoryInline::FlatRead32((r13 + -26300));
}

loc_800EA81C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(3))) {
        goto loc_800EA828;
    }
}

loc_800EA820:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26384), r0);
}

loc_800EA828:
{
    r0 = MemoryInline::FlatRead32((r13 + -26320));
}

loc_800EA830:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_800EA84C;
    }
}

loc_800EA834:
{
    r3 = MemoryInline::FlatRead32((r13 + -26288));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800EA83C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800EA874;
    }
}

loc_800EA840:
{
    r0 = 12;
    MemoryInline::FlatWrite32((r3 + 12), r0);
    goto loc_800EA874;
}

loc_800EA84C:
{
    // inline leaf 0x800EFE80 (2 guest instruction(s))
    r3 = 1;
    // end of inlined leaf 0x800EFE80
    r3 = MemoryInline::FlatRead32((r13 + -26288));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800EA858:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800EA86C;
    }
}

loc_800EA85C:
{
    r0 = 3;
    MemoryInline::FlatWrite32((r3 + 12), r0);
    ctx->lr = 0x800EA868u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E9D80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800EA874;
}

loc_800EA86C:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r13 + -26412), r0);
}

loc_800EA874:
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800EA700 func_800EA700 preserves=true fpr_mask=0x00000000
