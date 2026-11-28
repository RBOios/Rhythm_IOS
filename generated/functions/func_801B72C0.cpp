#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B72C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_10 = 0;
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
    uint8_t* guest_range_5 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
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
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f21 = ctx->fpr[21];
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

    goto loc_801B72C0;

loc_801B72C0:
{
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + -240), 0, 248u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, (r1 + -240), r1);
    r1 = (r1 + -240);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_3, 244u, (r1 + 244), r0);
    r11 = (r1 + 64);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 224u, (r1 + 224), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 232);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 208u, (r1 + 208), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 192u, (r1 + 192), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 176u, (r1 + 176), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 160u, (r1 + 160), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 144u, (r1 + 144), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 128u, (r1 + 128), f25.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_6 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_6, PPC_PsFromScalarInline(f25.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 112u, (r1 + 112), f24.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_7 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_7, PPC_PsFromScalarInline(f24.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 96u, (r1 + 96), f23.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_8 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_8, PPC_PsFromScalarInline(f23.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 80u, (r1 + 80), f22.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_9 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_9, PPC_PsFromScalarInline(f22.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 64u, (r1 + 64), f21.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_10 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_10, PPC_PsFromScalarInline(f21.d));
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_3, 40u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_3, 44u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_3, 48u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_3, 52u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_3, 56u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_3, 60u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r0 = 1127219200;
    MemoryInline::WriteResolved32(guest_range_3, 24u, (r1 + 24), r0);
    r30 = r3;
    MemoryInline::WriteResolved32(guest_range_3, 32u, (r1 + 32), r0);
    ctx->lr = 0x801B7340u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r3 + 852);
    ctx->lr = 0x801B7348u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[6] = f6;
    ctx->fpr[21] = f21;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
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
    f6 = ctx->fpr[6];
    f21 = ctx->fpr[21];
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
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 5), 0, 199u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 5));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B7350:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B7364;
    }
}

loc_801B7354:
{
    ctx->lr = 0x801B7358u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r3 + 852);
    ctx->lr = 0x801B7360u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[6] = f6;
    ctx->fpr[21] = f21;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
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
    f6 = ctx->fpr[6];
    f21 = ctx->fpr[21];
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
    goto loc_801B77C8;
}

loc_801B7364:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 195u, (r30 + 200));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B736C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B7380;
    }
}

loc_801B7370:
{
    ctx->lr = 0x801B7374u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r3 + 852);
    ctx->lr = 0x801B737Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[6] = f6;
    ctx->fpr[21] = f21;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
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
    f6 = ctx->fpr[6];
    f21 = ctx->fpr[21];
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
    goto loc_801B77C8;
}

loc_801B7380:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 109u, (r30 + 114));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r3 = MemoryInline::ReadResolved16(guest_range_0, 111u, (r30 + 116));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + 984), 0, 48u, true, false);
    f29.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 984));
}

loc_801B7390:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r4))) {
        goto loc_801B739C;
    }
}

loc_801B7394:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 108u, (r30 + 113));
    goto loc_801B73B8;
}

loc_801B739C:
{
    r5 = MemoryInline::ReadResolved8(guest_range_0, 107u, (r30 + 112));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 108u, (r30 + 113));
    r0 = (r0 - r5);
    r0 = (r3 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r4));
    r0 = (r5 + r0);
    r0 = (r0 & 255);
}

loc_801B73B8:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 131u, (r30 + 136));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 32u, (r2 + 1016));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 191u, (r30 + 196));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    guest_range_2 = MemoryInline::ResolveRangeHost((r3 + 4), 0, 229u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 228u, (r3 + 232));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r2 + 992));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f4.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 3u, (r30 + 8));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 0u, (r3 + 4));
    r6 = MemoryInline::ReadResolved16(guest_range_0, 127u, (r30 + 132));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 129u, (r30 + 134));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r6));
}

loc_801B7408:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f4.d));
    f1.d = PpcFmulsInline(f6.d, f6.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f29.d = PpcFmulsInline(f29.d, f1.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f1.d = PpcFmulsInline(f3.d, f3.d);
    f29.d = PpcFmulsInline(f29.d, f2.d);
    f29.d = PpcFmulsInline(f29.d, f1.d);
    f29.d = PpcFmulsInline(f29.d, f0.d);
    f29.d = PpcFmulsInline(f29.d, f5.d);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B7440;
    }
}

loc_801B7434:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 126u, (r30 + 131));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    goto loc_801B7464;
}

loc_801B7440:
{
    r7 = MemoryInline::ReadResolved8(guest_range_0, 125u, (r30 + 130));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 126u, (r30 + 131));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 - r4);
    r0 = (r5 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r6));
    r0 = (r7 + r0);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801B7464:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 133u, (r30 + 138));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 40u, (r2 + 1024));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r2 + 996));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 32u, (r2 + 1016));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f27.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 984));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 4u, (r3 + 8));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 7u, (r30 + 12));
    f27.d = PpcFmulsInline(f27.d, f4.d);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 115u, (r30 + 120));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    f28.d = PpcFmulsInline(f2.d, f1.d);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 117u, (r30 + 122));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    f27.d = PpcFmulsInline(f27.d, f0.d);
    f26.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 988));
}

