#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801AF0C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r1_psq_tmp_6 = 0;
    uint32_t r1_psq_tmp_7 = 0;
    uint32_t r1_psq_tmp_8 = 0;
    uint32_t r1_psq_tmp_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f22 = ctx->fpr[22];
    PPC_FPR f23 = ctx->fpr[23];
    PPC_FPR f24 = ctx->fpr[24];
    PPC_FPR f25 = ctx->fpr[25];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801AF0C0;

loc_801AF0C0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -240), 0, 248u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -240), r1);
    r1 = (r1 + -240);
    r0 = ctx->lr;
    r5 = 1127219200;
    MemoryInline::WriteResolved32(guest_range_0, 244u, (r1 + 244), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 224u, (r1 + 224), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 232);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 208u, (r1 + 208), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 192u, (r1 + 192), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 176u, (r1 + 176), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 160u, (r1 + 160), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 144u, (r1 + 144), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 128u, (r1 + 128), f25.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_6 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_6, PPC_PsFromScalarInline(f25.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 112u, (r1 + 112), f24.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_7 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_7, PPC_PsFromScalarInline(f24.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 96u, (r1 + 96), f23.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_8 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_8, PPC_PsFromScalarInline(f23.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 80u, (r1 + 80), f22.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_9 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_9, PPC_PsFromScalarInline(f22.d));
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r1 + 76), r31);
    r31 = r4;
    MemoryInline::WriteResolved32(guest_range_0, 72u, (r1 + 72), r30);
    r30 = r3;
    MemoryInline::WriteResolved32(guest_range_0, 68u, (r1 + 68), r29);
    r0 = MemoryInline::FlatRead8((r3 + 54));
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801AF140:
{
    MemoryInline::FlatWriteRam32((r1 + 48), r5);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF730;
    }
}

loc_801AF148:
{
    r0 = MemoryInline::FlatRead8((r3 + 53));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801AF150:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF158;
    }
}

loc_801AF154:
{
    r31 = 0;
}

loc_801AF158:
{
    r3 = (r3 + 28);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B2140u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead16((r30 + 164));
    f31.d = f1.d;
    r0 = MemoryInline::FlatRead16((r30 + 162));
}

loc_801AF170:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r0))) {
        goto loc_801AF17C;
    }
}

loc_801AF174:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r30 + 164), static_cast<uint16_t>(r0));
}

loc_801AF17C:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + 764));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 144));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 64));
    f30.d = PpcFmulsInline(f30.d, f1.d);
    r4 = MemoryInline::FlatRead16((r30 + 162));
    r3 = MemoryInline::FlatRead16((r30 + 164));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r4));
}

loc_801AF198:
{
    f30.d = PpcFmulsInline(f30.d, f0.d);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801AF1A8;
    }
}

loc_801AF1A0:
{
    r0 = MemoryInline::FlatRead8((r30 + 161));
    goto loc_801AF1C4;
}

loc_801AF1A8:
{
    r5 = MemoryInline::FlatRead8((r30 + 160));
    r0 = MemoryInline::FlatRead8((r30 + 161));
    r0 = (r0 - r5);
    r0 = (r3 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r4));
    r0 = (r5 + r0);
    r0 = (r0 & 255);
}

loc_801AF1C4:
{
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    r3 = r30;
    f2.d = MemoryInline::FlatReadFloat64((r2 + 784));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 768));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f29.d = MemoryInline::FlatReadFloat32((r2 + 764));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f30.d = PpcFmulsInline(f30.d, f0.d);
    // inline leaf 0x801B08C0 (11 guest instruction(s))
}

loc_inl0_0x801B08C0:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_inl0_0x801B08C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x801B08DC;
    }
}

loc_inl0_0x801B08CC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 812));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 16));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl0_0x801B08D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801B08DC:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 808));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    goto loc_inl0_cont_801B08C0;
}

loc_inl0_return:
{
}

loc_inl0_cont_801B08C0:
{
    // end of inlined leaf 0x801B08C0
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C5920u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r30 + 52));
    f29.d = PpcFmulsInline(f29.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801AF1FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801AF210;
    }
}

loc_801AF200:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 772));
    f1.d = PpcFmulsInline(f0.d, f31.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C5920u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f29.d = PpcFmulsInline(f29.d, f1.d);
}

loc_801AF210:
{
    r0 = MemoryInline::FlatRead32(r30);
}

