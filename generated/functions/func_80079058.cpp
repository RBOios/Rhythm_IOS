#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80079058(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r28_psq_tmp_0 = 0;
    uint32_t r28_psq_tmp_1 = 0;
    uint32_t r28_psq_tmp_2 = 0;
    uint32_t r28_psq_tmp_3 = 0;
    uint32_t r28_psq_tmp_4 = 0;
    uint32_t r28_psq_tmp_5 = 0;
    uint32_t r28_psq_tmp_6 = 0;
    uint32_t r31_psq_tmp_0 = 0;
    uint32_t r31_psq_tmp_1 = 0;
    uint32_t r31_psq_tmp_2 = 0;
    uint32_t r31_psq_tmp_3 = 0;
    uint32_t r3_psq_tmp_0 = 0;
    uint32_t r3_psq_tmp_1 = 0;
    uint32_t r3_psq_tmp_2 = 0;
    uint32_t r3_psq_tmp_3 = 0;
    uint32_t r3_psq_tmp_4 = 0;
    uint32_t r4_psq_tmp_0 = 0;
    uint32_t r4_psq_tmp_1 = 0;
    uint32_t r4_psq_tmp_2 = 0;
    uint32_t r4_psq_tmp_3 = 0;
    uint32_t r4_psq_tmp_4 = 0;
    uint32_t r4_psq_tmp_5 = 0;
    uint32_t r5_psq_tmp_0 = 0;
    uint32_t r5_psq_tmp_1 = 0;
    uint32_t r5_psq_tmp_2 = 0;
    uint32_t r5_psq_tmp_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    [[maybe_unused]] uint32_t mkw_gqr0 = ctx->gqr[0];

    goto loc_80079058;

loc_80079058:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    MemoryInline::FlatWriteRam32((r1 + 140), r31);
    r31 = r6;
    MemoryInline::FlatWriteRam32((r1 + 136), r30);
    MemoryInline::FlatWriteRam32((r1 + 132), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 128), r28);
    r28 = r3;
    ctx->lr = 0x80079084u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x8008EA28u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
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
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    mkw_gqr0 = ctx->gqr[0];
    r0 = MemoryInline::FlatRead8((r28 + 76));
    r30 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80079090:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80079098;
    }
}

loc_80079094:
{
    goto loc_80079254;
}

loc_80079098:
{
    r0 = MemoryInline::FlatRead32((r28 + 8));
}

loc_800790A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800790B4;
    }
}

loc_800790A4:
{
    f1.d = MemoryInline::FlatReadFloat32(r29);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17432));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800790B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80079120;
    }
}

loc_800790B4:
{
    r4 = MemoryInline::FlatRead32((r28 + 4));
    r3 = (r1 + 104);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17424));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r4_psq_tmp_2 = (r4 + 44);
    PpcSetPairedFprInline(f6, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r4_psq_tmp_2));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r28_psq_tmp_3 = (r28 + 56);
    PpcSetPairedFprInline(f5, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r28_psq_tmp_3));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -17428));
    PpcSetPairedFprInline(f5, PPC_PsSubInline(f6.d, f5.d));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 44));
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r4_psq_tmp_3 = (r4 + 52);
    PpcSetPairedFprInline(f6, PPC_PsqLGqrInline<1u, 0u>(ctx, mkw_gqr0, r4_psq_tmp_3));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    PPC_PsqStStackInline<0u, 0u>(ctx, r3, f5.d);
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r28_psq_tmp_4 = (r28 + 64);
    PpcSetPairedFprInline(f5, PPC_PsqLGqrInline<1u, 0u>(ctx, mkw_gqr0, r28_psq_tmp_4));
    f4.d = MemoryInline::FlatReadFloat32((r1 + 104));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 108));
    PpcSetPairedFprInline(f5, PPC_PsSubInline(f6.d, f5.d));
    f4.d = PPC_Fnmsubs(f4.d, f3.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 48));
    // psq_store w=1 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_2 = (r3 + 8);
    PPC_PsqStStackInline<1u, 0u>(ctx, r3_psq_tmp_2, f5.d);
    f1.d = PPC_Fnmsubs(f2.d, f3.d, f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 44), f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 48), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 52), f0.d);
    goto loc_80079208;
}

