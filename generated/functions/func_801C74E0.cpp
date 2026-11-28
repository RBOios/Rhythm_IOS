#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C74E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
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
    uint32_t xer = ctx->xer;

    goto loc_801C74E0;

loc_801C74E0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -224), 0, 232u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -224), r1);
    r1 = (r1 + -224);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 228u, (r1 + 228), r0);
    r11 = (r1 + 64);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 208u, (r1 + 208), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 192u, (r1 + 192), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 176u, (r1 + 176), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 160u, (r1 + 160), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 144u, (r1 + 144), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 128u, (r1 + 128), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 112u, (r1 + 112), f25.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_6 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_6, PPC_PsFromScalarInline(f25.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 96u, (r1 + 96), f24.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_7 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_7, PPC_PsFromScalarInline(f24.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 80u, (r1 + 80), f23.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_8 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_8, PPC_PsFromScalarInline(f23.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 64u, (r1 + 64), f22.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_9 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_9, PPC_PsFromScalarInline(f22.d));
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_2, 40u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_2, 44u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 48u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_2, 52u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_2, 56u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_2, 60u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r0 = 1127219200;
    MemoryInline::WriteResolved32(guest_range_2, 24u, (r1 + 24), r0);
    r31 = r3;
    MemoryInline::WriteResolved32(guest_range_2, 32u, (r1 + 32), r0);
    ctx->lr = 0x801C7558u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801BD900u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r3 + 852);
    ctx->lr = 0x801C7560u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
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
    InvokeDirectCpu<0x800E0ED0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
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
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 4), 0, 276u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C7568:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C757C;
    }
}

loc_801C756C:
{
    ctx->lr = 0x801C7570u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801BD900u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r3 + 852);
    ctx->lr = 0x801C7578u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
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
    InvokeDirectCpu<0x800E0FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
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
    xer = ctx->xer;
    goto loc_801C787C;
}

loc_801C757C:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + 1224), 0, 40u, true, false);
    f28.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 1224));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r31 + 8));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 264u, (r31 + 268));
    f28.d = PpcFmulsInline(f28.d, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 260u, (r31 + 264));
    f29.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 1224));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_801C7598:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r31 + 4));
    f28.d = PpcFmulsInline(f28.d, f0.d);
    f29.d = PpcFmulsInline(f29.d, f1.d);
    f27.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 1228));
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801C75D4;
    }
}

loc_801C75AC:
{
    r0 = (r3 + -63);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 24u, (r2 + 1248));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r2 + 1232));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f0.d));
    goto loc_801C75F8;
}

loc_801C75D4:
{
    r0 = (r3 + -64);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 24u, (r2 + 1248));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r2 + 1232));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f0.d));
}

loc_801C75F8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 208u, (r31 + 212));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 265u, (r31 + 269));
    f27.d = PpcFmulsInline(f27.d, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r31 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_801C760C:
{
    f26.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 1228));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f0.d));
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801C7640;
    }
}

loc_801C7618:
{
    r0 = (r3 + 1);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 24u, (r2 + 1248));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r2 + 1232));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f0.d));
    goto loc_801C765C;
}

loc_801C7640:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 32u, (r2 + 1256));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r2 + 1232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f0.d));
}

loc_801C765C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 269u, (r31 + 273));
    r28 = (r1 + 12);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r27 = (r1 + 8);
    f23.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 1228));
    r26 = 0;
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 32u, (r2 + 1256));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f25.d = f23.d;
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f30.d));
    f31.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r2 + 1240));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r31 + 20));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 1224));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 266u, (r31 + 270));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 267u, (r31 + 271));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 268u, (r31 + 272));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r2 + 1236));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r31 + 16));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f30.d));
    f24.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r31 + 24));
    f25.d = static_cast<double>(PpcForceSingleValueInline(f25.d + f5.d));
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r4));
    f1.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r3));
    f23.d = static_cast<double>(PpcForceSingleValueInline(f23.d + f0.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r31 + 40));
    r29 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r31 + 28));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f1.d));
    f23.d = static_cast<double>(PpcForceSingleValueInline(f23.d + f0.d));
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
    r30 = MemoryInline::ReadResolved8(guest_range_0, 25u, (r31 + 29));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f4.d));
    f22.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 1228));
}

loc_801C76F0:
{
    r0 = MemoryInline::FlatRead8(r27);
    r3 = r31;
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r4 = r26;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f30.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f22.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f31.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32(r28, f0.d);
    // inline leaf 0x801AD2A0 (4 guest instruction(s))
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 52));
    // end of inlined leaf 0x801AD2A0
    f0.d = MemoryInline::FlatReadFloat32(r28);
    r26 = (r26 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(3));
}