loc_801AF218:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_801AF42C;
    }
}

loc_801AF21C:
{
    r0 = MemoryInline::FlatRead32((r30 + 192));
}

loc_801AF224:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801AF328;
    }
}

loc_801AF228:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 760));
    SetCRFloatResident(cr, 0, f0.d, f29.d);
}

loc_801AF230:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801AF42C;
    }
}

loc_801AF234:
{
    r3 = MemoryInline::FlatRead32((r30 + 208));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801AF23C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF730;
    }
}

loc_801AF240:
{
    ctx->lr = 0x801AF244u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C3550u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    ctx->lr = 0x801AF24Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C3260u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f22 = ctx->fpr[22];
    f23 = ctx->fpr[23];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r30 + 192));
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 208), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801AF25C:
{
    MemoryInline::FlatWrite8((r30 + 53), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r30 + 54), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF27C;
    }
}

loc_801AF268:
{
    r3 = r30;
    r5 = MemoryInline::FlatRead32((r30 + 196));
    r4 = 0;
    ctr = r12;
    ctx->lr = 0x801AF27Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f22 = ctx->fpr[22];
    f23 = ctx->fpr[23];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801AF27C:
{
    r3 = MemoryInline::FlatRead32((r30 + 200));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801AF284:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF29C;
    }
}

loc_801AF288:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = MemoryInline::FlatRead32((r30 + 204));
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801AF29Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f22 = ctx->fpr[22];
    f23 = ctx->fpr[23];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801AF29C:
{
    r0 = MemoryInline::FlatRead8((r30 + 55));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801AF2A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF730;
    }
}

loc_801AF2A8:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r30 + 55), static_cast<uint8_t>(r7));
    r0 = MemoryInline::FlatRead8((r13 + -24536));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801AF2FC;
    }
}

loc_801AF2BC:
{
    r6 = 0x803B0000u;
    r4 = 0x801B0000u;
    r3 = (r6 + 29592);
    r5 = 0x803B0000u;
    r0 = (r3 + 8);
    MemoryInline::FlatWriteRam32((r6 + 29592), r7);
    r4 = (r4 + -4544);
    r5 = (r5 + 29576);
    MemoryInline::FlatWriteRam32((r3 + 4), r7);
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    MemoryInline::FlatWriteRam8((r3 + 16), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam32((r3 + 20), r7);
    // inline leaf 0x801035B4 (6 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25440));
    MemoryInline::FlatWriteRam32(r5, r0);
    MemoryInline::FlatWriteRam32((r5 + 4), r4);
    MemoryInline::FlatWriteRam32((r5 + 8), r3);
    MemoryInline::FlatWrite32((r13 + -25440), r5);
    // end of inlined leaf 0x801035B4
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24536), static_cast<uint8_t>(r0));
}

loc_801AF2FC:
{
    r31 = 0x803B0000u;
    r4 = (r30 + 216);
    r31 = (r31 + 29592);
    r3 = (r31 + 4);
    // inline leaf 0x801C7D60 (12 guest instruction(s))
    r6 = MemoryInline::FlatRead32(r4);
    r0 = 0;
    r5 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r6 + 4), r5);
    MemoryInline::FlatWrite32(r5, r6);
    r5 = MemoryInline::FlatRead32(r3);
    r5 = (r5 + -1);
    MemoryInline::FlatWriteRam32(r3, r5);
    r3 = r6;
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite32((r4 + 4), r0);
    // end of inlined leaf 0x801C7D60
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801AF314:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF730;
    }
}

loc_801AF318:
{
    r3 = r31;
    r4 = r30;
    ctx->lr = 0x801AF324u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B2000u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_801AF730;
}

loc_801AF328:
{
    f0.d = PpcFmulsInline(f30.d, f29.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 760));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801AF334:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801AF42C;
    }
}

loc_801AF338:
{
    r3 = MemoryInline::FlatRead32((r30 + 208));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801AF340:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF730;
    }
}

loc_801AF344:
{
    ctx->lr = 0x801AF348u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C3550u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    ctx->lr = 0x801AF350u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C3260u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f22 = ctx->fpr[22];
    f23 = ctx->fpr[23];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r30 + 192));
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 208), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801AF360:
{
    MemoryInline::FlatWrite8((r30 + 53), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r30 + 54), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF380;
    }
}