loc_80079120:
{
    r4 = MemoryInline::FlatRead32((r28 + 4));
    r5 = r31;
    r31 = (r1 + 92);
    r3 = (r1 + 80);
    r7 = MemoryInline::FlatRead32((r4 + 44));
    r6 = MemoryInline::FlatRead32((r4 + 48));
    r0 = MemoryInline::FlatRead32((r4 + 52));
    MemoryInline::FlatWriteRam32((r1 + 92), r7);
    MemoryInline::FlatWriteRam32((r1 + 96), r6);
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    ctx->lr = 0x8007914Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x801D874Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r28_psq_tmp_1 = (r28 + 56);
    PpcSetPairedFprInline(f9, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r28_psq_tmp_1));
    r5 = (r1 + 80);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    PpcSetPairedFprInline(f8, PPC_PsqLStackInline<0u, 0u>(ctx, r31));
    r3 = (r1 + 56);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17424));
    r4 = (r1 + 68);
    PpcSetPairedFprInline(f9, PPC_PsSubInline(f9.d, f8.d));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    PpcSetPairedFprInline(f10, PPC_PsqLStackInline<0u, 0u>(ctx, r5));
    f8.d = MemoryInline::FlatReadFloat32(r29);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    PPC_PsqStStackInline<0u, 0u>(ctx, r3, f9.d);
    PpcSetPairedFprInline(f9, PPC_PsAddInline(f10.d, f9.d));
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r5_psq_tmp_1 = (r5 + 8);
    PpcSetPairedFprInline(f10, PPC_PsqLStackInline<1u, 0u>(ctx, r5_psq_tmp_1));
    f7.d = MemoryInline::FlatReadFloat32((r29 + 4));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    PPC_PsqStStackInline<0u, 0u>(ctx, r4, f9.d);
    f4.d = MemoryInline::FlatReadFloat32((r2 + -17420));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 68));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 72));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f8.d - f2.d));
    f6.d = MemoryInline::FlatReadFloat32((r28 + 56));
    f11.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f3.d));
    f1.d = MemoryInline::FlatReadFloat32((r28 + 60));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 92));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f4.d));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -17428));
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r28_psq_tmp_2 = (r28 + 64);
    PpcSetPairedFprInline(f9, PPC_PsqLGqrInline<1u, 0u>(ctx, mkw_gqr0, r28_psq_tmp_2));
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r31_psq_tmp_1 = (r31 + 8);
    PpcSetPairedFprInline(f8, PPC_PsqLStackInline<1u, 0u>(ctx, r31_psq_tmp_1));
    r5 = MemoryInline::FlatRead32((r28 + 4));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f11.d / f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f0.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f4.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f7.d));
    PpcSetPairedFprInline(f9, PPC_PsSubInline(f9.d, f8.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f5.d));
    // psq_store w=1 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_1 = (r3 + 8);
    PPC_PsqStStackInline<1u, 0u>(ctx, r3_psq_tmp_1, f9.d);
    PpcSetPairedFprInline(f9, PPC_PsAddInline(f10.d, f9.d));
    f1.d = PPC_Fmadds(f1.d, f3.d, f2.d);
    f4.d = PPC_Fmadds(f4.d, f3.d, f5.d);
    // psq_store w=1 quant=0 (using PPC_PsqSt)
    r4_psq_tmp_1 = (r4 + 8);
    PPC_PsqStStackInline<1u, 0u>(ctx, r4_psq_tmp_1, f9.d);
    MemoryInline::FlatWriteFloat32((r5 + 44), f4.d);
    MemoryInline::FlatWriteFloat32((r5 + 48), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 52), f0.d);
}

loc_80079208:
{
    r0 = MemoryInline::FlatRead32((r28 + 8));
    r4 = MemoryInline::FlatRead32((r28 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80079214:
{
    f3.d = MemoryInline::FlatReadFloat32((r4 + 68));
    f4.d = MemoryInline::FlatReadFloat32((r4 + 72));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80079228;
    }
}

loc_80079220:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17416));
    goto loc_8007922C;
}

loc_80079228:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17412));
}

loc_8007922C:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -17408));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    r3 = r30;
    f3.d = PPC_Fmadds(f2.d, f1.d, f3.d);
    f4.d = PPC_Fmadds(f0.d, f1.d, f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 68), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 72), f4.d);
}

loc_80079254:
{
    r0 = MemoryInline::FlatRead32((r1 + 148));
    r31 = MemoryInline::FlatRead32((r1 + 140));
    r30 = MemoryInline::FlatRead32((r1 + 136));
    r29 = MemoryInline::FlatRead32((r1 + 132));
    r28 = MemoryInline::FlatRead32((r1 + 128));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80079058 func_80079058 preserves=true fpr_mask=0x00000000