loc_801B74BC:
{
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(r6))) {
        goto loc_801B74CC;
    }
}

loc_801B74C0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 114u, (r30 + 119));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    goto loc_801B74F0;
}

loc_801B74CC:
{
    r7 = MemoryInline::ReadResolved8(guest_range_0, 113u, (r30 + 118));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 114u, (r30 + 119));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 - r4);
    r0 = (r5 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r6));
    r0 = (r7 + r0);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801B74F0:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 40u, (r2 + 1024));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r2 + 1000));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 984));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_801B7514:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801B751C;
    }
}

loc_801B7518:
{
    goto loc_801B7530;
}

loc_801B751C:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r2 + 1004));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_801B7524:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B752C;
    }
}

loc_801B7528:
{
    goto loc_801B7530;
}

loc_801B752C:
{
    f2.d = f0.d;
}

loc_801B7530:
{
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f2.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 19u, (r30 + 24));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 204u, (r3 + 208));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 11u, (r30 + 16));
    f26.d = PpcFmulsInline(f26.d, f1.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 8u, (r3 + 12));
    r6 = MemoryInline::ReadResolved16(guest_range_0, 121u, (r30 + 126));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 123u, (r30 + 128));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    f26.d = PpcFmulsInline(f26.d, f2.d);
    f25.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 988));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r6));
}

loc_801B755C:
{
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f0.d));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f1.d));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B7574;
    }
}

loc_801B7568:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 120u, (r30 + 125));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    goto loc_801B7598;
}

loc_801B7574:
{
    r7 = MemoryInline::ReadResolved8(guest_range_0, 119u, (r30 + 124));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 120u, (r30 + 125));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 - r4);
    r0 = (r5 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r6));
    r0 = (r7 + r0);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801B7598:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 40u, (r2 + 1024));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r2 + 1000));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r2 + 1008));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_801B75BC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801B75C4;
    }
}

loc_801B75C0:
{
    goto loc_801B75D8;
}

loc_801B75C4:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 988));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_801B75CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B75D4;
    }
}

loc_801B75D0:
{
    goto loc_801B75D8;
}

loc_801B75D4:
{
    f2.d = f0.d;
}

loc_801B75D8:
{
    f25.d = static_cast<double>(PpcForceSingleValueInline(f25.d + f2.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 15u, (r30 + 20));
    f24.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 988));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 151u, (r30 + 156));
    f25.d = static_cast<double>(PpcForceSingleValueInline(f25.d + f1.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 12u, (r3 + 16));
    f24.d = static_cast<double>(PpcForceSingleValueInline(f24.d + f0.d));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 24u, (r3 + 28));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 16u, (r3 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B7600:
{
    f25.d = static_cast<double>(PpcForceSingleValueInline(f25.d + f1.d));
    r31 = MemoryInline::ReadResolved8(guest_range_0, 149u, (r30 + 154));
    f24.d = static_cast<double>(PpcForceSingleValueInline(f24.d + f0.d));
    f23.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 155u, (r30 + 160));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B761C;
    }
}

loc_801B7614:
{
    f23.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 20u, (r3 + 24));
    r31 = r0;
}

loc_801B761C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 145u, (r30 + 150));
    r28 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r27 = 0;
    f22.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 988));
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 32u, (r2 + 1016));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f21.d = f22.d;
    f31.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r2 + 992));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f30.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 984));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 36u, (r3 + 40));
    r29 = MemoryInline::ReadResolved8(guest_range_2, 25u, (r3 + 29));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f31.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f22.d = static_cast<double>(PpcForceSingleValueInline(f22.d + f0.d));
    f22.d = static_cast<double>(PpcForceSingleValueInline(f22.d + f2.d));
}

loc_801B7660:
{
    r3 = (r30 + r27);
    MemoryInline::FlatWriteFloat32(r28, f21.d);
    r0 = MemoryInline::FlatRead8((r3 + 151));
    r4 = r27;
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = MemoryInline::FlatReadFloat32(r28);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 191u, (r30 + 196));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f30.d));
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
    r27 = (r27 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(3));
}

loc_801B76A0:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32(r28, f0.d);
    r28 = (r28 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B7660;
    }
}

loc_801B76B0:
{
    r27 = MemoryInline::ReadResolved32(guest_range_0, 195u, (r30 + 200));
    f21.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f31.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f30.d = MemoryInline::FlatReadFloat32((r1 + 16));
    goto loc_801B77B4;
}