loc_801AF36C:
{
    r3 = r30;
    r5 = MemoryInline::FlatRead32((r30 + 196));
    r4 = 0;
    ctr = r12;
    ctx->lr = 0x801AF380u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f22 = ctx->fpr[22];
    f23 = ctx->fpr[23];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801AF380:
{
    r3 = MemoryInline::FlatRead32((r30 + 200));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801AF388:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF3A0;
    }
}

loc_801AF38C:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = MemoryInline::FlatRead32((r30 + 204));
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801AF3A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f22 = ctx->fpr[22];
    f23 = ctx->fpr[23];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801AF3A0:
{
    r0 = MemoryInline::FlatRead8((r30 + 55));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801AF3A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF730;
    }
}

loc_801AF3AC:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r30 + 55), static_cast<uint8_t>(r7));
    r0 = MemoryInline::FlatRead8((r13 + -24536));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801AF400;
    }
}

loc_801AF3C0:
{
    r6 = 0x803B0000u;
    r4 = 0x801B0000u;
    r3 = (r6 + 29592);
    r5 = 0x803B0000u;
    r0 = (r3 + 8);
    MemoryInline::FlatWriteRam32((r6 + 29592), r7);
    r4 = (r4 + -4544);
    r5 = (r5 + 29576);
    MemoryInline::FlatWriteRam32((r3 + 4), r7);
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    MemoryInline::FlatWriteRam8((r3 + 16), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam32((r3 + 20), r7);
    // inline leaf 0x801035B4 (6 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25440));
    MemoryInline::FlatWriteRam32(r5, r0);
    MemoryInline::FlatWriteRam32((r5 + 4), r4);
    MemoryInline::FlatWriteRam32((r5 + 8), r3);
    MemoryInline::FlatWrite32((r13 + -25440), r5);
    // end of inlined leaf 0x801035B4
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24536), static_cast<uint8_t>(r0));
}

loc_801AF400:
{
    r31 = 0x803B0000u;
    r4 = (r30 + 216);
    r31 = (r31 + 29592);
    r3 = (r31 + 4);
    // inline leaf 0x801C7D60 (12 guest instruction(s))
    r6 = MemoryInline::FlatRead32(r4);
    r0 = 0;
    r5 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r6 + 4), r5);
    MemoryInline::FlatWrite32(r5, r6);
    r5 = MemoryInline::FlatRead32(r3);
    r5 = (r5 + -1);
    MemoryInline::FlatWriteRam32(r3, r5);
    r3 = r6;
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite32((r4 + 4), r0);
    // end of inlined leaf 0x801C7D60
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801AF418:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF730;
    }
}

loc_801AF41C:
{
    r3 = r31;
    r4 = r30;
    ctx->lr = 0x801AF428u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B2000u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_801AF730;
}

loc_801AF42C:
{
    r3 = MemoryInline::FlatRead32((r30 + 172));
    r0 = MemoryInline::FlatRead32((r30 + 168));
    f3.d = MemoryInline::FlatReadFloat64((r2 + 792));
    r0 = (r0 - r3);
    f4.d = MemoryInline::FlatReadFloat32((r2 + 760));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 760));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_801AF45C:
{
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801AF468;
    }
}

loc_801AF464:
{
    goto loc_801AF4A8;
}

loc_801AF468:
{
    r0 = MemoryInline::FlatRead32((r30 + 136));
    r4 = MemoryInline::FlatRead32((r30 + 140));
}

loc_801AF474:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r4))) {
        goto loc_801AF47C;
    }
}

loc_801AF478:
{
    goto loc_801AF4A8;
}

loc_801AF47C:
{
    r3 = (r4 - r0);
    r0 = (r4 ^ -2147483648);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 44), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801AF4A8:
{
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 128));
    r0 = MemoryInline::FlatRead8((r30 + 52));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801AF4B8:
{
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801AF4C4;
    }
}

loc_801AF4C0:
{
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f31.d));
}