loc_801C7728:
{
    r27 = (r27 + 1);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32(r28, f0.d);
    r28 = (r28 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C76F0;
    }
}

loc_801C773C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    f1.d = f24.d;
    r0 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r31 + 44));
    r4 = r29;
    MemoryInline::FlatWrite32((r3 + 180), r0);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r31 + 48));
    MemoryInline::FlatWrite32((r3 + 184), r0);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 64), f29.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 68), f28.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 72), f27.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 76), f26.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 80), f25.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    // inline leaf 0x801AFA80 (3 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 59), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteFloat32((r3 + 84), f1.d);
    // end of inlined leaf 0x801AFA80
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    r26 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    r29 = 0;
    MemoryInline::FlatWrite8((r3 + 60), static_cast<uint8_t>(r30));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 32));
    MemoryInline::FlatWrite32((r3 + 88), r0);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 20));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r31 + 36));
    MemoryInline::FlatWriteFloat32((r3 + 92), f1.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 96), f23.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 100), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 104), f3.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    MemoryInline::FlatWriteFloat32((r3 + 108), f2.d);
}

loc_801C77E0:
{
    r3 = r31;
    r4 = r26;
    // inline leaf 0x801AD2E0 (4 guest instruction(s))
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 64));
    // end of inlined leaf 0x801AD2E0
    r0 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    r26 = (r26 + 1);
}

loc_801C77F8:
{
    r3 = (r0 + r29);
    r29 = (r29 + 4);
    MemoryInline::FlatWriteFloat32((r3 + 112), f1.d);
    if ((static_cast<int32_t>(r26) < static_cast<int32_t>(4))) {
        goto loc_801C77E0;
    }
}

loc_801C7808:
{
    r29 = (r31 + 80);
    r26 = 0;
    goto loc_801C7830;
}

loc_801C7814:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    r4 = r26;
    r5 = r29;
    r3 = MemoryInline::FlatRead32((r3 + 208));
    // inline leaf 0x801C3990 (18 guest instruction(s))
    r0 = (r4 * 24);
    f1.d = MemoryInline::FlatReadFloat32(r5);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 4));
    f3.d = MemoryInline::FlatReadFloat32((r5 + 8));
    r4 = (r3 + r0);
    f2.d = MemoryInline::FlatReadFloat32((r5 + 12));
    MemoryInline::FlatWriteFloat32((r4 + 44), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r5 + 16));
    MemoryInline::FlatWriteFloat32((r4 + 48), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 20));
    MemoryInline::FlatWriteFloat32((r4 + 52), f3.d);
    MemoryInline::FlatWriteFloat32((r4 + 56), f2.d);
    MemoryInline::FlatWriteFloat32((r4 + 60), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 64), f0.d);
    r0 = MemoryInline::FlatRead16((r3 + 162));
    r0 = (r0 | 60);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x801C3990
    r29 = (r29 + 24);
    r26 = (r26 + 1);
}

loc_801C7830:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 212u, (r31 + 216));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(r0));
}

loc_801C7838:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C7814;
    }
}

loc_801C783C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 272u, (r31 + 276));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 244u, (r31 + 248));
    MemoryInline::FlatWriteFloat32((r3 + 28), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 248u, (r31 + 252));
    MemoryInline::FlatWriteFloat32((r3 + 32), f0.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 252u, (r31 + 256));
    MemoryInline::FlatWrite32((r3 + 36), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 256u, (r31 + 260));
    MemoryInline::FlatWrite8((r3 + 40), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 257u, (r31 + 261));
    MemoryInline::FlatWrite16((r3 + 41), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 259u, (r31 + 263));
    MemoryInline::FlatWrite8((r3 + 43), static_cast<uint8_t>(r0));
    ctx->lr = 0x801C7874u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801BD900u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r3 + 852);
    ctx->lr = 0x801C787Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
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
    InvokeDirectCpu<0x800E0FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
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
    xer = ctx->xer;
}

loc_801C787C:
{
    r11 = (r1 + 64);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 40), 0, 192u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 168u, (r1 + 208));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 152u, (r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 136u, (r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 120u, (r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 104u, (r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 88u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 72u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 56u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f23.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 40u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f22.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 24u, (r1 + 64));
    // inline leaf 0x80104084 (7 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 16u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::ReadResolved32(guest_range_3, 188u, (r1 + 228));
    ctx->lr = r0;
    r1 = (r1 + 224);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801C74E0 func_801C74E0 preserves=false fpr_mask=0xFFC00000
