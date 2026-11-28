#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8004ABA4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8004ABA4;

loc_8004ABA4:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    r6 = 1127219200;
    f6.d = MemoryInline::FlatReadFloat64((r2 + -22888));
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r0 = (r5 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -22872));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = (r4 + 1);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & -32);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8004ABD4:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    r0 = (r0 ^ -2147483648);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f31.d);
    f5.d = (f5.d - f6.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f30.d);
    f31.d = (f0.d * f5.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d));
    r31 = r3;
    r7 = MemoryInline::FlatRead32((r13 + -27936));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r7 = MemoryInline::FlatRead32((r7 + 4));
    MemoryInline::FlatWriteRam32((r1 + 16), r6);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWrite32(r3, r7);
    f30.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f31.d));
    MemoryInline::FlatWrite32((r3 + 4), r4);
    MemoryInline::FlatWrite32((r3 + 8), r5);
    MemoryInline::FlatWriteFloat32((r3 + 40), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 44), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 20), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 24), f2.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8004ACB0;
    }
}

loc_8004AC40:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22920));
    f1.d = PpcFmulsInline(f0.d, f4.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 20));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 40));
    f2.d = PPC_Fnmsubs(f30.d, f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22920));
    f1.d = PpcFmulsInline(f0.d, f3.d);
    MemoryInline::FlatWriteFloat32((r31 + 12), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 24));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 44));
    f2.d = PPC_Fmadds(f30.d, f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22920));
    f1.d = PpcFmulsInline(f0.d, f3.d);
    MemoryInline::FlatWriteFloat32((r31 + 16), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 12));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 44));
    f2.d = PPC_Fmadds(f30.d, f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22920));
    f1.d = PpcFmulsInline(f0.d, f3.d);
    MemoryInline::FlatWriteFloat32((r31 + 28), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 16));
    f0.d = PPC_Fnmsubs(f30.d, f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    goto loc_8004AD1C;
}

loc_8004ACB0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22920));
    f1.d = PpcFmulsInline(f0.d, f4.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 20));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 40));
    f2.d = PPC_Fmadds(f30.d, f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22920));
    f1.d = PpcFmulsInline(f0.d, f3.d);
    MemoryInline::FlatWriteFloat32((r31 + 12), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 24));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 44));
    f2.d = PPC_Fnmsubs(f30.d, f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22920));
    f1.d = PpcFmulsInline(f0.d, f3.d);
    MemoryInline::FlatWriteFloat32((r31 + 16), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 12));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 44));
    f2.d = PPC_Fnmsubs(f30.d, f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22920));
    f1.d = PpcFmulsInline(f0.d, f3.d);
    MemoryInline::FlatWriteFloat32((r31 + 28), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 16));
    f0.d = PPC_Fmadds(f30.d, f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
}

loc_8004AD1C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22712));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -22704));
    f2.d = PpcFmulsInline(f0.d, f30.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22980));
    f2.d = PpcFmulsInline(f31.d, f2.d);
    f1.d = (f2.d / f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 36), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8004AD40:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8004AD50;
    }
}

loc_8004AD44:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22740));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 36), f0.d);
}

loc_8004AD50:
{
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000207F gpr_write=0x800000DB gpr_return=0x00000018 fpr_read=0xC000005F fpr_write=0xC000007F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8004ABA4 func_8004ABA4 preserves=false fpr_mask=0xC0000000