loc_801AF4C4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 776));
    f23.d = MemoryInline::FlatReadFloat32((r2 + 764));
    f0.d = PpcFmulsInline(f0.d, f4.d);
    f2.d = MemoryInline::FlatReadFloat32((r30 + 156));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 68));
    f23.d = PpcFmulsInline(f23.d, f2.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 56), f0.d);
    f23.d = PpcFmulsInline(f23.d, f1.d);
    r3 = fctiwzword0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C5770u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f27.d = MemoryInline::FlatReadFloat32((r2 + 760));
    f28.d = PpcFmulsInline(f1.d, f23.d);
    f0.d = MemoryInline::FlatReadFloat32((r30 + 148));
    r0 = MemoryInline::FlatRead8((r30 + 52));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 72));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801AF50C:
{
    f27.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f0.d));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801AF518;
    }
}

loc_801AF514:
{
    f27.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f31.d));
}

loc_801AF518:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 760));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801AF520:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 60), 0, 96u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 92u, (r30 + 152));
    f3.d = f31.d;
    f4.d = MemoryInline::FlatReadFloat32((r2 + 764));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 40u, (r30 + 100));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 48u, (r30 + 108));
    f26.d = f4.d;
    f7.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 44u, (r30 + 104));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r30 + 76));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 52u, (r30 + 112));
    f3.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 60u, (r30 + 120));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f2.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 56u, (r30 + 116));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 64u, (r30 + 124));
    f1.d = PpcFmulsInline(f4.d, f1.d);
    f2.d = PpcFmulsInline(f4.d, f2.d);
    f9.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r30 + 80));
    f0.d = PpcFmulsInline(f4.d, f0.d);
    f8.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r30 + 92));
    f25.d = f4.d;
    f24.d = MemoryInline::FlatReadFloat32((r2 + 760));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 36u, (r30 + 96));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f9.d));
    f25.d = PpcFmulsInline(f25.d, f8.d);
    r31 = MemoryInline::ReadResolved8(guest_range_1, 0u, (r30 + 60));
    f24.d = static_cast<double>(PpcForceSingleValueInline(f24.d + f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f7.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF5F8;
    }
}

loc_801AF5B8:
{
    r0 = MemoryInline::FlatRead8((r30 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801AF5C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF5E0;
    }
}

loc_801AF5C4:
{
    r3 = MemoryInline::FlatRead32((r30 + 136));
    r4 = MemoryInline::FlatRead32((r30 + 140));
    r0 = (r3 + 3);
    MemoryInline::FlatWrite32((r30 + 136), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_801AF5D8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801AF5E0;
    }
}

loc_801AF5DC:
{
    MemoryInline::FlatWrite32((r30 + 136), r4);
}

loc_801AF5E0:
{
    r3 = (r30 + 28);
    r4 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B20A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r3 = r30;
    r4 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B08F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_801AF5F8:
{
    r3 = (r30 + 28);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B2140u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    f23.d = f1.d;
    f22.d = MemoryInline::FlatReadFloat32((r2 + 764));
    r3 = r30;
    // inline leaf 0x801B08C0 (11 guest instruction(s))
}

loc_inl5_0x801B08C0:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_inl5_0x801B08C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl5_0x801B08DC;
    }
}

loc_inl5_0x801B08CC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 812));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 16));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl5_0x801B08D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl5_return;
    }
}

loc_inl5_0x801B08DC:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 808));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    goto loc_inl5_cont_801B08C0;
}

loc_inl5_return:
{
}

loc_inl5_cont_801B08C0:
{
    // end of inlined leaf 0x801B08C0
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C5920u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r30 + 52));
    f22.d = PpcFmulsInline(f22.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801AF620:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801AF634;
    }
}

loc_801AF624:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 772));
    f1.d = PpcFmulsInline(f0.d, f23.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C5920u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f22.d = PpcFmulsInline(f22.d, f1.d);
}

loc_801AF634:
{
    r3 = MemoryInline::FlatRead32((r30 + 208));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801AF63C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AF730;
    }
}

loc_801AF640:
{
    r4 = MemoryInline::FlatRead32((r30 + 180));
    // inline leaf 0x801C3730 (8 guest instruction(s))
}

loc_inl6_0x801C3730:
{
    r0 = MemoryInline::FlatRead32((r3 + 244));
}

loc_inl6_0x801C3738:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_inl6_return;
    }
}

loc_inl6_0x801C373C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWrite32((r3 + 244), r4);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl6_cont_801C3730;
}

loc_inl6_return:
{
}

loc_inl6_cont_801C3730:
{
    // end of inlined leaf 0x801C3730
    r3 = MemoryInline::FlatRead32((r30 + 208));
    r4 = MemoryInline::FlatRead32((r30 + 184));
    // inline leaf 0x801C3750 (8 guest instruction(s))
}

