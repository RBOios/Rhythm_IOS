#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801734C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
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
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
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

    goto loc_801734C0;

loc_801734C0:
{
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + -224), 0, 232u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, (r1 + -224), r1);
    r1 = (r1 + -224);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_3, 228u, (r1 + 228), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 208u, (r1 + 208), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 192u, (r1 + 192), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 176u, (r1 + 176), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 160u, (r1 + 160), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 144u, (r1 + 144), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 128u, (r1 + 128), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 112u, (r1 + 112), f25.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_6 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_6, PPC_PsFromScalarInline(f25.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 96u, (r1 + 96), f24.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_7 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_7, PPC_PsFromScalarInline(f24.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 80u, (r1 + 80), f23.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_8 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_8, PPC_PsFromScalarInline(f23.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 64u, (r1 + 64), f22.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_9 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_9, PPC_PsFromScalarInline(f22.d));
    MemoryInline::WriteResolved32(guest_range_3, 60u, (r1 + 60), r31);
    r31 = r5;
    MemoryInline::WriteResolved32(guest_range_3, 56u, (r1 + 56), r30);
    r30 = r4;
    MemoryInline::WriteResolved32(guest_range_3, 52u, (r1 + 52), r29);
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r4 + 4));
    f4.d = MemoryInline::FlatReadFloat32((r5 + 8));
    f1.d = MemoryInline::FlatReadFloat32(r5);
    f3.d = MemoryInline::FlatReadFloat32((r4 + 8));
    f31.d = PpcFmulsInline(f0.d, f4.d);
    f2.d = MemoryInline::FlatReadFloat32((r5 + 4));
    f26.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = MemoryInline::FlatReadFloat32(r4);
    f30.d = PpcFmulsInline(f3.d, f1.d);
    f28.d = PpcFmulsInline(f3.d, f2.d);
    f29.d = PpcFmulsInline(f0.d, f2.d);
    f27.d = PpcFmulsInline(f0.d, f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f28.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f26.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f27.d));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 32u, (r1 + 32), f0.d);
    f1.d = PpcFmulsInline(f0.d, f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_3, 36u, (r1 + 36), f2.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    f2.d = PpcFmulsInline(f3.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_3, 40u, (r1 + 40), f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 212));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801735A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801735F4;
    }
}

loc_801735A4:
{
    r4 = 0x80310000u;
    r4 = (r4 + 32);
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
            r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 4));
        }
    }
    guest_range_1 = MemoryInline::ResolveRangeHost(r29, 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r29 + 4), r0);
        MemoryInline::WriteResolved32(guest_range_1, 0u, r29, r3);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 8));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 12));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r29 + 12), r0);
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r29 + 8), r3);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 16));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 20));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r29 + 20), r0);
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r29 + 16), r3);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 24u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r4 + 24));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r4 + 28));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r29 + 28), r0);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r29 + 24), r3);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r4 + 32));
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r29 + 32), r0);
    goto loc_8017375C;
}

loc_801735F4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 216));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 32));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 40));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 36));
    f5.d = MemoryInline::FlatReadFloat32((r30 + 4));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 8));
    f4.d = MemoryInline::FlatReadFloat32(r30);
    f8.d = PpcFmulsInline(f3.d, f7.d);
    f11.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f6.d = PpcFmulsInline(f0.d, f7.d);
    f24.d = MemoryInline::FlatReadFloat32(r31);
    f7.d = PpcFmulsInline(f1.d, f7.d);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f10.d = PpcFmulsInline(f5.d, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f8.d);
    f0.d = PpcFmulsInline(f2.d, f7.d);
    f9.d = PpcFmulsInline(f2.d, f8.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f7.d);
    f3.d = PpcFmulsInline(f4.d, f6.d);
    f23.d = static_cast<double>(PpcForceSingleValueInline(f10.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f6.d);
    f2.d = PpcFmulsInline(f11.d, f6.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f3.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f23.d);
    f0.d = PpcFmulsInline(f1.d, f7.d);
    f10.d = PpcFmulsInline(f1.d, f8.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f3.d);
    f1.d = PpcFmulsInline(f24.d, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f9.d = PpcFmulsInline(f24.d, f7.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f10.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    f0.d = PpcFmulsInline(f11.d, f8.d);
    f22.d = PpcFmulsInline(f7.d, f8.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
    f12.d = PpcFmulsInline(f1.d, f23.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f0.d));
    f10.d = PpcFmulsInline(f2.d, f3.d);
    f12.d = static_cast<double>(PpcForceSingleValueInline(f22.d + f12.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    f9.d = PpcFmulsInline(f6.d, f8.d);
    f11.d = PpcFmulsInline(f0.d, f23.d);
    f12.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f12.d));
    f25.d = PpcFmulsInline(f8.d, f8.d);
    f11.d = static_cast<double>(PpcForceSingleValueInline(f9.d + f11.d));
    guest_range_2 = MemoryInline::ResolveRangeHost(r29, 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r29 + 4), f12.d);
    f8.d = PpcFmulsInline(f5.d, f8.d);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f22.d + f10.d));
    f11.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f11.d));
    f12.d = PpcFmulsInline(f4.d, f7.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r29 + 8), f11.d);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f10.d));
    f13.d = PpcFmulsInline(f2.d, f23.d);
    f11.d = static_cast<double>(PpcForceSingleValueInline(f12.d - f8.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r29 + 12), f10.d);
    f5.d = PpcFmulsInline(f24.d, f4.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f25.d + f13.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f11.d);
    f2.d = PpcFmulsInline(f2.d, f11.d);
    f12.d = PpcFmulsInline(f6.d, f7.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f4.d));
    f5.d = PpcFmulsInline(f1.d, f3.d);
    f3.d = PpcFmulsInline(f0.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, r29, f4.d);
    f1.d = PpcFmulsInline(f1.d, f11.d);
    f8.d = PpcFmulsInline(f7.d, f7.d);
    f10.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f7.d = MemoryInline::FlatReadFloat32((r30 + 4));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f12.d + f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f9.d + f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f12.d + f1.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f4.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f30.d + f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f28.d + f1.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 20u, (r29 + 20), f4.d);
    f7.d = PpcFmulsInline(f10.d, f7.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r29 + 24), f3.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f5.d));
    f1.d = PpcFmulsInline(f6.d, f6.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r29 + 28), f2.d);
    f0.d = PpcFmulsInline(f0.d, f11.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f3.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r29 + 16), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 8));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r29 + 32), f0.d);
}

loc_8017375C:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + 52), 0, 180u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_4, 176u, (r1 + 228));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 156u, (r1 + 208));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 140u, (r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 124u, (r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 108u, (r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 92u, (r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 76u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 60u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 44u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f23.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 28u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f22.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 12u, (r1 + 64));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 4u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_4, 8u, (r1 + 60));
            r30 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r1 + 56));
        }
    }
    r29 = MemoryInline::ReadResolved32(guest_range_4, 0u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 224);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0003FFE gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0xFFC03FFF fpr_write=0xFFC03FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801734C0 func_801734C0 preserves=false fpr_mask=0xFFC00000