loc_801B76C4:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r27 + 59), 0, 73u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 5u, (r27 + 64), f29.d);
    f1.d = f23.d;
    r3 = r27;
    r4 = r31;
    MemoryInline::WriteResolvedFloat32(guest_range_4, 69u, (r27 + 128), f28.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 9u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f27.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f26.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_4, 9u, (r27 + 68), f27.d);
        MemoryInline::WriteResolvedFloat32(guest_range_4, 13u, (r27 + 72), f26.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 17u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f25.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f24.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_4, 17u, (r27 + 76), f25.d);
        MemoryInline::WriteResolvedFloat32(guest_range_4, 21u, (r27 + 80), f24.d);
    }
    // inline leaf 0x801AFA80 (3 guest instruction(s))
    MemoryInline::WriteResolved8(guest_range_4, 0u, (r3 + 59), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolvedFloat32(guest_range_4, 25u, (r3 + 84), f1.d);
    // end of inlined leaf 0x801AFA80
    MemoryInline::WriteResolved8(guest_range_4, 1u, (r27 + 60), static_cast<uint8_t>(r29));
    r28 = r27;
    r26 = 0;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 191u, (r30 + 196));
    r0 = MemoryInline::FlatRead32((r3 + 32));
    MemoryInline::WriteResolved32(guest_range_4, 29u, (r27 + 88), r0);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 191u, (r30 + 196));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 36));
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 33u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f22.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_4, 33u, (r27 + 92), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_4, 37u, (r27 + 96), f22.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 41u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f21.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f31.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_4, 41u, (r27 + 100), f21.d);
        MemoryInline::WriteResolvedFloat32(guest_range_4, 45u, (r27 + 104), f31.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_4, 49u, (r27 + 108), f30.d);
}

loc_801B7720:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 191u, (r30 + 196));
    r4 = r26;
    // inline leaf 0x801AD2E0 (4 guest instruction(s))
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 64));
    // end of inlined leaf 0x801AD2E0
    r26 = (r26 + 1);
    MemoryInline::FlatWriteFloat32((r28 + 112), f1.d);
}

loc_801B7738:
{
    r28 = (r28 + 4);
    if ((static_cast<int32_t>(r26) < static_cast<int32_t>(4))) {
        goto loc_801B7720;
    }
}

loc_801B7740:
{
    r26 = 0;
    r28 = 0;
    goto loc_801B7768;
}

loc_801B774C:
{
    r5 = (r3 + r28);
    r3 = MemoryInline::FlatRead32((r27 + 208));
    r4 = r26;
    r5 = (r5 + 80);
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
    r28 = (r28 + 24);
    r26 = (r26 + 1);
}

loc_801B7768:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 191u, (r30 + 196));
    r0 = MemoryInline::FlatRead32((r3 + 228));
}

loc_801B7774:
{
    if ((static_cast<int32_t>(r26) < static_cast<int32_t>(r0))) {
        goto loc_801B774C;
    }
}

loc_801B7778:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 83u, (r30 + 88));
    MemoryInline::FlatWriteFloat32((r27 + 28), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 87u, (r30 + 92));
    MemoryInline::FlatWriteFloat32((r27 + 32), f0.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 91u, (r30 + 96));
    MemoryInline::FlatWrite32((r27 + 36), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 95u, (r30 + 100));
    MemoryInline::FlatWrite8((r27 + 40), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 96u, (r30 + 101));
    MemoryInline::FlatWrite16((r27 + 41), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 98u, (r30 + 103));
    MemoryInline::FlatWrite8((r27 + 43), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 99u, (r30 + 104));
    MemoryInline::FlatWrite8((r27 + 52), static_cast<uint8_t>(r0));
    r27 = MemoryInline::FlatRead32((r27 + 212));
}

loc_801B77B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_801B77B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B76C4;
    }
}

loc_801B77BC:
{
    ctx->lr = 0x801B77C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r3 + 852);
    ctx->lr = 0x801B77C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[6] = f6;
    ctx->fpr[21] = f21;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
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
    f6 = ctx->fpr[6];
    f21 = ctx->fpr[21];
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

loc_801B77C8:
{
    r11 = (r1 + 64);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_5 = MemoryInline::ResolveRangeHost((r1 + 40), 0, 208u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 184u, (r1 + 224));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 168u, (r1 + 208));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 152u, (r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 136u, (r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 120u, (r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 104u, (r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 88u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 72u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f23.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 56u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f22.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 40u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f21.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 24u, (r1 + 64));
    // inline leaf 0x80104084 (7 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 0u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_5, 0u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_5, 4u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 8u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_5, 8u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_5, 12u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 16u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_5, 16u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_5, 20u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::ReadResolved32(guest_range_5, 204u, (r1 + 244));
    ctx->lr = r0;
    r1 = (r1 + 240);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[6] = f6;
    ctx->fpr[21] = f21;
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
// RECOMP_REGISTRATION base 0x801B72C0 func_801B72C0 preserves=false fpr_mask=0xFFE00000