loc_inl7_0x801C3750:
{
    r0 = MemoryInline::FlatRead32((r3 + 248));
}

loc_inl7_0x801C3758:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_inl7_return;
    }
}

loc_inl7_0x801C375C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWrite32((r3 + 248), r4);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl7_cont_801C3750;
}

loc_inl7_return:
{
}

loc_inl7_cont_801C3750:
{
    // end of inlined leaf 0x801C3750
    f1.d = f30.d;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    // inline leaf 0x801C3660 (12 guest instruction(s))
}

loc_inl8_0x801C3660:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl8_0x801C3668:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl8_0x801C3670;
    }
}

loc_inl8_0x801C366C:
{
    f1.d = f0.d;
}

loc_inl8_0x801C3670:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 232));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl8_0x801C3678:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl8_return;
    }
}

loc_inl8_0x801C367C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 232), f1.d);
    r0 = (r0 | 8);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl8_cont_801C3660;
}

loc_inl8_return:
{
}

loc_inl8_cont_801C3660:
{
    // end of inlined leaf 0x801C3660
    f1.d = f22.d;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    f2.d = f29.d;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C3690u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f1.d = f28.d;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    // inline leaf 0x801C3710 (8 guest instruction(s))
}

loc_inl9_0x801C3710:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 228));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl9_0x801C3718:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl9_return;
    }
}

loc_inl9_0x801C371C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 228), f1.d);
    r0 = (r0 | 4);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl9_cont_801C3710;
}

loc_inl9_return:
{
}

loc_inl9_cont_801C3710:
{
    // end of inlined leaf 0x801C3710
    f1.d = f27.d;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    // inline leaf 0x801C3770 (8 guest instruction(s))
}

loc_inl10_0x801C3770:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 172));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl10_0x801C3778:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl10_return;
    }
}

loc_inl10_0x801C377C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 172), f1.d);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl10_cont_801C3770;
}

loc_inl10_return:
{
}

loc_inl10_cont_801C3770:
{
    // end of inlined leaf 0x801C3770
    f1.d = f31.d;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    // inline leaf 0x801C3790 (8 guest instruction(s))
}

loc_inl11_0x801C3790:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 176));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl11_0x801C3798:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl11_return;
    }
}

loc_inl11_0x801C379C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 176), f1.d);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl11_cont_801C3790;
}

loc_inl11_return:
{
}

loc_inl11_cont_801C3790:
{
    // end of inlined leaf 0x801C3790
    f1.d = f26.d;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    // inline leaf 0x801C37B0 (8 guest instruction(s))
}

loc_inl12_0x801C37B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 180));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl12_0x801C37B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl12_return;
    }
}

loc_inl12_0x801C37BC:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 180), f1.d);
    r0 = (r0 | 32);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl12_cont_801C37B0;
}

loc_inl12_return:
{
}

loc_inl12_cont_801C37B0:
{
    // end of inlined leaf 0x801C37B0
    r3 = MemoryInline::FlatRead32((r30 + 208));
    r4 = MemoryInline::FlatRead8((r30 + 59));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 84));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C37D0u>(ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    r4 = r31;
    // inline leaf 0x801C3840 (14 guest instruction(s))
}

loc_inl13_0x801C3840:
{
}

loc_inl13_0x801C3844:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(127))) {
        goto loc_inl13_0x801C3850;
    }
}

loc_inl13_0x801C3848:
{
    r4 = 127;
    goto loc_inl13_0x801C3858;
}

loc_inl13_0x801C3850:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r4) >> 31);
    r4 = (r4 & ~r0);
}

loc_inl13_0x801C3858:
{
    r0 = MemoryInline::FlatRead8((r3 + 164));
}

loc_inl13_0x801C3860:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_inl13_return;
    }
}

loc_inl13_0x801C3864:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r4));
    r0 = (r0 | 128);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl13_cont_801C3840;
}

loc_inl13_return:
{
}

loc_inl13_cont_801C3840:
{
    // end of inlined leaf 0x801C3840
    r3 = MemoryInline::FlatRead32((r30 + 208));
    r4 = MemoryInline::FlatRead32((r30 + 88));
    // inline leaf 0x801C3880 (8 guest instruction(s))
}

loc_inl14_0x801C3880:
{
    r0 = MemoryInline::FlatRead32((r3 + 188));
}

