#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002CC40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8002CC40;

loc_8002CC40:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 68));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002CC70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002CE38;
    }
}

loc_8002CC74:
{
}

loc_8002CC78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8002CC94;
    }
}

loc_8002CC7C:
{
}

loc_8002CC80:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_8002CCE8;
    }
}

loc_8002CC84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8002CC88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002CD7C;
    }
}

loc_8002CC8C:
{
    goto loc_8002CDD0;
}

loc_8002CC94:
{
    r0 = MemoryInline::FlatRead8((r3 + 41));
    r4 = 0;
}

loc_8002CCA0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8002CCB8;
    }
}

loc_8002CCA4:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 32));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002CCB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002CCB8;
    }
}

loc_8002CCB4:
{
    r4 = 1;
}

loc_8002CCB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8002CCBC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002CCD0;
    }
}

loc_8002CCC0:
{
    r4 = 0;
    r3 = (r3 + 4);
    ctx->lr = 0x8002CCCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8002CDD0;
}

loc_8002CCD0:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r3 + 68), r0);
    r3 = MemoryInline::FlatRead32(r3);
    r4 = 11;
    ctx->lr = 0x8002CCE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_8002CDD0;
}

loc_8002CCE8:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 64));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28560));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28348));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 64), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002CD00:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8002CD08;
    }
}

loc_8002CD04:
{
    MemoryInline::FlatWriteFloat32((r3 + 64), f0.d);
}

loc_8002CD08:
{
    f3.d = MemoryInline::FlatReadFloat32((r3 + 60));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 64));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28564));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002CD20:
{
    MemoryInline::FlatWriteFloat32((r3 + 60), f2.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8002CDD0;
    }
}

loc_8002CD28:
{
    r0 = 3;
    f30.d = MemoryInline::FlatReadFloat32((r3 + 44));
    MemoryInline::FlatWrite32((r3 + 68), r0);
    r4 = 12;
    r3 = MemoryInline::FlatRead32(r3);
    ctx->lr = 0x8002CD40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28344));
    r3 = 1;
    r0 = 4;
    MemoryInline::FlatWrite32((r31 + 16), r3);
    f1.d = f30.d;
    r3 = (r31 + 4);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f0.d));
    MemoryInline::FlatWrite8((r31 + 20), static_cast<uint8_t>(r0));
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28564));
    r3 = (r31 + 4);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -28340));
    r4 = 1;
    ctx->lr = 0x8002CD78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8002CDD0;
}

loc_8002CD7C:
{
    r0 = MemoryInline::FlatRead8((r3 + 41));
    r4 = 0;
}

loc_8002CD88:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8002CDA0;
    }
}

loc_8002CD8C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 32));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002CD98:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002CDA0;
    }
}

loc_8002CD9C:
{
    r4 = 1;
}

loc_8002CDA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8002CDA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002CDB8;
    }
}

loc_8002CDA8:
{
    r4 = 0;
    r3 = (r3 + 4);
    ctx->lr = 0x8002CDB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8002CDD0;
}

loc_8002CDB8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = MemoryInline::FlatRead32(r31);
    ctx->lr = 0x8002CDC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DBE70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 68), r0);
    goto loc_8002CE38;
}

loc_8002CDD0:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 60));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28500));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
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
    f3.d = MemoryInline::FlatReadFloat32((r2 + -28336));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 56));
    f4.d = MemoryInline::FlatReadFloat32((r31 + 60));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28500));
    f30.d = PPC_Fmadds(f3.d, f1.d, f2.d);
    f1.d = PpcFmulsInline(f0.d, f4.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    f2.d = MemoryInline::FlatReadFloat32((r31 + 44));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28556));
    r3 = MemoryInline::FlatRead32(r31);
    f2.d = PPC_Fmadds(f0.d, f1.d, f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28564));
    MemoryInline::FlatWriteFloat32((r3 + 132), f30.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 72));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f30.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002CE24:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002CE38;
    }
}

loc_8002CE30:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f31.d));
    MemoryInline::FlatWriteFloat32((r31 + 72), f0.d);
}

loc_8002CE38:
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
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xC000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x8002CC40 func_8002CC40 preserves=false fpr_mask=0xC0000000
