#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D94A0(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_800D94A0;

loc_800D94A0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    ctx->lr = 0x800D94B8u;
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

loc_800D94BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D9508;
    }
}

loc_800D94C0:
{
    // inline leaf 0x800DAFA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26708));
    // end of inlined leaf 0x800DAFA0
    r31 = r3;
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r31 = (r31 - r3);
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800D94DC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D94EC;
    }
}

loc_800D94E0:
{
    r30 = (r31 + -262144);
    r30 = (r3 + r30);
    goto loc_800D94F0;
}

loc_800D94EC:
{
    r30 = r3;
}

loc_800D94F0:
{
    r4 = r31;
    ctx->lr = 0x800D94F8u;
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
    ctx->lr = 0x800D9504u;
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
    goto loc_800D966C;
}

loc_800D9508:
{
    r31 = 0x80350000u;
    r31 = (r31 + -30656);
    r0 = MemoryInline::FlatRead32((r31 + 12));
}

loc_800D9518:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D952C;
    }
}

loc_800D951C:
{
    r3 = (r0 & 805306368);
    r0 = (r3 + -268435456);
}

loc_800D9528:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800D9574;
    }
}

loc_800D952C:
{
    // inline leaf 0x800DAFA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26708));
    // end of inlined leaf 0x800DAFA0
    r31 = r3;
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r31 = (r31 - r3);
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800D9548:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D9558;
    }
}

loc_800D954C:
{
    r30 = (r31 + -262144);
    r30 = (r3 + r30);
    goto loc_800D955C;
}

loc_800D9558:
{
    r30 = r3;
}

loc_800D955C:
{
    r4 = r31;
    ctx->lr = 0x800D9564u;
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
    ctx->lr = 0x800D9570u;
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
    goto loc_800D966C;
}

loc_800D9574:
{
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r0 = MemoryInline::FlatRead32((r31 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800D9580:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D966C;
    }
}

loc_800D9584:
{
    // inline leaf 0x800DAFA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26708));
    // end of inlined leaf 0x800DAFA0
    r0 = MemoryInline::FlatRead32((r31 + 12));
}

loc_800D9590:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(r0))) {
        goto loc_800D95DC;
    }
}

loc_800D9594:
{
    // inline leaf 0x800DAFA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26708));
    // end of inlined leaf 0x800DAFA0
    r31 = r3;
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r31 = (r31 - r3);
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800D95B0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D95C0;
    }
}

loc_800D95B4:
{
    r30 = (r31 + -262144);
    r30 = (r3 + r30);
    goto loc_800D95C4;
}

loc_800D95C0:
{
    r30 = r3;
}

loc_800D95C4:
{
    r4 = r31;
    ctx->lr = 0x800D95CCu;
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
    ctx->lr = 0x800D95D8u;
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
    goto loc_800D966C;
}

loc_800D95DC:
{
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r0 = MemoryInline::FlatRead32((r31 + 12));
    r31 = (r0 - r3);
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800D95F4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D9604;
    }
}

loc_800D95F8:
{
    r30 = (r31 + -262144);
    r30 = (r3 + r30);
    goto loc_800D9608;
}

loc_800D9604:
{
    r30 = r3;
}

loc_800D9608:
{
    r4 = r31;
    ctx->lr = 0x800D9610u;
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
    ctx->lr = 0x800D961Cu;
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
    // inline leaf 0x800DAFA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26708));
    // end of inlined leaf 0x800DAFA0
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r31));
}

loc_800D9630:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D966C;
    }
}

loc_800D9634:
{
    // inline leaf 0x800DAFA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26708));
    // end of inlined leaf 0x800DAFA0
    r4 = (r3 - r31);
    r0 = 262144;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_800D9644:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D9654;
    }
}

loc_800D9648:
{
    r30 = (r4 + -262144);
    r30 = (r31 + r30);
    goto loc_800D9658;
}

loc_800D9654:
{
    r30 = r31;
}

loc_800D9658:
{
    r3 = r31;
    ctx->lr = 0x800D9660u;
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
    ctx->lr = 0x800D966Cu;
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

loc_800D966C:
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
// RECOMP_REGISTRATION base 0x800D94A0 func_800D94A0 preserves=true fpr_mask=0x00000000
