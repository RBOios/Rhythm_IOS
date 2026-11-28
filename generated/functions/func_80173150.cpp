#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173150(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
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
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_80173150;

loc_80173150:
{
    MemoryInline::FlatWriteRam32((r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 112), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + 208));
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f30.d = MemoryInline::FlatReadFloat32((r2 + 216));
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    f28.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 60), r31);
    r31 = r3;
}

loc_80173190:
{
    f1.d = MemoryInline::FlatReadFloat32(r31);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 16));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 20));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f3.d));
    f5.d = MemoryInline::FlatReadFloat32(r31);
    f4.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    MemoryInline::FlatWriteFloat32(r31, f5.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 4), f4.d);
    MemoryInline::FlatWriteFloat32((r31 + 8), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 28));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 32));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f3.d));
    f5.d = MemoryInline::FlatReadFloat32((r31 + 12));
    f4.d = MemoryInline::FlatReadFloat32((r31 + 16));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 20));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    MemoryInline::FlatWriteFloat32((r31 + 12), f5.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 16), f4.d);
    MemoryInline::FlatWriteFloat32((r31 + 20), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f5.d = MemoryInline::FlatReadFloat32((r31 + 24));
    f4.d = MemoryInline::FlatReadFloat32((r31 + 28));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 32));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f0.d));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 12));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 20));
    f12.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f11.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f9.d = MemoryInline::FlatReadFloat32(r31);
    f29.d = PpcFmulsInline(f1.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    MemoryInline::FlatWriteFloat32((r31 + 28), f4.d);
    f7.d = PpcFmulsInline(f2.d, f4.d);
    f10.d = PpcFmulsInline(f3.d, f29.d);
    MemoryInline::FlatWriteFloat32((r31 + 24), f5.d);
    f6.d = PpcFmulsInline(f2.d, f5.d);
    f1.d = PpcFmulsInline(f0.d, f29.d);
    MemoryInline::FlatWriteFloat32((r31 + 32), f29.d);
    f13.d = static_cast<double>(PpcForceSingleValueInline(f10.d - f7.d));
    f8.d = PpcFmulsInline(f0.d, f4.d);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f1.d));
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r1 + 8), f13.d);
    f7.d = PpcFmulsInline(f3.d, f5.d);
    f6.d = PpcFmulsInline(f13.d, f13.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r1 + 12), f10.d);
    f1.d = PpcFmulsInline(f10.d, f10.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f8.d - f7.d));
    f10.d = PpcFmulsInline(f4.d, f12.d);
    f8.d = PpcFmulsInline(f29.d, f11.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r1 + 16), f7.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f1.d));
    f6.d = PpcFmulsInline(f5.d, f12.d);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f10.d - f8.d));
    f8.d = PpcFmulsInline(f29.d, f9.d);
    f7.d = PpcFmulsInline(f7.d, f7.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r1 + 20), f10.d);
    f5.d = PpcFmulsInline(f5.d, f11.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f8.d - f6.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f1.d));
    f4.d = PpcFmulsInline(f4.d, f9.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r1 + 24), f8.d);
    f7.d = PpcFmulsInline(f11.d, f2.d);
    f6.d = PpcFmulsInline(f12.d, f3.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f4.d));
    f5.d = PpcFmulsInline(f12.d, f0.d);
    f4.d = PpcFmulsInline(f9.d, f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r1 + 28), f8.d);
    f2.d = PpcFmulsInline(f9.d, f3.d);
    f0.d = PpcFmulsInline(f11.d, f0.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f6.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f4.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f6.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r1 + 32), f6.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r1 + 36), f3.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 32u, (r1 + 40), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f29.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f29.d));
    f8.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f6.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f4.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f7.d = MemoryInline::FlatReadFloat32(r31);
    f5.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f8.d = PpcFmulsInline(f9.d, f8.d);
    f3.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f6.d = PpcFmulsInline(f9.d, f6.d);
    f4.d = PpcFmulsInline(f9.d, f4.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f8.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f6.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f4.d));
    f6.d = PpcFmulsInline(f31.d, f7.d);
    f4.d = PpcFmulsInline(f31.d, f5.d);
    f3.d = PpcFmulsInline(f31.d, f3.d);
    MemoryInline::FlatWriteFloat32(r31, f6.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 4), f4.d);
    MemoryInline::FlatWriteFloat32((r31 + 8), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f9.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 36));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 40));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f9.d));
    f8.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f6.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f4.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f7.d = MemoryInline::FlatReadFloat32((r31 + 12));
    f5.d = MemoryInline::FlatReadFloat32((r31 + 16));
    f8.d = PpcFmulsInline(f10.d, f8.d);
    f3.d = MemoryInline::FlatReadFloat32((r31 + 20));
    f6.d = PpcFmulsInline(f10.d, f6.d);
    f4.d = PpcFmulsInline(f10.d, f4.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f8.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f6.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f4.d));
    f6.d = PpcFmulsInline(f31.d, f7.d);
    f4.d = PpcFmulsInline(f31.d, f5.d);
    f3.d = PpcFmulsInline(f31.d, f3.d);
    MemoryInline::FlatWriteFloat32((r31 + 12), f6.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 16), f4.d);
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f9.d));
    MemoryInline::FlatWriteFloat32((r31 + 20), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 32));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 36));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 40));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f6.d));
    f4.d = MemoryInline::FlatReadFloat32((r31 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    f5.d = PpcFmulsInline(f7.d, f5.d);
    f3.d = PpcFmulsInline(f7.d, f3.d);
    f1.d = PpcFmulsInline(f7.d, f1.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f5.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f6.d));
    f3.d = PpcFmulsInline(f31.d, f4.d);
    f1.d = PpcFmulsInline(f31.d, f2.d);
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 24), f3.d);
    SetCRFloatResident(cr, 0, f29.d, f28.d);
}

loc_8017347C:
{
    MemoryInline::FlatWriteFloat32((r31 + 28), f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80173190;
    }
}

loc_80173488:
{
    r0 = MemoryInline::FlatRead32((r1 + 132));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 64));
    r31 = MemoryInline::FlatRead32((r1 + 60));
    ctx->lr = r0;
    r1 = (r1 + 128);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xF0003FFF fpr_write=0xF0003FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80173150 func_80173150 preserves=false fpr_mask=0xF0000000