loc_inl14_0x801C3888:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_inl14_return;
    }
}

loc_inl14_0x801C388C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWrite32((r3 + 188), r4);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl14_cont_801C3880;
}

loc_inl14_return:
{
}

loc_inl14_cont_801C3880:
{
    // end of inlined leaf 0x801C3880
    f1.d = f25.d;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    // inline leaf 0x801C38A0 (12 guest instruction(s))
}

loc_inl15_0x801C38A0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl15_0x801C38A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl15_0x801C38B0;
    }
}

loc_inl15_0x801C38AC:
{
    f1.d = f0.d;
}

loc_inl15_0x801C38B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 192));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl15_0x801C38B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl15_return;
    }
}

loc_inl15_0x801C38BC:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 192), f1.d);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl15_cont_801C38A0;
}

loc_inl15_return:
{
}

loc_inl15_cont_801C38A0:
{
    // end of inlined leaf 0x801C38A0
    f1.d = f24.d;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    // inline leaf 0x801C38D0 (14 guest instruction(s))
}

loc_inl16_0x801C38D0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1112));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl16_0x801C38E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl16_0x801C38E8;
    }
}

loc_inl16_0x801C38E4:
{
    f1.d = f0.d;
}

loc_inl16_0x801C38E8:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 196));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl16_0x801C38F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl16_return;
    }
}

loc_inl16_0x801C38F4:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 196), f1.d);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl16_cont_801C38D0;
}

loc_inl16_return:
{
}

loc_inl16_cont_801C38D0:
{
    // end of inlined leaf 0x801C38D0
    r31 = (r1 + 24);
    r29 = 0;
}

loc_801AF6E8:
{
    r3 = MemoryInline::FlatRead32((r30 + 208));
    r4 = r29;
    f1.d = MemoryInline::FlatReadFloat32(r31);
    // inline leaf 0x801C3910 (14 guest instruction(s))
}

loc_inl17_0x801C3910:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl17_0x801C3918:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl17_0x801C3920;
    }
}

loc_inl17_0x801C391C:
{
    f1.d = f0.d;
}

loc_inl17_0x801C3920:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 200));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl17_0x801C3930:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl17_return;
    }
}

loc_inl17_0x801C3934:
{
    MemoryInline::FlatWriteFloat32((r4 + 200), f1.d);
    r0 = MemoryInline::FlatRead16((r3 + 162));
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl17_cont_801C3910;
}

loc_inl17_return:
{
}

loc_inl17_cont_801C3910:
{
    // end of inlined leaf 0x801C3910
    r29 = (r29 + 1);
    r31 = (r31 + 4);
}

loc_801AF704:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(3))) {
        goto loc_801AF6E8;
    }
}

loc_801AF708:
{
    r31 = (r1 + 8);
    r29 = 0;
}

loc_801AF710:
{
    r3 = MemoryInline::FlatRead32((r30 + 208));
    r4 = r29;
    f1.d = MemoryInline::FlatReadFloat32(r31);
    // inline leaf 0x801C3950 (14 guest instruction(s))
}

loc_inl18_0x801C3950:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl18_0x801C3958:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl18_0x801C3960;
    }
}

loc_inl18_0x801C395C:
{
    f1.d = f0.d;
}

loc_inl18_0x801C3960:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 212));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl18_0x801C3970:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl18_return;
    }
}

loc_inl18_0x801C3974:
{
    MemoryInline::FlatWriteFloat32((r4 + 212), f1.d);
    r0 = MemoryInline::FlatRead16((r3 + 162));
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl18_cont_801C3950;
}

loc_inl18_return:
{
}

loc_inl18_cont_801C3950:
{
    // end of inlined leaf 0x801C3950
    r29 = (r29 + 1);
    r31 = (r31 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(4));
}

loc_801AF72C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801AF710;
    }
}

loc_801AF730:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 68), 0, 180u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 176u, (r1 + 244));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 156u, (r1 + 224));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 140u, (r1 + 208));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 124u, (r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 108u, (r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 92u, (r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 76u, (r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 60u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 44u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f23.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 28u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f22.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 12u, (r1 + 80));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 4u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r1 + 76));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r1 + 72));
        }
    }
    r29 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 240);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801AF0C0 func_801AF0C0 preserves=false fpr_mask=0xFFC00000
