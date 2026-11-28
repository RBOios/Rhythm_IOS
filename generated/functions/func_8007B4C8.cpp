#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007B4C8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8007B4C8;

loc_8007B4C8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r6 = MemoryInline::FlatRead32((r31 + 60));
    r4 = MemoryInline::FlatRead32((r31 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8007B4F4:
{
    r5 = (r4 + 1);
    MemoryInline::FlatWrite32((r31 + 56), r5);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8007B534;
    }
}

loc_8007B500:
{
    r3 = MemoryInline::FlatRead32((r31 + 52));
    r0 = (r6 + -8);
    MemoryInline::FlatWrite32((r31 + 60), r0);
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r31 + 60));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8007B518:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007B570;
    }
}

loc_8007B51C:
{
    r4 = 0x80250000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16592));
    r4 = (r4 + 24060);
    ctx->lr = 0x8007B530u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8007B570;
}

loc_8007B534:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007B570;
    }
}

loc_8007B538:
{
    r4 = MemoryInline::FlatRead32((r31 + 52));
    r0 = MemoryInline::FlatRead8((r4 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8007B544:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007B554;
    }
}

loc_8007B548:
{
    r0 = 256;
    MemoryInline::FlatWrite32((r31 + 60), r0);
    goto loc_8007B570;
}

loc_8007B554:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(90));
}

loc_8007B558:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8007B570;
    }
}

loc_8007B55C:
{
    r0 = MemoryInline::FlatRead32((r3 + 4924));
    r0 = (r0 & 7967);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8007B564:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007B570;
    }
}

loc_8007B568:
{
    r0 = 256;
    MemoryInline::FlatWrite32((r31 + 60), r0);
}

loc_8007B570:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8007B4C8 func_8007B4C8 preserves=true fpr_mask=0x00000000
