#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005F798(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;

    goto loc_8005F798;

loc_8005F798:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r31 = MemoryInline::FlatRead32((r3 + 128));
    r3 = r31;
    ctx->lr = 0x8005F7C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80060F2Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r4 = 12;
    r3 = MemoryInline::FlatRead32((r3 + 948));
    ctx->lr = 0x8005F7D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r3 = MemoryInline::FlatRead32((r3 + 948));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19808));
    r4 = (r31 + 1744);
    f5.d = MemoryInline::FlatReadFloat32((r30 + 124));
    r5 = (r31 + 1748);
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r6 = (r31 + 928);
    f2.d = PpcFmulsInline(f0.d, f5.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19804));
    r0 = MemoryInline::FlatRead32((r3 + 2296));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    r0 = (r0 * 236);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 880));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 884));
    r3 = (r3 + r0);
    f3.d = MemoryInline::FlatReadFloat32((r31 + 64));
    r31 = (r3 + 1824);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f0.d));
    r3 = r31;
    ctx->lr = 0x8005F82Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80061D7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19800));
    r0 = 1;
    MemoryInline::FlatWriteFloat32((r31 + 152), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19796));
    MemoryInline::FlatWriteFloat32((r31 + 156), f0.d);
    MemoryInline::FlatWrite8((r31 + 164), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r4 = MemoryInline::FlatRead32((r3 + 1776));
    // inline leaf 0x80063A10 (5 guest instruction(s))
    r0 = (r4 * 52);
    r3 = 0x80250000u;
    r3 = (r3 + 1824);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80063A10
    f1.d = MemoryInline::FlatReadFloat32((r30 + 124));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19792));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8005F85C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8005F868;
    }
}

loc_8005F860:
{
    r4 = MemoryInline::FlatRead16((r3 + 16));
    goto loc_8005F86C;
}

loc_8005F868:
{
    r4 = MemoryInline::FlatRead16((r3 + 20));
}

loc_8005F86C:
{
    f2.d = MemoryInline::FlatReadFloat32((r30 + 108));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19784));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_8005F878:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8005F884;
    }
}

loc_8005F87C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19788));
    f1.d = PpcFmulsInline(f0.d, f2.d);
}

loc_8005F884:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = 0;
    ctx->lr = 0x8005F890u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r3 = 1;
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8005F798 func_8005F798 preserves=true fpr_mask=0x00000000
