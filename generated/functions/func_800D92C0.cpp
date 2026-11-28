#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D92C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D92C0;

loc_800D92C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    ctx->lr = 0x800D92D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E1B20u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
}

loc_800D92DC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D9328;
    }
}

loc_800D92E0:
{
    // inline leaf 0x800DAFB0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAFB0
    r31 = r3;
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r31 = (r31 - r3);
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800D92FC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D930C;
    }
}

loc_800D9300:
{
    r30 = (r31 + -262144);
    r30 = (r3 + r30);
    goto loc_800D9310;
}

loc_800D930C:
{
    r30 = r3;
}

loc_800D9310:
{
    r4 = r31;
    ctx->lr = 0x800D9318u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB630u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    r4 = 262144;
    ctx->lr = 0x800D9324u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800D9484;
}

loc_800D9328:
{
    r31 = 0x80350000u;
    r31 = (r31 + -30656);
    r0 = MemoryInline::FlatRead32((r31 + 12));
}

loc_800D9338:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D9344;
    }
}

loc_800D933C:
{
    r0 = (r0 & 805306368);
}

loc_800D9340:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D938C;
    }
}

loc_800D9344:
{
    // inline leaf 0x800DAFB0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAFB0
    r31 = r3;
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r31 = (r31 - r3);
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800D9360:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D9370;
    }
}

loc_800D9364:
{
    r30 = (r31 + -262144);
    r30 = (r3 + r30);
    goto loc_800D9374;
}

loc_800D9370:
{
    r30 = r3;
}

loc_800D9374:
{
    r4 = r31;
    ctx->lr = 0x800D937Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB630u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    r4 = 262144;
    ctx->lr = 0x800D9388u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800D9484;
}

loc_800D938C:
{
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r0 = MemoryInline::FlatRead32((r31 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800D9398:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D9484;
    }
}

loc_800D939C:
{
    // inline leaf 0x800DAFB0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAFB0
    r0 = MemoryInline::FlatRead32((r31 + 12));
}

loc_800D93A8:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(r0))) {
        goto loc_800D93F4;
    }
}

loc_800D93AC:
{
    // inline leaf 0x800DAFB0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAFB0
    r31 = r3;
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r31 = (r31 - r3);
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800D93C8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D93D8;
    }
}

loc_800D93CC:
{
    r30 = (r31 + -262144);
    r30 = (r3 + r30);
    goto loc_800D93DC;
}

loc_800D93D8:
{
    r30 = r3;
}

loc_800D93DC:
{
    r4 = r31;
    ctx->lr = 0x800D93E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB630u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    r4 = 262144;
    ctx->lr = 0x800D93F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800D9484;
}

loc_800D93F4:
{
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r0 = MemoryInline::FlatRead32((r31 + 12));
    r31 = (r0 - r3);
    // inline leaf 0x800DAFE0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFE0
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800D940C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D941C;
    }
}

loc_800D9410:
{
    r30 = (r31 + -262144);
    r30 = (r3 + r30);
    goto loc_800D9420;
}

loc_800D941C:
{
    r30 = r3;
}

loc_800D9420:
{
    r4 = r31;
    ctx->lr = 0x800D9428u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB630u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    r4 = 262144;
    ctx->lr = 0x800D9434u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0x80350000u;
    r3 = (r3 + -30656);
    r31 = MemoryInline::FlatRead32((r3 + 16));
    // inline leaf 0x800DAFB0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAFB0
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r31));
}

loc_800D9448:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D9484;
    }
}

loc_800D944C:
{
    // inline leaf 0x800DAFB0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAFB0
    r4 = (r3 - r31);
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_800D945C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D946C;
    }
}

loc_800D9460:
{
    r30 = (r4 + -262144);
    r30 = (r31 + r30);
    goto loc_800D9470;
}

loc_800D946C:
{
    r30 = r31;
}

loc_800D9470:
{
    r3 = r31;
    ctx->lr = 0x800D9478u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB630u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    r4 = 262144;
    ctx->lr = 0x800D9484u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800D9484:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800D92C0 func_800D92C0 preserves=true fpr_mask=0x00000000
