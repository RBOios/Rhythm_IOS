#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA7B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_801EA7B0;

loc_801EA7B0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    f9.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f8.d));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteFloat32((r3 + 40), f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f7.d));
    MemoryInline::FlatWriteFloat32((r3 + 52), f2.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801EA7EC:
{
    MemoryInline::FlatWriteFloat32((r3 + 64), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 44), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 56), f5.d);
    MemoryInline::FlatWriteFloat32((r3 + 68), f6.d);
    MemoryInline::FlatWriteFloat32((r3 + 76), f7.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA810;
    }
}

loc_801EA804:
{
    SetCRFloatResident(cr, 0, f1.d, f8.d);
}

loc_801EA808:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA810;
    }
}

loc_801EA80C:
{
    MemoryInline::FlatWriteFloat32((r3 + 76), f8.d);
}

loc_801EA810:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801EA81C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA82C;
    }
}

loc_801EA820:
{
    SetCRFloatResident(cr, 0, f1.d, f8.d);
}

loc_801EA824:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA82C;
    }
}

loc_801EA828:
{
    MemoryInline::FlatWriteFloat32((r3 + 76), f8.d);
}

loc_801EA82C:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 76));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801EA838:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA854;
    }
}

loc_801EA83C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 52));
    MemoryInline::FlatWriteFloat32((r3 + 80), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 84), f0.d);
    goto loc_801EA8E4;
}

loc_801EA854:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1944));
    f31.d = (f0.d - f1.d);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d));
    SetCRFloatResident(cr, 0, f31.d, f2.d);
}

loc_801EA868:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA88C;
    }
}

loc_801EA870:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r3 = (r3 + -16956);
    r4 = 627;
    r5 = (r5 + -16992);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801EA88Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199A50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
}

loc_801EA88C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    SetCRFloatResident(cr, 0, f31.d, f1.d);
}

loc_801EA894:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA8A0;
    }
}

loc_801EA89C:
{
    goto loc_801EA8AC;
}

loc_801EA8A0:
{
    f1.d = f31.d;
    // inline leaf 0x801A7860 (9 guest instruction(s))
    f0.d = PPC_Frsqrte(f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 564));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 568));
    f4.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f4.d = PPC_Fnmsubs(f4.d, f1.d, f3.d);
    f0.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = f0.d;
    // end of inlined leaf 0x801A7860
    f1.d = PpcFmulsInline(f31.d, f1.d);
}

loc_801EA8AC:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1944));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1936));
    f1.d = (f0.d + f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r31 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1964));
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = PpcFmulsInline(f0.d, f3.d);
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 84), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = (-(f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 80), f0.d);
}

loc_801EA8E4:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801EA7B0 func_801EA7B0 preserves=false fpr_mask=0x80000000
