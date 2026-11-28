#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A8690(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800A8690;

loc_800A8690:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -128), 0, 136u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 132u, (r1 + 132), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 112u, (r1 + 112), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 96u, (r1 + 96), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 80u, (r1 + 80), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 64u, (r1 + 64), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 48u, (r1 + 48), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 32u, (r1 + 32), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::WriteResolved32(guest_range_2, 28u, (r1 + 28), r31);
    r31 = r3;
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r1 + 24), r30);
        MemoryInline::WriteResolved32(guest_range_2, 20u, (r1 + 20), r29);
    }
    MemoryInline::WriteResolved32(guest_range_2, 16u, (r1 + 16), r28);
    r0 = MemoryInline::FlatRead8((r3 + 432));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800A86E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A8968;
    }
}

loc_800A86EC:
{
    r0 = (r4 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A86F0:
{
    MemoryInline::FlatWrite8((r3 + 432), static_cast<uint8_t>(r4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A8844;
    }
}

loc_800A86F8:
{
    f28.d = MemoryInline::FlatReadFloat32((r2 + -12332));
    r29 = r31;
    f29.d = MemoryInline::FlatReadFloat32((r2 + -12336));
    r28 = 0;
    f30.d = MemoryInline::FlatReadFloat32((r2 + -12320));
    r30 = 0x803D0000u;
    f31.d = MemoryInline::FlatReadFloat32((r2 + -12400));
}

loc_800A8714:
{
    r0 = MemoryInline::FlatRead8((r31 + 433));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A871C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A8728;
    }
}

loc_800A8720:
{
    f27.d = MemoryInline::FlatReadFloat32((r2 + -12472));
    goto loc_800A873C;
}

loc_800A8728:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -12328));
    r3 = (r30 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f28.d + f1.d));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f29.d / f0.d));
}

loc_800A873C:
{
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r4 = 20;
    ctx->lr = 0x800A8748u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -12324));
    r3 = (r30 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    xer = ctx->xer;
    f26.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f30.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -12404));
    r3 = (r30 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f31.d));
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r28 = (r28 + 1);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f26.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(30));
}

loc_800A8778:
{
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f26.d);
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r29 = (r29 + 4);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 76), f27.d);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A8714;
    }
}

loc_800A8794:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 60), 0, 212u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 132u, (r31 + 192));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 136u, (r31 + 196));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 140u, (r31 + 200));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 144u, (r31 + 204));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 148u, (r31 + 208));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 152u, (r31 + 212));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 156u, (r31 + 216));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 160u, (r31 + 220));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 164u, (r31 + 224));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 168u, (r31 + 228));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 172u, (r31 + 232));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 176u, (r31 + 236));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 180u, (r31 + 240));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 184u, (r31 + 244));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 188u, (r31 + 248));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 192u, (r31 + 252));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 196u, (r31 + 256));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 200u, (r31 + 260));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 204u, (r31 + 264));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 208u, (r31 + 268));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 60));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    goto loc_800A8968;
}

loc_800A8844:
{
    r0 = 5;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -12332));
    r5 = 0;
    ctr = r0;
}

loc_800A8854:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 72), 0, 24u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 72));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 72));
    MemoryInline::FlatWriteFloat32((r4 + 76), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r31 + 76));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r31 + 76));
    MemoryInline::FlatWriteFloat32((r4 + 76), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r31 + 80));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r31 + 80));
    MemoryInline::FlatWriteFloat32((r4 + 76), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r31 + 84));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r31 + 84));
    MemoryInline::FlatWriteFloat32((r4 + 76), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r31 + 88));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r31 + 88));
    MemoryInline::FlatWriteFloat32((r4 + 76), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r31 + 92));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r31 + 92));
    r31 = (r31 + 24);
    MemoryInline::FlatWriteFloat32((r4 + 76), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800A8854;
    }
}

loc_800A88BC:
{
    guest_range_3 = MemoryInline::ResolveRangeHost((r3 + 60), 0, 212u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 132u, (r3 + 192));
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 136u, (r3 + 196));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 140u, (r3 + 200));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 144u, (r3 + 204));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 148u, (r3 + 208));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 152u, (r3 + 212));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 156u, (r3 + 216));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 160u, (r3 + 220));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 164u, (r3 + 224));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 168u, (r3 + 228));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 172u, (r3 + 232));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 176u, (r3 + 236));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 180u, (r3 + 240));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 184u, (r3 + 244));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 188u, (r3 + 248));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 192u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 196u, (r3 + 256));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 200u, (r3 + 260));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 204u, (r3 + 264));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 208u, (r3 + 268));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r3 + 60));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
}

loc_800A8968:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + 16), 0, 120u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_4, 116u, (r1 + 132));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 96u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 80u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 64u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 48u, (r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 32u, (r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 16u, (r1 + 32));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 8u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_4, 12u, (r1 + 28));
            r30 = MemoryInline::ReadResolved32(guest_range_4, 8u, (r1 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 0u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.second;
            r28 = resolved_pair.first;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r1 + 20));
            r28 = MemoryInline::ReadResolved32(guest_range_4, 0u, (r1 + 16));
        }
    }
    ctx->lr = r0;
    r1 = (r1 + 128);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00023FF gpr_write=0xF00007FB gpr_return=0x00000018 fpr_read=0xFC000003 fpr_write=0xFC00000F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800A8690 func_800A8690 preserves=false fpr_mask=0xFC000000
