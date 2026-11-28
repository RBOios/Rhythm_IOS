// Translator-owned content-addressed aggregate shard; do not edit.
#include "abi_bridge.h"
#include "shard_5fd6fe804add7b232f62344c_traits.h"
#define MKW_STATIC_TRANSLATED_CALL(Target, Entry, Context) do { if constexpr (KnownNativeCpuCall<Target>::kAvailable) { InvokeDirectCpu<Target>(Context); } else { ApplyRuntimeCallOptions(Target, Context); Entry(Context); } } while (false)
#line 1 "func_8019EAC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019EAC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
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
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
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
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019EAC0;

loc_8019EAC0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -208), 0, 216u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -208), r1);
    r1 = (r1 + -208);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 212u, (r1 + 212), r0);
    r11 = (r1 + 128);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 192u, (r1 + 192), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 176u, (r1 + 176), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 160u, (r1 + 160), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 144u, (r1 + 144), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 128u, (r1 + 128), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    // inline leaf 0x80104030 (9 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104030
    r0 = 0;
    MemoryInline::WriteResolved32(guest_range_2, 64u, (r1 + 64), r0);
    f30.d = f1.d;
    r25 = r3;
    MemoryInline::WriteResolved32(guest_range_2, 68u, (r1 + 68), r0);
    r26 = r4;
    f31.d = MemoryInline::FlatReadFloat32((r2 + 392));
    r27 = r5;
    MemoryInline::WriteResolved32(guest_range_2, 72u, (r1 + 72), r0);
    r28 = r6;
    r29 = r7;
    r3 = (r1 + 40);
    MemoryInline::WriteResolved32(guest_range_2, 56u, (r1 + 56), r4);
    r31 = 0;
    MemoryInline::WriteResolved32(guest_range_2, 60u, (r1 + 60), r5);
    r4 = MemoryInline::FlatRead32((r4 + 72));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8019EEA0u, func_8019EEA0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r3 = r26;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 392));
    MemoryInline::FlatWriteFloat32(r25, f0.d);
    MemoryInline::FlatWriteFloat32((r25 + 8), f0.d);
    ctx->lr = 0x8019EB58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801D0890u, func_801D0890, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 392));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019EB60:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019EB68;
    }
}

loc_8019EB64:
{
    goto loc_8019EB6C;
}

loc_8019EB68:
{
    f1.d = f0.d;
}

loc_8019EB6C:
{
    MemoryInline::FlatWriteFloat32((r25 + 4), f1.d);
    r3 = r26;
    ctx->lr = 0x8019EB78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801D0890u, func_801D0890, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 392));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019EB80:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019EB88;
    }
}

loc_8019EB84:
{
    goto loc_8019EB8C;
}

loc_8019EB88:
{
    f1.d = f0.d;
}

loc_8019EB8C:
{
    MemoryInline::FlatWriteFloat32((r25 + 12), f1.d);
    r0 = 0;
    r3 = (r1 + 40);
    r12 = (r1 + 44);
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam32((r1 + 40), r27);
    f3.d = MemoryInline::FlatReadFloat32(r25);
    f2.d = MemoryInline::FlatReadFloat32((r25 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r25 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r25 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    ctx->lr = 0x8019EBC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80103C44u, func_80103C44, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    // nop
    f28.d = MemoryInline::FlatReadFloat32((r2 + 392));
    r4 = r3;
    f29.d = MemoryInline::FlatReadFloat64((r2 + 400));
    r24 = 1127219200;
    goto loc_8019EDE8;
}

loc_8019EBE0:
{
    r5 = (r4 & 65535);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(32));
}

loc_8019EBE8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019ED04;
    }
}

loc_8019EBEC:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r31));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f31.d);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_3 & 134217727);
    r4 = (r1 + 8);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f28.d);
    r6 = (r1 + 56);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f28.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f28.d);
    MemoryInline::FlatWriteRam32((r1 + 60), r7);
    MemoryInline::FlatWriteRam32((r1 + 72), r0);
    MemoryInline::FlatWriteFloat32((r26 + 44), f31.d);
    r3 = MemoryInline::FlatRead32((r26 + 96));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x8019EC2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 60));
    MemoryInline::FlatWriteRam32((r1 + 40), r0);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32(r25);
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019EC40:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019EC48;
    }
}

loc_8019EC44:
{
    goto loc_8019EC4C;
}

loc_8019EC48:
{
    f1.d = f0.d;
}

loc_8019EC4C:
{
    MemoryInline::FlatWriteFloat32(r25, f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r25 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019EC5C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019EC64;
    }
}

loc_8019EC60:
{
    goto loc_8019EC68;
}

loc_8019EC64:
{
    f1.d = f0.d;
}

loc_8019EC68:
{
    MemoryInline::FlatWriteFloat32((r25 + 4), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r25 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 16));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019EC78:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019EC80;
    }
}

loc_8019EC7C:
{
    goto loc_8019EC84;
}

loc_8019EC80:
{
    f1.d = f0.d;
}

loc_8019EC84:
{
    MemoryInline::FlatWriteFloat32((r25 + 8), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r25 + 12));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 20));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_8019EC94:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019EC9C;
    }
}

loc_8019EC98:
{
    goto loc_8019ECA0;
}

loc_8019EC9C:
{
    f2.d = f0.d;
}

loc_8019ECA0:
{
    f1.d = MemoryInline::FlatReadFloat32((r25 + 8));
    f0.d = MemoryInline::FlatReadFloat32(r25);
    MemoryInline::FlatWriteFloat32((r25 + 12), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f31.d = MemoryInline::FlatReadFloat32((r26 + 44));
    SetCRFloatResident(cr, 0, f0.d, f30.d);
}

loc_8019ECB8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019ECC8;
    }
}

loc_8019ECBC:
{
    r0 = 1;
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    goto loc_8019EE04;
}

loc_8019ECC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4));
}

loc_8019ECCC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019ECD8;
    }
}

loc_8019ECD0:
{
    r3 = r28;
    goto loc_8019EE60;
}

loc_8019ECD8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_8019ECDC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019ECE8;
    }
}

loc_8019ECE0:
{
    r31 = 0;
    goto loc_8019EDB0;
}

loc_8019ECE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_8019ECEC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019ECF8;
    }
}

loc_8019ECF0:
{
    r31 = 1;
    goto loc_8019EDB0;
}

loc_8019ECF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_8019ECFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019EE04;
    }
}

loc_8019ED00:
{
    goto loc_8019EDB0;
}

loc_8019ED04:
{
}

loc_8019ED08:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(0))) {
        goto loc_8019ED14;
    }
}

loc_8019ED0C:
{
    f0.d = MemoryInline::FlatReadFloat32((r26 + 80));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
}

loc_8019ED14:
{
    r0 = MemoryInline::FlatRead8((r26 + 67));
    r31 = 1;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019ED20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019ED30;
    }
}

loc_8019ED24:
{
    f0.d = MemoryInline::FlatReadFloat32((r26 + 68));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    goto loc_8019ED68;
}

loc_8019ED30:
{
    r3 = MemoryInline::FlatRead32((r26 + 72));
    r4 = (r4 & 65535);
    f27.d = MemoryInline::FlatReadFloat32((r26 + 36));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 72));
    ctr = r12;
    ctx->lr = 0x8019ED4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    MemoryInline::FlatWriteRam32((r1 + 80), r24);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
    f0.d = PpcFmulsInline(f0.d, f27.d);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
}

loc_8019ED68:
{
    f0.d = MemoryInline::FlatReadFloat32(r25);
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_8019ED70:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019ED78;
    }
}

loc_8019ED74:
{
    f0.d = f31.d;
}

loc_8019ED78:
{
    f2.d = MemoryInline::FlatReadFloat32((r25 + 8));
    MemoryInline::FlatWriteFloat32(r25, f0.d);
    SetCRFloatResident(cr, 0, f2.d, f31.d);
}

loc_8019ED84:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019ED8C;
    }
}

loc_8019ED88:
{
    f2.d = f31.d;
}

loc_8019ED8C:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    f0.d = MemoryInline::FlatReadFloat32(r25);
    MemoryInline::FlatWriteFloat32((r25 + 8), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    SetCRFloatResident(cr, 0, f0.d, f30.d);
}

loc_8019EDA0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019EDB0;
    }
}

loc_8019EDA4:
{
    r0 = 1;
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    goto loc_8019EE04;
}

loc_8019EDB0:
{
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r3 = (r1 + 40);
    r12 = (r1 + 44);
    ctx->lr = 0x8019EDC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80103C44u, func_80103C44, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    // nop
    f3.d = MemoryInline::FlatReadFloat32(r25);
    r4 = r3;
    f2.d = MemoryInline::FlatReadFloat32((r25 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r25 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r25 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
}

loc_8019EDE8:
{
    r7 = MemoryInline::FlatRead32((r1 + 40));
    r3 = (r7 - r27);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 1);
}

loc_8019EE00:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(r28))) {
        goto loc_8019EBE0;
    }
}

loc_8019EE04:
{
    r0 = MemoryInline::FlatRead8(r29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019EE0C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019EE4C;
    }
}

loc_8019EE10:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_8019EE14:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019EE4C;
    }
}

loc_8019EE18:
{
    r3 = (r30 - r27);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 24));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & 1);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 32));
    r0 = (r0 + r3);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 36));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    MemoryInline::FlatWriteFloat32(r25, f3.d);
    MemoryInline::FlatWriteFloat32((r25 + 4), f2.d);
    MemoryInline::FlatWriteFloat32((r25 + 8), f1.d);
    MemoryInline::FlatWriteFloat32((r25 + 12), f0.d);
    goto loc_8019EE60;
}

loc_8019EE4C:
{
    r0 = MemoryInline::FlatRead32((r1 + 40));
    r3 = (r0 - r27);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
}

loc_8019EE60:
{
    r11 = (r1 + 128);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::FlatReadFloat64((r1 + 128));
    // inline leaf 0x8010407C (9 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010407C
    r0 = MemoryInline::FlatRead32((r1 + 212));
    ctx->lr = r0;
    r1 = (r1 + 208);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
#line 1 "func_8019EEA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019EEA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_8019EEA0;

loc_8019EEA0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 0;
    r6 = MemoryInline::FlatRead32((r4 + 4));
    r5 = MemoryInline::FlatRead32((r4 + 8));
    r4 = MemoryInline::FlatRead32((r4 + 12));
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32((r3 + 4), r6);
    MemoryInline::FlatWrite32((r3 + 8), r5);
    MemoryInline::FlatWrite32((r3 + 12), r4);
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001A gpr_write=0x00000073 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8019EEE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019EEE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r31_rot_1 = 0;
    uint32_t r31_rot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019EEE0;

loc_8019EEE0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8019EEEC:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019EF8C;
    }
}

loc_8019EF08:
{
    r4 = (r4 + 1);
    r0 = MemoryInline::FlatRead16((r3 + 252));
    r31_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r31 = (r31_rot_1 & -2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_8019EF18:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019EF8C;
    }
}

loc_8019EF1C:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 120));
    ctr = r12;
    ctx->lr = 0x8019EF2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r30 + 1);
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & -2);
    ctx->lr = 0x8019EF3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB50u, func_8011AB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019EF40:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8019EF4C;
    }
}

loc_8019EF44:
{
    r3 = 0;
    goto loc_8019EF7C;
}

loc_8019EF4C:
{
    r0 = (r30 + 1);
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_8019EF60:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_8019EF7C;
    }
}

loc_8019EF64:
{
    // nop
}

loc_8019EF68:
{
}

loc_8019EF6C:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8019EF74;
    }
}

loc_8019EF70:
{
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r4));
}

loc_8019EF74:
{
    r5 = (r5 + 2);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8019EF68;
    }
}

loc_8019EF7C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019EF80:
{
    MemoryInline::FlatWrite32((r29 + 216), r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019EF8C;
    }
}

loc_8019EF88:
{
    MemoryInline::FlatWrite16((r29 + 252), static_cast<uint16_t>(r31));
}

loc_8019EF8C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019EFB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019EFB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019EFB0;

loc_8019EFB0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 216));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8019EFCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019EFE8;
    }
}

loc_8019EFD0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019EFDC;
    }
}

loc_8019EFD4:
{
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    ctx->lr = 0x8019EFDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8019EFDC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 216), r0);
    MemoryInline::FlatWrite16((r31 + 252), static_cast<uint16_t>(r0));
}

loc_8019EFE8:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFDF gpr_write=0x8000103B gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_8019F000.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F000(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019F000;

loc_8019F000:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010CCECu, func_8010CCEC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r6 = MemoryInline::FlatRead32((r28 + 216));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8019F038:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019F044;
    }
}

loc_8019F03C:
{
    r3 = 0;
    goto loc_8019F0BC;
}

loc_8019F044:
{
    r4 = MemoryInline::FlatRead16((r28 + 252));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r4));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(31));
    r4 = (r4_rot_1 & 2147483647);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r5 = (r5_rot_1 & 1);
    r0 = (r4 + -1);
    r4 = (0 - r5);
    r0 = (r0 & 65535);
    r0 = (r0 & ~r4);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r0));
}

loc_8019F06C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019F078;
    }
}

loc_8019F070:
{
    r3 = 0;
    goto loc_8019F0BC;
}

loc_8019F078:
{
    r0 = (r0 - r30);
    r31 = r3;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8019F084:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019F08C;
    }
}

loc_8019F088:
{
    r31 = r0;
}

loc_8019F08C:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 131070);
    r4 = r29;
    r3 = (r6 + r0);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(1));
    r5 = (r5_rot_2 & -2);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = (r30 + r31);
    MemoryInline::FlatWrite16((r28 + 254), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r28 + 216));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 131070);
    r5 = 0;
    r3 = (r31 & 65535);
    r4_addr_1 = (r4 + r0);
    MemoryInline::FlatWrite16(r4_addr_1, static_cast<uint16_t>(r5));
}

loc_8019F0BC:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0001F7B gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=0 fence=0
#line 1 "func_8019F0E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F0E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019F0E0;

loc_8019F0E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r8 = MemoryInline::FlatRead32((r3 + 216));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_8019F108:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019F114;
    }
}

loc_8019F10C:
{
    r3 = 0;
    goto loc_8019F188;
}

loc_8019F114:
{
    r3 = MemoryInline::FlatRead16((r3 + 252));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r3 = (r3_rot_1 & 2147483647);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r7 = (r7_rot_1 & 1);
    r0 = (r3 + -1);
    r3 = (0 - r7);
    r0 = (r0 & 65535);
    r0 = (r0 & ~r3);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_8019F13C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019F148;
    }
}

loc_8019F140:
{
    r3 = 0;
    goto loc_8019F188;
}

loc_8019F148:
{
    r0 = (r0 - r5);
    r31 = r6;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_8019F154:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019F15C;
    }
}

loc_8019F158:
{
    r31 = r0;
}

loc_8019F15C:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 131070);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(1));
    r5 = (r5_rot_1 & -2);
    r3 = (r8 + r0);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    r0 = (r30 + r31);
    MemoryInline::FlatWrite16((r29 + 254), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r29 + 216));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 131070);
    r5 = 0;
    r3 = (r31 & 65535);
    r4_addr_1 = (r4 + r0);
    MemoryInline::FlatWrite16(r4_addr_1, static_cast<uint16_t>(r5));
}

loc_8019F188:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0001FFB gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=0 fence=0
#line 1 "func_8019F1B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F1B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_8019F1B0;

loc_8019F1B0:
{
    r3 = MemoryInline::FlatRead32((r3 + 228));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8019F1C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F1C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019F1C0;

loc_8019F1C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019F1CC:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F1E8;
    }
}

loc_8019F1DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8019F1E0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019F1E8;
    }
}

loc_8019F1E4:
{
    ctx->lr = 0x8019F1E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8019F1E8:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019F200.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_801028B0_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_801028B0_statefree_v0(uint32_t, uint32_t);

extern "C" void func_8019F200(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_psq_tmp_0 = 0;
    uint32_t r3_psq_tmp_1 = 0;
    uint32_t r3_psq_tmp_2 = 0;
    uint32_t r3_psq_tmp_3 = 0;
    uint32_t r3_psq_tmp_4 = 0;
    uint32_t r3_psq_tmp_5 = 0;
    uint32_t r3_psq_tmp_6 = 0;
    uint32_t r4_psq_tmp_0 = 0;
    uint32_t r4_psq_tmp_1 = 0;
    uint32_t r4_psq_tmp_2 = 0;
    uint32_t r4_psq_tmp_3 = 0;
    uint32_t r4_psq_tmp_4 = 0;
    uint32_t r4_psq_tmp_5 = 0;
    uint32_t r4_psq_tmp_6 = 0;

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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    [[maybe_unused]] uint32_t mkw_gqr0 = ctx->gqr[0];

    goto loc_8019F200;

loc_8019F200:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    r5 = r3;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r0 = MemoryInline::FlatRead8((r4 + 80));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019F218:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F230;
    }
}

loc_8019F21C:
{
    r3 = (r4 + 4);
    r4 = (r5 + 132);
    r5 = (r1 + 8);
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
    MKW_STATIC_TRANSLATED_CALL(0x800E6850u, func_800E6850, ctx);
    r1 = ctx->gpr[1];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    goto loc_8019F23C;
}

loc_8019F230:
{
    r3 = (r3 + 132);
    r4 = (r1 + 8);
    // inline leaf 0x800E6810 (13 guest instruction(s))
    // psq_load w=0 quant=0 (using PPC_PsqL)
    PpcSetPairedFprInline(f0, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    PPC_PsqStStackInline<0u, 0u>(ctx, r4, f0.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_1 = (r3 + 8);
    PpcSetPairedFprInline(f1, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_1));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r4_psq_tmp_1 = (r4 + 8);
    PPC_PsqStStackInline<0u, 0u>(ctx, r4_psq_tmp_1, f1.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_2 = (r3 + 16);
    PpcSetPairedFprInline(f2, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_2));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r4_psq_tmp_2 = (r4 + 16);
    PPC_PsqStStackInline<0u, 0u>(ctx, r4_psq_tmp_2, f2.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_3 = (r3 + 24);
    PpcSetPairedFprInline(f3, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_3));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r4_psq_tmp_3 = (r4 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r4_psq_tmp_3, f3.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_4 = (r3 + 32);
    PpcSetPairedFprInline(f4, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_4));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r4_psq_tmp_4 = (r4 + 32);
    PPC_PsqStStackInline<0u, 0u>(ctx, r4_psq_tmp_4, f4.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_5 = (r3 + 40);
    PpcSetPairedFprInline(f5, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_5));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r4_psq_tmp_5 = (r4 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r4_psq_tmp_5, f5.d);
    // end of inlined leaf 0x800E6810
    f3.d = PPC_PsToScalarInline(f3.d);
    f4.d = PPC_PsToScalarInline(f4.d);
    f5.d = PPC_PsToScalarInline(f5.d);
}

loc_8019F23C:
{
    f2.d = MemoryInline::FlatReadFloat32((r1 + 12));
    r3 = (r1 + 8);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 28));
    r4 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 44));
    f2.d = (-(f2.d));
    f1.d = (-(f1.d));
    f0.d = (-(f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f0.d);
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
    MKW_STATIC_TRANSLATED_CALL(0x80102800u, func_80102800, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    r3 = 0;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801028B0u) && KnownTranslatedCpuCall<0x801028B0u>::kAvailable && !KnownTranslatedCpuCall<0x801028B0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801028B0u>()) {
        const auto state_free_result_801028B0_1567 = func_801028B0_statefree_v0(r2, r3);
        r4 = static_cast<uint32_t>(state_free_result_801028B0_1567);
    } else {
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
        ctx->cr = cr;
        MKW_STATIC_TRANSLATED_CALL(0x801028B0u, func_801028B0, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f3 = ctx->fpr[3];
        f4 = ctx->fpr[4];
        f5 = ctx->fpr[5];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003E gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x8000C000 fpr_write=0x8000FFFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8019F290.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F290(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019F290;

loc_8019F290:
{
    MemoryInline::FlatWriteRam32((r1 + -160), r1);
    r1 = (r1 + -160);
    r0 = ctx->lr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 392));
    MemoryInline::FlatWriteRam32((r1 + 164), r0);
    MemoryInline::FlatWriteRam32((r1 + 156), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 152), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 148), r29);
    r29 = r3;
    MemoryInline::FlatWriteFloat32(r3, f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 8), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    r3 = r31;
    MemoryInline::FlatWriteFloat32((r5 + 44), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 48), f0.d);
    r0 = MemoryInline::FlatRead32((r4 + 228));
    MemoryInline::FlatWrite32((r5 + 72), r0);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 232));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 236));
    ctx->lr = 0x8019F2E8u;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CD320u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r30 + 240));
    MemoryInline::FlatWriteFloat32((r31 + 84), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r30 + 244));
    MemoryInline::FlatWriteFloat32((r31 + 80), f0.d);
    r0 = MemoryInline::FlatRead32((r30 + 248));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019F300:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F308;
    }
}

loc_8019F304:
{
    MemoryInline::FlatWrite32((r31 + 96), r0);
}

loc_8019F308:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 76));
    r3 = r29;
    r6 = MemoryInline::FlatRead16((r30 + 254));
    r4 = (r1 + 32);
    r5 = MemoryInline::FlatRead32((r30 + 216));
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 100u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r31);
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 32), 0, 100u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + 32), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 4));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r1 + 36), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r31 + 8));
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r1 + 40), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 12));
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r1 + 44), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r31 + 16));
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r1 + 48), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 20));
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r1 + 52), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r31 + 24));
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r1 + 56), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 28));
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r1 + 60), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r31 + 32));
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r1 + 64), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 36u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r31 + 36));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r31 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r1 + 72), r0);
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r1 + 68), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 44u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r31 + 44));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r31 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 48u, (r1 + 80), r0);
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r1 + 76), r7);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r31 + 52));
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r1 + 84), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 56u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r31 + 56));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r31 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 60u, (r1 + 92), r0);
        MemoryInline::WriteResolved32(guest_range_1, 56u, (r1 + 88), r7);
    }
    r0 = MemoryInline::ReadResolved16(guest_range_0, 64u, (r31 + 64));
    MemoryInline::WriteResolved16(guest_range_1, 64u, (r1 + 96), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 66u, (r31 + 66));
    MemoryInline::WriteResolved8(guest_range_1, 66u, (r1 + 98), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 67u, (r31 + 67));
    MemoryInline::WriteResolved8(guest_range_1, 67u, (r1 + 99), static_cast<uint8_t>(r0));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r31 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r1 + 100), f0.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 72u, (r31 + 72));
    MemoryInline::WriteResolved32(guest_range_1, 72u, (r1 + 104), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r31 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r1 + 108), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 80u, (r31 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 80u, (r1 + 112), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 84u, (r31 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 84u, (r1 + 116), f0.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 88u, (r31 + 88));
    MemoryInline::WriteResolved32(guest_range_1, 88u, (r1 + 120), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 92u, (r31 + 92));
    MemoryInline::WriteResolved32(guest_range_1, 92u, (r1 + 124), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r31 + 96));
    MemoryInline::WriteResolved32(guest_range_1, 96u, (r1 + 128), r0);
    ctx->lr = 0x8019F3F8u;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8019F540u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 32);
    r4 = -1;
    ctx->lr = 0x8019F404u;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D07A0u, func_801D07A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    f3.d = MemoryInline::FlatReadFloat32((r29 + 12));
    r3 = r30;
    f2.d = MemoryInline::FlatReadFloat32((r29 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r29 + 8));
    f0.d = MemoryInline::FlatReadFloat32(r29);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8019C580u, func_8019C580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r5 = 1431633920;
    r6 = MemoryInline::FlatRead8((r30 + 256));
    r0 = (r5 + 21846);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r5 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r6))) >> 32));
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    r0 = (r5 + r0);
    r0 = (r0 * 3);
    r0 = (r6 - r0);
    r0 = (r0 & 255);
}

loc_8019F464:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8019F478;
    }
}

loc_8019F468:
{
}

loc_8019F46C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_8019F480;
    }
}

loc_8019F470:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + 392));
    goto loc_8019F484;
}

loc_8019F478:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + 408));
    goto loc_8019F484;
}

loc_8019F480:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + 412));
}

loc_8019F484:
{
    r3 = 1431633920;
    f2.d = MemoryInline::FlatReadFloat32((r30 + 76));
    r0 = (r3 + 21846);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r6))) >> 32));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r0 = (r3 + r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8019F4B8:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F4D0;
    }
}

loc_8019F4C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8019F4C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F4D8;
    }
}

loc_8019F4C8:
{
    f5.d = MemoryInline::FlatReadFloat32((r2 + 392));
    goto loc_8019F4DC;
}

loc_8019F4D0:
{
    f5.d = MemoryInline::FlatReadFloat32((r2 + 408));
    goto loc_8019F4DC;
}

loc_8019F4D8:
{
    f5.d = MemoryInline::FlatReadFloat32((r2 + 412));
}

loc_8019F4DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 80));
    f4.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    MemoryInline::FlatWriteFloat32(r29, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f1.d = PpcFmulsInline(f3.d, f5.d);
    MemoryInline::FlatWriteFloat32((r29 + 8), f0.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r29 + 4), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteFloat32((r29 + 12), f0.d);
    r31 = MemoryInline::FlatRead32((r1 + 156));
    r30 = MemoryInline::FlatRead32((r1 + 152));
    r29 = MemoryInline::FlatRead32((r1 + 148));
    r0 = MemoryInline::FlatRead32((r1 + 164));
    ctx->lr = r0;
    r1 = (r1 + 160);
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019F540.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F540(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019F540;

loc_8019F540:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -80), 0, 88u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 84u, (r1 + 84), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + 392));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 48), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f30.d = f1.d;
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r31);
    r31 = r6;
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r30);
    r30 = r5;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r29);
    r29 = r4;
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 32), r28);
    r28 = r3;
    MemoryInline::FlatWriteFloat32(r3, f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 8), f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 12), f31.d);
    MemoryInline::FlatWriteFloat32((r4 + 44), f31.d);
    MemoryInline::FlatWriteFloat32((r4 + 48), f31.d);
}

loc_8019F59C:
{
    f1.d = f30.d;
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f31.d);
    r4 = r29;
    r5 = r30;
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f31.d);
    r6 = r31;
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f31.d);
    r3 = (r1 + 16);
    r7 = (r1 + 8);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f31.d);
    ctx->lr = 0x8019F5C8u;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8019EAC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & -2);
    f0.d = MemoryInline::FlatReadFloat32(r28);
    r30 = (r30 + r0);
    r31 = (r31 - r3);
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019F5E0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019F5E8;
    }
}

loc_8019F5E4:
{
    goto loc_8019F5EC;
}

loc_8019F5E8:
{
    f1.d = f0.d;
}

loc_8019F5EC:
{
    MemoryInline::FlatWriteFloat32(r28, f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 20));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019F5FC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019F604;
    }
}

loc_8019F600:
{
    goto loc_8019F608;
}

loc_8019F604:
{
    f1.d = f0.d;
}

loc_8019F608:
{
    MemoryInline::FlatWriteFloat32((r28 + 4), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019F618:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019F620;
    }
}

loc_8019F61C:
{
    goto loc_8019F624;
}

loc_8019F620:
{
    f1.d = f0.d;
}

loc_8019F624:
{
    MemoryInline::FlatWriteFloat32((r28 + 8), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 28));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019F634:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019F63C;
    }
}

loc_8019F638:
{
    goto loc_8019F640;
}

loc_8019F63C:
{
    f1.d = f0.d;
}

loc_8019F640:
{
    MemoryInline::FlatWriteFloat32((r28 + 12), f1.d);
    r0 = MemoryInline::FlatRead8((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019F64C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F6DC;
    }
}

loc_8019F650:
{
    f1.d = f30.d;
    r4 = r29;
    r3 = (r1 + 16);
    r7 = (r1 + 8);
    r5 = (r13 + -28448);
    r6 = 1;
    ctx->lr = 0x8019F66Cu;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8019EAC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f0.d = MemoryInline::FlatReadFloat32(r28);
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019F678:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019F680;
    }
}

loc_8019F67C:
{
    goto loc_8019F684;
}

loc_8019F680:
{
    f1.d = f0.d;
}

loc_8019F684:
{
    MemoryInline::FlatWriteFloat32(r28, f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 20));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019F694:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019F69C;
    }
}

loc_8019F698:
{
    goto loc_8019F6A0;
}

loc_8019F69C:
{
    f1.d = f0.d;
}

loc_8019F6A0:
{
    MemoryInline::FlatWriteFloat32((r28 + 4), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019F6B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019F6B8;
    }
}

loc_8019F6B4:
{
    goto loc_8019F6BC;
}

loc_8019F6B8:
{
    f1.d = f0.d;
}

loc_8019F6BC:
{
    MemoryInline::FlatWriteFloat32((r28 + 8), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 28));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8019F6CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8019F6D4;
    }
}

loc_8019F6D0:
{
    goto loc_8019F6D8;
}

loc_8019F6D4:
{
    f1.d = f0.d;
}

loc_8019F6D8:
{
    MemoryInline::FlatWriteFloat32((r28 + 12), f1.d);
}

loc_8019F6DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8019F6E0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8019F59C;
    }
}

loc_8019F6E4:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 48));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r28 = MemoryInline::FlatRead32((r1 + 32));
    ctx->lr = r0;
    r1 = (r1 + 80);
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019F720.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F720(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_8019F720;

loc_8019F720:
{
    r3 = (r13 + -24616);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8019F730.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F730(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r13 = ctx->gpr[13];

    goto loc_8019F730;

loc_8019F730:
{
    r0 = (r13 + -24640);
    MemoryInline::FlatWrite32((r13 + -24616), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8019F740.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F740(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019F740;

loc_8019F740:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r11 = (r1 + 80);
    // inline leaf 0x80104030 (9 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104030
    r25 = r3;
    r26 = r4;
    r27 = r5;
    ctx->lr = 0x8019F764u;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8019B630u, func_8019B630, ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0x80310000u;
    r4 = 0x801A0000u;
    r3 = (r3 + 17988);
    r5 = 0x80020000u;
    r28 = (r25 + 232);
    MemoryInline::FlatWrite32(r25, r3);
    r3 = r28;
    r4 = (r4 + -9616);
    r5 = (r5 + 18852);
    r6 = 4;
    r7 = 4;
    ctx->lr = 0x8019F794u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x80103A18u, func_80103A18, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r28 + 16);
    // inline leaf 0x801A6BE0 (5 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r3 + 4), r0);
    // end of inlined leaf 0x801A6BE0
    r0 = MemoryInline::FlatRead32((r26 + 96));
    r28 = 8;
    r29 = (r26 + r0);
    r0 = MemoryInline::FlatRead8((r29 + 18));
}

loc_8019F7B0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(8))) {
        goto loc_8019F7B8;
    }
}

loc_8019F7B4:
{
    r28 = r0;
}

loc_8019F7B8:
{
    r4 = (r28 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8019F7BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F7C8;
    }
}

loc_8019F7C0:
{
    r3 = (r25 + 248);
    ctx->lr = 0x8019F7C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6C50u, func_801A6C50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019F7C8:
{
    f0.d = MemoryInline::FlatReadFloat32((r26 + 76));
    r5 = (r28 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8019F7D0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r25 + 216), 0, 32u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, (r25 + 216), f0.d);
    r3 = MemoryInline::FlatRead32((r27 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r26 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r25 + 220), f0.d);
    r31 = (r3 + 12);
    f0.d = MemoryInline::FlatReadFloat32((r26 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r25 + 224), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r26 + 88));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r25 + 228), f0.d);
    r0 = MemoryInline::FlatRead32(r29);
    MemoryInline::WriteResolved32(guest_range_2, 16u, (r25 + 232), r0);
    r0 = MemoryInline::FlatRead32((r29 + 4));
    MemoryInline::WriteResolved32(guest_range_2, 20u, (r25 + 236), r0);
    r0 = MemoryInline::FlatRead32((r29 + 8));
    MemoryInline::WriteResolved32(guest_range_2, 24u, (r25 + 240), r0);
    r0 = MemoryInline::FlatRead32((r29 + 12));
    MemoryInline::WriteResolved32(guest_range_2, 28u, (r25 + 244), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F830;
    }
}

loc_8019F818:
{
    r0 = MemoryInline::FlatRead8((r25 + 248));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019F820:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F830;
    }
}

loc_8019F824:
{
    r3 = (r25 + 248);
    r4 = (r29 + 20);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6DE0u, func_801A6DE0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_8019F830:
{
    r0 = MemoryInline::FlatRead16((r29 + 16));
    r4 = 92;
    r7 = MemoryInline::FlatRead32((r27 + 8));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = MemoryInline::FlatRead32(r27);
    r31_addr_0 = (r31 + r0);
    r6 = MemoryInline::FlatRead32(r31_addr_0);
    r5 = MemoryInline::FlatRead32((r27 + 4));
    r0 = MemoryInline::FlatRead32((r27 + 12));
    r28 = (r7 + r6);
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    MemoryInline::FlatWriteRam32((r1 + 28), r5);
    MemoryInline::FlatWriteRam32((r1 + 32), r7);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    ctx->lr = 0x8019F86Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB50u, func_8011AB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019F870:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F888;
    }
}

loc_8019F874:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F88C;
    }
}

loc_8019F878:
{
    r4 = r28;
    r5 = (r1 + 24);
    ctx->lr = 0x8019F884u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A2100u, func_801A2100, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8019F88C;
}

loc_8019F888:
{
    r3 = 0;
}

loc_8019F88C:
{
    r28 = 0;
    MemoryInline::FlatWrite32((r25 + 40), r3);
    MemoryInline::FlatWrite8((r25 + 260), static_cast<uint8_t>(r28));
    MemoryInline::FlatWrite32((r25 + 256), r28);
    r24 = MemoryInline::FlatRead8((r26 + 92));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(0));
}

loc_8019F8A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F9A8;
    }
}

loc_8019F8A8:
{
    MemoryInline::FlatWrite8((r25 + 260), static_cast<uint8_t>(r28));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r24), static_cast<uint32_t>(3));
    r4 = (r4_rot_1 & 2040);
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    ctx->lr = 0x8019F8B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB50u, func_8011AB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019F8BC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8019F8C8;
    }
}

loc_8019F8C0:
{
    r3 = 0;
    goto loc_8019F8F0;
}

loc_8019F8C8:
{
    r4 = r3;
    ctr = r24;
}

loc_8019F8D4:
{
    if ((static_cast<uint32_t>(r24) <= static_cast<uint32_t>(0))) {
        goto loc_8019F8F0;
    }
}

loc_8019F8D8:
{
}

loc_8019F8DC:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8019F8E8;
    }
}

loc_8019F8E0:
{
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r28));
    MemoryInline::FlatWrite32((r4 + 4), r28);
}

loc_8019F8E8:
{
    r4 = (r4 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8019F8D8;
    }
}

loc_8019F8F0:
{
}

loc_8019F8F4:
{
    MemoryInline::FlatWrite32((r25 + 256), r3);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8019F900;
    }
}

loc_8019F8FC:
{
    MemoryInline::FlatWrite8((r25 + 260), static_cast<uint8_t>(r24));
}

loc_8019F900:
{
    r0 = MemoryInline::FlatRead32((r26 + 100));
    r28 = 0;
    r29 = 0;
    r30 = (r26 + r0);
    goto loc_8019F99C;
}

loc_8019F914:
{
    r0 = MemoryInline::FlatRead32(r30);
    r4 = 92;
    r3 = MemoryInline::FlatRead32((r25 + 256));
    r5 = (r26 + r0);
    r8 = MemoryInline::FlatRead32((r27 + 8));
    r0 = MemoryInline::FlatRead8((r5 + 2));
    r3_addr_2 = (r3 + r29);
    MemoryInline::FlatWrite8(r3_addr_2, static_cast<uint8_t>(r0));
    r6 = MemoryInline::FlatRead32(r27);
    r0 = MemoryInline::FlatRead16(r5);
    r5 = MemoryInline::FlatRead32((r27 + 4));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r0 = MemoryInline::FlatRead32((r27 + 12));
    r31_addr_2 = (r31 + r3);
    r7 = MemoryInline::FlatRead32(r31_addr_2);
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    r24 = (r8 + r7);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    MemoryInline::FlatWriteRam32((r1 + 16), r8);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x8019F964u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB50u, func_8011AB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019F968:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F980;
    }
}

loc_8019F96C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F984;
    }
}

loc_8019F970:
{
    r4 = r24;
    r5 = (r1 + 8);
    ctx->lr = 0x8019F97Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A2100u, func_801A2100, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8019F984;
}

loc_8019F980:
{
    r3 = 0;
}

loc_8019F984:
{
    r0 = MemoryInline::FlatRead32((r25 + 256));
    r30 = (r30 + 4);
    r28 = (r28 + 1);
    r4 = (r0 + r29);
    r29 = (r29 + 8);
    MemoryInline::FlatWrite32((r4 + 4), r3);
}

loc_8019F99C:
{
    r0 = MemoryInline::FlatRead8((r25 + 260));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r0));
}

loc_8019F9A4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019F914;
    }
}

loc_8019F9A8:
{
    r11 = (r1 + 80);
    r3 = r25;
    // inline leaf 0x8010407C (9 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010407C
    r0 = MemoryInline::FlatRead32((r1 + 84));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019F9D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F9D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019F9D0;

loc_8019F9D0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019F9E8:
{
    r25 = r3;
    r26 = r4;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FAF8;
    }
}

loc_8019F9F4:
{
    r31 = MemoryInline::FlatRead32((r3 + 256));
    r4 = 0x80310000u;
    r4 = (r4 + 17988);
    MemoryInline::FlatWrite32(r3, r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8019FA08:
{
    r30 = MemoryInline::FlatRead8((r3 + 260));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FA70;
    }
}

loc_8019FA10:
{
    r27 = r31;
    r28 = 0;
    goto loc_8019FA5C;
}

loc_8019FA1C:
{
}

loc_8019FA20:
{
    if ((static_cast<int32_t>(r27) == static_cast<int32_t>(0))) {
        goto loc_8019FA54;
    }
}

loc_8019FA24:
{
    r29 = MemoryInline::FlatRead32((r27 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_8019FA2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FA54;
    }
}

loc_8019FA30:
{
    r12 = MemoryInline::FlatRead32(r29);
    r3 = r29;
    r4 = -1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x8019FA48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    r4 = r29;
    ctx->lr = 0x8019FA54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019FA54:
{
    r27 = (r27 + 8);
    r28 = (r28 + 1);
}

loc_8019FA5C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r30));
}

loc_8019FA60:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019FA1C;
    }
}

loc_8019FA64:
{
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    r4 = r31;
    ctx->lr = 0x8019FA70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019FA70:
{
    r27 = MemoryInline::FlatRead32((r25 + 40));
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_8019FA78:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_8019FAB8;
    }
}

loc_8019FA7C:
{
    r0 = MemoryInline::FlatRead8((r27 + 89));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019FA84:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019FAB8;
    }
}

loc_8019FA88:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_8019FAB0;
    }
}

loc_8019FA8C:
{
    r12 = MemoryInline::FlatRead32(r27);
    r3 = r27;
    r4 = -1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x8019FAA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    r4 = r27;
    ctx->lr = 0x8019FAB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019FAB0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r25 + 40), r0);
}

loc_8019FAB8:
{
    r3 = (r25 + 248);
    ctx->lr = 0x8019FAC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801A6C00u, func_801A6C00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r25 + 232);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(232)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019FAC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FADC;
    }
}

loc_8019FAC8:
{
    r4 = 0x80020000u;
    r5 = 4;
    r4 = (r4 + 18852);
    r6 = 4;
    ctx->lr = 0x8019FADCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80103B10u, func_80103B10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019FADC:
{
    r3 = r25;
    r4 = 0;
    ctx->lr = 0x8019FAE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8019B760u, func_8019B760, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(0));
}

loc_8019FAEC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8019FAF8;
    }
}

loc_8019FAF0:
{
    r3 = r25;
    ctx->lr = 0x8019FAF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019FAF8:
{
    r11 = (r1 + 48);
    r3 = r25;
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019FB20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FB20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019FB20;

loc_8019FB20:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r6 = MemoryInline::FlatRead32((r3 + 40));
    r27 = r3;
    r28 = r4;
    r29 = r5;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8019FB48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FB64;
    }
}

loc_8019FB4C:
{
    r3 = (r6 + 68);
    ctx->lr = 0x8019FB54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6B80u, func_801A6B80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019FB58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FB64;
    }
}

loc_8019FB5C:
{
    r3 = MemoryInline::FlatRead32((r27 + 40));
    goto loc_8019FC04;
}

loc_8019FB64:
{
    r31 = 0;
    r30 = 0;
    goto loc_8019FBAC;
}

loc_8019FB70:
{
    r0 = MemoryInline::FlatRead32((r27 + 256));
    r4 = r28;
    r3 = (r0 + r30);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r3 = (r3 + 68);
    ctx->lr = 0x8019FB88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6B80u, func_801A6B80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019FB8C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FBA4;
    }
}

loc_8019FB90:
{
    r3 = MemoryInline::FlatRead32((r27 + 256));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_8019FC04;
}

loc_8019FBA4:
{
    r30 = (r30 + 8);
    r31 = (r31 + 1);
}

loc_8019FBAC:
{
    r0 = MemoryInline::FlatRead8((r27 + 260));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_8019FBB4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019FB70;
    }
}

loc_8019FBB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_8019FBBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FC00;
    }
}

loc_8019FBC0:
{
    r31 = MemoryInline::FlatRead32((r27 + 20));
    r30 = (r27 + 20);
    goto loc_8019FBF8;
}

loc_8019FBCC:
{
    r12 = MemoryInline::FlatRead32((r31 + -4));
    r3 = (r31 + -4);
    r4 = r28;
    r5 = r29;
    r12 = MemoryInline::FlatRead32((r12 + 64));
    ctr = r12;
    ctx->lr = 0x8019FBE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8019FBEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FBF4;
    }
}

loc_8019FBF0:
{
    goto loc_8019FC04;
}

loc_8019FBF4:
{
    r31 = MemoryInline::FlatRead32(r31);
}

loc_8019FBF8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r30));
}

loc_8019FBFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019FBCC;
    }
}

loc_8019FC00:
{
    r3 = 0;
}

loc_8019FC04:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019FC20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FC20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_8019FC20;

loc_8019FC20:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 232));
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8019FC40.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FC40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r4_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_8019FC40;

loc_8019FC40:
{
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    r0 = MemoryInline::FlatRead8(r5);
    r3 = (r3 + r4);
    MemoryInline::FlatWrite8((r3 + 232), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r5 + 1));
    MemoryInline::FlatWrite8((r3 + 233), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r5 + 2));
    MemoryInline::FlatWrite8((r3 + 234), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r5 + 3));
    MemoryInline::FlatWrite8((r3 + 235), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8019FC70.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FC70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_8019FC70;

loc_8019FC70:
{
    r5 = (r4 & -4);
    r0 = (r4 & 3);
    r3 = (r3 + r5);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead8((r3 + 232));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8019FC90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FC90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_8019FC90;

loc_8019FC90:
{
    r6 = (r4 & -4);
    r0 = (r4 & 3);
    r3 = (r3 + r6);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite8((r3 + 232), static_cast<uint8_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000049 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8019FCB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FCB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019FCB0;

loc_8019FCB0:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    MemoryInline::FlatWriteRam32((r1 + 92), r31);
    MemoryInline::FlatWriteRam32((r1 + 88), r30);
    r30 = r3;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 112));
    ctr = r12;
    ctx->lr = 0x8019FCD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead8((r30 + 260));
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 48), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_8019FCE8:
{
    r31 = MemoryInline::FlatRead32((r30 + 256));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 56), r0);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FD10;
    }
}

loc_8019FCFC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4));
}

loc_8019FD00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FD3C;
    }
}

loc_8019FD04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(8));
}

loc_8019FD08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FD3C;
    }
}

loc_8019FD0C:
{
    goto loc_8019FD84;
}

loc_8019FD10:
{
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r3 = (r1 + 8);
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    goto loc_8019FD84;
}

loc_8019FD3C:
{
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r3 = (r1 + 16);
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = (r1 + 24);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 20));
    r5 = 0;
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    r4 = MemoryInline::FlatRead32((r31 + 28));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 28));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
}

loc_8019FD84:
{
    r6 = MemoryInline::FlatRead32((r1 + 48));
    r3 = r30;
    r5 = MemoryInline::FlatRead32((r1 + 52));
    r4 = MemoryInline::FlatRead32((r1 + 56));
    r0 = MemoryInline::FlatRead32((r1 + 60));
    MemoryInline::FlatWriteRam32((r1 + 64), r6);
    MemoryInline::FlatWriteRam32((r1 + 68), r5);
    MemoryInline::FlatWriteRam32((r1 + 72), r4);
    MemoryInline::FlatWriteRam32((r1 + 76), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8019C580u, func_8019C580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    MemoryInline::FlatWriteRam32((r1 + 40), r3);
    r5 = (r1 + 64);
    MemoryInline::FlatWriteRam32((r1 + 44), r4);
    r12 = MemoryInline::FlatRead32(r30);
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    r3 = r30;
    r12 = MemoryInline::FlatRead32((r12 + 124));
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    r4 = (r1 + 40);
    r6 = MemoryInline::FlatRead8((r30 + 185));
    ctr = r12;
    ctx->lr = 0x8019FDDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 261u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 260u, (r30 + 260));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8019FDE4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FDFC;
    }
}

loc_8019FDE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_8019FDEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FE24;
    }
}

loc_8019FDF0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_8019FDF4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019FE4C;
    }
}

loc_8019FDF8:
{
    goto loc_8019FE70;
}

loc_8019FDFC:
{
    r12 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
    r3 = r30;
    r4 = (r1 + 40);
    r6 = (r1 + 64);
    r12 = MemoryInline::FlatRead32((r12 + 128));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 256u, (r30 + 256));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 185u, (r30 + 185));
    ctr = r12;
    ctx->lr = 0x8019FE20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8019FE70;
}

loc_8019FE24:
{
    r12 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
    r3 = r30;
    r4 = (r1 + 40);
    r6 = (r1 + 64);
    r12 = MemoryInline::FlatRead32((r12 + 132));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 256u, (r30 + 256));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 185u, (r30 + 185));
    ctr = r12;
    ctx->lr = 0x8019FE48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8019FE70;
}

loc_8019FE4C:
{
    r12 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
    r3 = r30;
    r4 = (r1 + 40);
    r6 = (r1 + 64);
    r12 = MemoryInline::FlatRead32((r12 + 136));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 256u, (r30 + 256));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 185u, (r30 + 185));
    ctr = r12;
    ctx->lr = 0x8019FE70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8019FE70:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    r31 = MemoryInline::FlatRead32((r1 + 92));
    r30 = MemoryInline::FlatRead32((r1 + 88));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019FE90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FE90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019FE90;

loc_8019FE90:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    ctx->lr = 0x8019FEB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8019C0D0u, func_8019C0D0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r29 + 187));
    r0 = (r0 & 1);
}

loc_8019FEBC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8019FEC8;
    }
}

loc_8019FEC0:
{
    r0 = (r30 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019FEC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019FF04;
    }
}

loc_8019FEC8:
{
    r30 = 0;
    r31 = 0;
    goto loc_8019FEF8;
}

loc_8019FED4:
{
    r0 = MemoryInline::FlatRead32((r29 + 256));
    r3 = (r0 + r31);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 28));
    ctr = r12;
    ctx->lr = 0x8019FEF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = (r31 + 8);
    r30 = (r30 + 1);
}

loc_8019FEF8:
{
    r0 = MemoryInline::FlatRead8((r29 + 260));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(r0));
}

loc_8019FF00:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019FED4;
    }
}

loc_8019FF04:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019FF20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FF20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019FF20;

loc_8019FF20:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    goto loc_8019FF78;
}

loc_8019FF50:
{
    r0 = MemoryInline::FlatRead32((r28 + 256));
    r4 = r29;
    r3 = (r0 + r31);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->lr = 0x8019FF70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = (r31 + 8);
    r30 = (r30 + 1);
}

loc_8019FF78:
{
    r0 = MemoryInline::FlatRead8((r28 + 260));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(r0));
}

loc_8019FF80:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019FF50;
    }
}

loc_8019FF84:
{
    r3 = r28;
    r4 = r29;
    ctx->lr = 0x8019FF90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8019C260u, func_8019C260, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8019FFB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019FFB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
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
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8019FFB0;

loc_8019FFB0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r30 = r6;
    r27 = r3;
    r28 = r4;
    r29 = r5;
    r4 = r30;
    r3 = (r3 + 232);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6E80u, func_801A6E80, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r27 + 40));
    r5 = r30;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x8019FFFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead8((r27 + 249));
    r31 = r3;
    ctx->lr = 0x801A0008u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A000C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0018;
    }
}

loc_801A0010:
{
    r7 = (r27 + 232);
    goto loc_801A001C;
}

loc_801A0018:
{
    r7 = 0;
}

loc_801A001C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r27 + 76), 0, 180u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r27 + 80));
    r8 = r30;
    f4.d = MemoryInline::FlatReadFloat32((r29 + 8));
    r3 = (r1 + 16);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r27 + 76));
    r4 = (r1 + 8);
    f6.d = MemoryInline::FlatReadFloat32(r29);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f10.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 148u, (r27 + 224));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    f1.d = MemoryInline::FlatReadFloat32((r28 + 4));
    f9.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f3.d));
    f0.d = MemoryInline::FlatReadFloat32(r28);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 140u, (r27 + 216));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f2.d));
    f8.d = MemoryInline::FlatReadFloat32((r29 + 12));
    f3.d = MemoryInline::FlatReadFloat32((r29 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f6.d));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f8.d));
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 152u, (r27 + 228));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f3.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 144u, (r27 + 220));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 176u, (r27 + 252));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f8.d));
    r5 = MemoryInline::ReadResolved8(guest_range_0, 173u, (r27 + 249));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    ctx->lr = 0x801A00A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 48);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A00C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A00C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lbzux_801A0178_loc_0 = 0;
    uint32_t addr_lfsx_801A0254_loc_0 = 0;
    uint32_t addr_lfsx_801A0258_loc_0 = 0;
    uint32_t addr_lfsx_801A0358_loc_0 = 0;
    uint32_t addr_lfsx_801A0370_loc_0 = 0;
    uint32_t addr_lfsx_801A04E0_loc_0 = 0;
    uint32_t addr_lfsx_801A04F4_loc_0 = 0;
    uint32_t addr_lfsx_801A0618_loc_0 = 0;
    uint32_t addr_lfsx_801A061C_loc_0 = 0;
    uint32_t addr_stfsx_801A025C_loc_0 = 0;
    uint32_t addr_stfsx_801A0268_loc_0 = 0;
    uint32_t addr_stfsx_801A0270_loc_0 = 0;
    uint32_t addr_stfsx_801A0274_loc_0 = 0;
    uint32_t addr_stfsx_801A028C_loc_0 = 0;
    uint32_t addr_stfsx_801A0290_loc_0 = 0;
    uint32_t addr_stfsx_801A0294_loc_0 = 0;
    uint32_t addr_stfsx_801A0298_loc_0 = 0;
    uint32_t addr_stfsx_801A03B0_loc_0 = 0;
    uint32_t addr_stfsx_801A03C4_loc_0 = 0;
    uint32_t addr_stfsx_801A03D4_loc_0 = 0;
    uint32_t addr_stfsx_801A03DC_loc_0 = 0;
    uint32_t addr_stfsx_801A03E4_loc_0 = 0;
    uint32_t addr_stfsx_801A03E8_loc_0 = 0;
    uint32_t addr_stfsx_801A03EC_loc_0 = 0;
    uint32_t addr_stfsx_801A03F0_loc_0 = 0;
    uint32_t addr_stfsx_801A0508_loc_0 = 0;
    uint32_t addr_stfsx_801A0510_loc_0 = 0;
    uint32_t addr_stfsx_801A0518_loc_0 = 0;
    uint32_t addr_stfsx_801A0520_loc_0 = 0;
    uint32_t addr_stfsx_801A053C_loc_0 = 0;
    uint32_t addr_stfsx_801A0540_loc_0 = 0;
    uint32_t addr_stfsx_801A0548_loc_0 = 0;
    uint32_t addr_stfsx_801A054C_loc_0 = 0;
    uint32_t addr_stfsx_801A0660_loc_0 = 0;
    uint32_t addr_stfsx_801A066C_loc_0 = 0;
    uint32_t addr_stfsx_801A0674_loc_0 = 0;
    uint32_t addr_stfsx_801A0678_loc_0 = 0;
    uint32_t addr_stfsx_801A0688_loc_0 = 0;
    uint32_t addr_stfsx_801A068C_loc_0 = 0;
    uint32_t addr_stfsx_801A0694_loc_0 = 0;
    uint32_t addr_stfsx_801A069C_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r23_rot_3 = 0;
    uint32_t r23_rot_4 = 0;
    uint32_t r23_rot_5 = 0;
    uint32_t r24_rot_0 = 0;
    uint32_t r24_rot_1 = 0;
    uint32_t r24_rot_2 = 0;
    uint32_t r24_rot_3 = 0;
    uint32_t r24_rot_4 = 0;
    uint32_t r24_rot_5 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r8_addr_1 = 0;
    uint32_t r8_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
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
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A00C0;

loc_801A00C0:
{
    MemoryInline::FlatWriteRam32((r1 + -208), r1);
    r1 = (r1 + -208);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 212), r0);
    r11 = (r1 + 192);
    MemoryInline::FlatWriteRamFloat64((r1 + 192), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    r8 = MemoryInline::FlatRead32((r5 + 4));
    r9 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 136), r9);
    r27 = r3;
    r0 = MemoryInline::FlatRead32((r8 + 60));
    r28 = r4;
    MemoryInline::FlatWriteRam32((r1 + 144), r9);
    r23 = r5;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0100:
{
    r29 = r6;
    r30 = r7;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A06B0;
    }
}

loc_801A010C:
{
    r4 = r30;
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6E80u, func_801A6E80, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r23 + 4));
    r5 = r30;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0134u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    f13 = ctx->fpr[13];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = r3;
    r4 = 1;
    ctx->lr = 0x801A0140u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r4 = MemoryInline::FlatRead32((r23 + 4));
    r3 = (r1 + 80);
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r3 = 0x80310000u;
    r25 = -1;
    r3 = (r3 + 17928);
    f12.d = MemoryInline::FlatReadFloat32((r2 + 416));
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r9 = (r1 + 56);
    r4 = MemoryInline::FlatRead8((r3 + 8));
    r12 = (r1 + 120);
    r3_addr_1 = (r3 + r0);
    r11 = MemoryInline::FlatRead8(r3_addr_1);
    r5 = (r3 + r0);
    addr_lbzux_801A0178_loc_0 = (r3 + r4);
    r26 = MemoryInline::FlatRead8(addr_lbzux_801A0178_loc_0);
    r3 = addr_lbzux_801A0178_loc_0;
    r23_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_1 & -4);
    MemoryInline::FlatWriteRam32((r1 + 148), r11);
    r24_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r24 = (r24_rot_1 & -4);
    r0 = MemoryInline::FlatRead8((r3 + 2));
    r6 = (r1 + 104);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r10 = (r1 + 112);
    r3 = (r0 - r26);
    r0 = MemoryInline::FlatRead8((r5 + 4));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r0 = (r0 - r11);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 424));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r0 = (r0 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 432));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r8 = (r1 + 128);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f11.d = MemoryInline::FlatReadFloat32(r28);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A01DC:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    r3 = (r1 + 72);
    f10.d = MemoryInline::FlatReadFloat32((r28 + 4));
    r4 = (r1 + 64);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f13.d = MemoryInline::FlatReadFloat32((r1 + 84));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    r5 = 1;
    f31.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r7 = 0;
    MemoryInline::FlatWriteRam32((r1 + 140), r11);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f9.d = MemoryInline::FlatReadFloat32((r29 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    MemoryInline::FlatWriteRam32((r1 + 88), r25);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f8.d = MemoryInline::FlatReadFloat32((r29 + 8));
    MemoryInline::FlatWriteRam32((r1 + 92), r25);
    MemoryInline::FlatWriteRam32((r1 + 96), r25);
    MemoryInline::FlatWriteRam32((r1 + 100), r25);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f11.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f10.d);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f31.d);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f9.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f13.d);
    addr_lfsx_801A0254_loc_0 = (r9 + r24);
    f3.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0254_loc_0);
    addr_lfsx_801A0258_loc_0 = (r9 + r23);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0258_loc_0);
    addr_stfsx_801A025C_loc_0 = (r12 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A025C_loc_0, f7.d);
    f3.d = PpcFmulsInline(f4.d, f3.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    addr_stfsx_801A0268_loc_0 = (r6 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0268_loc_0, f7.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f9.d / f3.d));
    addr_stfsx_801A0270_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0270_loc_0, f6.d);
    addr_stfsx_801A0274_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0274_loc_0, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f8.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    addr_stfsx_801A028C_loc_0 = (r10 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A028C_loc_0, f1.d);
    addr_stfsx_801A0290_loc_0 = (r8 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0290_loc_0, f1.d);
    addr_stfsx_801A0294_loc_0 = (r12 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0294_loc_0, f0.d);
    addr_stfsx_801A0298_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0298_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A02A4;
    }
}

loc_801A02A0:
{
    r7 = (r1 + 88);
}

loc_801A02A4:
{
    r8 = r30;
    ctx->lr = 0x801A02ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x80310000u;
    f2.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r3 = (r3 + 17928);
    f5.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r0 = MemoryInline::FlatRead8((r3 + 19));
    r8 = (r3 + 10);
    r5 = MemoryInline::FlatRead8((r3 + 18));
    r7 = (r1 + 40);
    r3 = (r8 + r0);
    r24_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r24 = (r24_rot_2 & -4);
    r9 = MemoryInline::FlatRead8((r3 + 2));
    r4 = (r8 + r5);
    MemoryInline::FlatWriteRam32((r1 + 148), r9);
    r23_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r23 = (r23_rot_2 & -4);
    r12 = MemoryInline::FlatRead8((r4 + 2));
    r11 = (r1 + 128);
    r8_addr_1 = (r8 + r5);
    r0 = MemoryInline::FlatRead8(r8_addr_1);
    r10 = (r1 + 112);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    r6 = (r1 + 104);
    f1.d = MemoryInline::FlatReadFloat32(r28);
    r0 = (r0 - r12);
    f7.d = MemoryInline::FlatReadFloat32((r29 + 4));
    r0 = (r0 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 144));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f5.d);
    r8 = (r1 + 120);
    f8.d = MemoryInline::FlatReadFloat32((r28 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A0324:
{
    f9.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f7.d));
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r4 = (r1 + 64);
    r0 = MemoryInline::FlatRead8((r3 + 6));
    r3 = (r1 + 72);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f2.d);
    r0 = (r0 - r9);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    f1.d = MemoryInline::FlatReadFloat64((r2 + 432));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r5 = 1;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    addr_lfsx_801A0358_loc_0 = (r7 + r23);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0358_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f9.d);
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f5.d = MemoryInline::FlatReadFloat32((r29 + 12));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    addr_lfsx_801A0370_loc_0 = (r7 + r24);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0370_loc_0);
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    r7 = 0;
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f8.d);
    f6.d = MemoryInline::FlatReadFloat64((r2 + 424));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f7.d);
    f7.d = MemoryInline::FlatReadFloat32((r27 + 80));
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f5.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f9.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f8.d);
    addr_stfsx_801A03B0_loc_0 = (r11 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03B0_loc_0, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f0.d));
    MemoryInline::FlatWriteRam32((r1 + 140), r9);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_801A03C4_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03C4_loc_0, f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f7.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f6.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_801A03D4_loc_0 = (r6 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03D4_loc_0, f4.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    addr_stfsx_801A03DC_loc_0 = (r10 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03DC_loc_0, f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A03E4_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03E4_loc_0, f2.d);
    addr_stfsx_801A03E8_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03E8_loc_0, f2.d);
    addr_stfsx_801A03EC_loc_0 = (r11 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03EC_loc_0, f0.d);
    addr_stfsx_801A03F0_loc_0 = (r8 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03F0_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A03FC;
    }
}

loc_801A03F8:
{
    r7 = (r1 + 88);
}

loc_801A03FC:
{
    r8 = r30;
    ctx->lr = 0x801A0404u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x80310000u;
    f11.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r3 = (r3 + 17928);
    f12.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r3 = (r3 + 40);
    f1.d = MemoryInline::FlatReadFloat32((r28 + 4));
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r8 = (r1 + 24);
    r5 = MemoryInline::FlatRead8((r3 + 8));
    r12 = (r1 + 112);
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 80));
    r10 = MemoryInline::FlatRead8((r4 + 6));
    r3 = (r3 + r5);
    MemoryInline::FlatWriteRam32((r1 + 148), r10);
    r24_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r24 = (r24_rot_3 & -4);
    r26 = MemoryInline::FlatRead8((r3 + 6));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    r0 = MemoryInline::FlatRead8((r3 + 4));
    r23_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r23 = (r23_rot_3 & -4);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r11 = (r1 + 128);
    r3 = (r0 - r26);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r3 ^ -2147483648);
    f8.d = MemoryInline::FlatReadFloat32((r29 + 12));
    r9 = (r1 + 120);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r0 = (r0 - r10);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32(r28);
    f5.d = MemoryInline::FlatReadFloat32(r29);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r6 = (r1 + 104);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f5.d));
    f1.d = MemoryInline::FlatReadFloat64((r2 + 432));
    f6.d = MemoryInline::FlatReadFloat64((r2 + 424));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A04A0:
{
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f6.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f10.d);
    r3 = (r1 + 72);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    r4 = (r1 + 64);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f9.d);
    r5 = 1;
    r7 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f12.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f11.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    addr_lfsx_801A04E0_loc_0 = (r8 + r23);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A04E0_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f10.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    addr_lfsx_801A04F4_loc_0 = (r8 + r24);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A04F4_loc_0);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f2.d));
    addr_stfsx_801A0508_loc_0 = (r12 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0508_loc_0, f5.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r10);
    addr_stfsx_801A0510_loc_0 = (r11 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0510_loc_0, f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_801A0518_loc_0 = (r9 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0518_loc_0, f4.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    addr_stfsx_801A0520_loc_0 = (r11 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0520_loc_0, f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f7.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f8.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_801A053C_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A053C_loc_0, f2.d);
    addr_stfsx_801A0540_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0540_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0548_loc_0 = (r12 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0548_loc_0, f0.d);
    addr_stfsx_801A054C_loc_0 = (r6 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A054C_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0558;
    }
}

loc_801A0554:
{
    r7 = (r1 + 88);
}

loc_801A0558:
{
    r8 = r30;
    ctx->lr = 0x801A0560u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x80310000u;
    f9.d = MemoryInline::FlatReadFloat32(r28);
    r3 = (r3 + 17928);
    f10.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r4 = MemoryInline::FlatRead8((r3 + 29));
    r7 = (r3 + 20);
    r0 = MemoryInline::FlatRead8((r3 + 28));
    r5 = (r1 + 8);
    r3 = (r7 + r4);
    f11.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r10 = MemoryInline::FlatRead8((r3 + 4));
    r3 = (r7 + r0);
    MemoryInline::FlatWriteRam32((r1 + 148), r10);
    r23_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_4 & -4);
    r12 = MemoryInline::FlatRead8((r3 + 4));
    r24_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r24 = (r24_rot_4 & -4);
    r0 = MemoryInline::FlatRead8((r3 + 6));
    r6 = (r1 + 104);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r11 = (r1 + 120);
    r3 = (r0 - r12);
    r7_addr_1 = (r7 + r4);
    r0 = MemoryInline::FlatRead8(r7_addr_1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r0 = (r0 - r10);
    f6.d = MemoryInline::FlatReadFloat64((r2 + 424));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r0 = (r0 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 432));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f6.d));
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r9 = (r1 + 128);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r28 + 4));
    f7.d = MemoryInline::FlatReadFloat32((r29 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r8 = (r1 + 112);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f7.d));
    f5.d = MemoryInline::FlatReadFloat32(r29);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f11.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A0608:
{
    r3 = (r1 + 72);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f10.d);
    r4 = (r1 + 64);
    r7 = 0;
    addr_lfsx_801A0618_loc_0 = (r5 + r23);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0618_loc_0);
    addr_lfsx_801A061C_loc_0 = (r5 + r24);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A061C_loc_0);
    r5 = 1;
    f2.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f9.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d / f2.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f8.d);
    f1.d = MemoryInline::FlatReadFloat32((r27 + 80));
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f7.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f9.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_801A0660_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0660_loc_0, f5.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f0.d));
    MemoryInline::FlatWriteRam32((r1 + 140), r10);
    addr_stfsx_801A066C_loc_0 = (r11 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A066C_loc_0, f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_801A0674_loc_0 = (r9 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0674_loc_0, f4.d);
    addr_stfsx_801A0678_loc_0 = (r11 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0678_loc_0, f4.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f8.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_801A0688_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0688_loc_0, f2.d);
    addr_stfsx_801A068C_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A068C_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0694_loc_0 = (r6 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0694_loc_0, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f7.d);
    addr_stfsx_801A069C_loc_0 = (r8 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A069C_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A06A8;
    }
}

loc_801A06A4:
{
    r7 = (r1 + 88);
}

loc_801A06A8:
{
    r8 = r30;
    ctx->lr = 0x801A06B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A06B0:
{
    r11 = (r1 + 192);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 192));
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
    r0 = MemoryInline::FlatRead32((r1 + 212));
    ctx->lr = r0;
    r1 = (r1 + 208);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A06D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A06D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lbzux_801A07D8_loc_0 = 0;
    uint32_t addr_lfsx_801A0834_loc_0 = 0;
    uint32_t addr_lfsx_801A0848_loc_0 = 0;
    uint32_t addr_lfsx_801A09E8_loc_0 = 0;
    uint32_t addr_lfsx_801A09FC_loc_0 = 0;
    uint32_t addr_lfsx_801A0BA0_loc_0 = 0;
    uint32_t addr_lfsx_801A0BB4_loc_0 = 0;
    uint32_t addr_lfsx_801A0D5C_loc_0 = 0;
    uint32_t addr_lfsx_801A0D68_loc_0 = 0;
    uint32_t addr_stfsx_801A087C_loc_0 = 0;
    uint32_t addr_stfsx_801A0880_loc_0 = 0;
    uint32_t addr_stfsx_801A0884_loc_0 = 0;
    uint32_t addr_stfsx_801A0888_loc_0 = 0;
    uint32_t addr_stfsx_801A0894_loc_0 = 0;
    uint32_t addr_stfsx_801A0898_loc_0 = 0;
    uint32_t addr_stfsx_801A08A0_loc_0 = 0;
    uint32_t addr_stfsx_801A08A4_loc_0 = 0;
    uint32_t addr_stfsx_801A0A30_loc_0 = 0;
    uint32_t addr_stfsx_801A0A34_loc_0 = 0;
    uint32_t addr_stfsx_801A0A38_loc_0 = 0;
    uint32_t addr_stfsx_801A0A3C_loc_0 = 0;
    uint32_t addr_stfsx_801A0A48_loc_0 = 0;
    uint32_t addr_stfsx_801A0A4C_loc_0 = 0;
    uint32_t addr_stfsx_801A0A54_loc_0 = 0;
    uint32_t addr_stfsx_801A0A58_loc_0 = 0;
    uint32_t addr_stfsx_801A0BE8_loc_0 = 0;
    uint32_t addr_stfsx_801A0BEC_loc_0 = 0;
    uint32_t addr_stfsx_801A0BF0_loc_0 = 0;
    uint32_t addr_stfsx_801A0BF4_loc_0 = 0;
    uint32_t addr_stfsx_801A0C00_loc_0 = 0;
    uint32_t addr_stfsx_801A0C04_loc_0 = 0;
    uint32_t addr_stfsx_801A0C0C_loc_0 = 0;
    uint32_t addr_stfsx_801A0C10_loc_0 = 0;
    uint32_t addr_stfsx_801A0D80_loc_0 = 0;
    uint32_t addr_stfsx_801A0D88_loc_0 = 0;
    uint32_t addr_stfsx_801A0D94_loc_0 = 0;
    uint32_t addr_stfsx_801A0D9C_loc_0 = 0;
    uint32_t addr_stfsx_801A0DB0_loc_0 = 0;
    uint32_t addr_stfsx_801A0DB4_loc_0 = 0;
    uint32_t addr_stfsx_801A0DB8_loc_0 = 0;
    uint32_t addr_stfsx_801A0DBC_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r11_addr_0 = 0;
    uint32_t r11_addr_1 = 0;
    uint32_t r11_addr_2 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r12_rot_4 = 0;
    uint32_t r12_rot_5 = 0;
    uint32_t r12_rot_6 = 0;
    uint32_t r12_rot_7 = 0;
    uint32_t r12_rot_8 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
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
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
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
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A06D0;

loc_801A06D0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -224), 0, 232u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -224), r1);
    r1 = (r1 + -224);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 228u, (r1 + 228), r0);
    r11 = (r1 + 224);
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    f0.d = MemoryInline::FlatReadFloat32((r2 + 416));
    r0 = -1;
    r8 = 1127219200;
    r28 = r7;
    r24 = r3;
    r25 = r4;
    MemoryInline::WriteResolved32(guest_range_2, 160u, (r1 + 160), r8);
    r26 = r5;
    r27 = r6;
    r4 = r28;
    MemoryInline::WriteResolved32(guest_range_2, 168u, (r1 + 168), r8);
    r3 = 0;
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 112u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_2, 112u, (r1 + 112), r0);
        MemoryInline::WriteResolved32(guest_range_2, 116u, (r1 + 116), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 120u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_2, 120u, (r1 + 120), r0);
        MemoryInline::WriteResolved32(guest_range_2, 124u, (r1 + 124), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 96u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 96u, (r1 + 96), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 100u, (r1 + 100), f0.d);
    }
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6E80u, func_801A6E80, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r4 + 60));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0740:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A08D4;
    }
}

loc_801A0744:
{
    r3 = r4;
    r4 = r30;
    r12 = MemoryInline::FlatRead32(r3);
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0760u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32(r25);
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r3 = (r1 + 88);
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f1.d);
    r5 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r24 + 76));
    r31 = MemoryInline::FlatRead8(r26);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f0.d);
    r4 = MemoryInline::FlatRead32((r26 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 88));
    r6 = (r1 + 56);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 92));
    r4 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f1.d);
    r0 = MemoryInline::FlatRead8((r4 + 9));
    r9 = (r1 + 144);
    r3 = MemoryInline::FlatRead8((r4 + 8));
    r31 = (r1 + 128);
    r4_addr_1 = (r4 + r0);
    r8 = MemoryInline::FlatRead8(r4_addr_1);
    r23 = (r4 + r0);
    addr_lbzux_801A07D8_loc_0 = (r4 + r3);
    r10 = MemoryInline::FlatRead8(addr_lbzux_801A07D8_loc_0);
    r4 = addr_lbzux_801A07D8_loc_0;
    r12_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r12 = (r12_rot_1 & -4);
    MemoryInline::FlatWriteRam32((r1 + 172), r8);
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r11 = (r11_rot_1 & -4);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r7 = (r1 + 136);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r5 = (r1 + 152);
    r3 = (r0 - r10);
    r0 = MemoryInline::FlatRead8((r23 + 4));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 172), r3);
    r0 = (r0 - r8);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A0834_loc_0 = (r6 + r11);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0834_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A0848_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0848_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 160));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 164), r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A087C_loc_0 = (r9 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A087C_loc_0, f7.d);
    addr_stfsx_801A0880_loc_0 = (r31 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0880_loc_0, f7.d);
    addr_stfsx_801A0884_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0884_loc_0, f6.d);
    addr_stfsx_801A0888_loc_0 = (r31 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0888_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A0894_loc_0 = (r7 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0894_loc_0, f2.d);
    addr_stfsx_801A0898_loc_0 = (r5 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0898_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A08A0_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A08A0_loc_0, f0.d);
    addr_stfsx_801A08A4_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A08A4_loc_0, f0.d);
    ctx->lr = 0x801A08ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A08B0:
{
    r6 = r31;
    r3 = (r1 + 104);
    r4 = (r1 + 96);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A08CC;
    }
}

loc_801A08C8:
{
    r7 = (r1 + 112);
}

loc_801A08CC:
{
    r8 = r28;
    ctx->lr = 0x801A08D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A08D4:
{
    r3 = MemoryInline::FlatRead32((r26 + 12));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A08E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0A88;
    }
}

loc_801A08E4:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A08FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32(r25);
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 76));
    r3 = (r1 + 80);
    f3.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r5 = 0;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r27 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 12));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f1.d);
    r31 = MemoryInline::FlatRead8((r26 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f2.d);
    r4 = MemoryInline::FlatRead32((r26 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r24 + 80));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r6 = (r1 + 40);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r11 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f1.d);
    r0 = MemoryInline::FlatRead8((r11 + 9));
    r9 = (r1 + 152);
    r5 = MemoryInline::FlatRead8((r11 + 8));
    r8 = (r1 + 136);
    r4 = (r11 + r0);
    r23_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_1 & -4);
    r7 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r11 + r5);
    MemoryInline::FlatWriteRam32((r1 + 172), r7);
    r12_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r12 = (r12_rot_3 & -4);
    r10 = MemoryInline::FlatRead8((r3 + 2));
    r31 = (r1 + 128);
    r11_addr_1 = (r11 + r5);
    r0 = MemoryInline::FlatRead8(r11_addr_1);
    r5 = (r1 + 144);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = (r0 - r10);
    r0 = MemoryInline::FlatRead8((r4 + 6));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 172), r3);
    r0 = (r0 - r7);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A09E8_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A09E8_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A09FC_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A09FC_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 160));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 164), r7);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A0A30_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A30_loc_0, f7.d);
    addr_stfsx_801A0A34_loc_0 = (r8 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A34_loc_0, f7.d);
    addr_stfsx_801A0A38_loc_0 = (r31 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A38_loc_0, f6.d);
    addr_stfsx_801A0A3C_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A3C_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A0A48_loc_0 = (r31 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A48_loc_0, f2.d);
    addr_stfsx_801A0A4C_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A4C_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0A54_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A54_loc_0, f0.d);
    addr_stfsx_801A0A58_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A58_loc_0, f0.d);
    ctx->lr = 0x801A0A60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A0A64:
{
    r6 = r31;
    r3 = (r1 + 104);
    r4 = (r1 + 96);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0A80;
    }
}

loc_801A0A7C:
{
    r7 = (r1 + 112);
}

loc_801A0A80:
{
    r8 = r28;
    ctx->lr = 0x801A0A88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A0A88:
{
    r3 = MemoryInline::FlatRead32((r26 + 28));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0A94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0C40;
    }
}

loc_801A0A98:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0AB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 80));
    r3 = (r1 + 72);
    f2.d = MemoryInline::FlatReadFloat32((r27 + 12));
    r5 = 0;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32(r25);
    f1.d = MemoryInline::FlatReadFloat32(r27);
    r31 = MemoryInline::FlatRead8((r26 + 24));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    r4 = MemoryInline::FlatRead32((r26 + 28));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f4.d);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 72));
    r5 = (r1 + 24);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 76));
    r3 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r9 = (r1 + 136);
    r6 = MemoryInline::FlatRead8((r3 + 8));
    r8 = (r1 + 152);
    r4 = (r3 + r0);
    r12_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r12 = (r12_rot_5 & -4);
    r3 = (r3 + r6);
    r7 = MemoryInline::FlatRead8((r4 + 6));
    MemoryInline::FlatWriteRam32((r1 + 172), r7);
    r11_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r11 = (r11_rot_3 & -4);
    r10 = MemoryInline::FlatRead8((r3 + 6));
    r6 = (r1 + 144);
    r0 = MemoryInline::FlatRead8((r3 + 4));
    r31 = (r1 + 128);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = (r0 - r10);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 172), r3);
    r0 = (r0 - r7);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A0BA0_loc_0 = (r5 + r11);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0BA0_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A0BB4_loc_0 = (r5 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0BB4_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 160));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 164), r7);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A0BE8_loc_0 = (r9 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0BE8_loc_0, f7.d);
    addr_stfsx_801A0BEC_loc_0 = (r8 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0BEC_loc_0, f7.d);
    addr_stfsx_801A0BF0_loc_0 = (r6 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0BF0_loc_0, f6.d);
    addr_stfsx_801A0BF4_loc_0 = (r8 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0BF4_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A0C00_loc_0 = (r6 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0C00_loc_0, f2.d);
    addr_stfsx_801A0C04_loc_0 = (r31 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0C04_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0C0C_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0C0C_loc_0, f0.d);
    addr_stfsx_801A0C10_loc_0 = (r31 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0C10_loc_0, f0.d);
    ctx->lr = 0x801A0C18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A0C1C:
{
    r6 = r31;
    r3 = (r1 + 104);
    r4 = (r1 + 96);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0C38;
    }
}

loc_801A0C34:
{
    r7 = (r1 + 112);
}

loc_801A0C38:
{
    r8 = r28;
    ctx->lr = 0x801A0C40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A0C40:
{
    r3 = MemoryInline::FlatRead32((r26 + 20));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0C4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0DEC;
    }
}

loc_801A0C50:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0C68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r29 = r3;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 8));
    r3 = (r1 + 64);
    f3.d = MemoryInline::FlatReadFloat32(r25);
    r5 = 0;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat32(r27);
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f3.d);
    r25 = MemoryInline::FlatRead8((r26 + 16));
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f2.d);
    r4 = MemoryInline::FlatRead32((r26 + 20));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 80));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r25 * 10);
    r3 = 0x80310000u;
    f3.d = MemoryInline::FlatReadFloat32((r1 + 68));
    r6 = (r1 + 8);
    r3 = (r3 + 17928);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 64));
    r7 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f3.d);
    r4 = MemoryInline::FlatRead8((r7 + 9));
    r24 = (r1 + 128);
    r5 = MemoryInline::FlatRead8((r7 + 8));
    r9 = (r1 + 144);
    r3 = (r7 + r4);
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r8 = MemoryInline::FlatRead8((r3 + 4));
    r3 = (r7 + r5);
    r10 = MemoryInline::FlatRead8((r3 + 4));
    r11_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r11 = (r11_rot_5 & -4);
    MemoryInline::FlatWriteRam32((r1 + 172), r8);
    r12_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r12 = (r12_rot_7 & -4);
    r3 = MemoryInline::FlatRead8((r3 + 6));
    r5 = (r1 + 136);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r7_addr_1 = (r7 + r4);
    r0 = MemoryInline::FlatRead8(r7_addr_1);
    r3 = (r3 - r10);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 172), r3);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f8.d));
    r0 = (r0 - r8);
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r7 = (r1 + 152);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 160));
    r3 = r29;
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    r4 = 1;
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    addr_lfsx_801A0D5C_loc_0 = (r6 + r11);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0D5C_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    addr_lfsx_801A0D68_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0D68_loc_0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f5.d = MemoryInline::FlatReadFloat64((r1 + 160));
    addr_stfsx_801A0D80_loc_0 = (r24 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0D80_loc_0, f7.d);
    MemoryInline::FlatWriteRam32((r1 + 164), r8);
    addr_stfsx_801A0D88_loc_0 = (r9 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0D88_loc_0, f7.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    addr_stfsx_801A0D94_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0D94_loc_0, f6.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    addr_stfsx_801A0D9C_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0D9C_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f4.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    addr_stfsx_801A0DB0_loc_0 = (r7 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0DB0_loc_0, f1.d);
    addr_stfsx_801A0DB4_loc_0 = (r5 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0DB4_loc_0, f1.d);
    addr_stfsx_801A0DB8_loc_0 = (r24 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0DB8_loc_0, f0.d);
    addr_stfsx_801A0DBC_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0DBC_loc_0, f0.d);
    ctx->lr = 0x801A0DC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A0DC8:
{
    r6 = r24;
    r3 = (r1 + 104);
    r4 = (r1 + 96);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0DE4;
    }
}

loc_801A0DE0:
{
    r7 = (r1 + 112);
}

loc_801A0DE4:
{
    r8 = r28;
    ctx->lr = 0x801A0DECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A0DEC:
{
    r11 = (r1 + 224);
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
    r0 = MemoryInline::FlatRead32((r1 + 228));
    ctx->lr = r0;
    r1 = (r1 + 224);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A0E10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A0E10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lbzux_801A0F08_loc_0 = 0;
    uint32_t addr_lbzux_801A10A4_loc_0 = 0;
    uint32_t addr_lfsx_801A0F64_loc_0 = 0;
    uint32_t addr_lfsx_801A0F78_loc_0 = 0;
    uint32_t addr_lfsx_801A1100_loc_0 = 0;
    uint32_t addr_lfsx_801A1114_loc_0 = 0;
    uint32_t addr_lfsx_801A12A8_loc_0 = 0;
    uint32_t addr_lfsx_801A12BC_loc_0 = 0;
    uint32_t addr_lfsx_801A1468_loc_0 = 0;
    uint32_t addr_lfsx_801A147C_loc_0 = 0;
    uint32_t addr_lfsx_801A1620_loc_0 = 0;
    uint32_t addr_lfsx_801A1634_loc_0 = 0;
    uint32_t addr_lfsx_801A17F0_loc_0 = 0;
    uint32_t addr_lfsx_801A1804_loc_0 = 0;
    uint32_t addr_lfsx_801A19B8_loc_0 = 0;
    uint32_t addr_lfsx_801A19C4_loc_0 = 0;
    uint32_t addr_lfsx_801A1B78_loc_0 = 0;
    uint32_t addr_lfsx_801A1B84_loc_0 = 0;
    uint32_t addr_stfsx_801A0FAC_loc_0 = 0;
    uint32_t addr_stfsx_801A0FB0_loc_0 = 0;
    uint32_t addr_stfsx_801A0FB4_loc_0 = 0;
    uint32_t addr_stfsx_801A0FB8_loc_0 = 0;
    uint32_t addr_stfsx_801A0FC4_loc_0 = 0;
    uint32_t addr_stfsx_801A0FC8_loc_0 = 0;
    uint32_t addr_stfsx_801A0FD0_loc_0 = 0;
    uint32_t addr_stfsx_801A0FD4_loc_0 = 0;
    uint32_t addr_stfsx_801A1148_loc_0 = 0;
    uint32_t addr_stfsx_801A114C_loc_0 = 0;
    uint32_t addr_stfsx_801A1150_loc_0 = 0;
    uint32_t addr_stfsx_801A1154_loc_0 = 0;
    uint32_t addr_stfsx_801A1160_loc_0 = 0;
    uint32_t addr_stfsx_801A1164_loc_0 = 0;
    uint32_t addr_stfsx_801A116C_loc_0 = 0;
    uint32_t addr_stfsx_801A1170_loc_0 = 0;
    uint32_t addr_stfsx_801A12F0_loc_0 = 0;
    uint32_t addr_stfsx_801A12F4_loc_0 = 0;
    uint32_t addr_stfsx_801A12F8_loc_0 = 0;
    uint32_t addr_stfsx_801A12FC_loc_0 = 0;
    uint32_t addr_stfsx_801A1308_loc_0 = 0;
    uint32_t addr_stfsx_801A130C_loc_0 = 0;
    uint32_t addr_stfsx_801A1314_loc_0 = 0;
    uint32_t addr_stfsx_801A1318_loc_0 = 0;
    uint32_t addr_stfsx_801A14B0_loc_0 = 0;
    uint32_t addr_stfsx_801A14B4_loc_0 = 0;
    uint32_t addr_stfsx_801A14B8_loc_0 = 0;
    uint32_t addr_stfsx_801A14BC_loc_0 = 0;
    uint32_t addr_stfsx_801A14C8_loc_0 = 0;
    uint32_t addr_stfsx_801A14CC_loc_0 = 0;
    uint32_t addr_stfsx_801A14D4_loc_0 = 0;
    uint32_t addr_stfsx_801A14D8_loc_0 = 0;
    uint32_t addr_stfsx_801A1668_loc_0 = 0;
    uint32_t addr_stfsx_801A166C_loc_0 = 0;
    uint32_t addr_stfsx_801A1670_loc_0 = 0;
    uint32_t addr_stfsx_801A1674_loc_0 = 0;
    uint32_t addr_stfsx_801A1680_loc_0 = 0;
    uint32_t addr_stfsx_801A1684_loc_0 = 0;
    uint32_t addr_stfsx_801A168C_loc_0 = 0;
    uint32_t addr_stfsx_801A1690_loc_0 = 0;
    uint32_t addr_stfsx_801A1838_loc_0 = 0;
    uint32_t addr_stfsx_801A183C_loc_0 = 0;
    uint32_t addr_stfsx_801A1840_loc_0 = 0;
    uint32_t addr_stfsx_801A1844_loc_0 = 0;
    uint32_t addr_stfsx_801A1850_loc_0 = 0;
    uint32_t addr_stfsx_801A1854_loc_0 = 0;
    uint32_t addr_stfsx_801A185C_loc_0 = 0;
    uint32_t addr_stfsx_801A1860_loc_0 = 0;
    uint32_t addr_stfsx_801A19DC_loc_0 = 0;
    uint32_t addr_stfsx_801A19E4_loc_0 = 0;
    uint32_t addr_stfsx_801A19F0_loc_0 = 0;
    uint32_t addr_stfsx_801A19F8_loc_0 = 0;
    uint32_t addr_stfsx_801A1A0C_loc_0 = 0;
    uint32_t addr_stfsx_801A1A10_loc_0 = 0;
    uint32_t addr_stfsx_801A1A14_loc_0 = 0;
    uint32_t addr_stfsx_801A1A18_loc_0 = 0;
    uint32_t addr_stfsx_801A1B9C_loc_0 = 0;
    uint32_t addr_stfsx_801A1BA4_loc_0 = 0;
    uint32_t addr_stfsx_801A1BB0_loc_0 = 0;
    uint32_t addr_stfsx_801A1BB8_loc_0 = 0;
    uint32_t addr_stfsx_801A1BCC_loc_0 = 0;
    uint32_t addr_stfsx_801A1BD0_loc_0 = 0;
    uint32_t addr_stfsx_801A1BD4_loc_0 = 0;
    uint32_t addr_stfsx_801A1BD8_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_10 = 0;
    uint32_t r12_rot_11 = 0;
    uint32_t r12_rot_12 = 0;
    uint32_t r12_rot_13 = 0;
    uint32_t r12_rot_14 = 0;
    uint32_t r12_rot_15 = 0;
    uint32_t r12_rot_16 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r12_rot_4 = 0;
    uint32_t r12_rot_5 = 0;
    uint32_t r12_rot_6 = 0;
    uint32_t r12_rot_7 = 0;
    uint32_t r12_rot_8 = 0;
    uint32_t r12_rot_9 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_10 = 0;
    uint32_t r23_rot_11 = 0;
    uint32_t r23_rot_12 = 0;
    uint32_t r23_rot_13 = 0;
    uint32_t r23_rot_14 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r23_rot_3 = 0;
    uint32_t r23_rot_4 = 0;
    uint32_t r23_rot_5 = 0;
    uint32_t r23_rot_6 = 0;
    uint32_t r23_rot_7 = 0;
    uint32_t r23_rot_8 = 0;
    uint32_t r23_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint32_t r7_addr_3 = 0;
    uint32_t r7_addr_4 = 0;
    uint32_t r7_addr_5 = 0;
    uint32_t r7_addr_6 = 0;
    uint32_t r7_addr_7 = 0;
    uint32_t r7_addr_8 = 0;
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
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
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
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A0E10;

loc_801A0E10:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -368), 0, 376u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -368), r1);
    r1 = (r1 + -368);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 372u, (r1 + 372), r0);
    r11 = (r1 + 368);
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    f0.d = MemoryInline::FlatReadFloat32((r2 + 416));
    r0 = -1;
    r8 = 1127219200;
    r28 = r7;
    r24 = r3;
    r25 = r4;
    MemoryInline::WriteResolved32(guest_range_2, 312u, (r1 + 312), r8);
    r26 = r5;
    r27 = r6;
    r4 = r28;
    MemoryInline::WriteResolved32(guest_range_2, 320u, (r1 + 320), r8);
    r3 = 0;
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 264u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_2, 264u, (r1 + 264), r0);
        MemoryInline::WriteResolved32(guest_range_2, 268u, (r1 + 268), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 272u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_2, 272u, (r1 + 272), r0);
        MemoryInline::WriteResolved32(guest_range_2, 276u, (r1 + 276), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 256u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 256u, (r1 + 256), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 260u, (r1 + 260), f0.d);
    }
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6E80u, func_801A6E80, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r4 + 60));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0E80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1004;
    }
}

loc_801A0E84:
{
    r3 = r4;
    r4 = r30;
    r12 = MemoryInline::FlatRead32(r3);
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0EA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 8));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32(r27);
    r3 = (r1 + 240);
    MemoryInline::FlatWriteRamFloat32((r1 + 248), f0.d);
    r5 = 0;
    r31 = MemoryInline::FlatRead8(r26);
    MemoryInline::FlatWriteRamFloat32((r1 + 252), f1.d);
    r4 = MemoryInline::FlatRead32((r26 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 256), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 260), f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 240));
    r6 = (r1 + 64);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 244));
    r4 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f1.d);
    r0 = MemoryInline::FlatRead8((r4 + 9));
    r9 = (r1 + 296);
    r3 = MemoryInline::FlatRead8((r4 + 8));
    r31 = (r1 + 280);
    r4_addr_1 = (r4 + r0);
    r8 = MemoryInline::FlatRead8(r4_addr_1);
    r23 = (r4 + r0);
    addr_lbzux_801A0F08_loc_0 = (r4 + r3);
    r10 = MemoryInline::FlatRead8(addr_lbzux_801A0F08_loc_0);
    r4 = addr_lbzux_801A0F08_loc_0;
    r12_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r12 = (r12_rot_1 & -4);
    MemoryInline::FlatWriteRam32((r1 + 324), r8);
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r11 = (r11_rot_1 & -4);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r7 = (r1 + 288);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r5 = (r1 + 304);
    r3 = (r0 - r10);
    r0 = MemoryInline::FlatRead8((r23 + 4));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 324), r3);
    r0 = (r0 - r8);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A0F64_loc_0 = (r6 + r11);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0F64_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 256));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A0F78_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0F78_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 260));
    MemoryInline::FlatWriteRam32((r1 + 316), r10);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 312));
    MemoryInline::FlatWriteRam32((r1 + 316), r10);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 316), r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A0FAC_loc_0 = (r9 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0FAC_loc_0, f7.d);
    addr_stfsx_801A0FB0_loc_0 = (r31 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0FB0_loc_0, f7.d);
    addr_stfsx_801A0FB4_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0FB4_loc_0, f6.d);
    addr_stfsx_801A0FB8_loc_0 = (r31 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0FB8_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A0FC4_loc_0 = (r7 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0FC4_loc_0, f2.d);
    addr_stfsx_801A0FC8_loc_0 = (r5 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0FC8_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0FD0_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0FD0_loc_0, f0.d);
    addr_stfsx_801A0FD4_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0FD4_loc_0, f0.d);
    ctx->lr = 0x801A0FDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A0FE0:
{
    r3 = r25;
    r6 = r31;
    r4 = (r1 + 256);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0FFC;
    }
}

loc_801A0FF8:
{
    r7 = (r1 + 264);
}

loc_801A0FFC:
{
    r8 = r28;
    ctx->lr = 0x801A1004u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A1004:
{
    r3 = MemoryInline::FlatRead32((r26 + 52));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A1010:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A11B8;
    }
}

loc_801A1014:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A102Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r24 + 76));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32(r27);
    r3 = (r1 + 224);
    f2.d = MemoryInline::FlatReadFloat32((r27 + 8));
    r5 = 0;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 236), f2.d);
    r31 = MemoryInline::FlatRead8((r26 + 48));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 260), f2.d);
    r4 = MemoryInline::FlatRead32((r26 + 52));
    MemoryInline::FlatWriteRamFloat32((r1 + 232), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 256), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 224));
    r6 = (r1 + 56);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 228));
    r4 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f1.d);
    r0 = MemoryInline::FlatRead8((r4 + 9));
    r10 = (r1 + 296);
    r3 = MemoryInline::FlatRead8((r4 + 8));
    r9 = (r1 + 280);
    r4_addr_3 = (r4 + r0);
    r8 = MemoryInline::FlatRead8(r4_addr_3);
    r31 = (r4 + r0);
    addr_lbzux_801A10A4_loc_0 = (r4 + r3);
    r11 = MemoryInline::FlatRead8(addr_lbzux_801A10A4_loc_0);
    r4 = addr_lbzux_801A10A4_loc_0;
    r23_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_1 & -4);
    MemoryInline::FlatWriteRam32((r1 + 324), r8);
    r12_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r12 = (r12_rot_3 & -4);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r7 = (r1 + 288);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r5 = (r1 + 304);
    r3 = (r0 - r11);
    r0 = MemoryInline::FlatRead8((r31 + 4));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 324), r3);
    r0 = (r0 - r8);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A1100_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A1100_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 256));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A1114_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A1114_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 260));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 312));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 316), r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A1148_loc_0 = (r10 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1148_loc_0, f7.d);
    addr_stfsx_801A114C_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A114C_loc_0, f7.d);
    addr_stfsx_801A1150_loc_0 = (r7 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1150_loc_0, f6.d);
    addr_stfsx_801A1154_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1154_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A1160_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1160_loc_0, f2.d);
    addr_stfsx_801A1164_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1164_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A116C_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A116C_loc_0, f0.d);
    addr_stfsx_801A1170_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1170_loc_0, f0.d);
    ctx->lr = 0x801A1178u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A117C:
{
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1188;
    }
}

loc_801A1184:
{
    r7 = (r1 + 264);
}

loc_801A1188:
{
    f1.d = MemoryInline::FlatReadFloat32(r25);
    r8 = r28;
    f0.d = MemoryInline::FlatReadFloat32(r27);
    r3 = (r1 + 216);
    f2.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r4 = (r1 + 256);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 220), f2.d);
    r6 = (r1 + 280);
    r5 = 1;
    MemoryInline::FlatWriteRamFloat32((r1 + 216), f0.d);
    ctx->lr = 0x801A11B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A11B8:
{
    r3 = MemoryInline::FlatRead32((r26 + 12));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A11C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1368;
    }
}

loc_801A11C8:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A11E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 8));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 4));
    r3 = (r1 + 200);
    MemoryInline::FlatWriteRamFloat32((r1 + 208), f0.d);
    r5 = 0;
    r31 = MemoryInline::FlatRead8((r26 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 212), f1.d);
    r4 = MemoryInline::FlatRead32((r26 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 256), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 260), f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 200));
    r6 = (r1 + 48);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 204));
    r7 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    r0 = MemoryInline::FlatRead8((r7 + 9));
    r10 = (r1 + 304);
    r5 = MemoryInline::FlatRead8((r7 + 8));
    r9 = (r1 + 288);
    r4 = (r7 + r0);
    r23_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_3 & -4);
    r8 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r7 + r5);
    MemoryInline::FlatWriteRam32((r1 + 324), r8);
    r12_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r12 = (r12_rot_5 & -4);
    r7_addr_1 = (r7 + r5);
    r0 = MemoryInline::FlatRead8(r7_addr_1);
    r7 = (r1 + 280);
    r11 = MemoryInline::FlatRead8((r3 + 2));
    r5 = (r1 + 296);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = (r0 - r11);
    r0 = MemoryInline::FlatRead8((r4 + 6));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 324), r3);
    r0 = (r0 - r8);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A12A8_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A12A8_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 256));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A12BC_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A12BC_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 260));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 312));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 316), r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A12F0_loc_0 = (r10 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A12F0_loc_0, f7.d);
    addr_stfsx_801A12F4_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A12F4_loc_0, f7.d);
    addr_stfsx_801A12F8_loc_0 = (r7 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A12F8_loc_0, f6.d);
    addr_stfsx_801A12FC_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A12FC_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A1308_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1308_loc_0, f2.d);
    addr_stfsx_801A130C_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A130C_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A1314_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1314_loc_0, f0.d);
    addr_stfsx_801A1318_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1318_loc_0, f0.d);
    ctx->lr = 0x801A1320u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A1324:
{
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1330;
    }
}

loc_801A132C:
{
    r7 = (r1 + 264);
}

loc_801A1330:
{
    f1.d = MemoryInline::FlatReadFloat32(r25);
    r8 = r28;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 76));
    r3 = (r1 + 192);
    f2.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r4 = (r1 + 256);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 196), f2.d);
    r6 = (r1 + 280);
    r5 = 1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 192), f0.d);
    ctx->lr = 0x801A1368u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A1368:
{
    r3 = MemoryInline::FlatRead32((r26 + 44));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A1374:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1530;
    }
}

loc_801A1378:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A1390u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r24 + 80));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 8));
    r3 = (r1 + 176);
    f2.d = MemoryInline::FlatReadFloat32((r27 + 4));
    r5 = 0;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 184), f2.d);
    r31 = MemoryInline::FlatRead8((r26 + 40));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 256), f2.d);
    r4 = MemoryInline::FlatRead32((r26 + 44));
    MemoryInline::FlatWriteRamFloat32((r1 + 188), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 260), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 176));
    r6 = (r1 + 40);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 180));
    r7 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f1.d);
    r0 = MemoryInline::FlatRead8((r7 + 9));
    r10 = (r1 + 304);
    r5 = MemoryInline::FlatRead8((r7 + 8));
    r9 = (r1 + 288);
    r4 = (r7 + r0);
    r23_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_5 & -4);
    r8 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r7 + r5);
    MemoryInline::FlatWriteRam32((r1 + 324), r8);
    r12_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r12 = (r12_rot_7 & -4);
    r7_addr_3 = (r7 + r5);
    r0 = MemoryInline::FlatRead8(r7_addr_3);
    r7 = (r1 + 280);
    r11 = MemoryInline::FlatRead8((r3 + 2));
    r5 = (r1 + 296);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = (r0 - r11);
    r0 = MemoryInline::FlatRead8((r4 + 6));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 324), r3);
    r0 = (r0 - r8);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A1468_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A1468_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 256));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A147C_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A147C_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 260));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 312));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 316), r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A14B0_loc_0 = (r10 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A14B0_loc_0, f7.d);
    addr_stfsx_801A14B4_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A14B4_loc_0, f7.d);
    addr_stfsx_801A14B8_loc_0 = (r7 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A14B8_loc_0, f6.d);
    addr_stfsx_801A14BC_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A14BC_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A14C8_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A14C8_loc_0, f2.d);
    addr_stfsx_801A14CC_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A14CC_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A14D4_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A14D4_loc_0, f0.d);
    addr_stfsx_801A14D8_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A14D8_loc_0, f0.d);
    ctx->lr = 0x801A14E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A14E4:
{
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A14F0;
    }
}

loc_801A14EC:
{
    r7 = (r1 + 264);
}

loc_801A14F0:
{
    f1.d = MemoryInline::FlatReadFloat32(r25);
    r8 = r28;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 76));
    r3 = (r1 + 168);
    f3.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r4 = (r1 + 256);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r27 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 4));
    r6 = (r1 + 280);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    r5 = 1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 172), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 168), f0.d);
    ctx->lr = 0x801A1530u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A1530:
{
    r3 = MemoryInline::FlatRead32((r26 + 28));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_4 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A153C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A16F0;
    }
}

loc_801A1540:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A1558u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 12));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 4));
    r3 = (r1 + 152);
    MemoryInline::FlatWriteRamFloat32((r1 + 160), f0.d);
    r5 = 0;
    r31 = MemoryInline::FlatRead8((r26 + 24));
    MemoryInline::FlatWriteRamFloat32((r1 + 164), f1.d);
    r4 = MemoryInline::FlatRead32((r26 + 28));
    MemoryInline::FlatWriteRamFloat32((r1 + 256), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 260), f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 152));
    r6 = (r1 + 32);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 156));
    r3 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r10 = (r1 + 288);
    r5 = MemoryInline::FlatRead8((r3 + 8));
    r9 = (r1 + 304);
    r4 = (r3 + r0);
    r23_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_7 & -4);
    r3 = (r3 + r5);
    r8 = MemoryInline::FlatRead8((r4 + 6));
    MemoryInline::FlatWriteRam32((r1 + 324), r8);
    r12_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r12 = (r12_rot_9 & -4);
    r11 = MemoryInline::FlatRead8((r3 + 6));
    r7 = (r1 + 296);
    r0 = MemoryInline::FlatRead8((r3 + 4));
    r5 = (r1 + 280);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = (r0 - r11);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 324), r3);
    r0 = (r0 - r8);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A1620_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A1620_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 256));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A1634_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A1634_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 260));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 312));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 316), r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A1668_loc_0 = (r10 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1668_loc_0, f7.d);
    addr_stfsx_801A166C_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A166C_loc_0, f7.d);
    addr_stfsx_801A1670_loc_0 = (r7 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1670_loc_0, f6.d);
    addr_stfsx_801A1674_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1674_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A1680_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1680_loc_0, f2.d);
    addr_stfsx_801A1684_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1684_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A168C_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A168C_loc_0, f0.d);
    addr_stfsx_801A1690_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1690_loc_0, f0.d);
    ctx->lr = 0x801A1698u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A169C:
{
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A16A8;
    }
}

loc_801A16A4:
{
    r7 = (r1 + 264);
}

loc_801A16A8:
{
    f3.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r8 = r28;
    f2.d = MemoryInline::FlatReadFloat32((r24 + 80));
    r3 = (r1 + 144);
    f1.d = MemoryInline::FlatReadFloat32(r25);
    r4 = (r1 + 256);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 76));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f2.d = MemoryInline::FlatReadFloat32((r27 + 12));
    r6 = (r1 + 280);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 4));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    r5 = 1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 148), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 144), f0.d);
    ctx->lr = 0x801A16F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A16F0:
{
    r3 = MemoryInline::FlatRead32((r26 + 60));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_5 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A16FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A18B8;
    }
}

loc_801A1700:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A1718u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r24 + 76));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32(r27);
    r3 = (r1 + 128);
    f2.d = MemoryInline::FlatReadFloat32((r27 + 12));
    r5 = 0;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 140), f2.d);
    r31 = MemoryInline::FlatRead8((r26 + 56));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 260), f2.d);
    r4 = MemoryInline::FlatRead32((r26 + 60));
    MemoryInline::FlatWriteRamFloat32((r1 + 136), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 256), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 128));
    r6 = (r1 + 24);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 132));
    r3 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r10 = (r1 + 288);
    r5 = MemoryInline::FlatRead8((r3 + 8));
    r9 = (r1 + 304);
    r4 = (r3 + r0);
    r23_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_9 & -4);
    r3 = (r3 + r5);
    r8 = MemoryInline::FlatRead8((r4 + 6));
    MemoryInline::FlatWriteRam32((r1 + 324), r8);
    r12_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r12 = (r12_rot_11 & -4);
    r11 = MemoryInline::FlatRead8((r3 + 6));
    r7 = (r1 + 296);
    r0 = MemoryInline::FlatRead8((r3 + 4));
    r5 = (r1 + 280);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = (r0 - r11);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 324), r3);
    r0 = (r0 - r8);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A17F0_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A17F0_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 256));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A1804_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A1804_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 260));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 312));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 316), r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A1838_loc_0 = (r10 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1838_loc_0, f7.d);
    addr_stfsx_801A183C_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A183C_loc_0, f7.d);
    addr_stfsx_801A1840_loc_0 = (r7 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1840_loc_0, f6.d);
    addr_stfsx_801A1844_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1844_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A1850_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1850_loc_0, f2.d);
    addr_stfsx_801A1854_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1854_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A185C_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A185C_loc_0, f0.d);
    addr_stfsx_801A1860_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1860_loc_0, f0.d);
    ctx->lr = 0x801A1868u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A186C:
{
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1878;
    }
}

loc_801A1874:
{
    r7 = (r1 + 264);
}

loc_801A1878:
{
    f1.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r8 = r28;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 80));
    r3 = (r1 + 120);
    f2.d = MemoryInline::FlatReadFloat32((r27 + 12));
    r4 = (r1 + 256);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = MemoryInline::FlatReadFloat32(r25);
    f0.d = MemoryInline::FlatReadFloat32(r27);
    r6 = (r1 + 280);
    r5 = 1;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 124), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 120), f0.d);
    ctx->lr = 0x801A18B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A18B8:
{
    r3 = MemoryInline::FlatRead32((r26 + 20));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_6 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A18C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1A68;
    }
}

loc_801A18C8:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A18E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 12));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32(r27);
    r3 = (r1 + 104);
    MemoryInline::FlatWriteRamFloat32((r1 + 112), f0.d);
    r5 = 0;
    r31 = MemoryInline::FlatRead8((r26 + 16));
    MemoryInline::FlatWriteRamFloat32((r1 + 116), f1.d);
    r4 = MemoryInline::FlatRead32((r26 + 20));
    MemoryInline::FlatWriteRamFloat32((r1 + 256), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 260), f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f3.d = MemoryInline::FlatReadFloat32((r1 + 108));
    r6 = (r1 + 16);
    r3 = (r3 + 17928);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 104));
    r7 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f3.d);
    r4 = MemoryInline::FlatRead8((r7 + 9));
    r10 = (r1 + 280);
    r5 = MemoryInline::FlatRead8((r7 + 8));
    r9 = (r1 + 296);
    r3 = (r7 + r4);
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r8 = MemoryInline::FlatRead8((r3 + 4));
    r3 = (r7 + r5);
    r11 = MemoryInline::FlatRead8((r3 + 4));
    r12_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r12 = (r12_rot_13 & -4);
    MemoryInline::FlatWriteRam32((r1 + 324), r8);
    r23_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r23 = (r23_rot_11 & -4);
    r3 = MemoryInline::FlatRead8((r3 + 6));
    r5 = (r1 + 288);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r7_addr_5 = (r7 + r4);
    r0 = MemoryInline::FlatRead8(r7_addr_5);
    r3 = (r3 - r11);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 324), r3);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f8.d));
    r0 = (r0 - r8);
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r7 = (r1 + 304);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 312));
    r3 = r29;
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    r4 = 1;
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 256));
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    addr_lfsx_801A19B8_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A19B8_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    addr_lfsx_801A19C4_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A19C4_loc_0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 260));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f5.d = MemoryInline::FlatReadFloat64((r1 + 312));
    addr_stfsx_801A19DC_loc_0 = (r10 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A19DC_loc_0, f7.d);
    MemoryInline::FlatWriteRam32((r1 + 316), r8);
    addr_stfsx_801A19E4_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A19E4_loc_0, f7.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    addr_stfsx_801A19F0_loc_0 = (r7 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A19F0_loc_0, f6.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    addr_stfsx_801A19F8_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A19F8_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f4.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    addr_stfsx_801A1A0C_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1A0C_loc_0, f1.d);
    addr_stfsx_801A1A10_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1A10_loc_0, f1.d);
    addr_stfsx_801A1A14_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1A14_loc_0, f0.d);
    addr_stfsx_801A1A18_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1A18_loc_0, f0.d);
    ctx->lr = 0x801A1A20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A1A24:
{
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1A30;
    }
}

loc_801A1A2C:
{
    r7 = (r1 + 264);
}

loc_801A1A30:
{
    f1.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r8 = r28;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 80));
    r3 = (r1 + 96);
    f2.d = MemoryInline::FlatReadFloat32(r25);
    r4 = (r1 + 256);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f2.d);
    r6 = (r1 + 280);
    r5 = 1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f0.d);
    ctx->lr = 0x801A1A68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A1A68:
{
    r3 = MemoryInline::FlatRead32((r26 + 36));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_7 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A1A74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1C20;
    }
}

loc_801A1A78:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A1A90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r24 + 80));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 8));
    r3 = (r1 + 80);
    f2.d = MemoryInline::FlatReadFloat32(r27);
    r5 = 0;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 88), f2.d);
    r24 = MemoryInline::FlatRead8((r26 + 32));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 256), f2.d);
    r4 = MemoryInline::FlatRead32((r26 + 36));
    MemoryInline::FlatWriteRamFloat32((r1 + 92), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 260), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4B90u, func_801A4B90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r0 = (r24 * 10);
    r3 = 0x80310000u;
    f3.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r6 = (r1 + 8);
    r3 = (r3 + 17928);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r7 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f3.d);
    r4 = MemoryInline::FlatRead8((r7 + 9));
    r10 = (r1 + 280);
    r5 = MemoryInline::FlatRead8((r7 + 8));
    r9 = (r1 + 296);
    r3 = (r7 + r4);
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r8 = MemoryInline::FlatRead8((r3 + 4));
    r3 = (r7 + r5);
    r11 = MemoryInline::FlatRead8((r3 + 4));
    r12_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r12 = (r12_rot_15 & -4);
    MemoryInline::FlatWriteRam32((r1 + 324), r8);
    r23_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r23 = (r23_rot_13 & -4);
    r3 = MemoryInline::FlatRead8((r3 + 6));
    r5 = (r1 + 288);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r7_addr_7 = (r7 + r4);
    r0 = MemoryInline::FlatRead8(r7_addr_7);
    r3 = (r3 - r11);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 324), r3);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f8.d));
    r0 = (r0 - r8);
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    r7 = (r1 + 304);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 312));
    r3 = r29;
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    r4 = 1;
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 256));
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    addr_lfsx_801A1B78_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A1B78_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 320));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    addr_lfsx_801A1B84_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A1B84_loc_0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 260));
    MemoryInline::FlatWriteRam32((r1 + 316), r11);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f5.d = MemoryInline::FlatReadFloat64((r1 + 312));
    addr_stfsx_801A1B9C_loc_0 = (r10 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1B9C_loc_0, f7.d);
    MemoryInline::FlatWriteRam32((r1 + 316), r8);
    addr_stfsx_801A1BA4_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1BA4_loc_0, f7.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 312));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    addr_stfsx_801A1BB0_loc_0 = (r7 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1BB0_loc_0, f6.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    addr_stfsx_801A1BB8_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1BB8_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f4.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    addr_stfsx_801A1BCC_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1BCC_loc_0, f1.d);
    addr_stfsx_801A1BD0_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1BD0_loc_0, f1.d);
    addr_stfsx_801A1BD4_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1BD4_loc_0, f0.d);
    addr_stfsx_801A1BD8_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A1BD8_loc_0, f0.d);
    ctx->lr = 0x801A1BE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6F30u, func_801A6F30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A1BE4:
{
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1BF0;
    }
}

loc_801A1BEC:
{
    r7 = (r1 + 264);
}

loc_801A1BF0:
{
    f1.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r8 = r28;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 8));
    r3 = (r1 + 72);
    f2.d = MemoryInline::FlatReadFloat32(r25);
    r4 = (r1 + 256);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f2.d);
    r6 = (r1 + 280);
    r5 = 1;
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f0.d);
    ctx->lr = 0x801A1C20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7580u, func_801A7580, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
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
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A1C20:
{
    r11 = (r1 + 368);
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
    r0 = MemoryInline::FlatRead32((r1 + 372));
    ctx->lr = r0;
    r1 = (r1 + 368);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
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
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A1C40.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1C40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A1C40;

loc_801A1C40:
{
    r3 = MemoryInline::FlatRead8((r3 + 260));
    r0 = (r3 + 1);
    r3 = (r0 & 255);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A1C50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1C50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A1C50;

loc_801A1C50:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A1C54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A1C68;
    }
}

loc_801A1C58:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 116));
    ctr = r12;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

loc_801A1C68:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 120));
    ctr = r12;
    r4 = (r4 + -1);
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x00001010 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_801A1C80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1C80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A1C80;

loc_801A1C80:
{
    r0 = MemoryInline::FlatRead8((r3 + 260));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_801A1C88:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A1C94;
    }
}

loc_801A1C8C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801A1C94:
{
    r3 = MemoryInline::FlatRead32((r3 + 256));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A1CB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1CB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r12 = ctx->gpr[12];
    uint32_t ctr = ctx->ctr;

    goto loc_801A1CB0;

loc_801A1CB0:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 104));
    ctr = r12;
    ctx->gpr[12] = r12;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x00001000 gpr_return=0x00000000 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x00 xer_read=1 xer_write=0 fence=1
#line 1 "func_801A1CC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1CC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801A1CC0;

loc_801A1CC0:
{
    r3 = (r13 + -24608);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A1CD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1CD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801A1CD0;

loc_801A1CD0:
{
    r0 = (r13 + -24640);
    MemoryInline::FlatWrite32((r13 + -24608), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A1CE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1CE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801A1CE0;

loc_801A1CE0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    ctx->lr = 0x801A1CF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x8019B630u, func_8019B630, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    r4 = 0x80310000u;
    r3 = r31;
    r4 = (r4 + 18128);
    MemoryInline::FlatWrite32(r31, r4);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000001E gpr_write=0xE00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_801A1D20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1D20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A1D20;

loc_801A1D20:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A1D2C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1D5C;
    }
}

loc_801A1D44:
{
    r4 = 0;
    ctx->lr = 0x801A1D4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8019B760u, func_8019B760, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A1D50:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801A1D5C;
    }
}

loc_801A1D54:
{
    r3 = r30;
    ctx->lr = 0x801A1D5Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A1D5C:
{
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A1D80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1D80(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801A1D80;

loc_801A1D80:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A1D90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1D90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801A1D90;

loc_801A1D90:
{
    r3 = (r13 + -24600);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A1DA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1DA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801A1DA0;

loc_801A1DA0:
{
    r0 = (r13 + -24640);
    MemoryInline::FlatWrite32((r13 + -24600), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A1DB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1DB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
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
    PPC_FPR f31 = ctx->fpr[31];

    goto loc_801A1DB0;

loc_801A1DB0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 440));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 8));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 444));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    MKW_STATIC_TRANSLATED_CALL(0x801A7960u, func_801A7960, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f2.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f31.d = f1.d;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 444));
    f1.d = PpcFmulsInline(f0.d, f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    MKW_STATIC_TRANSLATED_CALL(0x801A78F0u, func_801A78F0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f3.d = MemoryInline::FlatReadFloat32((r31 + 12));
    f5.d = (-(f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f9.d = PpcFmulsInline(f1.d, f3.d);
    f8.d = MemoryInline::FlatReadFloat32((r2 + 448));
    f11.d = PpcFmulsInline(f31.d, f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 16));
    f6.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f4.d = (-(f2.d));
    f12.d = PpcFmulsInline(f5.d, f0.d);
    f3.d = MemoryInline::FlatReadFloat32(r31);
    f10.d = PpcFmulsInline(f31.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 452));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f6.d));
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 48u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, r30, f11.d);
    f7.d = (-(f6.d));
    f1.d = PpcFmulsInline(f9.d, f4.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r30 + 4), f12.d);
    f3.d = PpcFmulsInline(f11.d, f4.d);
    f6.d = PpcFmulsInline(f12.d, f7.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r30 + 8), f8.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f3.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r30 + 16), f9.d);
    f3.d = PpcFmulsInline(f10.d, f7.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r30 + 20), f10.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r30 + 24), f8.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r30 + 12), f2.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f8.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r30 + 28), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 32u, (r30 + 32), f8.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f8.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r30 + 36), f8.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 40u, (r30 + 40), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 44u, (r30 + 44), f8.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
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
    ctx->fpr[31] = f31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000001E gpr_write=0xC000001B gpr_return=0x00000018 fpr_read=0x80000018 fpr_write=0x80001FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A1EC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A1EC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A1EC0;

loc_801A1EC0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    f2.d = MemoryInline::FlatReadFloat32(r4);
    r5 = 0;
    f3.d = MemoryInline::FlatReadFloat32((r4 + 4));
    f8.d = std::fabs(f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 452));
    f4.d = MemoryInline::FlatReadFloat32((r4 + 8));
    f9.d = std::fabs(f3.d);
    f5.d = MemoryInline::FlatReadFloat32((r4 + 12));
    f6.d = MemoryInline::FlatReadFloat32((r4 + 16));
    f7.d = MemoryInline::FlatReadFloat32((r4 + 20));
    SetCRFloatResident(cr, 0, f8.d, f0.d);
}

loc_801A1EF4:
{
    f10.d = std::fabs(f4.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f11.d = std::fabs(f5.d);
    f12.d = std::fabs(f6.d);
    f13.d = std::fabs(f7.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F4C;
    }
}

loc_801A1F10:
{
    SetCRFloatResident(cr, 0, f9.d, f0.d);
}

loc_801A1F14:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F4C;
    }
}

loc_801A1F1C:
{
    SetCRFloatResident(cr, 0, f10.d, f0.d);
}

loc_801A1F20:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F4C;
    }
}

loc_801A1F28:
{
    SetCRFloatResident(cr, 0, f11.d, f0.d);
}

loc_801A1F2C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F4C;
    }
}

loc_801A1F34:
{
    SetCRFloatResident(cr, 0, f12.d, f0.d);
}

loc_801A1F38:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F4C;
    }
}

loc_801A1F40:
{
    SetCRFloatResident(cr, 0, f13.d, f0.d);
}

loc_801A1F44:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A1FE4;
    }
}

loc_801A1F4C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 440));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 452));
    // nop
}

loc_801A1F58:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(46));
}

loc_801A1F60:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A1F64:
{
    f8.d = PpcFmulsInline(f8.d, f1.d);
    f2.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = PpcFmulsInline(f3.d, f1.d);
    SetCRFloatResident(cr, 0, f8.d, f0.d);
}

loc_801A1F74:
{
    f4.d = PpcFmulsInline(f4.d, f1.d);
    f5.d = PpcFmulsInline(f5.d, f1.d);
    f6.d = PpcFmulsInline(f6.d, f1.d);
    f7.d = PpcFmulsInline(f7.d, f1.d);
    f9.d = PpcFmulsInline(f9.d, f1.d);
    f10.d = PpcFmulsInline(f10.d, f1.d);
    f11.d = PpcFmulsInline(f11.d, f1.d);
    f12.d = PpcFmulsInline(f12.d, f1.d);
    f13.d = PpcFmulsInline(f13.d, f1.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    r5 = (r5 + 1);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F58;
    }
}

loc_801A1FA4:
{
    SetCRFloatResident(cr, 0, f9.d, f0.d);
}

loc_801A1FA8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F58;
    }
}

loc_801A1FB0:
{
    SetCRFloatResident(cr, 0, f10.d, f0.d);
}

loc_801A1FB4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F58;
    }
}

loc_801A1FBC:
{
    SetCRFloatResident(cr, 0, f11.d, f0.d);
}

loc_801A1FC0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F58;
    }
}

loc_801A1FC8:
{
    SetCRFloatResident(cr, 0, f12.d, f0.d);
}

loc_801A1FCC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F58;
    }
}

loc_801A1FD4:
{
    SetCRFloatResident(cr, 0, f13.d, f0.d);
}

loc_801A1FD8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A1F58;
    }
}

loc_801A1FE0:
{
    goto loc_801A208C;
}

loc_801A1FE4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 440));
    SetCRFloatResident(cr, 0, f8.d, f1.d);
}

loc_801A1FEC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A1FF0:
{
    SetCRFloatResident(cr, 0, f9.d, f1.d);
}

loc_801A1FF4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A1FF8:
{
    SetCRFloatResident(cr, 0, f10.d, f1.d);
}

loc_801A1FFC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2000:
{
    SetCRFloatResident(cr, 0, f11.d, f1.d);
}

loc_801A2004:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2008:
{
    SetCRFloatResident(cr, 0, f12.d, f1.d);
}

loc_801A200C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2010:
{
    SetCRFloatResident(cr, 0, f13.d, f1.d);
}

loc_801A2014:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2018:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 456));
}

loc_801A201C:
{
    f8.d = PpcFmulsInline(f8.d, f0.d);
    r5 = (r5 + -1);
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f3.d = PpcFmulsInline(f3.d, f0.d);
    SetCRFloatResident(cr, 0, f8.d, f1.d);
}

loc_801A2030:
{
    f4.d = PpcFmulsInline(f4.d, f0.d);
    f5.d = PpcFmulsInline(f5.d, f0.d);
    f6.d = PpcFmulsInline(f6.d, f0.d);
    f7.d = PpcFmulsInline(f7.d, f0.d);
    f9.d = PpcFmulsInline(f9.d, f0.d);
    f10.d = PpcFmulsInline(f10.d, f0.d);
    f11.d = PpcFmulsInline(f11.d, f0.d);
    f12.d = PpcFmulsInline(f12.d, f0.d);
    f13.d = PpcFmulsInline(f13.d, f0.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2058:
{
    SetCRFloatResident(cr, 0, f9.d, f1.d);
}

loc_801A205C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2060:
{
    SetCRFloatResident(cr, 0, f10.d, f1.d);
}

loc_801A2064:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2068:
{
    SetCRFloatResident(cr, 0, f11.d, f1.d);
}

loc_801A206C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2070:
{
    SetCRFloatResident(cr, 0, f12.d, f1.d);
}

loc_801A2074:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2078:
{
    SetCRFloatResident(cr, 0, f13.d, f1.d);
}

loc_801A207C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A208C;
    }
}

loc_801A2080:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-17));
}

loc_801A2088:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801A201C;
    }
}

loc_801A208C:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    r4 = (r1 + 8);
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f7.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80101400u, func_80101400, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x000007FB gpr_return=0x00000018 fpr_read=0x00003FFF fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
#line 1 "func_801A20C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A20C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801A20C0;

loc_801A20C0:
{
    f1.d = MemoryInline::FlatReadFloat32(r4);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 4));
    MemoryInline::FlatWriteFloat32(r3, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A20E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A20E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A20E0;

loc_801A20E0:
{
    r4 = (r3 + 4);
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32((r3 + 4), r4);
    MemoryInline::FlatWrite32((r3 + 8), r4);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2100.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801A2830_statefree(uint32_t);
extern "C" uint64_t func_801A2840_statefree(uint32_t);
extern "C" uint64_t func_801A2850_statefree(uint32_t);
extern "C" void func_801A2990_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_801A2AD0_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_801A2AE0_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_801A2AF0_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_801A2B00_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_801A2B10_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_801A2B80_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_801A33F0_statefree(uint32_t);

extern "C" void func_801A2100(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r15_rot_0 = 0;
    uint32_t r15_rot_1 = 0;
    uint32_t r15_rot_2 = 0;
    uint32_t r15_rot_3 = 0;
    uint32_t r15_rot_4 = 0;
    uint32_t r22_addr_0 = 0;
    uint32_t r22_addr_1 = 0;
    uint32_t r22_addr_2 = 0;
    uint32_t r22_addr_3 = 0;
    uint32_t r22_addr_4 = 0;
    uint32_t r28_addr_0 = 0;
    uint32_t r28_addr_1 = 0;
    uint32_t r28_addr_2 = 0;
    uint32_t r28_addr_3 = 0;
    uint32_t r28_addr_4 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_14 = 0;
    uint32_t r3_rot_15 = 0;
    uint32_t r3_rot_16 = 0;
    uint32_t r3_rot_17 = 0;
    uint32_t r3_rot_18 = 0;
    uint32_t r3_rot_19 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r14 = ctx->gpr[14];
    uint32_t r15 = ctx->gpr[15];
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A2100;

loc_801A2100:
{
    MemoryInline::FlatWriteRam32((r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    r11 = (r1 + 128);
    // inline leaf 0x80104008 (19 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r14)) << 32) | static_cast<uint32_t>(r15)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -72), r14);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -68), r15);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -64), r16);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -60), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104008
    r6 = 0x80310000u;
    r17 = r3;
    r6 = (r6 + 18312);
    MemoryInline::FlatWrite32(r3, r6);
    r18 = r4;
    r19 = r5;
    r3 = (r3 + 4);
    // inline leaf 0x801A20E0 (6 guest instruction(s))
    r4 = (r3 + 4);
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32((r3 + 4), r4);
    MemoryInline::FlatWrite32((r3 + 8), r4);
    // end of inlined leaf 0x801A20E0
    r4 = 0x801A0000u;
    r5 = 0x80020000u;
    r3 = (r17 + 40);
    r6 = 4;
    r4 = (r4 + -9616);
    r5 = (r5 + 18852);
    r7 = 4;
    ctx->lr = 0x801A2154u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x80103A18u, func_80103A18, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r17;
    // inline leaf 0x801A2BA0 (28 guest instruction(s))
    r7 = (r2 + 2400);
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r5 = MemoryInline::FlatRead32((r3 + 56));
    r6 = 255;
    r4 = 0;
    r10 = MemoryInline::FlatRead16((r2 + 2400));
    r10 = (r10 << 16);
    r10 = (static_cast<int32_t>(r10) >> 16);
    r9 = MemoryInline::FlatRead16((r7 + 2));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r5 = (r5 & 31);
    r8 = MemoryInline::FlatRead16((r7 + 4));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r0 & 31);
    r7 = MemoryInline::FlatRead16((r7 + 6));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    MemoryInline::FlatWrite16((r3 + 16), static_cast<uint16_t>(r10));
    MemoryInline::FlatWrite16((r3 + 18), static_cast<uint16_t>(r9));
    MemoryInline::FlatWrite16((r3 + 20), static_cast<uint16_t>(r8));
    MemoryInline::FlatWrite16((r3 + 22), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 24), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 26), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 28), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 30), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 32), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 34), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 36), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 38), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite32((r3 + 56), r5);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    MemoryInline::FlatWrite8((r3 + 89), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32((r3 + 64), r4);
    // end of inlined leaf 0x801A2BA0
    r3 = r17;
    r4 = r18;
    ctx->lr = 0x801A2168u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A3690u, func_801A3690, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r14 = (r18 + 20);
    r15 = (r17 + 16);
    r16 = 0;
}

loc_801A2174:
{
    r3 = r15;
    r4 = r14;
    // inline leaf 0x801A2770 (9 guest instruction(s))
    r7 = MemoryInline::FlatRead16(r4);
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = MemoryInline::FlatRead16((r4 + 2));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r5 = MemoryInline::FlatRead16((r4 + 4));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r4 + 6));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 4), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r3 + 6), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x801A2770
    r16 = (r16 + 1);
    r15 = (r15 + 8);
}

loc_801A218C:
{
    r14 = (r14 + 8);
    if ((static_cast<int32_t>(r16) < static_cast<int32_t>(3))) {
        goto loc_801A2174;
    }
}

loc_801A2194:
{
    r14 = (r18 + 44);
    r15 = (r17 + 40);
    r16 = 0;
}

loc_801A21A0:
{
    r3 = r15;
    r4 = r14;
    // inline leaf 0x801A27A0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32(r3, r0);
    // end of inlined leaf 0x801A27A0
    r16 = (r16 + 1);
    r15 = (r15 + 4);
}

loc_801A21B8:
{
    r14 = (r14 + 4);
    if ((static_cast<int32_t>(r16) < static_cast<int32_t>(4))) {
        goto loc_801A21A0;
    }
}

loc_801A21C0:
{
    r3 = r18;
    r4 = 64;
    // inline leaf 0x801A2B90 (2 guest instruction(s))
    r3 = (r3 + r4);
    // end of inlined leaf 0x801A2B90
    r28 = r3;
    r3 = (r18 + 60);
    // inline leaf 0x801A27B0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3 = (r0 & 15);
    // end of inlined leaf 0x801A27B0
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & 1020);
    r3 = r18;
    r25 = (r4 + 64);
    r4 = r25;
    // inline leaf 0x801A2B80 (2 guest instruction(s))
    r3 = (r3 + r4);
    // end of inlined leaf 0x801A2B80
    r24 = r3;
    r3 = (r18 + 60);
    // inline leaf 0x801A27C0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r3 = (r3_rot_0 & 15);
    // end of inlined leaf 0x801A27C0
    r0 = (r3 & 255);
    r3 = r18;
    r0 = (r0 * 20);
    r25 = (r25 + r0);
    r4 = r25;
    // inline leaf 0x801A2B70 (2 guest instruction(s))
    r3 = (r3 + r4);
    // end of inlined leaf 0x801A2B70
    r23 = r3;
    r3 = (r18 + 60);
    // inline leaf 0x801A27D0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r3 = (r3_rot_1 & 15);
    // end of inlined leaf 0x801A27D0
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & 1020);
    r3 = (r18 + 60);
    r25 = (r25 + r0);
    // inline leaf 0x801A27B0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3 = (r0 & 15);
    // end of inlined leaf 0x801A27B0
    r3 = (r3 & 255);
    r4 = 8;
    // inline leaf 0x801A2B60 (4 guest instruction(s))
}

loc_inl12_0x801A2B60:
{
}

loc_inl12_0x801A2B64:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(r4))) {
        goto loc_inl12_return;
    }
}

loc_inl12_0x801A2B68:
{
    r3 = r4;
    goto loc_inl12_cont_801A2B60;
}

loc_inl12_return:
{
}

loc_inl12_cont_801A2B60:
{
    // end of inlined leaf 0x801A2B60
    r15 = r3;
    r3 = (r18 + 60);
    // inline leaf 0x801A27C0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r3 = (r3_rot_2 & 15);
    // end of inlined leaf 0x801A27C0
    r3 = (r3 & 255);
    r4 = 10;
    // inline leaf 0x801A2B60 (4 guest instruction(s))
}

loc_inl14_0x801A2B60:
{
}

loc_inl14_0x801A2B64:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(r4))) {
        goto loc_inl14_return;
    }
}

loc_inl14_0x801A2B68:
{
    r3 = r4;
    goto loc_inl14_cont_801A2B60;
}

loc_inl14_return:
{
}

loc_inl14_cont_801A2B60:
{
    // end of inlined leaf 0x801A2B60
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    r3 = (r18 + 60);
    // inline leaf 0x801A27D0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r3 = (r3_rot_3 & 15);
    // end of inlined leaf 0x801A27D0
    r3 = (r3 & 255);
    r4 = 8;
    // inline leaf 0x801A2B60 (4 guest instruction(s))
}

loc_inl16_0x801A2B60:
{
}

loc_inl16_0x801A2B64:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(r4))) {
        goto loc_inl16_return;
    }
}

loc_inl16_0x801A2B68:
{
    r3 = r4;
    goto loc_inl16_cont_801A2B60;
}

loc_inl16_return:
{
}

loc_inl16_cont_801A2B60:
{
    // end of inlined leaf 0x801A2B60
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    r3 = (r18 + 60);
    // inline leaf 0x801A27E0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r3 = (r3_rot_4 & 1);
    // end of inlined leaf 0x801A27E0
    r4 = (r3 & 255);
    r3 = (r18 + 60);
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWriteRam8((r1 + 26), static_cast<uint8_t>(r0));
    // inline leaf 0x801A27F0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r3 = (r3_rot_5 & 1);
    // end of inlined leaf 0x801A27F0
    r4 = (r3 & 255);
    r3 = (r18 + 60);
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    MemoryInline::FlatWriteRam8((r1 + 25), static_cast<uint8_t>(r0));
    // inline leaf 0x801A2800 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r3 = (r3_rot_6 & 1);
    // end of inlined leaf 0x801A2800
    MemoryInline::FlatWriteRam8((r1 + 24), static_cast<uint8_t>(r3));
    r3 = (r18 + 60);
    // inline leaf 0x801A2810 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
    r3 = (r3_rot_7 & 1);
    // end of inlined leaf 0x801A2810
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r3 = (r18 + 60);
    // inline leaf 0x801A2820 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r3 = (r3_rot_8 & 1);
    // end of inlined leaf 0x801A2820
    MemoryInline::FlatWriteRam32((r1 + 40), r3);
    r3 = (r18 + 60);
    // inline leaf 0x801A2830 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r3 = (r3_rot_9 & 3);
    // end of inlined leaf 0x801A2830
    r3 = (r3 & 255);
    r4 = 3;
    // inline leaf 0x801A2B60 (4 guest instruction(s))
}

loc_inl23_0x801A2B60:
{
}

loc_inl23_0x801A2B64:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(r4))) {
        goto loc_inl23_return;
    }
}

loc_inl23_0x801A2B68:
{
    r3 = r4;
    goto loc_inl23_cont_801A2B60;
}

loc_inl23_return:
{
}

loc_inl23_cont_801A2B60:
{
    // end of inlined leaf 0x801A2B60
    r29 = r3;
    r3 = (r18 + 60);
    // inline leaf 0x801A2840 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r3 = (r3_rot_10 & 7);
    // end of inlined leaf 0x801A2840
    r3 = (r3 & 255);
    r4 = 4;
    // inline leaf 0x801A2B60 (4 guest instruction(s))
}

loc_inl25_0x801A2B60:
{
}

loc_inl25_0x801A2B64:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(r4))) {
        goto loc_inl25_return;
    }
}

loc_inl25_0x801A2B68:
{
    r3 = r4;
    goto loc_inl25_cont_801A2B60;
}

loc_inl25_return:
{
}

loc_inl25_cont_801A2B60:
{
    // end of inlined leaf 0x801A2B60
    r30 = r3;
    r3 = (r18 + 60);
    // inline leaf 0x801A2850 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(14));
    r3 = (r3_rot_11 & 31);
    // end of inlined leaf 0x801A2850
    r3 = (r3 & 255);
    r4 = 16;
    // inline leaf 0x801A2B60 (4 guest instruction(s))
}

loc_inl27_0x801A2B60:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r4));
}

loc_inl27_0x801A2B64:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_inl27_return;
    }
}

loc_inl27_0x801A2B68:
{
    r3 = r4;
    goto loc_inl27_cont_801A2B60;
}

loc_inl27_return:
{
}

loc_inl27_cont_801A2B60:
{
    // end of inlined leaf 0x801A2B60
    r0 = MemoryInline::FlatRead8((r1 + 26));
    r14 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r3 = r17;
    r0 = MemoryInline::FlatRead8((r1 + 25));
    r4 = (r15 & 255);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r7 = (r14 & 255);
    r0 = MemoryInline::FlatRead32((r1 + 28));
    r9 = (r30 & 255);
    r8 = MemoryInline::FlatRead8((r1 + 24));
    r10 = (r29 & 255);
    r5 = (r0 & 255);
    r0 = MemoryInline::FlatRead32((r1 + 32));
    r6 = (r0 & 255);
    r0 = MemoryInline::FlatRead32((r1 + 36));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r0 = MemoryInline::FlatRead32((r1 + 40));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x801A235Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A2CC0u, func_801A2CC0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r17 + 64));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A2364:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A2748;
    }
}

loc_801A2368:
{
    r3 = r17;
    r4 = (r15 & 255);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A36D0u, func_801A36D0, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = (r15 & 255);
}

loc_801A2378:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A246C;
    }
}

loc_801A237C:
{
    r3 = MemoryInline::FlatRead32(r19);
    r4 = 12;
    // inline leaf 0x801A2B50 (2 guest instruction(s))
    r3 = (r3 + r4);
    // end of inlined leaf 0x801A2B50
    r22 = r3;
    r3 = r17;
    // inline leaf 0x801A3360 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 64));
    // end of inlined leaf 0x801A3360
    r31 = r3;
    r16 = (r15 & 255);
    r21 = 0;
    r20 = 0;
    goto loc_801A2454;
}

loc_801A23A8:
{
    r15_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r20), static_cast<uint32_t>(2));
    r15 = (r15_rot_2 & 1020);
    r3 = r22;
    r28_addr_2 = (r28 + r15);
    r0 = MemoryInline::FlatRead16(r28_addr_2);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_4 & -8);
    r22_addr_2 = (r22 + r0);
    r4 = MemoryInline::FlatRead32(r22_addr_2);
    // inline leaf 0x801A2B40 (2 guest instruction(s))
    r3 = (r3 + r4);
    // end of inlined leaf 0x801A2B40
    r5 = r3;
    r3 = MemoryInline::FlatRead32((r19 + 12));
    r4 = 1953038336;
    r6 = 0;
    r12 = MemoryInline::FlatRead32(r3);
    r4 = (r4 + 28007);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A23E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r21 & 255);
    r4 = r3;
    r0 = (r0 * 28);
    r5 = 0;
    r26 = (r31 + r0);
    r3 = r26;
    ctx->lr = 0x801A2400u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4E60u, func_801A4E60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r27 = (r28 + r15);
    r3 = r27;
    // inline leaf 0x801A2890 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 3));
    r3 = (r0 & 3);
    // end of inlined leaf 0x801A2890
    r15 = r3;
    r3 = r27;
    // inline leaf 0x801A2880 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 2));
    r3 = (r0 & 3);
    // end of inlined leaf 0x801A2880
    r4 = r3;
    r3 = r26;
    r5 = r15;
    // inline leaf 0x801A2860 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(25));
    r0_mrot_2 = (r0_rot_5 & 100663296);
    r0_mdest_2 = (r0 & -100663297);
    r0 = (r0_mdest_2 | r0_mrot_2);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(23));
    r0_mrot_3 = (r0_rot_6 & 25165824);
    r0_mdest_3 = (r0 & -25165825);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    // end of inlined leaf 0x801A2860
    r3 = r27;
    // inline leaf 0x801A28E0 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 3));
    r3_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r3 = (r3_rot_13 & 1);
    r0 = (r3 + 1);
    r3 = (r0 & 1);
    // end of inlined leaf 0x801A28E0
    r15 = r3;
    r3 = r27;
    // inline leaf 0x801A28C0 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 2));
    r3_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r3 = (r3_rot_14 & 7);
    r0 = (r3 + 1);
    r3 = (r0 & 7);
    // end of inlined leaf 0x801A28C0
    r4 = r3;
    r3 = r26;
    r5 = r15;
    // inline leaf 0x801A28A0 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0_mrot_4 = (r0_rot_7 & 7340032);
    r0_mdest_4 = (r0 & -7340033);
    r0 = (r0_mdest_4 | r0_mrot_4);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(19));
    r0_mrot_5 = (r0_rot_8 & 524288);
    r0_mdest_5 = (r0 & -524289);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    // end of inlined leaf 0x801A28A0
    r21 = (r21 + 1);
    r20 = (r20 + 1);
}

loc_801A2454:
{
    r0 = (r20 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r16));
}

loc_801A245C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A23A8;
    }
}

loc_801A2460:
{
    r3 = r17;
    r4 = (r21 & 255);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A36D0u, func_801A36D0, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_801A246C:
{
    r3 = r17;
    // inline leaf 0x801A3370 (6 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_10 & 15);
    r0 = (r0 * 28);
    r3 = (r3 + r0);
    // end of inlined leaf 0x801A3370
    r0 = MemoryInline::FlatRead32((r1 + 28));
    r16 = r3;
    r19 = r24;
    r20 = 0;
    r15 = (r0 & 255);
    goto loc_801A24BC;
}

loc_801A248C:
{
    r3 = r16;
    r4 = r24;
    // inline leaf 0x801A20C0 (5 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32(r4);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 4));
    MemoryInline::FlatWriteFloat32(r3, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    // end of inlined leaf 0x801A20C0
    f0.d = MemoryInline::FlatReadFloat32((r19 + 8));
    r3 = (r16 + 12);
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    r4 = (r24 + 12);
    // inline leaf 0x801A20C0 (5 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32(r4);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 4));
    MemoryInline::FlatWriteFloat32(r3, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    // end of inlined leaf 0x801A20C0
    r24 = (r24 + 20);
    r16 = (r16 + 20);
    r19 = (r19 + 20);
    r20 = (r20 + 1);
}

loc_801A24BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r20), static_cast<int32_t>(r15));
}

loc_801A24C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A248C;
    }
}

loc_801A24C4:
{
    r3 = r17;
    // inline leaf 0x801A3390 (9 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 56));
    r5 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r3 = (r3_rot_16 & 15);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_11 & 15);
    r4 = (r3 * 20);
    r3 = (r0 * 28);
    r0 = (r5 + r4);
    r3 = (r3 + r0);
    // end of inlined leaf 0x801A3390
    r0 = MemoryInline::FlatRead32((r1 + 32));
    r15 = r3;
    r3 = r17;
    r4 = (r0 & 255);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A3760u, func_801A3760, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r16 = 0;
    goto loc_801A2500;
}

loc_801A24E8:
{
    r3 = r15;
    r4 = r23;
    // inline leaf 0x801A2900 (9 guest instruction(s))
    r7 = MemoryInline::FlatRead8(r4);
    r6 = MemoryInline::FlatRead8((r4 + 1));
    r5 = MemoryInline::FlatRead8((r4 + 2));
    r0 = MemoryInline::FlatRead8((r4 + 3));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801A2900
    r23 = (r23 + 4);
    r15 = (r15 + 4);
    r16 = (r16 + 1);
}

loc_801A2500:
{
    r0 = MemoryInline::FlatRead32((r17 + 60));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_13 & 15);
}

loc_801A250C:
{
    if ((static_cast<uint32_t>(r16) < static_cast<uint32_t>(r0))) {
        goto loc_801A24E8;
    }
}

loc_801A2510:
{
    r0 = MemoryInline::FlatRead8((r1 + 26));
}

loc_801A2518:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A2540;
    }
}

loc_801A251C:
{
    r3 = r18;
    r4 = r25;
    // inline leaf 0x801A2B30 (2 guest instruction(s))
    r3 = (r3 + r4);
    // end of inlined leaf 0x801A2B30
    r15 = r3;
    r3 = r17;
    // inline leaf 0x801A33C0 (11 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 56));
    r5 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r3 = (r3_rot_17 & 15);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0 = (r0_rot_14 & 15);
    r0 = (r0 * 28);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r4 = (r4_rot_1 & 60);
    r3 = (r3 * 20);
    r0 = (r5 + r0);
    r3 = (r4 + r3);
    r3 = (r3 + r0);
    // end of inlined leaf 0x801A33C0
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x801A2930u, func_801A2930, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r25 = (r25 + 4);
}

loc_801A2540:
{
    r0 = MemoryInline::FlatRead8((r1 + 25));
}

loc_801A2548:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A2570;
    }
}

loc_801A254C:
{
    r3 = r18;
    r4 = r25;
    // inline leaf 0x801A2B20 (2 guest instruction(s))
    r3 = (r3 + r4);
    // end of inlined leaf 0x801A2B20
    r15 = r3;
    r3 = r17;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A33F0u) && KnownTranslatedCpuCall<0x801A33F0u>::kAvailable && !KnownTranslatedCpuCall<0x801A33F0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A33F0u>()) {
        const auto state_free_result_801A33F0_927E = func_801A33F0_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_801A33F0_927E);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A33F0u, func_801A33F0, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x801A2960u, func_801A2960, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r25 = (r25 + 4);
}

loc_801A2570:
{
    r0 = MemoryInline::FlatRead8((r1 + 24));
}

loc_801A2578:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A25B8;
    }
}

loc_801A257C:
{
    r3 = r18;
    r4 = r25;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2B10u) && KnownTranslatedCpuCall<0x801A2B10u>::kAvailable && !KnownTranslatedCpuCall<0x801A2B10u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2B10u>()) {
        const auto state_free_result_801A2B10_9DCB = func_801A2B10_statefree(r3, r4);
        r3 = static_cast<uint32_t>(state_free_result_801A2B10_9DCB);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2B10u, func_801A2B10, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r16 = r3;
    r3 = r17;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    MKW_STATIC_TRANSLATED_CALL(0x801A3430u, func_801A3430, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r15 = r3;
    r19 = 0;
}

loc_801A259C:
{
    r3 = (r15 + r19);
    r4 = (r16 + r19);
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2990u) && KnownTranslatedCpuCall<0x801A2990u>::kAvailable && !KnownTranslatedCpuCall<0x801A2990u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2990u>()) {
        func_801A2990_statefree(r3, r4);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2990u, func_801A2990, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r19 = (r19 + 1);
}

loc_801A25B0:
{
    if ((static_cast<int32_t>(r19) < static_cast<int32_t>(4))) {
        goto loc_801A259C;
    }
}

loc_801A25B4:
{
    r25 = (r25 + 4);
}

loc_801A25B8:
{
    r0 = (r29 & 255);
}

loc_801A25BC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A2608;
    }
}

loc_801A25C0:
{
    r3 = r17;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    MKW_STATIC_TRANSLATED_CALL(0x801A35C0u, func_801A35C0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r19 = r3;
    r3 = r18;
    r4 = r25;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2B80u) && KnownTranslatedCpuCall<0x801A2B80u>::kAvailable && !KnownTranslatedCpuCall<0x801A2B80u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2B80u>()) {
        const auto state_free_result_801A2B80_B53A = func_801A2B80_statefree(r3, r4);
        r3 = static_cast<uint32_t>(state_free_result_801A2B80_B53A);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2B80u, func_801A2B80, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r16 = r3;
    r15 = (r29 & 255);
    r20 = 0;
    goto loc_801A2600;
}

loc_801A25E8:
{
    r3 = r19;
    r4 = r16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    MKW_STATIC_TRANSLATED_CALL(0x801A29A0u, func_801A29A0, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    f0 = ctx->fpr[0];
    r16 = (r16 + 20);
    r19 = (r19 + 20);
    r20 = (r20 + 1);
}

loc_801A2600:
{
}

loc_801A2604:
{
    if ((static_cast<int32_t>(r20) < static_cast<int32_t>(r15))) {
        goto loc_801A25E8;
    }
}

loc_801A2608:
{
    r3 = (r18 + 60);
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2830u) && KnownTranslatedCpuCall<0x801A2830u>::kAvailable && !KnownTranslatedCpuCall<0x801A2830u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2830u>()) {
        const auto state_free_result_801A2830_C11B = func_801A2830_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_801A2830_C11B);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2830u, func_801A2830, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r0 = (r3 & 255);
    r4 = (r30 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A2618:
{
    r0 = (r0 * 20);
    r25 = (r25 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A2674;
    }
}

loc_801A2624:
{
    r3 = r17;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A3920u, func_801A3920, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = r17;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    MKW_STATIC_TRANSLATED_CALL(0x801A3560u, func_801A3560, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r19 = r3;
    r3 = r18;
    r4 = r25;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2B00u) && KnownTranslatedCpuCall<0x801A2B00u>::kAvailable && !KnownTranslatedCpuCall<0x801A2B00u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2B00u>()) {
        const auto state_free_result_801A2B00_D001 = func_801A2B00_statefree(r3, r4);
        r3 = static_cast<uint32_t>(state_free_result_801A2B00_D001);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2B00u, func_801A2B00, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r16 = r3;
    r15 = (r30 & 255);
    r20 = 0;
    goto loc_801A266C;
}

loc_801A2654:
{
    r3 = r19;
    r4 = r16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x801A29D0u, func_801A29D0, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r16 = (r16 + 4);
    r19 = (r19 + 4);
    r20 = (r20 + 1);
}

loc_801A266C:
{
}

loc_801A2670:
{
    if ((static_cast<int32_t>(r20) < static_cast<int32_t>(r15))) {
        goto loc_801A2654;
    }
}

loc_801A2674:
{
    r3 = (r18 + 60);
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2840u) && KnownTranslatedCpuCall<0x801A2840u>::kAvailable && !KnownTranslatedCpuCall<0x801A2840u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2840u>()) {
        const auto state_free_result_801A2840_DBB4 = func_801A2840_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_801A2840_DBB4);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2840u, func_801A2840, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r4 = (r14 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A2680:
{
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_16 & 1020);
    r25 = (r25 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A26DC;
    }
}

loc_801A268C:
{
    r3 = r17;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A37F0u, func_801A37F0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = r17;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    MKW_STATIC_TRANSLATED_CALL(0x801A3620u, func_801A3620, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r16 = r3;
    r3 = r18;
    r4 = r25;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2AF0u) && KnownTranslatedCpuCall<0x801A2AF0u>::kAvailable && !KnownTranslatedCpuCall<0x801A2AF0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2AF0u>()) {
        const auto state_free_result_801A2AF0_EAB8 = func_801A2AF0_statefree(r3, r4);
        r3 = static_cast<uint32_t>(state_free_result_801A2AF0_EAB8);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2AF0u, func_801A2AF0, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r15 = r3;
    r14 = (r14 & 255);
    r19 = 0;
    goto loc_801A26D4;
}

loc_801A26BC:
{
    r3 = r16;
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801A2A00u, func_801A2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    r15 = (r15 + 16);
    r16 = (r16 + 16);
    r19 = (r19 + 1);
}

loc_801A26D4:
{
}

loc_801A26D8:
{
    if ((static_cast<int32_t>(r19) < static_cast<int32_t>(r14))) {
        goto loc_801A26BC;
    }
}

loc_801A26DC:
{
    r3 = (r18 + 60);
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2850u) && KnownTranslatedCpuCall<0x801A2850u>::kAvailable && !KnownTranslatedCpuCall<0x801A2850u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2850u>()) {
        const auto state_free_result_801A2850_F79B = func_801A2850_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_801A2850_F79B);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2850u, func_801A2850, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r0 = MemoryInline::FlatRead32((r1 + 36));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A26EC:
{
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r0 = (r0_rot_17 & 4080);
    r25 = (r25 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A271C;
    }
}

loc_801A26F8:
{
    r3 = r18;
    r4 = r25;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2AE0u) && KnownTranslatedCpuCall<0x801A2AE0u>::kAvailable && !KnownTranslatedCpuCall<0x801A2AE0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2AE0u>()) {
        const auto state_free_result_801A2AE0_10259 = func_801A2AE0_statefree(r3, r4);
        r3 = static_cast<uint32_t>(state_free_result_801A2AE0_10259);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2AE0u, func_801A2AE0, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r14 = r3;
    r3 = r17;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    MKW_STATIC_TRANSLATED_CALL(0x801A3470u, func_801A3470, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r4 = r14;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x801A2A70u, func_801A2A70, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r25 = (r25 + 4);
}

loc_801A271C:
{
    r0 = MemoryInline::FlatRead32((r1 + 40));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A2724:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A2748;
    }
}

loc_801A2728:
{
    r3 = r18;
    r4 = r25;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801A2AD0u) && KnownTranslatedCpuCall<0x801A2AD0u>::kAvailable && !KnownTranslatedCpuCall<0x801A2AD0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801A2AD0u>()) {
        const auto state_free_result_801A2AD0_10F9C = func_801A2AD0_statefree(r3, r4);
        r3 = static_cast<uint32_t>(state_free_result_801A2AD0_10F9C);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
        ctx->gpr[19] = r19;
        ctx->gpr[20] = r20;
        ctx->gpr[21] = r21;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801A2AD0u, func_801A2AD0, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r14 = ctx->gpr[14];
        r15 = ctx->gpr[15];
        r16 = ctx->gpr[16];
        r17 = ctx->gpr[17];
        r18 = ctx->gpr[18];
        r19 = ctx->gpr[19];
        r20 = ctx->gpr[20];
        r21 = ctx->gpr[21];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r14 = r3;
    r3 = r17;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    MKW_STATIC_TRANSLATED_CALL(0x801A3510u, func_801A3510, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r4 = r14;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x801A2AA0u, func_801A2AA0, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
}

loc_801A2748:
{
    r11 = (r1 + 128);
    r3 = r17;
    ctx->gpr[1] = r1;
    ctx->gpr[11] = r11;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x80104054u, func_80104054, ctx);
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 132));
    ctx->lr = r0;
    r1 = (r1 + 128);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A2770.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2770(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_801A2770;

loc_801A2770:
{
    r7 = MemoryInline::FlatRead16(r4);
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = MemoryInline::FlatRead16((r4 + 2));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r5 = MemoryInline::FlatRead16((r4 + 4));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r4 + 6));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 4), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r3 + 6), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A27A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A27A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A27A0;

loc_801A27A0:
{
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A27B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A27B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A27B0;

loc_801A27B0:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3 = (r0 & 15);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A27C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A27C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A27C0;

loc_801A27C0:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r3 = (r3_rot_0 & 15);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A27D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A27D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A27D0;

loc_801A27D0:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r3 = (r3_rot_0 & 15);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A27E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A27E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A27E0;

loc_801A27E0:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r3 = (r3_rot_0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A27F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A27F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A27F0;

loc_801A27F0:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r3 = (r3_rot_0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2800.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2800(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A2800;

loc_801A2800:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r3 = (r3_rot_0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2810.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2810(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A2810;

loc_801A2810:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
    r3 = (r3_rot_0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2820.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2820(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A2820;

loc_801A2820:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2830.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2830(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A2830;

loc_801A2830:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r3 = (r3_rot_0 & 3);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2830_statefree(uint32_t native_r3)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t r3_rot_0 = 0;

    goto loc_801A2830;

loc_801A2830:
{
    cached_r0 = MemoryInline::FlatRead32(cached_r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(19));
    cached_r3 = (r3_rot_0 & 3);

    return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2830 symbol=func_801A2830_statefree gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2840.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2840(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A2840;

loc_801A2840:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r3 = (r3_rot_0 & 7);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2840_statefree(uint32_t native_r3)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t r3_rot_0 = 0;

    goto loc_801A2840;

loc_801A2840:
{
    cached_r0 = MemoryInline::FlatRead32(cached_r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(17));
    cached_r3 = (r3_rot_0 & 7);

    return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2840 symbol=func_801A2840_statefree gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2850.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2850(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A2850;

loc_801A2850:
{
    r0 = MemoryInline::FlatRead32(r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(14));
    r3 = (r3_rot_0 & 31);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2850_statefree(uint32_t native_r3)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t r3_rot_0 = 0;

    goto loc_801A2850;

loc_801A2850:
{
    cached_r0 = MemoryInline::FlatRead32(cached_r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(14));
    cached_r3 = (r3_rot_0 & 31);

    return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2850 symbol=func_801A2850_statefree gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2860.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2860(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801A2860;

loc_801A2860:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(25));
    r0_mrot_0 = (r0_rot_0 & 100663296);
    r0_mdest_0 = (r0 & -100663297);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(23));
    r0_mrot_1 = (r0_rot_1 & 25165824);
    r0_mdest_1 = (r0 & -25165825);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2880.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2880(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A2880;

loc_801A2880:
{
    r0 = MemoryInline::FlatRead8((r3 + 2));
    r3 = (r0 & 3);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2890.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2890(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A2890;

loc_801A2890:
{
    r0 = MemoryInline::FlatRead8((r3 + 3));
    r3 = (r0 & 3);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A28A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A28A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801A28A0;

loc_801A28A0:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0_mrot_0 = (r0_rot_0 & 7340032);
    r0_mdest_0 = (r0 & -7340033);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(19));
    r0_mrot_1 = (r0_rot_1 & 524288);
    r0_mdest_1 = (r0 & -524289);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A28C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A28C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A28C0;

loc_801A28C0:
{
    r0 = MemoryInline::FlatRead8((r3 + 2));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r3 = (r3_rot_0 & 7);
    r0 = (r3 + 1);
    r3 = (r0 & 7);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A28E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A28E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A28E0;

loc_801A28E0:
{
    r0 = MemoryInline::FlatRead8((r3 + 3));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r3 = (r3_rot_0 & 1);
    r0 = (r3 + 1);
    r3 = (r0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2900.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2900(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_801A2900;

loc_801A2900:
{
    r7 = MemoryInline::FlatRead8(r4);
    r6 = MemoryInline::FlatRead8((r4 + 1));
    r5 = MemoryInline::FlatRead8((r4 + 2));
    r0 = MemoryInline::FlatRead8((r4 + 3));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2930.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2930(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_801A2930;

loc_801A2930:
{
    r7 = MemoryInline::FlatRead8(r4);
    r6 = MemoryInline::FlatRead8((r4 + 1));
    r5 = MemoryInline::FlatRead8((r4 + 2));
    r0 = MemoryInline::FlatRead8((r4 + 3));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2960.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2960(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_801A2960;

loc_801A2960:
{
    r7 = MemoryInline::FlatRead8(r4);
    r6 = MemoryInline::FlatRead8((r4 + 1));
    r5 = MemoryInline::FlatRead8((r4 + 2));
    r0 = MemoryInline::FlatRead8((r4 + 3));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2990.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2990(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2990;

loc_801A2990:
{
    r0 = MemoryInline::FlatRead8(r4);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE void func_801A2990_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;

    goto loc_801A2990;

loc_801A2990:
{
    cached_r0 = MemoryInline::FlatRead8(cached_r4);
    MemoryInline::FlatWrite8(cached_r3, static_cast<uint8_t>(cached_r0));
return;
}

}
// RECOMP_STATE_FREE_ABI address=0x801A2990 symbol=func_801A2990_statefree gpr_in=0x00000018 gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A29A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A29A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    PPC_FPR f0 = ctx->fpr[0];

    goto loc_801A29A0;

loc_801A29A0:
{
    r7 = MemoryInline::FlatRead32(r4);
    r6 = MemoryInline::FlatRead32((r4 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8));
    r5 = MemoryInline::FlatRead32((r4 + 12));
    r0 = MemoryInline::FlatRead32((r4 + 16));
    MemoryInline::FlatWrite32(r3, r7);
    MemoryInline::FlatWrite32((r3 + 4), r6);
    MemoryInline::FlatWriteFloat32((r3 + 8), f0.d);
    MemoryInline::FlatWrite32((r3 + 12), r5);
    MemoryInline::FlatWrite32((r3 + 16), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A29D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A29D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_801A29D0;

loc_801A29D0:
{
    r7 = MemoryInline::FlatRead8(r4);
    r6 = MemoryInline::FlatRead8((r4 + 1));
    r5 = MemoryInline::FlatRead8((r4 + 2));
    r0 = MemoryInline::FlatRead8((r4 + 3));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2A00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2A00(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801A2A00;

loc_801A2A00:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 16u, true, false);
    r12 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 1));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = MemoryInline::ReadResolved8(guest_range_0, 0u, r4);
    r11 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r4 + 2));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r4 + 3));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 4u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 4));
            r8 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 8));
        }
    }
    r7 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r4 + 12));
    r6 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r4 + 13));
    r5 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r4 + 14));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 15u, (r4 + 15));
    guest_range_1 = MemoryInline::ResolveRangeHost(r3, 0, 16u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, r3, static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r3 + 1), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r3 + 2), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r3 + 3), static_cast<uint8_t>(r10));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r3 + 4), r9);
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r3 + 8), r8);
    }
    MemoryInline::WriteResolved8(guest_range_1, 12u, (r3 + 12), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_1, 13u, (r3 + 13), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 14u, (r3 + 14), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 15u, (r3 + 15), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000001A gpr_write=0x80001FE3 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2A70.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2A70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_801A2A70;

loc_801A2A70:
{
    r7 = MemoryInline::FlatRead8(r4);
    r6 = MemoryInline::FlatRead8((r4 + 1));
    r5 = MemoryInline::FlatRead8((r4 + 2));
    r0 = MemoryInline::FlatRead8((r4 + 3));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2AA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2AA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_801A2AA0;

loc_801A2AA0:
{
    r7 = MemoryInline::FlatRead8(r4);
    r6 = MemoryInline::FlatRead8((r4 + 1));
    r5 = MemoryInline::FlatRead8((r4 + 2));
    r0 = MemoryInline::FlatRead8((r4 + 3));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2AD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2AD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2AD0;

loc_801A2AD0:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2AD0_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;

    goto loc_801A2AD0;

loc_801A2AD0:
{
    cached_r3 = (cached_r3 + cached_r4);
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2AD0 symbol=func_801A2AD0_statefree gpr_in=0x00000018 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2AE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2AE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2AE0;

loc_801A2AE0:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2AE0_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;

    goto loc_801A2AE0;

loc_801A2AE0:
{
    cached_r3 = (cached_r3 + cached_r4);
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2AE0 symbol=func_801A2AE0_statefree gpr_in=0x00000018 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2AF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2AF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2AF0;

loc_801A2AF0:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2AF0_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;

    goto loc_801A2AF0;

loc_801A2AF0:
{
    cached_r3 = (cached_r3 + cached_r4);
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2AF0 symbol=func_801A2AF0_statefree gpr_in=0x00000018 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2B00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B00;

loc_801A2B00:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2B00_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;

    goto loc_801A2B00;

loc_801A2B00:
{
    cached_r3 = (cached_r3 + cached_r4);
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2B00 symbol=func_801A2B00_statefree gpr_in=0x00000018 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2B10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B10;

loc_801A2B10:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2B10_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;

    goto loc_801A2B10;

loc_801A2B10:
{
    cached_r3 = (cached_r3 + cached_r4);
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2B10 symbol=func_801A2B10_statefree gpr_in=0x00000018 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2B20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B20;

loc_801A2B20:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2B30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B30;

loc_801A2B30:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2B40.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B40;

loc_801A2B40:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2B50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B50;

loc_801A2B50:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2B60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A2B60;

loc_801A2B60:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r4));
}

loc_801A2B64:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_801A2B68:
{
    r3 = r4;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A2B70.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B70;

loc_801A2B70:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2B80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B80;

loc_801A2B80:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A2B80_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;

    goto loc_801A2B80;

loc_801A2B80:
{
    cached_r3 = (cached_r3 + cached_r4);
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A2B80 symbol=func_801A2B80_statefree gpr_in=0x00000018 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A2B90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2B90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801A2B90;

loc_801A2B90:
{
    r3 = (r3 + r4);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2BA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2BA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];

    goto loc_801A2BA0;

loc_801A2BA0:
{
    r7 = (r2 + 2400);
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r5 = MemoryInline::FlatRead32((r3 + 56));
    r6 = 255;
    r4 = 0;
    r10 = MemoryInline::FlatRead16((r2 + 2400));
    r10 = (r10 << 16);
    r10 = (static_cast<int32_t>(r10) >> 16);
    r9 = MemoryInline::FlatRead16((r7 + 2));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r5 = (r5 & 31);
    r8 = MemoryInline::FlatRead16((r7 + 4));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r0 & 31);
    r7 = MemoryInline::FlatRead16((r7 + 6));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    MemoryInline::FlatWrite16((r3 + 16), static_cast<uint16_t>(r10));
    MemoryInline::FlatWrite16((r3 + 18), static_cast<uint16_t>(r9));
    MemoryInline::FlatWrite16((r3 + 20), static_cast<uint16_t>(r8));
    MemoryInline::FlatWrite16((r3 + 22), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 24), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 26), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 28), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 30), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 32), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 34), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 36), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r3 + 38), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite32((r3 + 56), r5);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    MemoryInline::FlatWrite8((r3 + 89), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32((r3 + 64), r4);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x000007F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A2C10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2C10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A2C10;

loc_801A2C10:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A2C1C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A2CA0;
    }
}

loc_801A2C34:
{
    r12 = 0x80310000u;
    r12 = (r12 + 18312);
    MemoryInline::FlatWrite32(r3, r12);
    r12 = MemoryInline::FlatRead32((r12 + 24));
    ctr = r12;
    ctx->lr = 0x801A2C4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r30 + 64));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A2C54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A2C68;
    }
}

loc_801A2C58:
{
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    ctx->lr = 0x801A2C60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 64), r0);
}

loc_801A2C68:
{
    r4 = 0x80020000u;
    r3 = (r30 + 40);
    r4 = (r4 + 18852);
    r5 = 4;
    r6 = 4;
    ctx->lr = 0x801A2C80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80103B10u, func_80103B10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r30 + 4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A2C84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A2C90;
    }
}

loc_801A2C88:
{
    r4 = 0;
    ctx->lr = 0x801A2C90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801C7C00u, func_801C7C00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A2C90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A2C94:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801A2CA0;
    }
}

loc_801A2C98:
{
    r3 = r30;
    ctx->lr = 0x801A2CA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A2CA0:
{
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A2CC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A2CC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_stbux_801A3184_loc_0 = 0;
    uint32_t addr_stbux_801A323C_loc_0 = 0;
    uint32_t addr_stbux_801A32A8_loc_0 = 0;
    uint32_t addr_stbux_801A3324_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_10 = 0;
    uint32_t r0_mdest_11 = 0;
    uint32_t r0_mdest_12 = 0;
    uint32_t r0_mdest_13 = 0;
    uint32_t r0_mdest_14 = 0;
    uint32_t r0_mdest_15 = 0;
    uint32_t r0_mdest_16 = 0;
    uint32_t r0_mdest_17 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mdest_9 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_10 = 0;
    uint32_t r0_mrot_11 = 0;
    uint32_t r0_mrot_12 = 0;
    uint32_t r0_mrot_13 = 0;
    uint32_t r0_mrot_14 = 0;
    uint32_t r0_mrot_15 = 0;
    uint32_t r0_mrot_16 = 0;
    uint32_t r0_mrot_17 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
    uint32_t r0_mrot_9 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r21_mdest_0 = 0;
    uint32_t r21_mdest_1 = 0;
    uint32_t r21_mdest_2 = 0;
    uint32_t r21_mrot_0 = 0;
    uint32_t r21_mrot_1 = 0;
    uint32_t r21_mrot_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mdest_1 = 0;
    uint32_t r4_mdest_2 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_mrot_1 = 0;
    uint32_t r4_mrot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_10 = 0;
    uint32_t r4_rot_11 = 0;
    uint32_t r4_rot_12 = 0;
    uint32_t r4_rot_13 = 0;
    uint32_t r4_rot_14 = 0;
    uint32_t r4_rot_15 = 0;
    uint32_t r4_rot_16 = 0;
    uint32_t r4_rot_17 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r6_rot_8 = 0;
    uint32_t r6_rot_9 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_rot_8 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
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
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A2CC0;

loc_801A2CC0:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r11 = (r1 + 96);
    // inline leaf 0x80104020 (13 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -48), 0, 48u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104020
    r0 = MemoryInline::FlatRead32((r3 + 56));
    r20 = r3;
    r28 = MemoryInline::FlatRead8((r1 + 107));
    r21 = r4;
    r11_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r11 = (r11_rot_0 & 15);
    r29 = MemoryInline::FlatRead8((r1 + 111));
}

loc_801A2CF0:
{
    r30 = MemoryInline::FlatRead8((r1 + 115));
    r31 = MemoryInline::FlatRead8((r1 + 119));
    r22 = r5;
    r23 = r6;
    r24 = r7;
    r25 = r8;
    r26 = r9;
    r27 = r10;
    if ((static_cast<uint32_t>(r11) < static_cast<uint32_t>(r4))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D14:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r4 = (r4_rot_1 & 15);
}

loc_801A2D1C:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r5))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D20:
{
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r4 = (r4_rot_2 & 15);
}

loc_801A2D28:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r6))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D2C:
{
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
    r4 = (r4_rot_3 & 31);
}

loc_801A2D34:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r7))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D38:
{
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r4 = (r4_rot_4 & 1);
}

loc_801A2D40:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r8))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D44:
{
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r4 = (r4_rot_5 & 7);
}

loc_801A2D4C:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r9))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D50:
{
    r4_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(14));
    r4 = (r4_rot_6 & 3);
}

loc_801A2D58:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r10))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D5C:
{
    r4_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r4 = (r4_rot_7 & 1);
}

loc_801A2D64:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r28))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D68:
{
    r4_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r4 = (r4_rot_8 & 1);
}

loc_801A2D70:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r29))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D74:
{
    r4_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r4 = (r4_rot_9 & 1);
}

loc_801A2D7C:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r30))) {
        goto loc_801A2D8C;
    }
}

loc_801A2D80:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r31));
}

loc_801A2D88:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A3334;
    }
}

loc_801A2D8C:
{
    r4 = MemoryInline::FlatRead32((r3 + 64));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A2D94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A2DC0;
    }
}

loc_801A2D98:
{
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    ctx->lr = 0x801A2DA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r20 + 56));
    r4 = 0;
    r0 = MemoryInline::FlatRead32((r20 + 60));
    r3 = (r3 & 31);
    MemoryInline::FlatWrite32((r20 + 64), r4);
    r0 = (r0 & 31);
    MemoryInline::FlatWrite32((r20 + 56), r3);
    MemoryInline::FlatWrite32((r20 + 60), r0);
}

loc_801A2DC0:
{
    r4 = (r27 + r22);
    r0 = (r25 + r28);
    r7 = (r4 * 20);
    r5 = (r31 + r29);
    r3 = (r26 + r23);
    r4 = (r30 + r0);
    r6 = (r5 + r3);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r24), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & 4080);
    r5 = (r21 * 28);
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    r4 = (r6 + r4);
    r4_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_11 & -4);
    r4 = (r7 + r4);
    r0 = (r5 + r0);
    r4 = (r4 + r0);
    ctx->lr = 0x801A2E00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB50u, func_8011AB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A2E04:
{
    MemoryInline::FlatWrite32((r20 + 64), r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3334;
    }
}

loc_801A2E0C:
{
    r0 = MemoryInline::FlatRead32((r20 + 56));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r21), static_cast<uint32_t>(28));
    r0_mrot_1 = (r0_rot_4 & -268435456);
    r0_mdest_1 = (r0 & 268435455);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(24));
    r0_mrot_2 = (r0_rot_5 & 251658240);
    r0_mdest_2 = (r0 & -251658241);
    r0 = (r0_mdest_2 | r0_mrot_2);
    r4 = MemoryInline::FlatRead32((r20 + 60));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(20));
    r0_mrot_3 = (r0_rot_6 & 15728640);
    r0_mdest_3 = (r0 & -15728641);
    r0 = (r0_mdest_3 | r0_mrot_3);
    r5 = 0;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(18));
    r0_mrot_4 = (r0_rot_7 & 786432);
    r0_mdest_4 = (r0 & -786433);
    r0 = (r0_mdest_4 | r0_mrot_4);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r26), static_cast<uint32_t>(15));
    r0_mrot_5 = (r0_rot_8 & 229376);
    r0_mdest_5 = (r0 & -229377);
    r0 = (r0_mdest_5 | r0_mrot_5);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(14));
    r0_mrot_6 = (r0_rot_9 & 16384);
    r0_mdest_6 = (r0 & -16385);
    r0 = (r0_mdest_6 | r0_mrot_6);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r24), static_cast<uint32_t>(9));
    r0_mrot_7 = (r0_rot_10 & 15872);
    r0_mdest_7 = (r0 & -15873);
    r0 = (r0_mdest_7 | r0_mrot_7);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(8));
    r0_mrot_8 = (r0_rot_11 & 256);
    r0_mdest_8 = (r0 & -257);
    r0 = (r0_mdest_8 | r0_mrot_8);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(7));
    r0_mrot_9 = (r0_rot_12 & 128);
    r0_mdest_9 = (r0 & -129);
    r0 = (r0_mdest_9 | r0_mrot_9);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(6));
    r0_mrot_10 = (r0_rot_13 & 64);
    r0_mdest_10 = (r0 & -65);
    r0 = (r0_mdest_10 | r0_mrot_10);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(5));
    r0_mrot_11 = (r0_rot_14 & 32);
    r0_mdest_11 = (r0 & -33);
    r0 = (r0_mdest_11 | r0_mrot_11);
    MemoryInline::FlatWrite32((r20 + 56), r0);
    r4_mrot_1 = (r0 & 251658240);
    r4_mdest_1 = (r4 & -251658241);
    r4 = (r4_mdest_1 | r4_mrot_1);
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_15 & 15);
    MemoryInline::FlatWrite32((r20 + 60), r4);
    r0 = (r0 * 28);
    r4_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_12 & 15);
}

loc_801A2E5C:
{
    r6 = (r3 + r0);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801A2F98;
    }
}

loc_801A2E64:
{
}

loc_801A2E68:
{
    r3 = (r4 + -8);
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(8))) {
        goto loc_801A2F4C;
    }
}

loc_801A2E70:
{
    r0 = (r3 + 7);
    r7 = r6;
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_16 & 536870911);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 448));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 452));
    ctr = r0;
}

loc_801A2E8C:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(0))) {
        goto loc_801A2F4C;
    }
}

loc_801A2E90:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r7, 0, 160u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, r7, f1.d);
    r5 = (r5 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r7 + 4), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r7 + 8), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r7 + 12), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r7 + 16), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r7 + 20), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r7 + 24), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r7 + 28), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 32u, (r7 + 32), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 36u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 36u, (r7 + 36), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 40u, (r7 + 40), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 44u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 44u, (r7 + 44), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 48u, (r7 + 48), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 52u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 52u, (r7 + 52), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 56u, (r7 + 56), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 60u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 60u, (r7 + 60), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 64u, (r7 + 64), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r7 + 68), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 72u, (r7 + 72), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 76u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r7 + 76), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 80u, (r7 + 80), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 84u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 84u, (r7 + 84), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 88u, (r7 + 88), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 92u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 92u, (r7 + 92), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 96u, (r7 + 96), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 100u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 100u, (r7 + 100), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 104u, (r7 + 104), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 108u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 108u, (r7 + 108), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 112u, (r7 + 112), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 116u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 116u, (r7 + 116), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 120u, (r7 + 120), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 124u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 124u, (r7 + 124), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 128u, (r7 + 128), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 132u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 132u, (r7 + 132), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 136u, (r7 + 136), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 140u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 140u, (r7 + 140), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 144u, (r7 + 144), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 148u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 148u, (r7 + 148), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 152u, (r7 + 152), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_1, 156u, (r7 + 156), f0.d);
    r7 = (r7 + 160);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A2E90;
    }
}

loc_801A2F4C:
{
    r3 = (r5 * 20);
    r0 = (r4 - r5);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 448));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 452));
    r3 = (r6 + r3);
    ctr = r0;
}

loc_801A2F68:
{
    if ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r4))) {
        goto loc_801A2F98;
    }
}

loc_801A2F6C:
{
    MemoryInline::FlatWriteFloat32(r3, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 8), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 16), f0.d);
    r3 = (r3 + 20);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A2F6C;
    }
}

loc_801A2F98:
{
    r10 = MemoryInline::FlatRead32((r20 + 56));
    r4 = 0;
    r0 = MemoryInline::FlatRead32((r20 + 56));
    r21 = MemoryInline::FlatRead32((r20 + 60));
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(27));
    r7 = (r7_rot_1 & 4);
    r21_mrot_1 = (r0 & 786432);
    r21_mdest_1 = (r21 & -786433);
    r21 = (r21_mdest_1 | r21_mrot_1);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(26));
    r0 = (r0_rot_19 & 4);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(4));
    r5 = (r5_rot_1 & 15);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(8));
    r6 = (r6_rot_1 & 15);
    r0 = (r7 + r0);
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(28));
    r8 = (r8_rot_1 & 4);
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(20));
    r9 = (r9_rot_1 & 4);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(14));
    r7 = (r7_rot_2 & 60);
    r9 = (r9 + r7);
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(19));
    r11 = (r11_rot_1 & 28);
    r7 = (r6 * 20);
    r8 = (r8 + r0);
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r10 = (r10_rot_1 & 4);
    r12 = MemoryInline::FlatRead32((r20 + 64));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r21), static_cast<uint32_t>(14));
    r3 = (r3_rot_1 & 3);
}

loc_801A2FE8:
{
    MemoryInline::FlatWrite32((r20 + 60), r21);
    r5 = (r5 * 28);
    r0 = (r11 + r10);
    r6 = (r9 + r8);
    r0 = (r12 + r0);
    r5 = (r7 + r5);
    r5 = (r6 + r5);
    r6 = (r5 + r0);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801A3140;
    }
}

loc_801A300C:
{
}

loc_801A3010:
{
    r5 = (r3 + -8);
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(8))) {
        goto loc_801A30F4;
    }
}

loc_801A3018:
{
    r0 = (r5 + 7);
    r7 = r6;
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_20 & 536870911);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 448));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 452));
    ctr = r0;
}

loc_801A3034:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(0))) {
        goto loc_801A30F4;
    }
}

loc_801A3038:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r7, 0, 160u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, r7, f1.d);
    r4 = (r4 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r7 + 4), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r7 + 8), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r7 + 12), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r7 + 16), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 20u, (r7 + 20), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r7 + 24), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r7 + 28), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r7 + 32), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 36u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 36u, (r7 + 36), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 40u, (r7 + 40), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 44u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 44u, (r7 + 44), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 48u, (r7 + 48), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 52u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 52u, (r7 + 52), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 56u, (r7 + 56), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 60u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 60u, (r7 + 60), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 64u, (r7 + 64), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 68u, (r7 + 68), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 72u, (r7 + 72), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 76u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 76u, (r7 + 76), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 80u, (r7 + 80), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 84u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 84u, (r7 + 84), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 88u, (r7 + 88), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 92u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 92u, (r7 + 92), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 96u, (r7 + 96), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 100u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 100u, (r7 + 100), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 104u, (r7 + 104), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 108u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 108u, (r7 + 108), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 112u, (r7 + 112), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 116u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 116u, (r7 + 116), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 120u, (r7 + 120), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 124u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 124u, (r7 + 124), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 128u, (r7 + 128), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 132u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 132u, (r7 + 132), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 136u, (r7 + 136), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 140u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 140u, (r7 + 140), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 144u, (r7 + 144), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 148u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 148u, (r7 + 148), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 152u, (r7 + 152), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_2, 156u, (r7 + 156), f0.d);
    r7 = (r7 + 160);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A3038;
    }
}

loc_801A30F4:
{
    r5 = (r4 * 20);
    r0 = (r3 - r4);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 448));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 452));
    r5 = (r6 + r5);
    ctr = r0;
}

loc_801A3110:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r3))) {
        goto loc_801A3140;
    }
}

loc_801A3114:
{
    MemoryInline::FlatWriteFloat32(r5, f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 4), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 8), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 16), f0.d);
    r5 = (r5 + 20);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A3114;
    }
}

loc_801A3140:
{
    r3 = MemoryInline::FlatRead32((r20 + 56));
    r0 = MemoryInline::FlatRead32((r20 + 60));
    r0_mrot_12 = (r3 & 256);
    r0_mdest_12 = (r0 & -257);
    r0 = (r0_mdest_12 | r0_mrot_12);
    MemoryInline::FlatWrite32((r20 + 60), r0);
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_23 & 1);
}

loc_801A3154:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A3194;
    }
}

loc_801A3158:
{
    r6 = MemoryInline::FlatRead32((r20 + 56));
    r3 = 1;
    r7 = MemoryInline::FlatRead32((r20 + 64));
    r0 = 0;
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r5 = (r5_rot_2 & 15);
    r4_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r4 = (r4_rot_13 & 15);
    r5 = (r5 * 20);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r6 = (r6_rot_2 & 60);
    r4 = (r4 * 28);
    r5 = (r6 + r5);
    r4 = (r7 + r4);
    addr_stbux_801A3184_loc_0 = (r4 + r5);
    MemoryInline::FlatWrite8(addr_stbux_801A3184_loc_0, static_cast<uint8_t>(r3));
    r4 = addr_stbux_801A3184_loc_0;
    MemoryInline::FlatWrite8((r4 + 1), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 3), static_cast<uint8_t>(r0));
}

loc_801A3194:
{
    r3 = MemoryInline::FlatRead32((r20 + 56));
    r0 = MemoryInline::FlatRead32((r20 + 60));
    r0_mrot_13 = (r3 & 128);
    r0_mdest_13 = (r0 & -129);
    r0 = (r0_mdest_13 | r0_mrot_13);
    MemoryInline::FlatWrite32((r20 + 60), r0);
    r0_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_24 & 1);
}

loc_801A31A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A31E0;
    }
}

loc_801A31AC:
{
    r5 = MemoryInline::FlatRead32((r20 + 56));
    r8 = -1;
    r7 = MemoryInline::FlatRead32((r20 + 64));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r3 = (r3_rot_2 & 15);
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(4));
    r0 = (r0_rot_25 & 15);
    r4 = (r3 * 20);
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(26));
    r6 = (r6_rot_4 & 4);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(14));
    r5 = (r5_rot_4 & 60);
    r3 = (r0 * 28);
    r0 = (r6 + r5);
    r0 = (r7 + r0);
    r3 = (r4 + r3);
    r3_addr_1 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_1, r8);
}

loc_801A31E0:
{
    r3 = MemoryInline::FlatRead32((r20 + 56));
    r0 = MemoryInline::FlatRead32((r20 + 60));
    r0_mrot_14 = (r3 & 16384);
    r0_mdest_14 = (r0 & -16385);
    r0 = (r0_mdest_14 | r0_mrot_14);
    MemoryInline::FlatWrite32((r20 + 60), r0);
    r0_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r0 = (r0_rot_27 & 1);
}

loc_801A31F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A324C;
    }
}

loc_801A31F8:
{
    r9 = MemoryInline::FlatRead32((r20 + 56));
    r5 = 228;
    r10 = MemoryInline::FlatRead32((r20 + 64));
    r4 = 192;
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(8));
    r3 = (r3_rot_4 & 15);
    r0_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(4));
    r0 = (r0_rot_28 & 15);
    r8 = (r3 * 20);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(27));
    r7 = (r7_rot_3 & 4);
    r6_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(26));
    r6 = (r6_rot_6 & 4);
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(14));
    r9 = (r9_rot_2 & 60);
    r6 = (r7 + r6);
    r3 = 213;
    r7 = (r0 * 28);
    r0 = 234;
    r6 = (r9 + r6);
    r7 = (r8 + r7);
    r6 = (r10 + r6);
    addr_stbux_801A323C_loc_0 = (r6 + r7);
    MemoryInline::FlatWrite8(addr_stbux_801A323C_loc_0, static_cast<uint8_t>(r5));
    r6 = addr_stbux_801A323C_loc_0;
    MemoryInline::FlatWrite8((r6 + 1), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r6 + 2), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r6 + 3), static_cast<uint8_t>(r0));
}

loc_801A324C:
{
    r3 = MemoryInline::FlatRead32((r20 + 56));
    r0 = MemoryInline::FlatRead32((r20 + 60));
    r0_mrot_15 = (r3 & 64);
    r0_mdest_15 = (r0 & -65);
    r0 = (r0_mdest_15 | r0_mrot_15);
    MemoryInline::FlatWrite32((r20 + 60), r0);
    r0_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r0 = (r0_rot_30 & 1);
}

loc_801A3260:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A32B8;
    }
}

loc_801A3264:
{
    r6 = MemoryInline::FlatRead32((r20 + 56));
    r3 = 119;
    r11 = MemoryInline::FlatRead32((r20 + 64));
    r0 = 0;
    r5_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r5 = (r5_rot_6 & 15);
    r4_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r4 = (r4_rot_15 & 15);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(20));
    r10 = (r10_rot_2 & 4);
    r7_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r7 = (r7_rot_5 & 60);
    r9_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r9 = (r9_rot_4 & 4);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r8 = (r8_rot_2 & 4);
    r6 = (r5 * 20);
    r7 = (r10 + r7);
    r8 = (r9 + r8);
    r5 = (r4 * 28);
    r4 = (r8 + r7);
    r4 = (r11 + r4);
    r5 = (r6 + r5);
    addr_stbux_801A32A8_loc_0 = (r4 + r5);
    MemoryInline::FlatWrite8(addr_stbux_801A32A8_loc_0, static_cast<uint8_t>(r3));
    r4 = addr_stbux_801A32A8_loc_0;
    MemoryInline::FlatWrite8((r4 + 1), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 3), static_cast<uint8_t>(r0));
}

loc_801A32B8:
{
    r3 = MemoryInline::FlatRead32((r20 + 56));
    r0 = MemoryInline::FlatRead32((r20 + 60));
    r0_mrot_16 = (r3 & 32);
    r0_mdest_16 = (r0 & -33);
    r0 = (r0_mdest_16 | r0_mrot_16);
    MemoryInline::FlatWrite32((r20 + 60), r0);
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_31 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A32CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3334;
    }
}

loc_801A32D0:
{
    r7 = MemoryInline::FlatRead32((r20 + 56));
    r5 = 1;
    r11 = MemoryInline::FlatRead32((r20 + 64));
    r4 = 4;
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r3 = (r3_rot_6 & 15);
    r0_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(4));
    r0 = (r0_rot_32 & 15);
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(27));
    r8 = (r8_rot_4 & 4);
    r6_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(26));
    r6 = (r6_rot_8 & 4);
    r6 = (r8 + r6);
    r10_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(28));
    r10 = (r10_rot_4 & 4);
    r9_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r9 = (r9_rot_6 & 4);
    r7_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(14));
    r7 = (r7_rot_7 & 60);
    r8 = (r3 * 20);
    r6 = (r10 + r6);
    r9 = (r9 + r7);
    r3 = 5;
    r7 = (r0 * 28);
    r6 = (r9 + r6);
    r0 = 15;
    r6 = (r11 + r6);
    r7 = (r8 + r7);
    addr_stbux_801A3324_loc_0 = (r6 + r7);
    MemoryInline::FlatWrite8(addr_stbux_801A3324_loc_0, static_cast<uint8_t>(r5));
    r6 = addr_stbux_801A3324_loc_0;
    MemoryInline::FlatWrite8((r6 + 1), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r6 + 2), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r6 + 3), static_cast<uint8_t>(r0));
}

loc_801A3334:
{
    r11 = (r1 + 96);
    // inline leaf 0x8010406C (13 guest instruction(s))
    guest_range_3 = MemoryInline::ResolveRangeHost((r11 + -48), 0, 48u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 16u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 24u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_3, 24u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_3, 28u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 32u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_3, 32u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_3, 36u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 40u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_3, 40u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_3, 44u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010406C
    r0 = MemoryInline::FlatRead32((r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFF01FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_801A3350.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3350(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A3350;

loc_801A3350:
{
    r3 = MemoryInline::FlatRead32((r3 + 64));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A3360.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3360(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A3360;

loc_801A3360:
{
    r3 = MemoryInline::FlatRead32((r3 + 64));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A3370.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3370(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A3370;

loc_801A3370:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r0 = (r0 * 28);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A3390.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3390(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801A3390;

loc_801A3390:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
    r5 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r4 = (r3 * 20);
    r3 = (r0 * 28);
    r0 = (r5 + r4);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A33C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A33C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801A33C0;

loc_801A33C0:
{
    r4 = MemoryInline::FlatRead32((r3 + 56));
    r5 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r0 = (r0 * 28);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r4 = (r4_rot_0 & 60);
    r3 = (r3 * 20);
    r0 = (r5 + r0);
    r3 = (r4 + r3);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A33F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A33F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_801A33F0;

loc_801A33F0:
{
    r5 = MemoryInline::FlatRead32((r3 + 56));
    r7 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r4 = (r3 * 20);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(26));
    r6 = (r6_rot_0 & 4);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(14));
    r5 = (r5_rot_0 & 60);
    r3 = (r0 * 28);
    r0 = (r6 + r5);
    r0 = (r7 + r0);
    r3 = (r4 + r3);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801A33F0_statefree(uint32_t native_r3)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;
    uint32_t cached_r5 = 0;
    uint32_t cached_r6 = 0;
    uint32_t cached_r7 = 0;

    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;

    goto loc_801A33F0;

loc_801A33F0:
{
    cached_r5 = MemoryInline::FlatRead32((cached_r3 + 56));
    cached_r7 = MemoryInline::FlatRead32((cached_r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(8));
    cached_r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(4));
    cached_r0 = (r0_rot_0 & 15);
    cached_r4 = (cached_r3 * 20);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(26));
    cached_r6 = (r6_rot_0 & 4);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(14));
    cached_r5 = (r5_rot_0 & 60);
    cached_r3 = (cached_r0 * 28);
    cached_r0 = (cached_r6 + cached_r5);
    cached_r0 = (cached_r7 + cached_r0);
    cached_r3 = (cached_r4 + cached_r3);
    cached_r3 = (cached_r3 + cached_r0);



    return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801A33F0 symbol=func_801A33F0_statefree gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801A3430.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3430(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];

    goto loc_801A3430;

loc_801A3430:
{
    r6 = MemoryInline::FlatRead32((r3 + 56));
    r8 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r4 = (r3 * 20);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r7 = (r7_rot_0 & 4);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r5 = (r5_rot_0 & 4);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r6 = (r6_rot_0 & 60);
    r3 = (r0 * 28);
    r5 = (r7 + r5);
    r0 = (r6 + r5);
    r0 = (r8 + r0);
    r3 = (r4 + r3);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x000001F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A3470.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3470(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r8_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];

    goto loc_801A3470;

loc_801A3470:
{
    r4 = MemoryInline::FlatRead32((r3 + 56));
    r9 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r8 = (r8_rot_0 & 4);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r5 = (r5_rot_0 & 60);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r7 = (r7_rot_0 & 4);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r6 = (r6_rot_0 & 4);
    r4 = (r3 * 20);
    r5 = (r8 + r5);
    r6 = (r7 + r6);
    r3 = (r0 * 28);
    r0 = (r6 + r5);
    r0 = (r9 + r0);
    r3 = (r4 + r3);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A34C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A34C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r8_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];

    goto loc_801A34C0;

loc_801A34C0:
{
    r6 = MemoryInline::FlatRead32((r3 + 56));
    r9 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r5 = (r5_rot_0 & 4);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r4 = (r4_rot_0 & 4);
    r5 = (r5 + r4);
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(28));
    r8 = (r8_rot_0 & 4);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(20));
    r7 = (r7_rot_0 & 4);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r6 = (r6_rot_0 & 60);
    r4 = (r3 * 20);
    r5 = (r8 + r5);
    r6 = (r7 + r6);
    r3 = (r0 * 28);
    r0 = (r6 + r5);
    r0 = (r9 + r0);
    r3 = (r4 + r3);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A3510.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3510(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r8_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];

    goto loc_801A3510;

loc_801A3510:
{
    r6 = MemoryInline::FlatRead32((r3 + 56));
    r9 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r5 = (r5_rot_0 & 4);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r4 = (r4_rot_0 & 4);
    r5 = (r5 + r4);
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(28));
    r8 = (r8_rot_0 & 4);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(20));
    r7 = (r7_rot_0 & 4);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r6 = (r6_rot_0 & 60);
    r4 = (r3 * 20);
    r5 = (r8 + r5);
    r6 = (r7 + r6);
    r3 = (r0 * 28);
    r0 = (r6 + r5);
    r0 = (r9 + r0);
    r3 = (r4 + r3);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A3560.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3560(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r7_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];

    goto loc_801A3560;

loc_801A3560:
{
    r8 = MemoryInline::FlatRead32((r3 + 56));
    r9 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(27));
    r5 = (r5_rot_0 & 4);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(26));
    r4 = (r4_rot_0 & 4);
    r4 = (r5 + r4);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(28));
    r7 = (r7_rot_0 & 4);
    r3 = (r3 * 20);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(20));
    r6 = (r6_rot_0 & 4);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(14));
    r5 = (r5_rot_1 & 60);
    r4 = (r7 + r4);
    r0 = (r0 * 28);
    r5 = (r6 + r5);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(29));
    r6 = (r6_rot_1 & 4);
    r0 = (r3 + r0);
    r3 = (r5 + r4);
    r3 = (r6 + r3);
    r0 = (r9 + r0);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A35C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A35C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r9_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];

    goto loc_801A35C0;

loc_801A35C0:
{
    r10 = MemoryInline::FlatRead32((r3 + 56));
    r11 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    r4 = (r3 * 20);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(27));
    r6 = (r6_rot_0 & 4);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(26));
    r5 = (r5_rot_0 & 4);
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(28));
    r8 = (r8_rot_0 & 4);
    r3 = (r0 * 28);
    r5 = (r6 + r5);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(20));
    r7 = (r7_rot_0 & 4);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(14));
    r6 = (r6_rot_1 & 60);
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(19));
    r9 = (r9_rot_0 & 28);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 4);
    r0 = (r9 + r0);
    r6 = (r7 + r6);
    r5 = (r8 + r5);
    r3 = (r4 + r3);
    r4 = (r6 + r5);
    r0 = (r11 + r0);
    r3 = (r4 + r3);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000FF9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A3620.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3620(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];

    goto loc_801A3620;

loc_801A3620:
{
    r7 = MemoryInline::FlatRead32((r3 + 56));
    r8 = MemoryInline::FlatRead32((r3 + 64));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(14));
    r3 = (r3_rot_0 & 3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0 = (r0_rot_0 & 15);
    r3 = (r3 + r0);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(4));
    r5 = (r5_rot_0 & 15);
    r6 = (r3 * 20);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(14));
    r4 = (r4_rot_0 & 60);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(26));
    r0 = (r0_rot_1 & 4);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(27));
    r3 = (r3_rot_1 & 4);
    r0 = (r4 + r0);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r4 = (r4_rot_1 & 4);
    r0 = (r3 + r0);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(28));
    r3 = (r3_rot_2 & 4);
    r0 = (r4 + r0);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(29));
    r4 = (r4_rot_2 & 4);
    r5 = (r5 * 28);
    r0 = (r3 + r0);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(19));
    r3 = (r3_rot_3 & 28);
    r5 = (r6 + r5);
    r0 = (r5 + r0);
    r3 = (r4 + r3);
    r0 = (r8 + r0);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x000001F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A3690.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3690(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801A3690;

loc_801A3690:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 20;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = (r3 + 68);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x8010A218u, func_8010A218, ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 88), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000005A gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_801A36D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A36D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A36D0;

loc_801A36D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A36D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3750;
    }
}

loc_801A36D8:
{
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r6 = 0;
    r8 = MemoryInline::FlatRead32((r3 + 64));
    r5 = 1;
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r9 = (r9_rot_1 & 15);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 448));
    r7 = (r9 * 28);
    r0 = (r4 - r9);
    r7 = (r8 + r7);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r9), static_cast<uint32_t>(r4));
}

loc_801A3704:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A3750;
    }
}

loc_801A3708:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_801A370C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3748;
    }
}

loc_801A3710:
{
    MemoryInline::FlatWrite32(r7, r6);
    MemoryInline::FlatWrite16((r7 + 8), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r7 + 10), static_cast<uint16_t>(r6));
    r0 = MemoryInline::FlatRead32((r7 + 24));
    MemoryInline::FlatWriteFloat32((r7 + 12), f0.d);
    r0 = (r0 & 8388607);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(20));
    r0_mrot_2 = (r0_rot_2 & 7340032);
    r0_mdest_2 = (r0 & -7340033);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWriteFloat32((r7 + 16), f0.d);
    r0 = (r0 | 524288);
    r0 = (r0 & -516097);
    MemoryInline::FlatWrite16((r7 + 20), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite32((r7 + 4), r6);
    MemoryInline::FlatWrite32((r7 + 24), r0);
    MemoryInline::FlatWrite16((r7 + 22), static_cast<uint16_t>(r6));
}

loc_801A3748:
{
    r7 = (r7 + 28);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A3708;
    }
}

loc_801A3750:
{
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(28));
    r0_mrot_5 = (r0_rot_5 & -268435456);
    r0_mdest_5 = (r0 & 268435455);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003FD gpr_write=0x000003E1 gpr_return=0x00000000 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A3760.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3760(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A3760;

loc_801A3760:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A3764:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A37D8;
    }
}

loc_801A3768:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
    r8 = 0;
    r9 = MemoryInline::FlatRead32((r3 + 60));
    r7 = 1;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r5 = (r5_rot_1 & 15);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & 15);
    r5 = (r5 * 20);
    r6 = MemoryInline::FlatRead32((r3 + 64));
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(12));
    r11 = (r11_rot_1 & 15);
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(14));
    r10 = (r10_rot_1 & 60);
    r9 = (r0 * 28);
    r0 = (r4 - r11);
    r5 = (r6 + r5);
    r6 = 4;
    r9 = (r9 + r5);
    r5 = 60;
    r9 = (r10 + r9);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r11), static_cast<uint32_t>(r4));
}

loc_801A37B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A37D8;
    }
}

loc_801A37B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_801A37BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A37D0;
    }
}

loc_801A37C0:
{
    MemoryInline::FlatWrite8((r9 + 3), static_cast<uint8_t>(r8));
    MemoryInline::FlatWrite8(r9, static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r9 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r9 + 2), static_cast<uint8_t>(r5));
}

loc_801A37D0:
{
    r9 = (r9 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A37B8;
    }
}

loc_801A37D8:
{
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0_mrot_0 = (r0_rot_3 & 15728640);
    r0_mdest_0 = (r0 & -15728641);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000FF9 gpr_write=0x00000FE1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A37F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A37F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A37F0;

loc_801A37F0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A37F8:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A38F8;
    }
}

loc_801A3804:
{
    r10 = MemoryInline::FlatRead32((r3 + 56));
    r31 = 255;
    r30 = MemoryInline::FlatRead32((r3 + 60));
    r12 = 4;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(14));
    r5 = (r5_rot_1 & 3);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(8));
    r0 = (r0_rot_1 & 15);
    r5 = (r5 + r0);
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(4));
    r8 = (r8_rot_1 & 15);
    r9 = (r5 * 20);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(14));
    r6 = (r6_rot_1 & 60);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(26));
    r0 = (r0_rot_2 & 4);
    r11 = MemoryInline::FlatRead32((r3 + 64));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(27));
    r5 = (r5_rot_2 & 4);
    r0 = (r6 + r0);
    r5 = (r5 + r0);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(20));
    r7 = (r7_rot_1 & 4);
    r8 = (r8 * 28);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(28));
    r6 = (r6_rot_2 & 4);
    r5 = (r7 + r5);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(23));
    r0 = (r0_rot_3 & 31);
    r7 = (r9 + r8);
    r6 = (r6 + r5);
    r6 = (r7 + r6);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r8 = (r8_rot_2 & 4);
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(19));
    r5 = (r5_rot_3 & 28);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(27));
    r7 = (r7_rot_2 & 496);
    r8 = (r8 + r5);
    r6 = (r11 + r6);
    r6 = (r8 + r6);
    r5 = (r4 - r0);
    r30 = (r7 + r6);
    r11 = 0;
    r10 = 175;
    r9 = 119;
    r8 = 87;
    r7 = 97;
    r6 = 129;
    ctr = r5;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_801A38A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A38F8;
    }
}

loc_801A38A4:
{
    // nop
}

loc_801A38A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801A38AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A38F0;
    }
}

loc_801A38B0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 16u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r30, static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r30 + 1), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r30 + 2), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r30 + 3), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r30 + 4), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r30 + 5), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r30 + 8), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_0, 9u, (r30 + 9), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r30 + 6), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r30 + 7), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 10u, (r30 + 10), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_0, 11u, (r30 + 11), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 12u, (r30 + 12), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_0, 13u, (r30 + 13), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_0, 14u, (r30 + 14), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_0, 15u, (r30 + 15), static_cast<uint8_t>(r11));
}

loc_801A38F0:
{
    r30 = (r30 + 16);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A38A8;
    }
}

loc_801A38F8:
{
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
    r0_mrot_0 = (r0_rot_5 & 15872);
    r0_mdest_0 = (r0 & -15873);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0001FFB gpr_write=0xC0001FE3 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A3920.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A3920(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r30_rot_1 = 0;
    uint32_t r30_rot_2 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A3920;

loc_801A3920:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A3928:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A39C8;
    }
}

loc_801A3934:
{
    r11 = MemoryInline::FlatRead32((r3 + 56));
    r5 = 0;
    r31 = MemoryInline::FlatRead32((r3 + 60));
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(8));
    r6 = (r6_rot_1 & 15);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & 15);
    r6 = (r6 * 20);
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(27));
    r8 = (r8_rot_1 & 4);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(26));
    r7 = (r7_rot_1 & 4);
    r12 = MemoryInline::FlatRead32((r3 + 64));
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(28));
    r10 = (r10_rot_1 & 4);
    r0 = (r0 * 28);
    r8 = (r8 + r7);
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(20));
    r9 = (r9_rot_1 & 4);
    r0 = (r6 + r0);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(14));
    r7 = (r7_rot_2 & 60);
    r6 = (r10 + r8);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(29));
    r8 = (r8_rot_2 & 4);
    r7 = (r9 + r7);
    r30_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(17));
    r30 = (r30_rot_1 & 7);
    r6 = (r7 + r6);
    r0 = (r12 + r0);
    r6 = (r8 + r6);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(19));
    r7 = (r7_rot_3 & 28);
    r6 = (r6 + r0);
    r0 = (r4 - r30);
    r6 = (r7 + r6);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r4));
}

loc_801A39A4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A39C8;
    }
}

loc_801A39A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801A39AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A39C0;
    }
}

loc_801A39B0:
{
    MemoryInline::FlatWrite8(r6, static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r6 + 1), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r6 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r6 + 3), static_cast<uint8_t>(r5));
}

loc_801A39C0:
{
    r6 = (r6 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A39A8;
    }
}

loc_801A39C8:
{
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(15));
    r0_mrot_0 = (r0_rot_3 & 229376);
    r0_mdest_0 = (r0 & -229377);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0001FFB gpr_write=0xC0001FE3 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A39F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A39F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r8_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A39F0;

loc_801A39F0:
{
    r6 = (r4 + -16);
}

loc_801A39F8:
{
    if ((static_cast<uint32_t>(r6) <= static_cast<uint32_t>(15))) {
        goto loc_801A3B1C;
    }
}

loc_801A39FC:
{
    r0 = (r4 + -4);
}

loc_801A3A04:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(11))) {
        goto loc_801A3AB4;
    }
}

loc_801A3A08:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
}

loc_801A3A0C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_return;
    }
}

loc_801A3A10:
{
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801A3A1C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_801A3A20:
{
    r7 = MemoryInline::FlatRead32((r3 + 56));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r5) >> 31);
    r10 = (r5 & ~r0);
    r9 = MemoryInline::FlatRead32((r3 + 64));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0 = (r0_rot_2 & 15);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(4));
    r3 = (r3_rot_0 & 15);
    r6 = (r0 * 20);
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(26));
    r8 = (r8_rot_0 & 4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(14));
    r7 = (r7_rot_0 & 60);
    r5 = (r3 * 28);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(255));
}

loc_801A3A50:
{
    r3 = (r8 + r7);
    r0 = 255;
    r5 = (r6 + r5);
    r3 = (r9 + r3);
    r3 = (r5 + r3);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801A3A6C;
    }
}

loc_801A3A68:
{
    r0 = r10;
}

loc_801A3A6C:
{
    r4 = (r4 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A3A70:
{
    r0 = (r0 & 255);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3A94;
    }
}

loc_801A3A78:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_801A3A7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3A9C;
    }
}

loc_801A3A80:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
}

loc_801A3A84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3AA4;
    }
}

loc_801A3A88:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
}

loc_801A3A8C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3AAC;
    }
}

loc_801A3A90:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3A94:
{
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3A9C:
{
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3AA4:
{
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3AAC:
{
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3AB4:
{
    r4 = (r0 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A3AB8:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_4 & 1073741823);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3ADC;
    }
}

loc_801A3AC0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_801A3AC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3AEC;
    }
}

loc_801A3AC8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
}

loc_801A3ACC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3AFC;
    }
}

loc_801A3AD0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
}

loc_801A3AD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3B0C;
    }
}

loc_801A3AD8:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3ADC:
{
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_8 & -8);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite16((r3 + 16), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3AEC:
{
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_7 & -8);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite16((r3 + 18), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3AFC:
{
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_6 & -8);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite16((r3 + 20), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3B0C:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_5 & -8);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite16((r3 + 22), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3B1C:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r5) >> 31);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(30));
    r7 = (r7_rot_1 & 1073741823);
    r6 = (r5 & ~r0);
    r5 = 255;
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
}

loc_801A3B34:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(255))) {
        goto loc_801A3B3C;
    }
}

loc_801A3B38:
{
    r5 = r6;
}

loc_801A3B3C:
{
    r0 = (r4 + -16);
    r4 = (r5 & 255);
    r0 = (r0 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A3B48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3B68;
    }
}

loc_801A3B4C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801A3B50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3B78;
    }
}

loc_801A3B54:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801A3B58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3B88;
    }
}

loc_801A3B5C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_801A3B60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3B98;
    }
}

loc_801A3B64:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3B68:
{
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite8((r3 + 40), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3B78:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3B88:
{
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite8((r3 + 42), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A3B98:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite8((r3 + 43), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007F9 gpr_write=0x000007F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_801A3BB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_80101710_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_80101710_statefree_v1(uint32_t, uint32_t);

extern "C" void func_801A3BB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mdest_9 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
    uint32_t r0_mrot_9 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_34 = 0;
    uint32_t r0_rot_35 = 0;
    uint32_t r0_rot_36 = 0;
    uint32_t r0_rot_37 = 0;
    uint32_t r0_rot_38 = 0;
    uint32_t r0_rot_39 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_40 = 0;
    uint32_t r0_rot_41 = 0;
    uint32_t r0_rot_42 = 0;
    uint32_t r0_rot_43 = 0;
    uint32_t r0_rot_44 = 0;
    uint32_t r0_rot_45 = 0;
    uint32_t r0_rot_46 = 0;
    uint32_t r0_rot_47 = 0;
    uint32_t r0_rot_48 = 0;
    uint32_t r0_rot_49 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_50 = 0;
    uint32_t r0_rot_51 = 0;
    uint32_t r0_rot_52 = 0;
    uint32_t r0_rot_53 = 0;
    uint32_t r0_rot_54 = 0;
    uint32_t r0_rot_55 = 0;
    uint32_t r0_rot_56 = 0;
    uint32_t r0_rot_57 = 0;
    uint32_t r0_rot_58 = 0;
    uint32_t r0_rot_59 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_60 = 0;
    uint32_t r0_rot_61 = 0;
    uint32_t r0_rot_62 = 0;
    uint32_t r0_rot_63 = 0;
    uint32_t r0_rot_64 = 0;
    uint32_t r0_rot_65 = 0;
    uint32_t r0_rot_66 = 0;
    uint32_t r0_rot_67 = 0;
    uint32_t r0_rot_68 = 0;
    uint32_t r0_rot_69 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r11_mdest_0 = 0;
    uint32_t r11_mdest_1 = 0;
    uint32_t r11_mdest_10 = 0;
    uint32_t r11_mdest_11 = 0;
    uint32_t r11_mdest_12 = 0;
    uint32_t r11_mdest_13 = 0;
    uint32_t r11_mdest_14 = 0;
    uint32_t r11_mdest_15 = 0;
    uint32_t r11_mdest_16 = 0;
    uint32_t r11_mdest_2 = 0;
    uint32_t r11_mdest_3 = 0;
    uint32_t r11_mdest_4 = 0;
    uint32_t r11_mdest_5 = 0;
    uint32_t r11_mdest_6 = 0;
    uint32_t r11_mdest_7 = 0;
    uint32_t r11_mdest_8 = 0;
    uint32_t r11_mdest_9 = 0;
    uint32_t r11_mrot_0 = 0;
    uint32_t r11_mrot_1 = 0;
    uint32_t r11_mrot_10 = 0;
    uint32_t r11_mrot_11 = 0;
    uint32_t r11_mrot_12 = 0;
    uint32_t r11_mrot_13 = 0;
    uint32_t r11_mrot_14 = 0;
    uint32_t r11_mrot_15 = 0;
    uint32_t r11_mrot_16 = 0;
    uint32_t r11_mrot_2 = 0;
    uint32_t r11_mrot_3 = 0;
    uint32_t r11_mrot_4 = 0;
    uint32_t r11_mrot_5 = 0;
    uint32_t r11_mrot_6 = 0;
    uint32_t r11_mrot_7 = 0;
    uint32_t r11_mrot_8 = 0;
    uint32_t r11_mrot_9 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_10 = 0;
    uint32_t r11_rot_11 = 0;
    uint32_t r11_rot_12 = 0;
    uint32_t r11_rot_13 = 0;
    uint32_t r11_rot_14 = 0;
    uint32_t r11_rot_15 = 0;
    uint32_t r11_rot_16 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r11_rot_7 = 0;
    uint32_t r11_rot_8 = 0;
    uint32_t r11_rot_9 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r24_rot_0 = 0;
    uint32_t r24_rot_1 = 0;
    uint32_t r24_rot_2 = 0;
    uint32_t r24_rot_3 = 0;
    uint32_t r26_addr_0 = 0;
    uint32_t r26_addr_1 = 0;
    uint32_t r26_addr_2 = 0;
    uint32_t r26_addr_3 = 0;
    uint32_t r26_addr_4 = 0;
    uint32_t r26_addr_5 = 0;
    uint32_t r26_addr_6 = 0;
    uint32_t r26_addr_7 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_14 = 0;
    uint32_t r3_rot_15 = 0;
    uint32_t r3_rot_16 = 0;
    uint32_t r3_rot_17 = 0;
    uint32_t r3_rot_18 = 0;
    uint32_t r3_rot_19 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_20 = 0;
    uint32_t r3_rot_21 = 0;
    uint32_t r3_rot_22 = 0;
    uint32_t r3_rot_23 = 0;
    uint32_t r3_rot_24 = 0;
    uint32_t r3_rot_25 = 0;
    uint32_t r3_rot_26 = 0;
    uint32_t r3_rot_27 = 0;
    uint32_t r3_rot_28 = 0;
    uint32_t r3_rot_29 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_30 = 0;
    uint32_t r3_rot_31 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_10 = 0;
    uint32_t r4_rot_11 = 0;
    uint32_t r4_rot_12 = 0;
    uint32_t r4_rot_13 = 0;
    uint32_t r4_rot_14 = 0;
    uint32_t r4_rot_15 = 0;
    uint32_t r4_rot_16 = 0;
    uint32_t r4_rot_17 = 0;
    uint32_t r4_rot_18 = 0;
    uint32_t r4_rot_19 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_20 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_10 = 0;
    uint32_t r5_rot_11 = 0;
    uint32_t r5_rot_12 = 0;
    uint32_t r5_rot_13 = 0;
    uint32_t r5_rot_14 = 0;
    uint32_t r5_rot_15 = 0;
    uint32_t r5_rot_16 = 0;
    uint32_t r5_rot_17 = 0;
    uint32_t r5_rot_18 = 0;
    uint32_t r5_rot_19 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_20 = 0;
    uint32_t r5_rot_21 = 0;
    uint32_t r5_rot_22 = 0;
    uint32_t r5_rot_23 = 0;
    uint32_t r5_rot_24 = 0;
    uint32_t r5_rot_25 = 0;
    uint32_t r5_rot_26 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r5_rot_9 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_10 = 0;
    uint32_t r6_mdest_11 = 0;
    uint32_t r6_mdest_12 = 0;
    uint32_t r6_mdest_13 = 0;
    uint32_t r6_mdest_14 = 0;
    uint32_t r6_mdest_15 = 0;
    uint32_t r6_mdest_16 = 0;
    uint32_t r6_mdest_17 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mdest_3 = 0;
    uint32_t r6_mdest_4 = 0;
    uint32_t r6_mdest_5 = 0;
    uint32_t r6_mdest_6 = 0;
    uint32_t r6_mdest_7 = 0;
    uint32_t r6_mdest_8 = 0;
    uint32_t r6_mdest_9 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_10 = 0;
    uint32_t r6_mrot_11 = 0;
    uint32_t r6_mrot_12 = 0;
    uint32_t r6_mrot_13 = 0;
    uint32_t r6_mrot_14 = 0;
    uint32_t r6_mrot_15 = 0;
    uint32_t r6_mrot_16 = 0;
    uint32_t r6_mrot_17 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_mrot_3 = 0;
    uint32_t r6_mrot_4 = 0;
    uint32_t r6_mrot_5 = 0;
    uint32_t r6_mrot_6 = 0;
    uint32_t r6_mrot_7 = 0;
    uint32_t r6_mrot_8 = 0;
    uint32_t r6_mrot_9 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_10 = 0;
    uint32_t r6_rot_11 = 0;
    uint32_t r6_rot_12 = 0;
    uint32_t r6_rot_13 = 0;
    uint32_t r6_rot_14 = 0;
    uint32_t r6_rot_15 = 0;
    uint32_t r6_rot_16 = 0;
    uint32_t r6_rot_17 = 0;
    uint32_t r6_rot_18 = 0;
    uint32_t r6_rot_19 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_20 = 0;
    uint32_t r6_rot_21 = 0;
    uint32_t r6_rot_22 = 0;
    uint32_t r6_rot_23 = 0;
    uint32_t r6_rot_24 = 0;
    uint32_t r6_rot_25 = 0;
    uint32_t r6_rot_26 = 0;
    uint32_t r6_rot_27 = 0;
    uint32_t r6_rot_28 = 0;
    uint32_t r6_rot_29 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_30 = 0;
    uint32_t r6_rot_31 = 0;
    uint32_t r6_rot_32 = 0;
    uint32_t r6_rot_33 = 0;
    uint32_t r6_rot_34 = 0;
    uint32_t r6_rot_35 = 0;
    uint32_t r6_rot_36 = 0;
    uint32_t r6_rot_37 = 0;
    uint32_t r6_rot_38 = 0;
    uint32_t r6_rot_39 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_40 = 0;
    uint32_t r6_rot_41 = 0;
    uint32_t r6_rot_42 = 0;
    uint32_t r6_rot_43 = 0;
    uint32_t r6_rot_44 = 0;
    uint32_t r6_rot_45 = 0;
    uint32_t r6_rot_46 = 0;
    uint32_t r6_rot_47 = 0;
    uint32_t r6_rot_48 = 0;
    uint32_t r6_rot_49 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_50 = 0;
    uint32_t r6_rot_51 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r6_rot_8 = 0;
    uint32_t r6_rot_9 = 0;
    uint32_t r7_mdest_0 = 0;
    uint32_t r7_mdest_1 = 0;
    uint32_t r7_mdest_2 = 0;
    uint32_t r7_mdest_3 = 0;
    uint32_t r7_mdest_4 = 0;
    uint32_t r7_mdest_5 = 0;
    uint32_t r7_mdest_6 = 0;
    uint32_t r7_mdest_7 = 0;
    uint32_t r7_mdest_8 = 0;
    uint32_t r7_mdest_9 = 0;
    uint32_t r7_mrot_0 = 0;
    uint32_t r7_mrot_1 = 0;
    uint32_t r7_mrot_2 = 0;
    uint32_t r7_mrot_3 = 0;
    uint32_t r7_mrot_4 = 0;
    uint32_t r7_mrot_5 = 0;
    uint32_t r7_mrot_6 = 0;
    uint32_t r7_mrot_7 = 0;
    uint32_t r7_mrot_8 = 0;
    uint32_t r7_mrot_9 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_10 = 0;
    uint32_t r7_rot_11 = 0;
    uint32_t r7_rot_12 = 0;
    uint32_t r7_rot_13 = 0;
    uint32_t r7_rot_14 = 0;
    uint32_t r7_rot_15 = 0;
    uint32_t r7_rot_16 = 0;
    uint32_t r7_rot_17 = 0;
    uint32_t r7_rot_18 = 0;
    uint32_t r7_rot_19 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_20 = 0;
    uint32_t r7_rot_21 = 0;
    uint32_t r7_rot_22 = 0;
    uint32_t r7_rot_23 = 0;
    uint32_t r7_rot_24 = 0;
    uint32_t r7_rot_25 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_rot_8 = 0;
    uint32_t r7_rot_9 = 0;
    uint32_t r8_mdest_0 = 0;
    uint32_t r8_mdest_1 = 0;
    uint32_t r8_mdest_10 = 0;
    uint32_t r8_mdest_11 = 0;
    uint32_t r8_mdest_2 = 0;
    uint32_t r8_mdest_3 = 0;
    uint32_t r8_mdest_4 = 0;
    uint32_t r8_mdest_5 = 0;
    uint32_t r8_mdest_6 = 0;
    uint32_t r8_mdest_7 = 0;
    uint32_t r8_mdest_8 = 0;
    uint32_t r8_mdest_9 = 0;
    uint32_t r8_mrot_0 = 0;
    uint32_t r8_mrot_1 = 0;
    uint32_t r8_mrot_10 = 0;
    uint32_t r8_mrot_11 = 0;
    uint32_t r8_mrot_2 = 0;
    uint32_t r8_mrot_3 = 0;
    uint32_t r8_mrot_4 = 0;
    uint32_t r8_mrot_5 = 0;
    uint32_t r8_mrot_6 = 0;
    uint32_t r8_mrot_7 = 0;
    uint32_t r8_mrot_8 = 0;
    uint32_t r8_mrot_9 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_10 = 0;
    uint32_t r8_rot_11 = 0;
    uint32_t r8_rot_12 = 0;
    uint32_t r8_rot_13 = 0;
    uint32_t r8_rot_14 = 0;
    uint32_t r8_rot_15 = 0;
    uint32_t r8_rot_16 = 0;
    uint32_t r8_rot_17 = 0;
    uint32_t r8_rot_18 = 0;
    uint32_t r8_rot_19 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_20 = 0;
    uint32_t r8_rot_21 = 0;
    uint32_t r8_rot_22 = 0;
    uint32_t r8_rot_23 = 0;
    uint32_t r8_rot_24 = 0;
    uint32_t r8_rot_25 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
    uint32_t r8_rot_8 = 0;
    uint32_t r8_rot_9 = 0;
    uint32_t r9_mdest_0 = 0;
    uint32_t r9_mdest_1 = 0;
    uint32_t r9_mdest_10 = 0;
    uint32_t r9_mdest_11 = 0;
    uint32_t r9_mdest_12 = 0;
    uint32_t r9_mdest_13 = 0;
    uint32_t r9_mdest_14 = 0;
    uint32_t r9_mdest_15 = 0;
    uint32_t r9_mdest_16 = 0;
    uint32_t r9_mdest_17 = 0;
    uint32_t r9_mdest_18 = 0;
    uint32_t r9_mdest_19 = 0;
    uint32_t r9_mdest_2 = 0;
    uint32_t r9_mdest_3 = 0;
    uint32_t r9_mdest_4 = 0;
    uint32_t r9_mdest_5 = 0;
    uint32_t r9_mdest_6 = 0;
    uint32_t r9_mdest_7 = 0;
    uint32_t r9_mdest_8 = 0;
    uint32_t r9_mdest_9 = 0;
    uint32_t r9_mrot_0 = 0;
    uint32_t r9_mrot_1 = 0;
    uint32_t r9_mrot_10 = 0;
    uint32_t r9_mrot_11 = 0;
    uint32_t r9_mrot_12 = 0;
    uint32_t r9_mrot_13 = 0;
    uint32_t r9_mrot_14 = 0;
    uint32_t r9_mrot_15 = 0;
    uint32_t r9_mrot_16 = 0;
    uint32_t r9_mrot_17 = 0;
    uint32_t r9_mrot_18 = 0;
    uint32_t r9_mrot_19 = 0;
    uint32_t r9_mrot_2 = 0;
    uint32_t r9_mrot_3 = 0;
    uint32_t r9_mrot_4 = 0;
    uint32_t r9_mrot_5 = 0;
    uint32_t r9_mrot_6 = 0;
    uint32_t r9_mrot_7 = 0;
    uint32_t r9_mrot_8 = 0;
    uint32_t r9_mrot_9 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_10 = 0;
    uint32_t r9_rot_11 = 0;
    uint32_t r9_rot_12 = 0;
    uint32_t r9_rot_13 = 0;
    uint32_t r9_rot_14 = 0;
    uint32_t r9_rot_15 = 0;
    uint32_t r9_rot_16 = 0;
    uint32_t r9_rot_17 = 0;
    uint32_t r9_rot_18 = 0;
    uint32_t r9_rot_19 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_20 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
    uint32_t r9_rot_8 = 0;
    uint32_t r9_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t mkw_fifo_burst_0[15];
    uint8_t mkw_fifo_burst_1[15];
    uint8_t mkw_fifo_burst_2[15];

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A3BB0;

loc_801A3BB0:
{
    MemoryInline::FlatWriteRam32((r1 + -288), r1);
    r1 = (r1 + -288);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 292), r0);
    r11 = (r1 + 256);
    MemoryInline::FlatWriteRamFloat64((r1 + 272), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 280);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 256), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 264);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    // inline leaf 0x80104028 (11 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104028
    r27 = r3;
    r31 = r4;
    r28 = r5;
    r30 = 1;
    r23 = 0;
    r3 = 1;
    // inline leaf 0x801000B0 (9 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r4 + 596));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r0_mrot_0 = (r0_rot_0 & 112);
    r0_mdest_0 = (r0 & -113);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((r4 + 596), r0);
    r0 = MemoryInline::FlatRead32((r4 + 1532));
    r0 = (r0 | 16777216);
    r0 = (r0 | 4);
    MemoryInline::FlatWrite32((r4 + 1532), r0);
    // end of inlined leaf 0x801000B0
    r4 = MemoryInline::FlatRead32((r27 + 56));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_1 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A3BF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3CA0;
    }
}

loc_801A3BFC:
{
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 15);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & 15);
    r5 = (r3 * 20);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r6 = (r6_rot_0 & 60);
    r7 = MemoryInline::FlatRead32((r27 + 64));
    r3 = 0;
    r4 = 0;
    r0 = (r0 * 28);
    r6 = (r6 + r5);
    r5 = 0;
    r0 = (r7 + r0);
    r7 = 0;
    r24 = (r6 + r0);
    r6_addr_0 = (r6 + r0);
    r6 = MemoryInline::FlatRead8(r6_addr_0);
    r8 = 0;
    r9 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801000E0u, func_801000E0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r8 = ctx->gpr[8];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r6 = MemoryInline::FlatRead8((r24 + 1));
    r3 = 2;
    r4 = 0;
    r5 = 0;
    r7 = 0;
    r8 = 0;
    r9 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801000E0u, func_801000E0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r8 = ctx->gpr[8];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead8(r24);
    r30 = 1;
}

loc_801A3C6C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_801A3C80;
    }
}

loc_801A3C70:
{
    r0 = MemoryInline::FlatRead8((r24 + 1));
}

loc_801A3C78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801A3C80;
    }
}

loc_801A3C7C:
{
    r30 = 0;
}

loc_801A3C80:
{
}

loc_801A3C84:
{
    r23 = 0;
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801A3C98;
    }
}

loc_801A3C8C:
{
    r0 = MemoryInline::FlatRead8((r24 + 1));
}

loc_801A3C94:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801A3CC0;
    }
}

loc_801A3C98:
{
    r23 = 1;
    goto loc_801A3CC0;
}

loc_801A3CA0:
{
    r3 = 4;
    r4 = 0;
    r5 = 0;
    r6 = 1;
    r7 = 0;
    r8 = 0;
    r9 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801000E0u, func_801000E0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r8 = ctx->gpr[8];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A3CC0:
{
}

loc_801A3CC4:
{
    r29 = 0;
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_801A3CDC;
    }
}

loc_801A3CCC:
{
}

loc_801A3CD0:
{
    r29 = 1;
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_801A3CDC;
    }
}

loc_801A3CD8:
{
    r29 = 0;
}

loc_801A3CDC:
{
}

loc_801A3CE0:
{
    if ((static_cast<int32_t>(r23) == static_cast<int32_t>(0))) {
        goto loc_801A3DB0;
    }
}

loc_801A3CE4:
{
    r5 = MemoryInline::FlatRead32((r27 + 56));
    r0 = -1;
    MemoryInline::FlatWriteRam32((r1 + 48), r0);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(25));
    r0 = (r0_rot_4 & 1);
}

loc_801A3CF4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A3D44;
    }
}

loc_801A3CF8:
{
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r3 = (r3_rot_3 & 15);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(4));
    r0 = (r0_rot_5 & 15);
    r4 = (r3 * 20);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(26));
    r6 = (r6_rot_3 & 4);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(14));
    r5 = (r5_rot_1 & 60);
    r7 = MemoryInline::FlatRead32((r27 + 64));
    r3 = (r0 * 28);
    r0 = (r6 + r5);
    r0 = (r7 + r0);
    r3 = (r4 + r3);
    r6 = (r3 + r0);
    r3_addr_1 = (r3 + r0);
    r5 = MemoryInline::FlatRead8(r3_addr_1);
    r4 = MemoryInline::FlatRead8((r6 + 1));
    r3 = MemoryInline::FlatRead8((r6 + 2));
    r0 = MemoryInline::FlatRead8((r6 + 3));
    MemoryInline::FlatWriteRam8((r1 + 48), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 49), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 50), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 51), static_cast<uint8_t>(r0));
}

loc_801A3D44:
{
    r0 = MemoryInline::FlatRead32((r1 + 48));
    r5 = r28;
    MemoryInline::FlatWriteRam32((r1 + 40), r0);
    r3 = (r1 + 36);
    r4 = (r1 + 40);
    // inline leaf 0x801A6EF0 (15 guest instruction(s))
}

loc_inl2_0x801A6EF0:
{
    r0 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(255));
}

loc_inl2_0x801A6EF8:
{
    MemoryInline::FlatWriteRam32(r3, r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl2_return;
    }
}

loc_inl2_0x801A6F00:
{
    r0 = MemoryInline::FlatRead8((r4 + 3));
    r4 = 0x80810000u;
    r4 = (r4 + -32639);
    r0 = (r0 * r5);
    r4 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r4)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    r0 = (r4 + r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(7) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 7);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    r0 = (r0 + r4);
    MemoryInline::FlatWriteRam8((r3 + 3), static_cast<uint8_t>(r0));
    goto loc_inl2_cont_801A6EF0;
}

loc_inl2_return:
{
}

loc_inl2_cont_801A6EF0:
{
    // end of inlined leaf 0x801A6EF0
    r7 = MemoryInline::FlatRead8((r1 + 36));
    r4 = (r1 + 32);
    r6 = MemoryInline::FlatRead8((r1 + 37));
    r3 = 4;
    r5 = MemoryInline::FlatRead8((r1 + 38));
    r0 = MemoryInline::FlatRead8((r1 + 39));
    MemoryInline::FlatWriteRam8((r1 + 48), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam8((r1 + 49), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam8((r1 + 50), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 51), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r1 + 48));
    MemoryInline::FlatWriteRam32((r1 + 32), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800FFFD0u, func_800FFFD0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A3D94:
{
    r29 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A3DAC;
    }
}

loc_801A3D9C:
{
    r3 = MemoryInline::FlatRead32((r1 + 48));
    r0 = (r3 + 65536);
}

loc_801A3DA8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(65535))) {
        goto loc_801A3DB0;
    }
}

loc_801A3DAC:
{
    r29 = 1;
}

loc_801A3DB0:
{
    r31 = 0;
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 92), 0, 10u, false, true);
    MemoryInline::WriteResolved8(guest_range_3, 0u, (r1 + 92), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 1u, (r1 + 93), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 2u, (r1 + 94), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 3u, (r1 + 95), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 4u, (r1 + 96), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 5u, (r1 + 97), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 6u, (r1 + 98), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 7u, (r1 + 99), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 8u, (r1 + 100), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_3, 9u, (r1 + 101), static_cast<uint8_t>(r31));
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r3 = (r3_rot_6 & 15);
    // inline leaf 0x800FE090 (9 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r4 + 596));
    r0_mrot_1 = (r3 & 15);
    r0_mdest_1 = (r0 & -16);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r4 + 596), r0);
    r0 = MemoryInline::FlatRead32((r4 + 1532));
    r0 = (r0 | 33554432);
    r0 = (r0 | 4);
    MemoryInline::FlatWrite32((r4 + 1532), r0);
    // end of inlined leaf 0x800FE090
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_8 & 15);
}

loc_801A3DF0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A3E88;
    }
}

loc_801A3DF4:
{
    r0 = MemoryInline::FlatRead32((r27 + 56));
    r3 = -1431633920;
    r5 = MemoryInline::FlatRead32((r27 + 64));
    r25 = (r3 + -21845);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r4 = (r4_rot_4 & 15);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_9 & 15);
    r4 = (r4 * 20);
    r26 = (r1 + 92);
    r28 = 0;
    r24 = 1;
    r3 = (r0 * 28);
    r0 = (r5 + r4);
    r23 = (r3 + r0);
    goto loc_801A3E78;
}

loc_801A3E2C:
{
    r0 = MemoryInline::FlatRead8(r23);
    r6 = MemoryInline::FlatRead8((r23 + 2));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801A3E38:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A3E58;
    }
}

loc_801A3E3C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(60));
}

loc_801A3E40:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3E58;
    }
}

loc_801A3E44:
{
    r0 = (r6 + -30);
    r31 = 1;
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r25) * static_cast<uint64_t>(r0)) >> 32));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_12 & 2147483647);
    r26_addr_2 = (r26 + r0);
    MemoryInline::FlatWrite8(r26_addr_2, static_cast<uint8_t>(r24));
}

loc_801A3E58:
{
    r4 = MemoryInline::FlatRead8(r23);
    r3 = r28;
    r5 = MemoryInline::FlatRead8((r23 + 1));
    r7 = 0;
    r8 = 125;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800FDE40u, func_800FDE40, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r23 = (r23 + 4);
    r28 = (r28 + 1);
}

loc_801A3E78:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_11 & 15);
}

loc_801A3E84:
{
    if ((static_cast<uint32_t>(r28) < static_cast<uint32_t>(r0))) {
        goto loc_801A3E2C;
    }
}

loc_801A3E88:
{
}

loc_801A3E8C:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(0))) {
        goto loc_801A3F04;
    }
}

loc_801A3E90:
{
    r0 = MemoryInline::FlatRead32((r27 + 56));
    r26 = (r1 + 92);
    r3 = MemoryInline::FlatRead32((r27 + 64));
    r28 = 0;
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_15 & 15);
    r0 = (r0 * 28);
    r24 = (r3 + r0);
    goto loc_801A3EF0;
}

loc_801A3EB0:
{
    r3 = (r28 & 255);
    r26_addr_6 = (r26 + r3);
    r0 = MemoryInline::FlatRead8(r26_addr_6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A3EBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A3EEC;
    }
}

loc_801A3EC0:
{
    r0 = (r3 * 20);
    r3 = (r1 + 160);
    r4 = (r24 + r0);
    ctx->lr = 0x801A3ED0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801A1DB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    r3 = (r28 & 255);
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(2));
    r0 = (r0_rot_18 & 1020);
    r4 = (r0 - r3);
    r5 = 1;
    r3 = (r1 + 160);
    r4 = (r4 + 30);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801028D0u, func_801028D0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
}

loc_801A3EEC:
{
    r28 = (r28 + 1);
}

loc_801A3EF0:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r3 = (r28 & 255);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_17 & 15);
}

loc_801A3F00:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r0))) {
        goto loc_801A3EB0;
    }
}

loc_801A3F04:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_21 & 15);
}

loc_801A3F0C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A3FA8;
    }
}

loc_801A3F10:
{
    r24 = MemoryInline::FlatRead32((r27 + 64));
    r23 = 0;
    r25 = 16;
    r26 = 0;
    goto loc_801A3F98;
}

loc_801A3F24:
{
    r3 = r24;
    r4 = (r1 + 128);
    ctx->lr = 0x801A3F30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801A4C00u, func_801A4C00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r24 + 24));
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r3 = (r3_rot_8 & 15);
    r0 = (r3 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801A3F40:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801A3F84;
    }
}

loc_801A3F44:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(10));
}

loc_801A3F48:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A3F58;
    }
}

loc_801A3F4C:
{
    r28 = r25;
    r25 = (r25 + 1);
    goto loc_801A3F60;
}

loc_801A3F58:
{
    r28 = r23;
    r23 = (r23 + 1);
}

loc_801A3F60:
{
    r4 = r28;
    r3 = (r1 + 128);
    ctx->lr = 0x801A3F6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80100710u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r24;
    r4 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801A4CF0u, func_801A4CF0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r4 = r28;
    r3 = (r1 + 80);
    ctx->lr = 0x801A3F84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80100B50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A3F84:
{
    r4 = r26;
    r3 = (r1 + 128);
    ctx->lr = 0x801A3F90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80100AC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r24 = (r24 + 28);
    r26 = (r26 + 1);
}

loc_801A3F98:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_23 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r26), static_cast<uint32_t>(r0));
}

loc_801A3FA4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A3F24;
    }
}

loc_801A3FA8:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r27 + 16), 0, 52u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r27 + 16));
    r4 = (r1 + 72);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r27 + 20));
    r3 = 1;
    MemoryInline::FlatWriteRam32((r1 + 76), r0);
    MemoryInline::FlatWriteRam32((r1 + 72), r5);
    // inline leaf 0x80101A30 (25 guest instruction(s))
    r8 = MemoryInline::FlatRead32(r4);
    r6_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r6 = (r6_rot_6 & -2);
    r9 = MemoryInline::FlatRead32((r4 + 4));
    r5 = -872349696;
    r4 = 97;
    r0 = (r6 + 224);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r7 = (r7_rot_0 & -16777216);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(16));
    r7_mrot_0 = (r7_rot_1 & 2047);
    r7_mdest_0 = (r7 & -2048);
    r7 = (r7_mdest_0 | r7_mrot_0);
    r6 = (r6 + 225);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(12));
    r7_mrot_1 = (r7_rot_2 & 8384512);
    r7_mdest_1 = (r7 & -8384513);
    r7 = (r7_mdest_1 | r7_mrot_1);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r7));
    r6_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(24));
    r6 = (r6_rot_7 & -16777216);
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    mkw_fifo_burst_0[0] = static_cast<uint8_t>(r4);
    r6_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(16));
    r6_mrot_0 = (r6_rot_8 & 2047);
    r6_mdest_0 = (r6 & -2048);
    r6 = (r6_mdest_0 | r6_mrot_0);
    r6_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(12));
    r6_mrot_1 = (r6_rot_9 & 8384512);
    r6_mdest_1 = (r6 & -8384513);
    r6 = (r6_mdest_1 | r6_mrot_1);
    r0 = 0;
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_0[1] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_0[2] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_0[3] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_0[4] = static_cast<uint8_t>(mkw_fifo_word);
    }
    mkw_fifo_burst_0[5] = static_cast<uint8_t>(r4);
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_0[6] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_0[7] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_0[8] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_0[9] = static_cast<uint8_t>(mkw_fifo_word);
    }
    mkw_fifo_burst_0[10] = static_cast<uint8_t>(r4);
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_0[11] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_0[12] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_0[13] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_0[14] = static_cast<uint8_t>(mkw_fifo_word);
    }
    GX_HLE_FIFO_WriteBurst(mkw_fifo_burst_0, 15u);
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101A30
    r5 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r27 + 24));
    r4 = (r1 + 64);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r27 + 28));
    r3 = 2;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRam32((r1 + 64), r5);
    // inline leaf 0x80101A30 (25 guest instruction(s))
    r8 = MemoryInline::FlatRead32(r4);
    r6_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r6 = (r6_rot_10 & -2);
    r9 = MemoryInline::FlatRead32((r4 + 4));
    r5 = -872349696;
    r4 = 97;
    r0 = (r6 + 224);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r7 = (r7_rot_3 & -16777216);
    r7_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(16));
    r7_mrot_2 = (r7_rot_4 & 2047);
    r7_mdest_2 = (r7 & -2048);
    r7 = (r7_mdest_2 | r7_mrot_2);
    r6 = (r6 + 225);
    r7_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(12));
    r7_mrot_3 = (r7_rot_5 & 8384512);
    r7_mdest_3 = (r7 & -8384513);
    r7 = (r7_mdest_3 | r7_mrot_3);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r7));
    r6_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(24));
    r6 = (r6_rot_11 & -16777216);
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    mkw_fifo_burst_1[0] = static_cast<uint8_t>(r4);
    r6_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(16));
    r6_mrot_2 = (r6_rot_12 & 2047);
    r6_mdest_2 = (r6 & -2048);
    r6 = (r6_mdest_2 | r6_mrot_2);
    r6_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(12));
    r6_mrot_3 = (r6_rot_13 & 8384512);
    r6_mdest_3 = (r6 & -8384513);
    r6 = (r6_mdest_3 | r6_mrot_3);
    r0 = 0;
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_1[1] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_1[2] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_1[3] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_1[4] = static_cast<uint8_t>(mkw_fifo_word);
    }
    mkw_fifo_burst_1[5] = static_cast<uint8_t>(r4);
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_1[6] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_1[7] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_1[8] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_1[9] = static_cast<uint8_t>(mkw_fifo_word);
    }
    mkw_fifo_burst_1[10] = static_cast<uint8_t>(r4);
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_1[11] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_1[12] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_1[13] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_1[14] = static_cast<uint8_t>(mkw_fifo_word);
    }
    GX_HLE_FIFO_WriteBurst(mkw_fifo_burst_1, 15u);
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101A30
    r5 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r27 + 32));
    r4 = (r1 + 56);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r27 + 36));
    r3 = 3;
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    MemoryInline::FlatWriteRam32((r1 + 56), r5);
    // inline leaf 0x80101A30 (25 guest instruction(s))
    r8 = MemoryInline::FlatRead32(r4);
    r6_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r6 = (r6_rot_14 & -2);
    r9 = MemoryInline::FlatRead32((r4 + 4));
    r5 = -872349696;
    r4 = 97;
    r0 = (r6 + 224);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    r7_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r7 = (r7_rot_6 & -16777216);
    r7_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(16));
    r7_mrot_4 = (r7_rot_7 & 2047);
    r7_mdest_4 = (r7 & -2048);
    r7 = (r7_mdest_4 | r7_mrot_4);
    r6 = (r6 + 225);
    r7_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(12));
    r7_mrot_5 = (r7_rot_8 & 8384512);
    r7_mdest_5 = (r7 & -8384513);
    r7 = (r7_mdest_5 | r7_mrot_5);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r7));
    r6_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(24));
    r6 = (r6_rot_15 & -16777216);
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    mkw_fifo_burst_2[0] = static_cast<uint8_t>(r4);
    r6_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(16));
    r6_mrot_4 = (r6_rot_16 & 2047);
    r6_mdest_4 = (r6 & -2048);
    r6 = (r6_mdest_4 | r6_mrot_4);
    r6_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(12));
    r6_mrot_5 = (r6_rot_17 & 8384512);
    r6_mdest_5 = (r6 & -8384513);
    r6 = (r6_mdest_5 | r6_mrot_5);
    r0 = 0;
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_2[1] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_2[2] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_2[3] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_2[4] = static_cast<uint8_t>(mkw_fifo_word);
    }
    mkw_fifo_burst_2[5] = static_cast<uint8_t>(r4);
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_2[6] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_2[7] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_2[8] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_2[9] = static_cast<uint8_t>(mkw_fifo_word);
    }
    mkw_fifo_burst_2[10] = static_cast<uint8_t>(r4);
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r6);
        mkw_fifo_burst_2[11] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_2[12] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_2[13] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_2[14] = static_cast<uint8_t>(mkw_fifo_word);
    }
    GX_HLE_FIFO_WriteBurst(mkw_fifo_burst_2, 15u);
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101A30
    r0 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r27 + 40));
    r4 = (r1 + 28);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r3 = 0;
    // inline leaf 0x80101AA0 (23 guest instruction(s))
    r9 = MemoryInline::FlatRead32(r4);
    r3_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_10 & -2);
    r4 = -872349696;
    r5 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r5));
    r0 = (r3 + 224);
    r7 = 8;
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r8 = (r8_rot_0 & -16777216);
    r0 = (r3 + 225);
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(8));
    r8_mrot_0 = (r8_rot_1 & 255);
    r8_mdest_0 = (r8 & -256);
    r8 = (r8_mdest_0 | r8_mrot_0);
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(12));
    r8_mrot_1 = (r8_rot_2 & 1044480);
    r8_mdest_1 = (r8 & -1044481);
    r8 = (r8_mdest_1 | r8_mrot_1);
    r6_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_18 & -16777216);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r8_mrot_2 = (r8_rot_3 & 15728640);
    r8_mdest_2 = (r8 & -15728641);
    r8 = (r8_mdest_2 | r8_mrot_2);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r8));
    r6_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(24));
    r6_mrot_6 = (r6_rot_19 & 255);
    r6_mdest_6 = (r6 & -256);
    r6 = (r6_mdest_6 | r6_mrot_6);
    r0 = 0;
    r6_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(28));
    r6_mrot_7 = (r6_rot_20 & 1044480);
    r6_mdest_7 = (r6 & -1044481);
    r6 = (r6_mdest_7 | r6_mrot_7);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r5));
    r6_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r6_mrot_8 = (r6_rot_21 & 15728640);
    r6_mdest_8 = (r6 & -15728641);
    r6 = (r6_mdest_8 | r6_mrot_8);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r6));
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101AA0
    r0 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r27 + 44));
    r4 = (r1 + 24);
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    r3 = 1;
    // inline leaf 0x80101AA0 (23 guest instruction(s))
    r9 = MemoryInline::FlatRead32(r4);
    r3_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_11 & -2);
    r4 = -872349696;
    r5 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r5));
    r0 = (r3 + 224);
    r7 = 8;
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r8 = (r8_rot_4 & -16777216);
    r0 = (r3 + 225);
    r8_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(8));
    r8_mrot_3 = (r8_rot_5 & 255);
    r8_mdest_3 = (r8 & -256);
    r8 = (r8_mdest_3 | r8_mrot_3);
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r8_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(12));
    r8_mrot_4 = (r8_rot_6 & 1044480);
    r8_mdest_4 = (r8 & -1044481);
    r8 = (r8_mdest_4 | r8_mrot_4);
    r6_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_22 & -16777216);
    r8_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r8_mrot_5 = (r8_rot_7 & 15728640);
    r8_mdest_5 = (r8 & -15728641);
    r8 = (r8_mdest_5 | r8_mrot_5);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r8));
    r6_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(24));
    r6_mrot_9 = (r6_rot_23 & 255);
    r6_mdest_9 = (r6 & -256);
    r6 = (r6_mdest_9 | r6_mrot_9);
    r0 = 0;
    r6_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(28));
    r6_mrot_10 = (r6_rot_24 & 1044480);
    r6_mdest_10 = (r6 & -1044481);
    r6 = (r6_mdest_10 | r6_mrot_10);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r5));
    r6_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r6_mrot_11 = (r6_rot_25 & 15728640);
    r6_mdest_11 = (r6 & -15728641);
    r6 = (r6_mdest_11 | r6_mrot_11);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r6));
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101AA0
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r27 + 48));
    r4 = (r1 + 20);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r3 = 2;
    // inline leaf 0x80101AA0 (23 guest instruction(s))
    r9 = MemoryInline::FlatRead32(r4);
    r3_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_12 & -2);
    r4 = -872349696;
    r5 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r5));
    r0 = (r3 + 224);
    r7 = 8;
    r8_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r8 = (r8_rot_8 & -16777216);
    r0 = (r3 + 225);
    r8_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(8));
    r8_mrot_6 = (r8_rot_9 & 255);
    r8_mdest_6 = (r8 & -256);
    r8 = (r8_mdest_6 | r8_mrot_6);
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r8_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(12));
    r8_mrot_7 = (r8_rot_10 & 1044480);
    r8_mdest_7 = (r8 & -1044481);
    r8 = (r8_mdest_7 | r8_mrot_7);
    r6_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_26 & -16777216);
    r8_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r8_mrot_8 = (r8_rot_11 & 15728640);
    r8_mdest_8 = (r8 & -15728641);
    r8 = (r8_mdest_8 | r8_mrot_8);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r8));
    r6_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(24));
    r6_mrot_12 = (r6_rot_27 & 255);
    r6_mdest_12 = (r6 & -256);
    r6 = (r6_mdest_12 | r6_mrot_12);
    r0 = 0;
    r6_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(28));
    r6_mrot_13 = (r6_rot_28 & 1044480);
    r6_mdest_13 = (r6 & -1044481);
    r6 = (r6_mdest_13 | r6_mrot_13);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r5));
    r6_rot_29 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r6_mrot_14 = (r6_rot_29 & 15728640);
    r6_mdest_14 = (r6 & -15728641);
    r6 = (r6_mdest_14 | r6_mrot_14);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r6));
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101AA0
    r0 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r27 + 52));
    r4 = (r1 + 16);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r3 = 3;
    // inline leaf 0x80101AA0 (23 guest instruction(s))
    r9 = MemoryInline::FlatRead32(r4);
    r3_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_13 & -2);
    r4 = -872349696;
    r5 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r5));
    r0 = (r3 + 224);
    r7 = 8;
    r8_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r8 = (r8_rot_12 & -16777216);
    r0 = (r3 + 225);
    r8_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(8));
    r8_mrot_9 = (r8_rot_13 & 255);
    r8_mdest_9 = (r8 & -256);
    r8 = (r8_mdest_9 | r8_mrot_9);
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r8_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(12));
    r8_mrot_10 = (r8_rot_14 & 1044480);
    r8_mdest_10 = (r8 & -1044481);
    r8 = (r8_mdest_10 | r8_mrot_10);
    r6_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_30 & -16777216);
    r8_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r8_mrot_11 = (r8_rot_15 & 15728640);
    r8_mdest_11 = (r8 & -15728641);
    r8 = (r8_mdest_11 | r8_mrot_11);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r8));
    r6_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(24));
    r6_mrot_15 = (r6_rot_31 & 255);
    r6_mdest_15 = (r6 & -256);
    r6 = (r6_mdest_15 | r6_mrot_15);
    r0 = 0;
    r6_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(28));
    r6_mrot_16 = (r6_rot_32 & 1044480);
    r6_mdest_16 = (r6 & -1044481);
    r6 = (r6_mdest_16 | r6_mrot_16);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r5));
    r6_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r6_mrot_17 = (r6_rot_33 & 15728640);
    r6_mdest_17 = (r6 & -15728641);
    r6 = (r6_mdest_17 | r6_mrot_17);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r6));
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101AA0
    r6 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r27 + 56));
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(18));
    r0 = (r0_rot_25 & 1);
}

loc_801A4054:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A40C0;
    }
}

loc_801A4058:
{
    r3_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r3 = (r3_rot_14 & 15);
    r0_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_26 & 15);
    r4 = (r3 * 20);
    r7_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r7 = (r7_rot_9 & 4);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r5 = (r5_rot_4 & 4);
    r6_rot_34 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r6 = (r6_rot_34 & 60);
    r3 = (r0 * 28);
    r5 = (r7 + r5);
    r7 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r27 + 64));
    r23 = 0;
    r0 = (r6 + r5);
    r3 = (r4 + r3);
    r0 = (r7 + r0);
    r28 = (r3 + r0);
}

loc_801A4090:
{
    r0 = MemoryInline::FlatRead8(r28);
    r3 = r23;
    r4 = (r0 & 3);
    r5_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r5 = (r5_rot_6 & 3);
    r6_rot_36 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r6 = (r6_rot_36 & 3);
    r7_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r7 = (r7_rot_11 & 3);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101BE0u, func_80101BE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r23 = (r23 + 1);
    r28 = (r28 + 1);
}

loc_801A40B8:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(4))) {
        goto loc_801A4090;
    }
}

loc_801A40BC:
{
    goto loc_801A4120;
}

loc_801A40C0:
{
    r3 = 0;
    r4 = 0;
    r5 = 1;
    r6 = 2;
    r7 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101BE0u, func_80101BE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r3 = 1;
    r4 = 0;
    r5 = 0;
    r6 = 0;
    r7 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101BE0u, func_80101BE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r3 = 2;
    r4 = 1;
    r5 = 1;
    r6 = 1;
    r7 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101BE0u, func_80101BE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r3 = 3;
    r4 = 2;
    r5 = 2;
    r6 = 2;
    r7 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101BE0u, func_80101BE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
}

loc_801A4120:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r28 = 0;
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r28));
    r3_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
    r3 = (r3_rot_16 & 31);
}

loc_801A4130:
{
    MemoryInline::FlatWriteRam8((r1 + 45), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteRam8((r1 + 46), static_cast<uint8_t>(r28));
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801A4308;
    }
}

loc_801A413C:
{
    // inline leaf 0x80101E90 (9 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = (r3 + -1);
    r3 = MemoryInline::FlatRead32((r4 + 596));
    r3_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
    r3_mrot_0 = (r3_rot_17 & 15360);
    r3_mdest_0 = (r3 & -15361);
    r3 = (r3_mdest_0 | r3_mrot_0);
    MemoryInline::FlatWrite32((r4 + 596), r3);
    r0 = MemoryInline::FlatRead32((r4 + 1532));
    r0 = (r0 | 4);
    MemoryInline::FlatWrite32((r4 + 1532), r0);
    // end of inlined leaf 0x80101E90
    r7 = MemoryInline::FlatRead32((r27 + 56));
    r26 = (r1 + 44);
    r8 = MemoryInline::FlatRead32((r27 + 64));
    r29 = 0;
    r3_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(14));
    r3 = (r3_rot_18 & 3);
    r0_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0 = (r0_rot_28 & 15);
    r3 = (r3 + r0);
    r5_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(4));
    r5 = (r5_rot_8 & 15);
    r6 = (r3 * 20);
    r4_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(14));
    r4 = (r4_rot_6 & 60);
    r0_rot_29 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(26));
    r0 = (r0_rot_29 & 4);
    r3_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(27));
    r3 = (r3_rot_19 & 4);
    r0 = (r4 + r0);
    r4_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r4 = (r4_rot_7 & 4);
    r0 = (r3 + r0);
    r3_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(28));
    r3 = (r3_rot_20 & 4);
    r0 = (r4 + r0);
    r4_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(29));
    r4 = (r4_rot_8 & 4);
    r5 = (r5 * 28);
    r31 = 1;
    r0 = (r3 + r0);
    r3_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(19));
    r3 = (r3_rot_21 & 28);
    r5 = (r6 + r5);
    r0 = (r5 + r0);
    r3 = (r4 + r3);
    r0 = (r8 + r0);
    r25 = (r3 + r0);
    goto loc_801A42F0;
}

loc_801A41B0:
{
    r0 = MemoryInline::FlatRead8((r25 + 3));
    r3 = r29;
    r5 = MemoryInline::FlatRead8((r25 + 2));
    r4 = MemoryInline::FlatRead8(r25);
    r5_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r5_mrot_2 = (r5_rot_10 & 256);
    r5_mdest_2 = (r5 & -257);
    r5 = (r5_mdest_2 | r5_mrot_2);
    r6 = MemoryInline::FlatRead8((r25 + 1));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r25 + 3));
    r3 = r29;
    r4_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r4 = (r4_rot_10 & 3);
    r5_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r5 = (r5_rot_11 & 3);
    // inline leaf 0x80101BA0 (15 guest instruction(s))
    r9 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_32 & -4);
    r6 = -872349696;
    r3 = 97;
    r8 = (r9 + r0);
    r0 = 0;
    r7 = MemoryInline::FlatRead32((r8 + 448));
    r7_mrot_7 = (r4 & 3);
    r7_mdest_7 = (r7 & -4);
    r7 = (r7_mdest_7 | r7_mrot_7);
    r7_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7_mrot_8 = (r7_rot_14 & 12);
    r7_mdest_8 = (r7 & -13);
    r7 = (r7_mdest_8 | r7_mrot_8);
    MemoryInline::FlatWrite32((r8 + 448), r7);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r3));
    r3 = MemoryInline::FlatRead32((r8 + 448));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    MemoryInline::FlatWrite16((r9 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101BA0
    r0 = MemoryInline::FlatRead8((r25 + 5));
    r3 = r29;
    r5 = MemoryInline::FlatRead8((r25 + 4));
    r6 = (r0 & 15);
    r7_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r7 = (r7_rot_15 & 15);
    r4 = (r5 & 15);
    r5_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(28));
    r5 = (r5_rot_12 & 15);
    // inline leaf 0x80101890 (16 guest instruction(s))
    r11 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_33 & -4);
    r3 = -872349696;
    r8 = 97;
    r10 = (r11 + r0);
    r0 = 0;
    r9 = MemoryInline::FlatRead32((r10 + 384));
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(12));
    r9_mrot_2 = (r9_rot_2 & 61440);
    r9_mdest_2 = (r9 & -61441);
    r9 = (r9_mdest_2 | r9_mrot_2);
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r9_mrot_3 = (r9_rot_3 & 3840);
    r9_mdest_3 = (r9 & -3841);
    r9 = (r9_mdest_3 | r9_mrot_3);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r8));
    r9_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r9_mrot_4 = (r9_rot_4 & 240);
    r9_mdest_4 = (r9 & -241);
    r9 = (r9_mdest_4 | r9_mrot_4);
    r9_mrot_5 = (r7 & 15);
    r9_mdest_5 = (r9 & -16);
    r9 = (r9_mdest_5 | r9_mrot_5);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r9));
    MemoryInline::FlatWrite32((r10 + 384), r9);
    MemoryInline::FlatWrite16((r11 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101890
    r6 = MemoryInline::FlatRead8((r25 + 6));
    r3 = r29;
    r0 = MemoryInline::FlatRead8((r25 + 7));
    r4 = (r6 & 15);
    r5_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(28));
    r5 = (r5_rot_13 & 3);
    r6_rot_39 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r6 = (r6_rot_39 & 3);
    r7 = (r0 & 1);
    r8_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r8 = (r8_rot_17 & 3);
    // inline leaf 0x80101910 (22 guest instruction(s))
}

loc_inl14_0x80101910:
{
    r10 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_34 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_34 & -4);
}

loc_inl14_0x8010191C:
{
    r9 = (r10 + r0);
    r11 = MemoryInline::FlatRead32((r9 + 384));
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(18));
    r11_mrot_2 = (r11_rot_2 & 262144);
    r11_mdest_2 = (r11 & -262145);
    r11 = (r11_mdest_2 | r11_mrot_2);
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(1))) {
        goto loc_inl14_0x80101938;
    }
}

loc_inl14_0x8010192C:
{
    r11_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(20));
    r11_mrot_3 = (r11_rot_3 & 3145728);
    r11_mdest_3 = (r11 & -3145729);
    r11 = (r11_mdest_3 | r11_mrot_3);
    r11_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(16));
    r11_mrot_4 = (r11_rot_4 & 196608);
    r11_mdest_4 = (r11 & -196609);
    r11 = (r11_mdest_4 | r11_mrot_4);
    goto loc_inl14_0x80101940;
}

loc_inl14_0x80101938:
{
    r11_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(19));
    r11_mrot_5 = (r11_rot_5 & 3145728);
    r11_mdest_5 = (r11 & -3145729);
    r11 = (r11_mdest_5 | r11_mrot_5);
    r11 = (r11 | 196608);
}

loc_inl14_0x80101940:
{
    r3 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r11_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(19));
    r11_mrot_7 = (r11_rot_7 & 524288);
    r11_mdest_7 = (r11 & -524289);
    r11 = (r11_mdest_7 | r11_mrot_7);
    r11_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(22));
    r11_mrot_8 = (r11_rot_8 & 12582912);
    r11_mdest_8 = (r11 & -12582913);
    r11 = (r11_mdest_8 | r11_mrot_8);
    r0 = 0;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r11));
    MemoryInline::FlatWrite32((r9 + 384), r11);
    MemoryInline::FlatWrite16((r10 + 2), static_cast<uint16_t>(r0));
}

loc_inl14_cont_80101910:
{
    // end of inlined leaf 0x80101910
    r0 = MemoryInline::FlatRead8((r25 + 7));
    r3 = r29;
    r4_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r4 = (r4_rot_11 & 31);
    // inline leaf 0x80101B00 (20 guest instruction(s))
}

loc_inl15_0x80101B00:
{
    r0 = (r3 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_inl15_0x80101B04:
{
    r5 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_35 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_35 & -4);
    r3 = (r5 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl15_0x80101B24;
    }
}

loc_inl15_0x80101B14:
{
    r0 = MemoryInline::FlatRead32((r3 + 512));
    r0_rot_36 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r0_mrot_3 = (r0_rot_36 & 507904);
    r0_mdest_3 = (r0 & -507905);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite32((r3 + 512), r0);
    goto loc_inl15_0x80101B30;
}

loc_inl15_0x80101B24:
{
    r0 = MemoryInline::FlatRead32((r3 + 512));
    r0_rot_37 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0_mrot_4 = (r0_rot_37 & 496);
    r0_mdest_4 = (r0 & -497);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::FlatWrite32((r3 + 512), r0);
}

loc_inl15_0x80101B30:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 512));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r0));
}

loc_inl15_cont_80101B00:
{
    // end of inlined leaf 0x80101B00
    r0 = MemoryInline::FlatRead8((r25 + 9));
    r3 = r29;
    r5 = MemoryInline::FlatRead8((r25 + 8));
    r6 = (r0 & 15);
    r7_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r7 = (r7_rot_16 & 15);
    r4 = (r5 & 15);
    r5_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(28));
    r5 = (r5_rot_14 & 15);
    // inline leaf 0x801018D0 (16 guest instruction(s))
    r11 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_39 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_39 & -4);
    r3 = -872349696;
    r8 = 97;
    r10 = (r11 + r0);
    r0 = 0;
    r9 = MemoryInline::FlatRead32((r10 + 448));
    r9_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(13));
    r9_mrot_6 = (r9_rot_5 & 57344);
    r9_mdest_6 = (r9 & -57345);
    r9 = (r9_mdest_6 | r9_mrot_6);
    r9_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(10));
    r9_mrot_7 = (r9_rot_6 & 7168);
    r9_mdest_7 = (r9 & -7169);
    r9 = (r9_mdest_7 | r9_mrot_7);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r8));
    r9_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(7));
    r9_mrot_8 = (r9_rot_7 & 896);
    r9_mdest_8 = (r9 & -897);
    r9 = (r9_mdest_8 | r9_mrot_8);
    r9_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(4));
    r9_mrot_9 = (r9_rot_8 & 112);
    r9_mdest_9 = (r9 & -113);
    r9 = (r9_mdest_9 | r9_mrot_9);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r9));
    MemoryInline::FlatWrite32((r10 + 448), r9);
    MemoryInline::FlatWrite16((r11 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x801018D0
    r6 = MemoryInline::FlatRead8((r25 + 10));
    r3 = r29;
    r0 = MemoryInline::FlatRead8((r25 + 11));
    r4 = (r6 & 15);
    r5_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(28));
    r5 = (r5_rot_15 & 3);
    r6_rot_40 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r6 = (r6_rot_40 & 3);
    r7 = (r0 & 1);
    r8_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r8 = (r8_rot_18 & 3);
    // inline leaf 0x80101970 (22 guest instruction(s))
}

loc_inl17_0x80101970:
{
    r10 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_40 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_40 & -4);
}

loc_inl17_0x8010197C:
{
    r9 = (r10 + r0);
    r11 = MemoryInline::FlatRead32((r9 + 448));
    r11_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(18));
    r11_mrot_9 = (r11_rot_9 & 262144);
    r11_mdest_9 = (r11 & -262145);
    r11 = (r11_mdest_9 | r11_mrot_9);
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(1))) {
        goto loc_inl17_0x80101998;
    }
}

loc_inl17_0x8010198C:
{
    r11_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(20));
    r11_mrot_10 = (r11_rot_10 & 3145728);
    r11_mdest_10 = (r11 & -3145729);
    r11 = (r11_mdest_10 | r11_mrot_10);
    r11_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(16));
    r11_mrot_11 = (r11_rot_11 & 196608);
    r11_mdest_11 = (r11 & -196609);
    r11 = (r11_mdest_11 | r11_mrot_11);
    goto loc_inl17_0x801019A0;
}

loc_inl17_0x80101998:
{
    r11_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(19));
    r11_mrot_12 = (r11_rot_12 & 3145728);
    r11_mdest_12 = (r11 & -3145729);
    r11 = (r11_mdest_12 | r11_mrot_12);
    r11 = (r11 | 196608);
}

loc_inl17_0x801019A0:
{
    r3 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r11_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(19));
    r11_mrot_14 = (r11_rot_14 & 524288);
    r11_mdest_14 = (r11 & -524289);
    r11 = (r11_mdest_14 | r11_mrot_14);
    r11_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(22));
    r11_mrot_15 = (r11_rot_15 & 12582912);
    r11_mdest_15 = (r11 & -12582913);
    r11 = (r11_mdest_15 | r11_mrot_15);
    r0 = 0;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r11));
    MemoryInline::FlatWrite32((r9 + 448), r11);
    MemoryInline::FlatWrite16((r10 + 2), static_cast<uint16_t>(r0));
}

loc_inl17_cont_80101970:
{
    // end of inlined leaf 0x80101970
    r0 = MemoryInline::FlatRead8((r25 + 11));
    r3 = r29;
    r4_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r4 = (r4_rot_12 & 31);
    // inline leaf 0x80101B50 (20 guest instruction(s))
}

loc_inl18_0x80101B50:
{
    r0 = (r3 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_inl18_0x80101B54:
{
    r5 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_41 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_41 & -4);
    r3 = (r5 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl18_0x80101B74;
    }
}

loc_inl18_0x80101B64:
{
    r0 = MemoryInline::FlatRead32((r3 + 512));
    r0_rot_42 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(19));
    r0_mrot_6 = (r0_rot_42 & 16252928);
    r0_mdest_6 = (r0 & -16252929);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::FlatWrite32((r3 + 512), r0);
    goto loc_inl18_0x80101B80;
}

loc_inl18_0x80101B74:
{
    r0 = MemoryInline::FlatRead32((r3 + 512));
    r0_rot_43 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
    r0_mrot_7 = (r0_rot_43 & 15872);
    r0_mdest_7 = (r0 & -15873);
    r0 = (r0_mdest_7 | r0_mrot_7);
    MemoryInline::FlatWrite32((r3 + 512), r0);
}

loc_inl18_0x80101B80:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 512));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r0));
}

loc_inl18_cont_80101B50:
{
    // end of inlined leaf 0x80101B50
    r10 = MemoryInline::FlatRead8((r25 + 15));
    r3 = r29;
    r6 = MemoryInline::FlatRead8((r25 + 13));
    r9 = MemoryInline::FlatRead8((r25 + 14));
    r4_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r4 = (r4_rot_13 & 1);
    r24_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(29));
    r24 = (r24_rot_2 & 15);
    r0_rot_45 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(28));
    r0 = (r0_rot_45 & 3);
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    r5 = (r10 & 3);
    r8 = (r9 & 7);
    r7 = r24;
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r6 = (r6 & 7);
    r9_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r9 = (r9_rot_9 & 7);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(30));
    r10 = (r10_rot_2 & 1);
    r4 = MemoryInline::FlatRead8((r25 + 12));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101390u, func_80101390, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r31 = ctx->gpr[31];
}

loc_801A42D0:
{
    if ((static_cast<int32_t>(r24) < static_cast<int32_t>(1))) {
        goto loc_801A42E8;
    }
}

loc_801A42D4:
{
}

loc_801A42D8:
{
    if ((static_cast<int32_t>(r24) > static_cast<int32_t>(3))) {
        goto loc_801A42E8;
    }
}

loc_801A42DC:
{
    r3 = (r26 + r24);
    r28 = 1;
    MemoryInline::FlatWrite8((r3 + -1), static_cast<uint8_t>(r31));
}

loc_801A42E8:
{
    r25 = (r25 + 16);
    r29 = (r29 + 1);
}

loc_801A42F0:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
    r0 = (r0_rot_31 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(r0));
}

loc_801A42FC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A41B0;
    }
}

loc_801A4300:
{
    r29 = 1;
    goto loc_801A46D0;
}

loc_801A4308:
{
    r0_rot_46 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_46 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A430C:
{
    r31 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A4364;
    }
}

loc_801A4314:
{
    r3 = 0;
    r4 = 255;
    r5 = 255;
    r6 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    r4 = 15;
    r5 = 4;
    r6 = 10;
    r7 = 15;
    // inline leaf 0x80101890 (16 guest instruction(s))
    r11 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_47 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_47 & -4);
    r3 = -872349696;
    r8 = 97;
    r10 = (r11 + r0);
    r0 = 0;
    r9 = MemoryInline::FlatRead32((r10 + 384));
    r9_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(12));
    r9_mrot_10 = (r9_rot_10 & 61440);
    r9_mdest_10 = (r9 & -61441);
    r9 = (r9_mdest_10 | r9_mrot_10);
    r9_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r9_mrot_11 = (r9_rot_11 & 3840);
    r9_mdest_11 = (r9 & -3841);
    r9 = (r9_mdest_11 | r9_mrot_11);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r8));
    r9_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r9_mrot_12 = (r9_rot_12 & 240);
    r9_mdest_12 = (r9 & -241);
    r9 = (r9_mdest_12 | r9_mrot_12);
    r9_mrot_13 = (r7 & 15);
    r9_mdest_13 = (r9 & -16);
    r9 = (r9_mdest_13 | r9_mrot_13);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r9));
    MemoryInline::FlatWrite32((r10 + 384), r9);
    MemoryInline::FlatWrite16((r11 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x80101890
    r3 = 0;
    r4 = 7;
    r5 = 2;
    r6 = 5;
    r7 = 7;
    // inline leaf 0x801018D0 (16 guest instruction(s))
    r11 = MemoryInline::FlatRead32((r2 + -1696));
    r0_rot_48 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_48 & -4);
    r3 = -872349696;
    r8 = 97;
    r10 = (r11 + r0);
    r0 = 0;
    r9 = MemoryInline::FlatRead32((r10 + 448));
    r9_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(13));
    r9_mrot_14 = (r9_rot_13 & 57344);
    r9_mdest_14 = (r9 & -57345);
    r9 = (r9_mdest_14 | r9_mrot_14);
    r9_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(10));
    r9_mrot_15 = (r9_rot_14 & 7168);
    r9_mdest_15 = (r9 & -7169);
    r9 = (r9_mdest_15 | r9_mrot_15);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r8));
    r9_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(7));
    r9_mrot_16 = (r9_rot_15 & 896);
    r9_mdest_16 = (r9 & -897);
    r9 = (r9_mdest_16 | r9_mrot_16);
    r9_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(4));
    r9_mrot_17 = (r9_rot_16 & 112);
    r9_mdest_17 = (r9 & -113);
    r9 = (r9_mdest_17 | r9_mrot_17);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r9));
    MemoryInline::FlatWrite32((r10 + 448), r9);
    MemoryInline::FlatWrite16((r11 + 2), static_cast<uint16_t>(r0));
    // end of inlined leaf 0x801018D0
    r29 = 1;
    r31 = 1;
    goto loc_801A4658;
}

loc_801A4364:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801A4368:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A43B8;
    }
}

loc_801A436C:
{
    r3 = 0;
    r4 = 0;
    r5 = 0;
    r6 = 255;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    r4 = 2;
    r5 = 4;
    r6 = 8;
    r7 = 15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101890u, func_80101890, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r3 = 0;
    r4 = 1;
    r5 = 2;
    r6 = 4;
    r7 = 7;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801018D0u, func_801018D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r31 = 1;
    goto loc_801A4604;
}

loc_801A43B8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801A43BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A4470;
    }
}

loc_801A43C0:
{
    r3 = 0;
    r4 = 0;
    r5 = 0;
    r6 = 255;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    r4 = 15;
    r5 = 15;
    r6 = 15;
    r7 = 8;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101890u, func_80101890, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r3 = 0;
    r4 = 7;
    r5 = 7;
    r6 = 7;
    r7 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801018D0u, func_801018D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r3 = 1;
    r4 = 1;
    r5 = 1;
    r6 = 255;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
    r4 = 8;
    r5 = 0;
    r6 = 14;
    r7 = 15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101890u, func_80101890, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r3 = 1;
    r4 = 4;
    r5 = 0;
    r6 = 6;
    r7 = 7;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801018D0u, func_801018D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r4 = 0x80310000u;
    r3 = 1;
    r4 = MemoryInline::FlatRead32((r4 + 18248));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101B00u, func_80101B00, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r4 = 0x80310000u;
    r3 = 1;
    r4 = MemoryInline::FlatRead32((r4 + 18280));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101B50u, func_80101B50, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r31 = 2;
    goto loc_801A4524;
}

loc_801A4470:
{
    r24 = 0x80310000u;
    r25 = 0x80310000u;
    r24 = (r24 + 18248);
    r23 = 0;
    r25 = (r25 + 18280);
    goto loc_801A4514;
}

loc_801A4488:
{
    r22 = (r31 & 255);
    r4 = r23;
    r3 = r22;
    r5 = r23;
    r6 = 255;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A44A4:
{
    r7 = 0;
    if ((static_cast<int32_t>(r23) != static_cast<int32_t>(0))) {
        goto loc_801A44B0;
    }
}

loc_801A44AC:
{
    r7 = 15;
}

loc_801A44B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(0));
}

loc_801A44B4:
{
    r26 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A44C0;
    }
}

loc_801A44BC:
{
    r26 = 7;
}

loc_801A44C0:
{
    r3 = r22;
    r4 = 15;
    r5 = 8;
    r6 = 14;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101890u, func_80101890, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r3 = r22;
    r7 = r26;
    r4 = 7;
    r5 = 4;
    r6 = 6;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801018D0u, func_801018D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r4 = MemoryInline::FlatRead32(r24);
    r3 = r22;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101B00u, func_80101B00, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32(r25);
    r3 = r22;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101B50u, func_80101B50, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r31 = (r31 + 1);
    r24 = (r24 + 4);
    r25 = (r25 + 4);
    r23 = (r23 + 1);
}

loc_801A4514:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_50 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_50 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r23), static_cast<uint32_t>(r0));
}

loc_801A4520:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A4488;
    }
}

loc_801A4524:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r27 + 16), 0, 16u, true, false);
    r3 = MemoryInline::ReadResolved16(guest_range_2, 0u, (r27 + 16));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r5 = 0;
    r0 = MemoryInline::FlatRead16((r2 + 2400));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801A4534:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_801A4570;
    }
}

loc_801A4538:
{
    r4 = (r2 + 2400);
    r3 = MemoryInline::ReadResolved16(guest_range_2, 2u, (r27 + 18));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r4 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801A4548:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_801A4570;
    }
}

loc_801A454C:
{
    r3 = MemoryInline::ReadResolved16(guest_range_2, 4u, (r27 + 20));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r4 + 4));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801A4558:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_801A4570;
    }
}

loc_801A455C:
{
    r3 = MemoryInline::ReadResolved16(guest_range_2, 6u, (r27 + 22));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r4 + 6));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801A4568:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_801A4570;
    }
}

loc_801A456C:
{
    r5 = 1;
}

loc_801A4570:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801A4574:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A45B8;
    }
}

loc_801A4578:
{
    r0 = MemoryInline::ReadResolved16(guest_range_2, 8u, (r27 + 24));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r3 = 0;
}

loc_801A4584:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(255))) {
        goto loc_801A45B0;
    }
}

loc_801A4588:
{
    r0 = MemoryInline::ReadResolved16(guest_range_2, 10u, (r27 + 26));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801A4590:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(255))) {
        goto loc_801A45B0;
    }
}

loc_801A4594:
{
    r0 = MemoryInline::ReadResolved16(guest_range_2, 12u, (r27 + 28));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801A459C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(255))) {
        goto loc_801A45B0;
    }
}

loc_801A45A0:
{
    r0 = MemoryInline::ReadResolved16(guest_range_2, 14u, (r27 + 30));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801A45A8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(255))) {
        goto loc_801A45B0;
    }
}

loc_801A45AC:
{
    r3 = 1;
}

loc_801A45B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A45B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A4604;
    }
}

loc_801A45B8:
{
    r22 = (r31 & 255);
    r4 = 255;
    r3 = r22;
    r5 = 255;
    r6 = 255;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r22;
    r4 = 2;
    r5 = 4;
    r6 = 0;
    r7 = 15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101890u, func_80101890, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r3 = r22;
    r4 = 1;
    r5 = 2;
    r6 = 0;
    r7 = 7;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801018D0u, func_801018D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r31 = (r31 + 1);
}

loc_801A4604:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A4608:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A4658;
    }
}

loc_801A460C:
{
    r22 = (r31 & 255);
    r4 = 255;
    r3 = r22;
    r5 = 255;
    r6 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r22;
    r4 = 15;
    r5 = 0;
    r6 = 10;
    r7 = 15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101890u, func_80101890, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r3 = r22;
    r4 = 7;
    r5 = 0;
    r6 = 5;
    r7 = 7;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801018D0u, func_801018D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r31 = (r31 + 1);
}

loc_801A4658:
{
    r22 = (r31 & 255);
    r23 = 0;
    goto loc_801A46BC;
}

loc_801A4664:
{
    r24 = (r23 & 255);
    r4 = 0;
    r3 = r24;
    r5 = 0;
    r6 = 0;
    r7 = 1;
    r8 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101910u, func_80101910, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r3 = r24;
    r4 = 0;
    r5 = 0;
    r6 = 0;
    r7 = 1;
    r8 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101970u, func_80101970, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r3 = r24;
    ctx->lr = 0x801A46A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101730u, func_80101730, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r31 = ctx->gpr[31];
    r3 = r24;
    r4 = 0;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101BA0u, func_80101BA0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r23 = (r23 + 1);
}

loc_801A46BC:
{
    r0 = (r23 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r22));
}

loc_801A46C4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A4664;
    }
}

loc_801A46C8:
{
    r3 = r22;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101E90u, func_80101E90, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
}

loc_801A46D0:
{
}

loc_801A46D4:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(0))) {
        goto loc_801A47D4;
    }
}

loc_801A46D8:
{
    r8 = MemoryInline::FlatRead32((r27 + 56));
    r31 = (r1 + 44);
    r10 = MemoryInline::FlatRead32((r27 + 64));
    r28 = 0;
    r3_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(8));
    r3 = (r3_rot_23 & 15);
    r0_rot_55 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(4));
    r0 = (r0_rot_55 & 15);
    r5_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(27));
    r5 = (r5_rot_17 & 4);
    r4_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(26));
    r4 = (r4_rot_15 & 4);
    r4 = (r5 + r4);
    r7_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(28));
    r7 = (r7_rot_18 & 4);
    r3 = (r3 * 20);
    r6_rot_42 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(20));
    r6 = (r6_rot_42 & 4);
    r5_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(14));
    r5 = (r5_rot_18 & 60);
    f30.d = MemoryInline::FlatReadFloat32((r2 + 444));
    r9_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(19));
    r9 = (r9_rot_19 & 28);
    r0 = (r0 * 28);
    r8_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(29));
    r8 = (r8_rot_20 & 4);
    r5 = (r6 + r5);
    r4 = (r7 + r4);
    r3 = (r3 + r0);
    r0 = (r9 + r8);
    r4 = (r5 + r4);
    r3 = (r4 + r3);
    r0 = (r10 + r0);
    r24 = (r3 + r0);
    goto loc_801A47C4;
}

loc_801A4740:
{
    r0 = MemoryInline::FlatRead8(r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A4748:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A47B8;
    }
}

loc_801A474C:
{
    f0.d = MemoryInline::FlatReadFloat32((r24 + 8));
    f1.d = PpcFmulsInline(f30.d, f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801A7960u, func_801A7960, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 8));
    f31.d = f1.d;
    f1.d = PpcFmulsInline(f30.d, f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801A78F0u, func_801A78F0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 12));
    f2.d = (-(f1.d));
    r3 = (r28 + 1);
    r4 = (r1 + 104);
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 16));
    f0.d = PpcFmulsInline(f2.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f0.d);
    f0.d = MemoryInline::FlatReadFloat32(r24);
    MemoryInline::FlatWriteRamFloat32((r1 + 112), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 12));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 116), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 16));
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 120), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 124), f0.d);
    ctx->lr = 0x801A47B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801A1EC0u, func_801A1EC0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
}

loc_801A47B8:
{
    r31 = (r31 + 1);
    r24 = (r24 + 20);
    r28 = (r28 + 1);
}

loc_801A47C4:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_57 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(14));
    r0 = (r0_rot_57 & 3);
}

loc_801A47D0:
{
    if ((static_cast<uint32_t>(r28) < static_cast<uint32_t>(r0))) {
        goto loc_801A4740;
    }
}

loc_801A47D4:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r3_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r3 = (r3_rot_25 & 7);
    ctx->gpr[1] = r1;
    ctx->xer = xer;
    if (MkwStateFreeAbiEnabled(0x80101710u) && KnownTranslatedCpuCall<0x80101710u>::kAvailable && !KnownTranslatedCpuCall<0x80101710u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x80101710u>()) {
        const auto state_free_result_80101710_1B4A9 = func_80101710_statefree_v1(r2, r3);
        r4 = static_cast<uint32_t>(state_free_result_80101710_1B4A9);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[22] = r22;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[30] = f30;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        ctx->xer = xer;
        MKW_STATIC_TRANSLATED_CALL(0x80101710u, func_80101710, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r22 = ctx->gpr[22];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f30 = ctx->fpr[30];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_59 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r0 = (r0_rot_59 & 7);
}

loc_801A47E8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A487C;
    }
}

loc_801A47EC:
{
    r8 = MemoryInline::FlatRead32((r27 + 56));
    r28 = 0;
    r9 = MemoryInline::FlatRead32((r27 + 64));
    r3_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(8));
    r3 = (r3_rot_26 & 15);
    r0_rot_60 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(4));
    r0 = (r0_rot_60 & 15);
    r5_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(27));
    r5 = (r5_rot_20 & 4);
    r4_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(26));
    r4 = (r4_rot_17 & 4);
    r4 = (r5 + r4);
    r7_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(28));
    r7 = (r7_rot_20 & 4);
    r3 = (r3 * 20);
    r6_rot_44 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(20));
    r6 = (r6_rot_44 & 4);
    r5_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(14));
    r5 = (r5_rot_21 & 60);
    r4 = (r7 + r4);
    r0 = (r0 * 28);
    r5 = (r6 + r5);
    r6_rot_45 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(29));
    r6 = (r6_rot_45 & 4);
    r0 = (r3 + r0);
    r3 = (r5 + r4);
    r3 = (r6 + r3);
    r0 = (r9 + r0);
    r24 = (r3 + r0);
    goto loc_801A486C;
}

loc_801A4844:
{
    r4 = MemoryInline::FlatRead8(r24);
    r3 = r28;
    r5 = MemoryInline::FlatRead8((r24 + 1));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101640u, func_80101640, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead8((r24 + 2));
    r3 = r28;
    r5 = MemoryInline::FlatRead8((r24 + 3));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101540u, func_80101540, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    r24 = (r24 + 4);
    r28 = (r28 + 1);
}

loc_801A486C:
{
    r0 = MemoryInline::FlatRead32((r27 + 60));
    r0_rot_62 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r0 = (r0_rot_62 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r0));
}

loc_801A4878:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A4844;
    }
}

loc_801A487C:
{
    r4 = MemoryInline::FlatRead32((r27 + 56));
    r0_rot_64 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r0 = (r0_rot_64 & 1);
}

loc_801A4884:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A48E4;
    }
}

loc_801A4888:
{
    r3_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r3 = (r3_rot_28 & 15);
    r0_rot_65 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0 = (r0_rot_65 & 15);
    r8_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r8 = (r8_rot_22 & 4);
    r5_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r5 = (r5_rot_23 & 60);
    r7_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r7 = (r7_rot_22 & 4);
    r6_rot_47 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r6 = (r6_rot_47 & 4);
    r4 = (r3 * 20);
    r5 = (r8 + r5);
    r6 = (r7 + r6);
    r7 = MemoryInline::FlatRead32((r27 + 64));
    r3 = (r0 * 28);
    r0 = (r6 + r5);
    r0 = (r7 + r0);
    r3 = (r4 + r3);
    r6 = (r3 + r0);
    r3_addr_4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8(r3_addr_4);
    r4 = MemoryInline::FlatRead8((r6 + 2));
    r5 = MemoryInline::FlatRead8((r6 + 1));
    r3 = (r0 & 15);
    r7 = MemoryInline::FlatRead8((r6 + 3));
    r6_rot_48 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r6 = (r6_rot_48 & 15);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101C60u, func_80101C60, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    goto loc_801A48FC;
}

loc_801A48E4:
{
    r3 = 7;
    r4 = 0;
    r5 = 0;
    r6 = 7;
    r7 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80101C60u, func_80101C60, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
}

loc_801A48FC:
{
    r6 = MemoryInline::FlatRead32((r27 + 56));
    r0_rot_67 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r0 = (r0_rot_67 & 1);
}

loc_801A4904:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A4964;
    }
}

loc_801A4908:
{
    r3_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r3 = (r3_rot_30 & 15);
    r0_rot_68 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_68 & 15);
    r5_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r5 = (r5_rot_25 & 4);
    r4_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r4 = (r4_rot_19 & 4);
    r5 = (r5 + r4);
    r8_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(28));
    r8 = (r8_rot_24 & 4);
    r7_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(20));
    r7 = (r7_rot_24 & 4);
    r6_rot_50 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r6 = (r6_rot_50 & 60);
    r4 = (r3 * 20);
    r9 = MemoryInline::FlatRead32((r27 + 64));
    r6 = (r7 + r6);
    r5 = (r8 + r5);
    r3 = (r0 * 28);
    r0 = (r6 + r5);
    r3 = (r4 + r3);
    r0 = (r9 + r0);
    r6 = (r3 + r0);
    r3_addr_6 = (r3 + r0);
    r3 = MemoryInline::FlatRead8(r3_addr_6);
    r4 = MemoryInline::FlatRead8((r6 + 1));
    r5 = MemoryInline::FlatRead8((r6 + 2));
    r6 = MemoryInline::FlatRead8((r6 + 3));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80102200u, func_80102200, ctx);
    r0 = ctx->gpr[0];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    goto loc_801A4978;
}

loc_801A4964:
{
    r3 = 1;
    r4 = 4;
    r5 = 5;
    r6 = 15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80102200u, func_80102200, ctx);
    r0 = ctx->gpr[0];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
}

loc_801A4978:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A497C:
{
    r3 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A4990;
    }
}

loc_801A4984:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801A4988:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A4990;
    }
}

loc_801A498C:
{
    r3 = 1;
}

loc_801A4990:
{
    r11 = (r1 + 256);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 272));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 256));
    ctx->gpr[1] = r1;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80104074u, func_80104074, ctx);
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 292));
    ctx->lr = r0;
    r1 = (r1 + 288);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A49C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A49C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t ctr = ctx->ctr;

    goto loc_801A49C0;

loc_801A49C0:
{
    r12 = MemoryInline::FlatRead32(r4);
    r0 = r3;
    r3 = r4;
    r5 = 0;
    r12 = MemoryInline::FlatRead32((r12 + 24));
    r4 = r0;
    ctr = r12;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFDE gpr_write=0x00001039 gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x00 xer_read=1 xer_write=0 fence=1
#line 1 "func_801A49E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A49E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A49E0;

loc_801A49E0:
{
    r3 = (r3 + 4);
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x801A6500u, func_801A6500, ctx);
    r3 = ctx->gpr[3];
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC0000FB gpr_write=0xFC0008FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A49F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A49F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t ctr = ctx->ctr;

    goto loc_801A49F0;

loc_801A49F0:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = 0;
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFEF gpr_write=0x00001010 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x00 xer_read=1 xer_write=0 fence=1
#line 1 "func_801A4A10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4A10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A4A10;

loc_801A4A10:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = (r3 + 8);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r31 = MemoryInline::FlatRead32((r3 + 8));
    goto loc_801A4A64;
}

loc_801A4A38:
{
    r0 = MemoryInline::FlatRead8((r31 + 14));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A4A40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A4A60;
    }
}

loc_801A4A44:
{
    r3 = MemoryInline::FlatRead32((r31 + 8));
    r5 = r29;
    r4 = MemoryInline::FlatRead16((r31 + 12));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x801A4A60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A4A60:
{
    r31 = MemoryInline::FlatRead32(r31);
}

loc_801A4A64:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r30));
}

loc_801A4A68:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A4A38;
    }
}

loc_801A4A6C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A4A90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4A90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_801A4A90;

loc_801A4A90:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (r3 + 8);
    r3 = (r3 + 4);
    r4 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    // inline leaf 0x801C7D30 (11 guest instruction(s))
    r4 = MemoryInline::FlatRead32(r4);
    r6 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r5 + 4), r6);
    MemoryInline::FlatWrite32(r5, r4);
    MemoryInline::FlatWrite32((r4 + 4), r5);
    MemoryInline::FlatWrite32(r6, r5);
    r4 = MemoryInline::FlatRead32(r3);
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32(r3, r0);
    r3 = r5;
    // end of inlined leaf 0x801C7D30
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001A gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A4AD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4AD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A4AD0;

loc_801A4AD0:
{
    r3 = (r3 + 4);
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x801A6480u, func_801A6480, ctx);
    r3 = ctx->gpr[3];
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A4AE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4AE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A4AE0;

loc_801A4AE0:
{
    r3 = (r3 + 4);
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x801A64C0u, func_801A64C0, ctx);
    r3 = ctx->gpr[3];
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000078 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A4AF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4AF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A4AF0;

loc_801A4AF0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r5;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x801A4B14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A4B18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A4B28;
    }
}

loc_801A4B1C:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r31));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 134217727);
    MemoryInline::FlatWrite8((r3 + 14), static_cast<uint8_t>(r0));
}

loc_801A4B28:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A4B40.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4B40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A4B40;

loc_801A4B40:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r5;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 36));
    ctr = r12;
    ctx->lr = 0x801A4B64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A4B68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A4B78;
    }
}

loc_801A4B6C:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r31));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 134217727);
    MemoryInline::FlatWrite8((r3 + 14), static_cast<uint8_t>(r0));
}

loc_801A4B78:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A4B90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4B90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A4B90;

loc_801A4B90:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = MemoryInline::FlatRead32((r4 + 60));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801A4BA0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A4BB4;
    }
}

loc_801A4BA4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 448));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    goto loc_801A4BF8;
}

loc_801A4BB4:
{
    r0 = (r5 * 28);
    r5 = 1127219200;
    r4 = MemoryInline::FlatRead32((r4 + 64));
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r6 = (r4 + r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 464));
    r4 = MemoryInline::FlatRead16((r6 + 10));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r0 = MemoryInline::FlatRead16((r6 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteFloat32((r3 + 4), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
}

loc_801A4BF8:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x00000073 gpr_return=0x00000010 fpr_read=0x00000006 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801A4C00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4C00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A4C00;

loc_801A4C00:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r10 = MemoryInline::FlatRead32((r3 + 24));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(4));
    r7 = (r7_rot_0 & 15);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r0 = (r7 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801A4C20:
{
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801A4C68;
    }
}

loc_801A4C30:
{
    r3 = r31;
    // inline leaf 0x80100940 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 24));
    // end of inlined leaf 0x80100940
    r0 = MemoryInline::FlatRead32((r30 + 24));
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r3 = r31;
    r4 = MemoryInline::FlatRead32(r30);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r7 = (r7_rot_1 & 15);
    r5 = MemoryInline::FlatRead16((r30 + 8));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r8 = (r8_rot_0 & 3);
    r6 = MemoryInline::FlatRead16((r30 + 10));
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
    r9 = (r9_rot_0 & 3);
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r10 = (r10_rot_0 & 1);
    ctx->lr = 0x801A4C64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x80100590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801A4C88;
}

loc_801A4C68:
{
    r4 = MemoryInline::FlatRead32(r30);
    r3 = r31;
    r5 = MemoryInline::FlatRead16((r30 + 8));
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(7));
    r8 = (r8_rot_1 & 3);
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(9));
    r9 = (r9_rot_1 & 3);
    r6 = MemoryInline::FlatRead16((r30 + 10));
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(5));
    r10 = (r10_rot_1 & 1);
    ctx->lr = 0x801A4C88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x80100380u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A4C88:
{
    r0 = MemoryInline::FlatRead16((r30 + 20));
    r4 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r3 = r31;
    r0 = MemoryInline::FlatRead32((r30 + 24));
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 480));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r4 = (r4_rot_0 & 7);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
    r5 = (r5_rot_0 & 1);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 472));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(14));
    r6 = (r6_rot_0 & 1);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 12));
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(15));
    r7 = (r7_rot_3 & 1);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r8 = (r8_rot_3 & 3);
    f3.d = PpcFmulsInline(f3.d, f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801005E0u, func_801005E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFC9F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A4CF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4CF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_801A4CF0;

loc_801A4CF0:
{
    r5 = r3;
    r3 = r4;
    r0 = MemoryInline::FlatRead32((r5 + 24));
    r4 = MemoryInline::FlatRead32((r5 + 4));
    r6 = MemoryInline::FlatRead16((r5 + 22));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r5 = (r5_rot_0 & 3);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    InvokeDirectCpu<0x80100B20u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFF9E gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A4D10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4D10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r30_mdest_0 = 0;
    uint32_t r30_mdest_1 = 0;
    uint32_t r30_mdest_2 = 0;
    uint32_t r30_mdest_3 = 0;
    uint32_t r30_mrot_0 = 0;
    uint32_t r30_mrot_1 = 0;
    uint32_t r30_mrot_2 = 0;
    uint32_t r30_mrot_3 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r30_rot_1 = 0;
    uint32_t r30_rot_2 = 0;
    uint32_t r30_rot_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mdest_1 = 0;
    uint32_t r4_mdest_2 = 0;
    uint32_t r4_mdest_3 = 0;
    uint32_t r4_mdest_4 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_mrot_1 = 0;
    uint32_t r4_mrot_2 = 0;
    uint32_t r4_mrot_3 = 0;
    uint32_t r4_mrot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];

    goto loc_801A4D10;

loc_801A4D10:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r5 = (r1 + 22);
    r6 = (r1 + 20);
    r7 = (r1 + 56);
    MemoryInline::FlatWriteRam32((r1 + 76), r31);
    r31 = r3;
    r8 = (r1 + 52);
    r9 = (r1 + 48);
    MemoryInline::FlatWriteRam32((r1 + 72), r30);
    r30 = r4;
    r3 = r30;
    r4 = (r1 + 60);
    r10 = (r1 + 18);
    // inline leaf 0x80100770 (21 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r12 = MemoryInline::FlatRead32((r3 + 8));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & 536870880);
    MemoryInline::FlatWriteRam32(r4, r0);
    r4 = (r12 & 1023);
    r11 = MemoryInline::FlatRead32(r3);
    r0 = (r4 + 1);
    MemoryInline::FlatWriteRam16(r5, static_cast<uint16_t>(r0));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(22));
    r4 = (r4_rot_0 & 1023);
    r0 = MemoryInline::FlatRead8((r3 + 31));
    r4 = (r4 + 1);
    MemoryInline::FlatWriteRam16(r6, static_cast<uint16_t>(r4));
    r3 = MemoryInline::FlatRead32((r3 + 20));
    r4 = (r11 & 3);
    MemoryInline::FlatWriteRam32(r7, r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(30));
    r3 = (r3_rot_0 & 3);
    r0 = (r0 & 1);
    MemoryInline::FlatWriteRam32(r8, r4);
    MemoryInline::FlatWriteRam32(r9, r3);
    MemoryInline::FlatWriteRam8(r10, static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80100770
    r3 = MemoryInline::FlatRead32((r1 + 60));
    r0 = (r1 + 24);
    MemoryInline::FlatWrite32(r31, r3);
    r3 = r30;
    r30 = MemoryInline::FlatRead32((r31 + 24));
    r4 = (r1 + 44);
    r10 = MemoryInline::FlatRead16((r1 + 20));
    r5 = (r1 + 40);
    r7 = MemoryInline::FlatRead16((r1 + 22));
    r6 = (r1 + 36);
    MemoryInline::FlatWrite16((r31 + 8), static_cast<uint16_t>(r7));
    r7 = (r1 + 32);
    r8 = (r1 + 28);
    r9 = (r1 + 17);
    MemoryInline::FlatWrite16((r31 + 10), static_cast<uint16_t>(r10));
    r10 = (r1 + 16);
    r11 = MemoryInline::FlatRead32((r1 + 56));
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(28));
    r30_mrot_0 = (r30_rot_0 & -268435456);
    r30_mdest_0 = (r30 & 268435455);
    r30 = (r30_mdest_0 | r30_mrot_0);
    MemoryInline::FlatWrite32((r31 + 24), r30);
    r11 = MemoryInline::FlatRead32((r1 + 52));
    r12 = MemoryInline::FlatRead32((r1 + 48));
    r30_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(25));
    r30_mrot_1 = (r30_rot_1 & 100663296);
    r30_mdest_1 = (r30 & -100663297);
    r30 = (r30_mdest_1 | r30_mrot_1);
    r30_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(23));
    r30_mrot_2 = (r30_rot_2 & 25165824);
    r30_mdest_2 = (r30 & -25165825);
    r30 = (r30_mdest_2 | r30_mrot_2);
    MemoryInline::FlatWrite32((r31 + 24), r30);
    r12 = MemoryInline::FlatRead8((r1 + 18));
    r11 = (0 - r12);
    r11 = (r11 | r12);
    r30_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(28));
    r30_mrot_3 = (r30_rot_3 & 134217728);
    r30_mdest_3 = (r30 & -134217729);
    r30 = (r30_mdest_3 | r30_mrot_3);
    MemoryInline::FlatWrite32((r31 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    MKW_STATIC_TRANSLATED_CALL(0x80100860u, func_80100860, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 16), 0, 72u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r1 + 44));
    r4 = MemoryInline::FlatRead32((r31 + 24));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r4_mrot_0 = (r4_rot_1 & 7340032);
    r4_mdest_0 = (r4 & -7340033);
    r4 = (r4_mdest_0 | r4_mrot_0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r1 + 40));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 488));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r4_mrot_1 = (r4_rot_2 & 524288);
    r4_mdest_1 = (r4 & -524289);
    r4 = (r4_mdest_1 | r4_mrot_1);
    MemoryInline::FlatWrite32((r31 + 24), r4);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.first);
            f1.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r1 + 32));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r1 + 36));
        }
    }
    MemoryInline::FlatWriteFloat32((r31 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 16), f2.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r1 + 28));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    MemoryInline::FlatWrite16((r31 + 20), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r1 + 17));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r4_mrot_2 = (r4_rot_3 & 262144);
    r4_mdest_2 = (r4 & -262145);
    r4 = (r4_mdest_2 | r4_mrot_2);
    MemoryInline::FlatWrite32((r31 + 24), r4);
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r1 + 16));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r4_mrot_3 = (r4_rot_4 & 131072);
    r4_mdest_3 = (r4 & -131073);
    r4 = (r4_mdest_3 | r4_mrot_3);
    MemoryInline::FlatWrite32((r31 + 24), r4);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r1 + 24));
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(15));
    r4_mrot_4 = (r4_rot_5 & 98304);
    r4_mdest_4 = (r4 & -98305);
    r4 = (r4_mdest_4 | r4_mrot_4);
    MemoryInline::FlatWrite32((r31 + 24), r4);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 56u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r1 + 76));
            r30 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r1 + 72));
        }
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 68u, (r1 + 84));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000201E gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A4E60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4E60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mdest_1 = 0;
    uint32_t r4_mdest_2 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_mrot_1 = 0;
    uint32_t r4_mrot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A4E60;

loc_801A4E60:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 0x80000000u;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r6 = MemoryInline::FlatRead32((r4 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_801A4E90:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A4E9C;
    }
}

loc_801A4E94:
{
    r3 = r30;
    ctx->lr = 0x801A4E9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80173A80u, func_80173A80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A4E9C:
{
    r3 = r30;
    r4 = r31;
    // inline leaf 0x80173BA0 (8 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r0 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    r0 = (r0 * r5);
    r0 = (r4 - r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80173BA0
    r6 = MemoryInline::FlatRead32(r3);
    r4 = MemoryInline::FlatRead32((r29 + 24));
    r0 = MemoryInline::FlatRead32((r6 + 8));
    MemoryInline::FlatWrite32(r29, r0);
    r5 = MemoryInline::FlatRead16(r6);
    r0 = MemoryInline::FlatRead16((r6 + 2));
    MemoryInline::FlatWrite16((r29 + 8), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r29 + 10), static_cast<uint16_t>(r5));
    r0 = MemoryInline::FlatRead32((r6 + 4));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r4_mrot_0 = (r4_rot_0 & -268435456);
    r4_mdest_0 = (r4 & 268435455);
    r4 = (r4_mdest_0 | r4_mrot_0);
    MemoryInline::FlatWrite32((r29 + 24), r4);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A4EDC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A4F00;
    }
}

loc_801A4EE0:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWrite32((r29 + 4), r0);
    r0 = MemoryInline::FlatRead32((r3 + 4));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
    r4_mrot_1 = (r4_rot_1 & 24576);
    r4_mdest_1 = (r4 & -24577);
    r4 = (r4_mdest_1 | r4_mrot_1);
    MemoryInline::FlatWrite32((r29 + 24), r4);
    r0 = MemoryInline::FlatRead16(r3);
    MemoryInline::FlatWrite16((r29 + 22), static_cast<uint16_t>(r0));
    goto loc_801A4F14;
}

loc_801A4F00:
{
    r3 = 0;
    r0 = (r4 & -24577);
    MemoryInline::FlatWrite32((r29 + 4), r3);
    MemoryInline::FlatWrite32((r29 + 24), r0);
    MemoryInline::FlatWrite16((r29 + 22), static_cast<uint16_t>(r3));
}

loc_801A4F14:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A4F30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4F30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_psq_tmp_0 = 0;
    uint32_t r3_psq_tmp_1 = 0;
    uint32_t r3_psq_tmp_2 = 0;
    uint32_t r3_psq_tmp_3 = 0;
    uint32_t r3_psq_tmp_4 = 0;
    uint8_t* guest_range_0 = nullptr;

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

    [[maybe_unused]] uint32_t mkw_gqr0 = ctx->gqr[0];

    goto loc_801A4F30;

loc_801A4F30:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 496));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r4 + 18360);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 500));
    r5 = 1;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 80u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r3, r4);
    r4 = 0;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r3 + 52), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r3 + 56), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 60u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 60u, (r3 + 60), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r3 + 64), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 68u, (r3 + 68), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 72), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 76u, (r3 + 76), f0.d);
    r3 = (r3 + 80);
    ctx->lr = 0x801A4F84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    r3 = (r31 + 4);
    // inline leaf 0x800E67E0 (11 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1860));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -1864));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_0 = (r3 + 8);
    PPC_PsqStGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_0, PPC_PsFromScalarInline(f0.d));
    PpcSetPairedFprInline(f2, PPC_PsMerge10Inline(PPC_PsFromScalarInline(f1.d), PPC_PsFromScalarInline(f0.d)));
    PpcSetPairedFprInline(f1, PPC_PsMerge01Inline(PPC_PsFromScalarInline(f0.d), PPC_PsFromScalarInline(f1.d)));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_1 = (r3 + 24);
    PPC_PsqStGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_1, PPC_PsFromScalarInline(f0.d));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_2 = (r3 + 32);
    PPC_PsqStGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_2, PPC_PsFromScalarInline(f0.d));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_3 = (r3 + 16);
    PPC_PsqStGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_3, f1.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    PPC_PsqStGqrInline<0u, 0u>(ctx, mkw_gqr0, r3, f2.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_4 = (r3 + 40);
    PPC_PsqStGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_4, f2.d);
    // end of inlined leaf 0x800E67E0
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800000CE gpr_write=0x800000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_801A4FB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4FB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A4FB0;

loc_801A4FB0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A4FBC:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A4FD8;
    }
}

loc_801A4FCC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A4FD0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801A4FD8;
    }
}

loc_801A4FD4:
{
    ctx->lr = 0x801A4FD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A4FD8:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A4FF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A4FF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_801A504C_loc_0 = 0;
    uint32_t addr_lfsx_801A5090_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r4_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A4FF0;

loc_801A4FF0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_801A4FF4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A5008;
    }
}

loc_801A4FF8:
{
    f0.d = MemoryInline::FlatReadFloat32(r3);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801A5000:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A5010;
    }
}

loc_801A5008:
{
    r3 = MemoryInline::FlatRead16((r3 + 4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A5010:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r5 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + -8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801A5020:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A5030;
    }
}

loc_801A5028:
{
    r3 = MemoryInline::FlatRead16((r5 + -4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A5030:
{
    r6 = (r4 + -1);
    r5 = 0;
    goto loc_801A5074;
}

loc_801A503C:
{
    r4 = (r5 + r6);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    r4 = (r0 + r4);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -8);
    addr_lfsx_801A504C_loc_0 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A504C_loc_0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r4) >> 1);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801A5058:
{
    r0 = cr;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & 1);
}

loc_801A5060:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A5068;
    }
}

loc_801A5064:
{
    r6 = r4;
}

loc_801A5068:
{
}

loc_801A506C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801A5074;
    }
}

loc_801A5070:
{
    r5 = r4;
}

loc_801A5074:
{
    r0 = (r6 + -1);
}

loc_801A507C:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(r0))) {
        goto loc_801A5088;
    }
}

loc_801A5080:
{
}

loc_801A5084:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(r6))) {
        goto loc_801A503C;
    }
}

loc_801A5088:
{
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r4 = (r4_rot_0 & -8);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 504));
    addr_lfsx_801A5090_loc_0 = (r3 + r4);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A5090_loc_0);
    r0 = 0;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801A50A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A50B4;
    }
}

loc_801A50A4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 508));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801A50AC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A50B4;
    }
}

loc_801A50B0:
{
    r0 = 1;
}

loc_801A50B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A50B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A50C8;
    }
}

loc_801A50BC:
{
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead16((r3 + 4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801A50C8:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r0 = (r0_rot_5 & -8);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead16((r3 + 4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007D gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_801A50E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A50E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_801A514C_loc_0 = 0;
    uint32_t addr_lfsx_801A5194_loc_0 = 0;
    uint32_t addr_lfsx_801A51E0_loc_0 = 0;
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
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
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A50E0;

loc_801A50E0:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_801A50F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A5104;
    }
}

loc_801A50F4:
{
    f0.d = MemoryInline::FlatReadFloat32(r3);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801A50FC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A510C;
    }
}

loc_801A5104:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_801A528C;
}

loc_801A510C:
{
    r0 = (r4 * 12);
    r5 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + -12));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801A511C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A512C;
    }
}

loc_801A5124:
{
    f1.d = MemoryInline::FlatReadFloat32((r5 + -8));
    goto loc_801A528C;
}

loc_801A512C:
{
    r7 = (r4 + -1);
    r6 = 0;
    goto loc_801A5174;
}

loc_801A5138:
{
    r5 = (r6 + r7);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    r0 = (r0 + r5);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r5 * 12);
    addr_lfsx_801A514C_loc_0 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A514C_loc_0);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801A5154:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    r0 = cr;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & 1);
}

loc_801A5160:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801A5168;
    }
}

loc_801A5164:
{
    r7 = r5;
}

loc_801A5168:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A516C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A5174;
    }
}

loc_801A5170:
{
    r6 = r5;
}

loc_801A5174:
{
    r0 = (r7 + -1);
}

loc_801A517C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(r0))) {
        goto loc_801A5188;
    }
}

loc_801A5180:
{
}

loc_801A5184:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(r7))) {
        goto loc_801A5138;
    }
}

loc_801A5188:
{
    r5 = (r7 * 12);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 504));
    r0 = 0;
    addr_lfsx_801A5194_loc_0 = (r3 + r5);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A5194_loc_0);
    r8 = (r3 + r5);
    r5 = (r6 * 12);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    r5 = (r3 + r5);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_801A51AC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A51C0;
    }
}

loc_801A51B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 508));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801A51B8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A51C0;
    }
}

loc_801A51BC:
{
    r0 = 1;
}

loc_801A51C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A51C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A5200;
    }
}

loc_801A51C8:
{
    r0 = (r4 + -1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(r0));
}

loc_801A51D0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A51F8;
    }
}

loc_801A51D4:
{
    r0 = (r7 + 1);
    f1.d = MemoryInline::FlatReadFloat32(r8);
    r0 = (r0 * 12);
    addr_lfsx_801A51E0_loc_0 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A51E0_loc_0);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801A51E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A51F8;
    }
}

loc_801A51EC:
{
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_801A528C;
}

loc_801A51F8:
{
    f1.d = MemoryInline::FlatReadFloat32((r8 + 4));
    goto loc_801A528C;
}

loc_801A5200:
{
    f2.d = MemoryInline::FlatReadFloat32(r5);
    f0.d = MemoryInline::FlatReadFloat32(r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f6.d = MemoryInline::FlatReadFloat32((r2 + 512));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f4.d = MemoryInline::FlatReadFloat32((r2 + 516));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 520));
    f2.d = PpcFmulsInline(f7.d, f7.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f6.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 524));
    f8.d = MemoryInline::FlatReadFloat32((r5 + 4));
    f9.d = MemoryInline::FlatReadFloat32((r8 + 4));
    f10.d = MemoryInline::FlatReadFloat32((r5 + 8));
    f11.d = MemoryInline::FlatReadFloat32((r8 + 8));
    f12.d = PpcFmulsInline(f5.d, f2.d);
    f2.d = PpcFmulsInline(f12.d, f5.d);
    f3.d = PpcFmulsInline(f4.d, f12.d);
    f13.d = PpcFmulsInline(f7.d, f2.d);
    f2.d = PpcFmulsInline(f1.d, f2.d);
    f31.d = PpcFmulsInline(f13.d, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f13.d - f3.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f13.d - f12.d));
    f1.d = PpcFmulsInline(f4.d, f31.d);
    f0.d = PpcFmulsInline(f0.d, f31.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    f2.d = PpcFmulsInline(f10.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f1.d));
    f0.d = PpcFmulsInline(f9.d, f0.d);
    f3.d = PpcFmulsInline(f11.d, f5.d);
    f1.d = PpcFmulsInline(f8.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_801A528C:
{
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = leaf_stack_saved_f31_entry;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001FF gpr_write=0x000001EB gpr_return=0x00000008 fpr_read=0x80003FFF fpr_write=0x80003FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_801A52A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A52A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801A52A0;

loc_801A52A0:
{
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r3 = MemoryInline::FlatRead16((r3 + 8));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A52B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A52B0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];

    goto loc_801A52B0;

loc_801A52B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 528));
    r4 = 0x80310000u;
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 30u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 4), r0);
    r4 = (r4 + 18376);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 8), r0);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r3 + 12), r0);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 16), f0.d);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r3, r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r3 + 20), r0);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 24), r0);
    }
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r3 + 28), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801A52F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A52F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A52F0;

loc_801A52F0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A52FC:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A5358;
    }
}

loc_801A5314:
{
    r4 = MemoryInline::FlatRead32((r3 + 24));
    r5 = 0x80310000u;
    r5 = (r5 + 18376);
    MemoryInline::FlatWrite32(r3, r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A5328:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A5334;
    }
}

loc_801A532C:
{
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    ctx->lr = 0x801A5334u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A5334:
{
    r4 = MemoryInline::FlatRead32((r30 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801A533C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A5348;
    }
}

loc_801A5340:
{
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    ctx->lr = 0x801A5348u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A5348:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A534C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801A5358;
    }
}

loc_801A5350:
{
    r3 = r30;
    ctx->lr = 0x801A5358u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A5358:
{
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A5380.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A5380(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t ctr = ctx->ctr;

    goto loc_801A5380;

loc_801A5380:
{
    r12 = MemoryInline::FlatRead32(r3);
    r6 = MemoryInline::FlatRead16((r4 + 14));
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFBF gpr_write=0x00001040 gpr_return=0x00000000 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x00 xer_read=1 xer_write=0 fence=1
#line 1 "func_801A53A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A53A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A53A0;

loc_801A53A0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104030 (9 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104030
    r27 = MemoryInline::FlatRead16((r4 + 12));
    r30 = 0;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    r31 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_801A53C8:
{
    r24 = r5;
    MemoryInline::FlatWrite32((r3 + 20), r30);
    r25 = r6;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A548C;
    }
}

loc_801A53D8:
{
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & 262140);
    ctx->lr = 0x801A53E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB50u, func_8011AB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A53E8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801A53F4;
    }
}

loc_801A53EC:
{
    r3 = 0;
    goto loc_801A541C;
}

loc_801A53F4:
{
    r4 = r3;
    ctr = r27;
}

loc_801A5400:
{
    if ((static_cast<uint32_t>(r27) <= static_cast<uint32_t>(0))) {
        goto loc_801A541C;
    }
}

loc_801A5404:
{
    // nop
}

loc_801A5408:
{
}

loc_801A540C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801A5414;
    }
}

loc_801A5410:
{
    MemoryInline::FlatWrite32(r4, r30);
}

loc_801A5414:
{
    r4 = (r4 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A5408;
    }
}

loc_801A541C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A5420:
{
    MemoryInline::FlatWrite32((r31 + 20), r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A548C;
    }
}

loc_801A5428:
{
    r3 = MemoryInline::FlatRead32((r31 + 12));
    r26 = 0;
    r27 = 0;
    r30 = 1953038336;
    r29 = (r3 + 20);
    r28 = r29;
    goto loc_801A547C;
}

loc_801A5444:
{
    r12 = MemoryInline::FlatRead32(r24);
    r3 = r24;
    r0 = MemoryInline::FlatRead32(r28);
    r4 = (r30 + 28007);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    r6 = 0;
    r5 = (r29 + r0);
    ctr = r12;
    ctx->lr = 0x801A5468u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r31 + 20));
    r28 = (r28 + 4);
    r26 = (r26 + 1);
    r4_addr_2 = (r4 + r27);
    MemoryInline::FlatWrite32(r4_addr_2, r3);
    r27 = (r27 + 4);
}

loc_801A547C:
{
    r3 = MemoryInline::FlatRead32((r31 + 12));
    r0 = MemoryInline::FlatRead16((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(r0));
}

loc_801A5488:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A5444;
    }
}

loc_801A548C:
{
    r3 = MemoryInline::FlatRead32((r13 + -24632));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(4));
    r4 = (r4_rot_3 & 1048560);
    ctx->lr = 0x801A5498u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB50u, func_8011AB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A549C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801A54A8;
    }
}

loc_801A54A0:
{
    r3 = 0;
    goto loc_801A54E4;
}

loc_801A54A8:
{
    r4 = r3;
    r0 = 0;
    ctr = r25;
}

loc_801A54B8:
{
    if ((static_cast<uint32_t>(r25) <= static_cast<uint32_t>(0))) {
        goto loc_801A54E4;
    }
}

loc_801A54BC:
{
    // nop
}

loc_801A54C0:
{
}

loc_801A54C4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801A54DC;
    }
}

loc_801A54C8:
{
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite32((r4 + 4), r0);
    MemoryInline::FlatWrite32((r4 + 8), r0);
    MemoryInline::FlatWrite16((r4 + 12), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite8((r4 + 14), static_cast<uint8_t>(r0));
}

loc_801A54DC:
{
    r4 = (r4 + 16);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A54C0;
    }
}

loc_801A54E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801A54E8:
{
    MemoryInline::FlatWrite32((r31 + 24), r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A54F4;
    }
}

loc_801A54F0:
{
    MemoryInline::FlatWrite16((r31 + 28), static_cast<uint16_t>(r25));
}

loc_801A54F4:
{
    r11 = (r1 + 48);
    // inline leaf 0x8010407C (9 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010407C
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A5510.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A5510(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A5510;

loc_801A5510:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r7 = MemoryInline::FlatRead32((r3 + 12));
    r25 = r3;
    r26 = r4;
    r27 = r5;
    r0 = MemoryInline::FlatRead32((r7 + 16));
    r28 = r6;
    r30 = 0;
    r29 = 0;
    r31 = (r7 + r0);
    goto loc_801A56B0;
}

loc_801A554C:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 262140);
    r31_addr_2 = (r31 + r0);
    r0 = MemoryInline::FlatRead32(r31_addr_2);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 21));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A5560:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A5608;
    }
}

loc_801A5564:
{
    r12 = MemoryInline::FlatRead32(r26);
    r3 = r26;
    r5 = r27;
    r12 = MemoryInline::FlatRead32((r12 + 60));
    ctr = r12;
    ctx->lr = 0x801A557Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A5580:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801A56AC;
    }
}

loc_801A5584:
{
}

loc_801A5588:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_801A5590;
    }
}

loc_801A558C:
{
    r30 = MemoryInline::FlatRead32((r25 + 24));
}

loc_801A5590:
{
    r0 = MemoryInline::FlatRead16((r25 + 28));
    r4 = MemoryInline::FlatRead32((r25 + 24));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & -16);
    r4 = (r4 + r0);
    r0 = (r4 + 15);
    r0 = (r0 - r30);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_4 & 268435455);
    ctr = r0;
}

loc_801A55B4:
{
    if ((static_cast<uint32_t>(r30) >= static_cast<uint32_t>(r4))) {
        goto loc_801A55D0;
    }
}

loc_801A55B8:
{
    r0 = MemoryInline::FlatRead32((r30 + 8));
}

loc_801A55C0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801A55C8;
    }
}

loc_801A55C4:
{
    goto loc_801A55D4;
}

loc_801A55C8:
{
    r30 = (r30 + 16);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A55B8;
    }
}

loc_801A55D0:
{
    r30 = 0;
}

loc_801A55D4:
{
}

loc_801A55D8:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_801A55E4;
    }
}

loc_801A55DC:
{
    r30 = 0;
    goto loc_801A55FC;
}

loc_801A55E4:
{
    MemoryInline::FlatWrite32((r30 + 8), r25);
    r4 = r30;
    MemoryInline::FlatWrite16((r30 + 12), static_cast<uint16_t>(r29));
    MemoryInline::FlatWrite8((r30 + 14), static_cast<uint8_t>(r28));
    ctx->lr = 0x801A55F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x8019C2C0u, func_8019C2C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = (r30 + 16);
}

loc_801A55FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801A5600:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A56C4;
    }
}

loc_801A5604:
{
    goto loc_801A56AC;
}

loc_801A5608:
{
    r12 = MemoryInline::FlatRead32(r26);
    r3 = r26;
    r5 = r27;
    r12 = MemoryInline::FlatRead32((r12 + 64));
    ctr = r12;
    ctx->lr = 0x801A5620u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A5624:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801A56AC;
    }
}

loc_801A5628:
{
}

loc_801A562C:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_801A5634;
    }
}

loc_801A5630:
{
    r30 = MemoryInline::FlatRead32((r25 + 24));
}

loc_801A5634:
{
    r0 = MemoryInline::FlatRead16((r25 + 28));
    r4 = MemoryInline::FlatRead32((r25 + 24));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_5 & -16);
    r4 = (r4 + r0);
    r0 = (r4 + 15);
    r0 = (r0 - r30);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_6 & 268435455);
    ctr = r0;
}

loc_801A5658:
{
    if ((static_cast<uint32_t>(r30) >= static_cast<uint32_t>(r4))) {
        goto loc_801A5678;
    }
}

loc_801A565C:
{
    // nop
}

loc_801A5660:
{
    r0 = MemoryInline::FlatRead32((r30 + 8));
}

loc_801A5668:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801A5670;
    }
}

loc_801A566C:
{
    goto loc_801A567C;
}

loc_801A5670:
{
    r30 = (r30 + 16);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A5660;
    }
}

loc_801A5678:
{
    r30 = 0;
}

loc_801A567C:
{
}

loc_801A5680:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_801A568C;
    }
}

loc_801A5684:
{
    r30 = 0;
    goto loc_801A56A4;
}

loc_801A568C:
{
    MemoryInline::FlatWrite32((r30 + 8), r25);
    r4 = r30;
    MemoryInline::FlatWrite16((r30 + 12), static_cast<uint16_t>(r29));
    MemoryInline::FlatWrite8((r30 + 14), static_cast<uint8_t>(r28));
    ctx->lr = 0x801A56A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x801A4A90u, func_801A4A90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = (r30 + 16);
}

loc_801A56A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801A56A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A56C4;
    }
}

loc_801A56AC:
{
    r29 = (r29 + 1);
}

loc_801A56B0:
{
    r4 = MemoryInline::FlatRead32((r25 + 12));
    r3 = (r29 & 65535);
    r0 = MemoryInline::FlatRead16((r4 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801A56C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A554C;
    }
}

loc_801A56C4:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801A56E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A56E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r26_addr_0 = 0;
    uint32_t r26_addr_1 = 0;
    uint32_t r26_addr_2 = 0;
    uint32_t r26_addr_3 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A56E0;

loc_801A56E0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -32), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r6 = MemoryInline::FlatRead32((r3 + 12));
    r27 = r3;
    r28 = r4;
    r29 = r5;
    r0 = MemoryInline::FlatRead32((r6 + 16));
    r31 = 0;
    r30 = 0;
    r26 = (r6 + r0);
    goto loc_801A57CC;
}

loc_801A5718:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 262140);
    r26_addr_2 = (r26 + r0);
    r0 = MemoryInline::FlatRead32(r26_addr_2);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 21));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801A572C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801A57C8;
    }
}

loc_801A5730:
{
    r3 = (r28 + 68);
    ctx->lr = 0x801A5738u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A6B80u, func_801A6B80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A573C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801A57C8;
    }
}

loc_801A5740:
{
}

loc_801A5744:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_801A574C;
    }
}

loc_801A5748:
{
    r31 = MemoryInline::FlatRead32((r27 + 24));
}

loc_801A574C:
{
    r0 = MemoryInline::FlatRead16((r27 + 28));
    r3 = MemoryInline::FlatRead32((r27 + 24));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & -16);
    r3 = (r3 + r0);
    r0 = (r3 + 15);
    r0 = (r0 - r31);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_4 & 268435455);
    ctr = r0;
}

loc_801A5770:
{
    if ((static_cast<uint32_t>(r31) >= static_cast<uint32_t>(r3))) {
        goto loc_801A5790;
    }
}

loc_801A5774:
{
    // nop
}

loc_801A5778:
{
    r0 = MemoryInline::FlatRead32((r31 + 8));
}

loc_801A5780:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801A5788;
    }
}

loc_801A5784:
{
    goto loc_801A5794;
}

loc_801A5788:
{
    r31 = (r31 + 16);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801A5778;
    }
}

loc_801A5790:
{
    r31 = 0;
}

loc_801A5794:
{
}

loc_801A5798:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_801A57A4;
    }
}

loc_801A579C:
{
    r31 = 0;
    goto loc_801A57C0;
}

loc_801A57A4:
{
    MemoryInline::FlatWrite32((r31 + 8), r27);
    r3 = r28;
    r4 = r31;
    MemoryInline::FlatWrite16((r31 + 12), static_cast<uint16_t>(r30));
    MemoryInline::FlatWrite8((r31 + 14), static_cast<uint8_t>(r29));
    ctx->lr = 0x801A57BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    MKW_STATIC_TRANSLATED_CALL(0x801A4A90u, func_801A4A90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = (r31 + 16);
}

loc_801A57C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A57C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A57E0;
    }
}

loc_801A57C8:
{
    r30 = (r30 + 1);
}

loc_801A57CC:
{
    r4 = MemoryInline::FlatRead32((r27 + 12));
    r3 = (r30 & 65535);
    r0 = MemoryInline::FlatRead16((r4 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801A57DC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A5718;
    }
}

loc_801A57E0:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC00007B gpr_write=0xFC00087B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_801A5800.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A5800(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r30_addr_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A5800;

loc_801A5800:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r11 = (r1 + 64);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    // inline leaf 0x80104028 (11 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104028
    r6 = MemoryInline::FlatRead32((r3 + 12));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    f31.d = MemoryInline::FlatReadFloat32((r2 + 532));
    r24 = r3;
    r0 = MemoryInline::FlatRead32((r6 + 16));
    r25 = r5;
    r31 = (r1 + 8);
    r26 = 0;
    r0 = (r6 + r0);
    r4_addr_0 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_0);
    r30 = (r6 + r0);
    r28 = (r30 + 24);
    goto loc_801A59A8;
}

loc_801A5858:
{
    r0 = MemoryInline::FlatRead32(r28);
    r30_addr_2 = (r30 + r0);
    r3 = MemoryInline::FlatRead32(r30_addr_2);
    r29 = (r30 + r0);
    r27 = (r29 + 8);
    r0 = (r3 + -1380712448);
}

loc_801A5870:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(20545))) {
        goto loc_801A5888;
    }
}

loc_801A5874:
{
}

loc_801A5878:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(22089))) {
        goto loc_801A58D8;
    }
}

loc_801A587C:
{
}

loc_801A5880:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(22083))) {
        goto loc_801A5934;
    }
}

loc_801A5884:
{
    goto loc_801A59A0;
}

loc_801A5888:
{
    f30.d = MemoryInline::FlatReadFloat32((r24 + 16));
    r23 = 0;
    goto loc_801A58C8;
}

loc_801A5894:
{
    r0 = MemoryInline::FlatRead32(r27);
    f1.d = f30.d;
    r22 = (r29 + r0);
    r0 = MemoryInline::FlatRead32((r22 + 8));
    r4 = MemoryInline::FlatRead16((r22 + 4));
    r3 = (r22 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A50E0u, func_801A50E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r22 + 1));
    r27 = (r27 + 4);
    r23 = (r23 + 1);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r25 + r0);
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
}

loc_801A58C8:
{
    r0 = MemoryInline::FlatRead8((r29 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(r0));
}

loc_801A58D0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A5894;
    }
}

loc_801A58D4:
{
    goto loc_801A59A0;
}

loc_801A58D8:
{
    f30.d = MemoryInline::FlatReadFloat32((r24 + 16));
    r23 = 0;
    goto loc_801A5924;
}

loc_801A58E4:
{
    r0 = MemoryInline::FlatRead32(r27);
    f1.d = f30.d;
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A4FF0u, func_801A4FF0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = (r3 & 65535);
    r0 = MemoryInline::FlatRead8((r25 + 187));
    r3 = (0 - r4);
    r27 = (r27 + 4);
    r3 = (r3 | r4);
    r0 = (r0 & 254);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0_mrot_3 = (r0_rot_3 & 1);
    r0_mdest_3 = (r0 & -2);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite8((r25 + 187), static_cast<uint8_t>(r0));
    r23 = (r23 + 1);
}

loc_801A5924:
{
    r0 = MemoryInline::FlatRead8((r29 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(r0));
}

loc_801A592C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A58E4;
    }
}

loc_801A5930:
{
    goto loc_801A59A0;
}

loc_801A5934:
{
    r0 = MemoryInline::FlatRead8((r29 + 4));
    r23 = 0;
    f30.d = MemoryInline::FlatReadFloat32((r24 + 16));
}

loc_801A5944:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801A59A0;
    }
}

loc_801A5948:
{
    goto loc_801A5994;
}

loc_801A594C:
{
    r0 = MemoryInline::FlatRead32(r27);
    f1.d = f30.d;
    r22 = (r29 + r0);
    r0 = MemoryInline::FlatRead32((r22 + 8));
    r4 = MemoryInline::FlatRead16((r22 + 4));
    r3 = (r22 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801A50E0u, func_801A50E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f31.d));
    // psq_store w=1 quant=2 (using PPC_PsqSt)
    PPC_PsqStStackInline<1u, 2u>(ctx, r31, PPC_PsFromScalarInline(f0.d));
    r3 = r25;
    r12 = MemoryInline::FlatRead32(r25);
    r5 = MemoryInline::FlatRead8((r1 + 8));
    r12 = MemoryInline::FlatRead32((r12 + 48));
    r4 = MemoryInline::FlatRead8((r22 + 1));
    ctr = r12;
    ctx->lr = 0x801A598Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r27 = (r27 + 4);
    r23 = (r23 + 1);
}

loc_801A5994:
{
    r0 = MemoryInline::FlatRead8((r29 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(r0));
}

loc_801A599C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A594C;
    }
}

loc_801A59A0:
{
    r28 = (r28 + 4);
    r26 = (r26 + 1);
}

loc_801A59A8:
{
    r0 = MemoryInline::FlatRead8((r30 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(r0));
}

loc_801A59B0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A5858;
    }
}

loc_801A59B4:
{
    r11 = (r1 + 64);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // inline leaf 0x80104074 (11 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104074
    r0 = MemoryInline::FlatRead32((r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#undef MKW_STATIC_TRANSLATED_CALL
