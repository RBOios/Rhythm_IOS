#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171A00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_10 = 0;
    uint32_t r1_psq_tmp_11 = 0;
    uint32_t r1_psq_tmp_12 = 0;
    uint32_t r1_psq_tmp_13 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r1_psq_tmp_6 = 0;
    uint32_t r1_psq_tmp_7 = 0;
    uint32_t r1_psq_tmp_8 = 0;
    uint32_t r1_psq_tmp_9 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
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
    PPC_FPR f18 = ctx->fpr[18];
    PPC_FPR f19 = ctx->fpr[19];
    PPC_FPR f20 = ctx->fpr[20];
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

    goto loc_80171A00;

loc_80171A00:
{
    MemoryInline::FlatWriteRam32((r1 + -272), r1);
    r1 = (r1 + -272);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 276), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 256), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 264);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 240), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 248);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 224), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 232);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 208), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 192), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 176), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 160), f25.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_6 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_6, PPC_PsFromScalarInline(f25.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 144), f24.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_7 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_7, PPC_PsFromScalarInline(f24.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 128), f23.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_8 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_8, PPC_PsFromScalarInline(f23.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 112), f22.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_9 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_9, PPC_PsFromScalarInline(f22.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f21.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_10 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_10, PPC_PsFromScalarInline(f21.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f20.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_11 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_11, PPC_PsFromScalarInline(f20.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f19.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_12 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_12, PPC_PsFromScalarInline(f19.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f18.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_13 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_13, PPC_PsFromScalarInline(f18.d));
    f23.d = MemoryInline::FlatReadFloat32((r3 + 168));
    f1.d = MemoryInline::FlatReadFloat32(r3);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f2.d = PpcFmulsInline(f23.d, f1.d);
    f24.d = MemoryInline::FlatReadFloat32((r3 + 176));
    f4.d = PpcFmulsInline(f23.d, f0.d);
    r5 = MemoryInline::FlatRead32((r3 + 36));
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f0.d = PpcFmulsInline(f24.d, f2.d);
    f1.d = PpcFmulsInline(f24.d, f4.d);
    f27.d = MemoryInline::FlatReadFloat32((r3 + 180));
    r0 = MemoryInline::FlatRead32((r3 + 44));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f25.d = MemoryInline::FlatReadFloat32((r2 + 156));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    r4 = MemoryInline::FlatRead32((r3 + 40));
    f3.d = PpcFmulsInline(f25.d, f0.d);
    f26.d = MemoryInline::FlatReadFloat32((r2 + 76));
    f0.d = PpcFmulsInline(f27.d, f4.d);
    f2.d = PpcFmulsInline(f27.d, f2.d);
    f12.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f3.d));
    MemoryInline::FlatWriteRam32((r1 + 24), r4);
    f1.d = PpcFmulsInline(f25.d, f1.d);
    r5 = MemoryInline::FlatRead32((r3 + 24));
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    f12.d = PpcFmulsInline(f12.d, f2.d);
    f22.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f1.d));
    f10.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f8.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f9.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f1.d = PpcFmulsInline(f12.d, f10.d);
    f22.d = PpcFmulsInline(f22.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 48));
    f3.d = PpcFmulsInline(f12.d, f8.d);
    r0 = MemoryInline::FlatRead32((r3 + 32));
    f5.d = PpcFmulsInline(f12.d, f9.d);
    r5 = MemoryInline::FlatRead32((r3 + 48));
    r4 = MemoryInline::FlatRead32((r3 + 28));
    f19.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 56));
    MemoryInline::FlatWriteRam32((r1 + 32), r5);
    f18.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f4.d = MemoryInline::FlatReadFloat32((r3 + 52));
    f6.d = MemoryInline::FlatReadFloat32((r1 + 32));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f11.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f5.d));
    r4 = MemoryInline::FlatRead32((r3 + 52));
    r0 = MemoryInline::FlatRead32((r3 + 56));
    f28.d = PpcFmulsInline(f12.d, f6.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f1.d = PpcFmulsInline(f22.d, f6.d);
    f7.d = MemoryInline::FlatReadFloat32((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    f21.d = PpcFmulsInline(f22.d, f3.d);
    f5.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f6.d = PpcFmulsInline(f22.d, f7.d);
    MemoryInline::FlatWriteRam32((r1 + 40), r0);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 36));
    f4.d = PpcFmulsInline(f22.d, f5.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f19.d + f6.d));
    f29.d = MemoryInline::FlatReadFloat32((r3 + 36));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 24));
    f30.d = PpcFmulsInline(f12.d, f2.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f11.d + f4.d));
    f13.d = MemoryInline::FlatReadFloat32((r1 + 40));
    f19.d = PpcFmulsInline(f22.d, f2.d);
    f31.d = MemoryInline::FlatReadFloat32((r3 + 40));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f18.d + f21.d));
    f11.d = MemoryInline::FlatReadFloat32((r3 + 44));
    f21.d = PpcFmulsInline(f22.d, f13.d);
    f20.d = MemoryInline::FlatReadFloat32((r3 + 28));
    f12.d = PpcFmulsInline(f12.d, f13.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f6.d);
    f22.d = MemoryInline::FlatReadFloat32((r3 + 32));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f28.d));
    f13.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f30.d));
    MemoryInline::FlatWriteFloat32((r3 + 52), f4.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f11.d + f12.d));
    MemoryInline::FlatWriteFloat32((r3 + 56), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f12.d = static_cast<double>(PpcForceSingleValueInline(f20.d - f19.d));
    f11.d = static_cast<double>(PpcForceSingleValueInline(f22.d - f21.d));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 148));
    f2.d = PpcFmulsInline(f23.d, f2.d);
    f4.d = PpcFmulsInline(f24.d, f2.d);
    f2.d = PpcFmulsInline(f27.d, f2.d);
    f4.d = PpcFmulsInline(f4.d, f4.d);
    f4.d = PpcFmulsInline(f25.d, f4.d);
    f18.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f4.d));
    f18.d = PpcFmulsInline(f18.d, f2.d);
    f10.d = PpcFmulsInline(f18.d, f10.d);
    f9.d = PpcFmulsInline(f18.d, f9.d);
    f8.d = PpcFmulsInline(f18.d, f8.d);
    f2.d = PpcFmulsInline(f18.d, f3.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f10.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f12.d + f9.d));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f11.d + f8.d));
    MemoryInline::FlatWriteFloat32((r3 + 24), f3.d);
    f4.d = PpcFmulsInline(f18.d, f5.d);
    f7.d = PpcFmulsInline(f18.d, f7.d);
    MemoryInline::FlatWriteFloat32((r3 + 28), f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f2.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f13.d - f4.d));
    MemoryInline::FlatWriteFloat32((r3 + 32), f8.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f7.d));
    MemoryInline::FlatWriteFloat32((r3 + 40), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 36), f5.d);
    MemoryInline::FlatWriteFloat32((r3 + 44), f0.d);
    r3 = (r3 + 24);
    ctx->lr = 0x80171C40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    InvokeDirectCpu<0x80173150u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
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
    f12 = ctx->fpr[12];
    f13 = ctx->fpr[13];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 48), 0, 232u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 228u, (r1 + 276));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 208u, (r1 + 256));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 192u, (r1 + 240));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 176u, (r1 + 224));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 160u, (r1 + 208));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 144u, (r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 128u, (r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 112u, (r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 96u, (r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f23.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f22.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 64u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f21.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f20.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f19.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f18.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r1 + 48));
    ctx->lr = r0;
    r1 = (r1 + 272);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[18] = f18;
    ctx->fpr[19] = f19;
    ctx->fpr[20] = f20;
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FCE gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xFFFC0000 fpr_write=0xFFFC3FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80171A00 func_80171A00 preserves=false fpr_mask=0xFFFC0000
