// Translator-owned content-addressed aggregate shard; do not edit.
#include "abi_bridge.h"
#include "shard_4f29e7b3917a7b22e581d93d_traits.h"
#define MKW_STATIC_TRANSLATED_CALL(Target, Entry, Context) do { if constexpr (KnownNativeCpuCall<Target>::kAvailable) { InvokeDirectCpu<Target>(Context); } else { ApplyRuntimeCallOptions(Target, Context); Entry(Context); } } while (false)
#line 1 "func_8016CD80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016CD80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016CD80;

loc_8016CD80:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -128), 0, 136u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 132u, (r1 + 132), r0);
    r11 = (r1 + 48);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 112u, (r1 + 112), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 96u, (r1 + 96), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 80u, (r1 + 80), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 48), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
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
    f30.d = MemoryInline::FlatReadFloat32((r13 + -28576));
    r25 = r3;
    f29.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r29 = (r3 + 304);
    f31.d = MemoryInline::FlatReadFloat32((r2 + -76));
    r31 = (r3 + 340);
}

loc_8016CDD4:
{
    r0 = MemoryInline::FlatRead8((r29 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016CED4;
    }
}

loc_8016CDE0:
{
    r28 = (r29 + 12);
    r30 = (r25 + 340);
}

loc_8016CDE8:
{
    r0 = MemoryInline::FlatRead8((r28 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016CEC8;
    }
}

loc_8016CDF4:
{
    f3.d = MemoryInline::FlatReadFloat32(r28);
    f2.d = MemoryInline::FlatReadFloat32(r29);
    f1.d = MemoryInline::FlatReadFloat32((r28 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r29 + 4));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f28.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = PpcFmulsInline(f27.d, f27.d);
    f0.d = PpcFmulsInline(f28.d, f28.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f5.d = MemoryInline::FlatReadFloat32((r25 + 284));
    f2.d = MemoryInline::FlatReadFloat32((r25 + 288));
    f1.d = MemoryInline::FlatReadFloat32((r25 + 1584));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f31.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r25 + 1588));
    f27.d = PpcFmulsInline(f27.d, f3.d);
    f28.d = PpcFmulsInline(f28.d, f3.d);
    f6.d = PpcFmulsInline(f1.d, f3.d);
    f4.d = PpcFmulsInline(f5.d, f27.d);
    f3.d = PpcFmulsInline(f2.d, f28.d);
    f2.d = PpcFmulsInline(f2.d, f27.d);
    f1.d = PpcFmulsInline(f5.d, f28.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    SetCRFloatResident(cr, 0, f6.d, f0.d);
}

loc_8016CE58:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016CEC8;
    }
}

loc_8016CE6C:
{
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28584));
    SetCRFloatResident(cr, 0, f6.d, f0.d);
}

loc_8016CE74:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016CEC8;
    }
}

loc_8016CE7C:
{
    f1.d = MemoryInline::FlatReadFloat32((r25 + 1488));
    f0.d = MemoryInline::FlatReadFloat32((r25 + 1492));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    SetCRFloatResident(cr, 0, f0.d, f29.d);
}

loc_8016CE94:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CEB4;
    }
}

loc_8016CE98:
{
    f0.d = (-(f0.d));
    SetCRFloatResident(cr, 0, f0.d, f30.d);
}

loc_8016CEA0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CEC8;
    }
}

loc_8016CEA4:
{
    f30.d = f0.d;
    r27 = r28;
    r26 = r29;
    goto loc_8016CEC8;
}

loc_8016CEB4:
{
    SetCRFloatResident(cr, 0, f0.d, f30.d);
}

loc_8016CEB8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CEC8;
    }
}

loc_8016CEBC:
{
    f30.d = f0.d;
    r27 = r29;
    r26 = r28;
}

loc_8016CEC8:
{
    r28 = (r28 + 12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r30));
}

loc_8016CED0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CDE8;
    }
}

loc_8016CED4:
{
    r29 = (r29 + 12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(r31));
}

loc_8016CEDC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016CDD4;
    }
}

loc_8016CEE0:
{
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28576));
    SetCRFloatResident(cr, 0, f30.d, f0.d);
}

loc_8016CEE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016CEF4;
    }
}

loc_8016CEEC:
{
    r3 = 0;
    goto loc_8016CF28;
}

loc_8016CEF4:
{
    r4 = MemoryInline::FlatRead32(r27);
    r3 = 2;
    r0 = MemoryInline::FlatRead32((r27 + 4));
    MemoryInline::FlatWrite32((r25 + 356), r0);
    MemoryInline::FlatWrite32((r25 + 352), r4);
    r0 = MemoryInline::FlatRead32((r27 + 8));
    MemoryInline::FlatWrite32((r25 + 360), r0);
    r4 = MemoryInline::FlatRead32(r26);
    r0 = MemoryInline::FlatRead32((r26 + 4));
    MemoryInline::FlatWrite32((r25 + 368), r0);
    MemoryInline::FlatWrite32((r25 + 364), r4);
    r0 = MemoryInline::FlatRead32((r26 + 8));
    MemoryInline::FlatWrite32((r25 + 372), r0);
}

loc_8016CF28:
{
    r11 = (r1 + 48);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 116u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 92u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 76u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 60u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 44u, (r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 28u, (r1 + 48));
    // inline leaf 0x80104080 (8 guest instruction(s))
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
    r0 = MemoryInline::ReadResolved32(guest_range_1, 112u, (r1 + 132));
    ctx->lr = r0;
    r1 = (r1 + 128);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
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
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE003FFF gpr_write=0xFE001FFB gpr_return=0x00000018 fpr_read=0xF800007F fpr_write=0xF800007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8016CF70.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016CF70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016CF70;

loc_8016CF70:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -128), 0, 136u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 132u, (r1 + 132), r0);
    r11 = (r1 + 48);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 112u, (r1 + 112), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 96u, (r1 + 96), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 80u, (r1 + 80), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 48), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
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
    f31.d = MemoryInline::FlatReadFloat32((r2 + -64));
    r31 = r3;
    f29.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r28 = (r3 + 304);
    f30.d = MemoryInline::FlatReadFloat32((r2 + -76));
    r30 = (r3 + 340);
}

loc_8016CFC4:
{
    r0 = MemoryInline::FlatRead8((r28 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D104;
    }
}

loc_8016CFD0:
{
    r27 = (r28 + 12);
    r29 = (r31 + 340);
}

loc_8016CFD8:
{
    r0 = MemoryInline::FlatRead8((r27 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D0F8;
    }
}

loc_8016CFE4:
{
    f3.d = MemoryInline::FlatReadFloat32(r27);
    f2.d = MemoryInline::FlatReadFloat32(r28);
    f1.d = MemoryInline::FlatReadFloat32((r27 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r28 + 4));
    f28.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = PpcFmulsInline(f28.d, f28.d);
    f0.d = PpcFmulsInline(f27.d, f27.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 1584));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1588));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f2.d));
    f3.d = PpcFmulsInline(f28.d, f4.d);
    f2.d = PpcFmulsInline(f27.d, f4.d);
    f4.d = PpcFmulsInline(f4.d, f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D034:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D0F8;
    }
}

loc_8016D03C:
{
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28584));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D044:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D0F8;
    }
}

loc_8016D04C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1460));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    SetCRFloatResident(cr, 0, f4.d, f29.d);
}

loc_8016D058:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D068;
    }
}

loc_8016D05C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1576));
    f4.d = PpcFmulsInline(f4.d, f0.d);
    goto loc_8016D070;
}

loc_8016D068:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1572));
    f4.d = PpcFmulsInline(f4.d, f0.d);
}

loc_8016D070:
{
    SetCRFloatResident(cr, 0, f4.d, f30.d);
}

loc_8016D074:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D0F8;
    }
}

loc_8016D07C:
{
    f3.d = MemoryInline::FlatReadFloat32((r31 + 1452));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 1456));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    SetCRFloatResident(cr, 0, f1.d, f29.d);
}

loc_8016D09C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D0AC;
    }
}

loc_8016D0A0:
{
    f1.d = (-(f1.d));
    r0 = 1;
    goto loc_8016D0B0;
}

loc_8016D0AC:
{
    r0 = 0;
}

loc_8016D0B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28572));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D0B8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D0F8;
    }
}

loc_8016D0C0:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    SetCRFloatResident(cr, 0, f4.d, f31.d);
}

loc_8016D0D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D0F8;
    }
}

loc_8016D0D8:
{
    f31.d = f4.d;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016D0E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D0F0;
    }
}

loc_8016D0E4:
{
    r26 = r27;
    r25 = r28;
    goto loc_8016D0F8;
}

loc_8016D0F0:
{
    r26 = r28;
    r25 = r27;
}

loc_8016D0F8:
{
    r27 = (r27 + 12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(r29));
}

loc_8016D100:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CFD8;
    }
}

loc_8016D104:
{
    r28 = (r28 + 12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r30));
}

loc_8016D10C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016CFC4;
    }
}

loc_8016D110:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -64));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_8016D118:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D124;
    }
}

loc_8016D11C:
{
    r3 = 0;
    goto loc_8016D158;
}

loc_8016D124:
{
    r4 = MemoryInline::FlatRead32(r26);
    r3 = 2;
    r0 = MemoryInline::FlatRead32((r26 + 4));
    MemoryInline::FlatWrite32((r31 + 356), r0);
    MemoryInline::FlatWrite32((r31 + 352), r4);
    r0 = MemoryInline::FlatRead32((r26 + 8));
    MemoryInline::FlatWrite32((r31 + 360), r0);
    r4 = MemoryInline::FlatRead32(r25);
    r0 = MemoryInline::FlatRead32((r25 + 4));
    MemoryInline::FlatWrite32((r31 + 368), r0);
    MemoryInline::FlatWrite32((r31 + 364), r4);
    r0 = MemoryInline::FlatRead32((r25 + 8));
    MemoryInline::FlatWrite32((r31 + 372), r0);
}

loc_8016D158:
{
    r11 = (r1 + 48);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 116u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 92u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 76u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 60u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 44u, (r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 28u, (r1 + 48));
    // inline leaf 0x80104080 (8 guest instruction(s))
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
    r0 = MemoryInline::ReadResolved32(guest_range_1, 112u, (r1 + 132));
    ctx->lr = r0;
    r1 = (r1 + 128);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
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
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE003FFF gpr_write=0xFE001FFB gpr_return=0x00000018 fpr_read=0xF800001F fpr_write=0xF800001F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8016D1A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016D1A0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t xer = ctx->xer;

    goto loc_8016D1A0;

loc_8016D1A0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r8 = (r3 + 304);
    r0 = (r3 + 352);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 284), 0, 1288u, true, false);
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r3 + 284));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1204u, (r3 + 1488));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r3 + 288));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1208u, (r3 + 1492));
    f4.d = PpcFmulsInline(f5.d, f0.d);
    f2.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1180u, (r3 + 1464));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = PpcFmulsInline(f5.d, f1.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f7.d = PpcFmulsInline(f7.d, f0.d);
    f8.d = PpcFmulsInline(f8.d, f0.d);
}

loc_8016D1E0:
{
    r4 = MemoryInline::FlatRead8((r8 + 8));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D33C;
    }
}

loc_8016D1EC:
{
    f2.d = MemoryInline::FlatReadFloat32(r8);
    f0.d = MemoryInline::FlatReadFloat32((r8 + 4));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f7.d));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1272u, (r3 + 1556));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f8.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f7.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f8.d));
    SetCRFloatResident(cr, 0, f1.d, f3.d);
}

loc_8016D210:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f4.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D254;
    }
}

loc_8016D224:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1280u, (r3 + 1564));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_8016D22C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D254;
    }
}

loc_8016D234:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1276u, (r3 + 1560));
    SetCRFloatResident(cr, 0, f6.d, f1.d);
}

loc_8016D23C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D254;
    }
}

loc_8016D244:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1284u, (r3 + 1568));
    SetCRFloatResident(cr, 0, f6.d, f0.d);
}

loc_8016D24C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D2CC;
    }
}

loc_8016D254:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1272u, (r3 + 1556));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D260:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016D33C;
    }
}

loc_8016D264:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1280u, (r3 + 1564));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D26C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D33C;
    }
}

loc_8016D270:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1276u, (r3 + 1560));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D27C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016D33C;
    }
}

loc_8016D280:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1284u, (r3 + 1568));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D288:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D33C;
    }
}

loc_8016D28C:
{
    r7 = MemoryInline::FlatRead32(r8);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r8 + 4));
    r0 = -1;
    MemoryInline::FlatWrite32((r3 + 368), r5);
    r6 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWrite32((r3 + 364), r7);
    r5 = MemoryInline::FlatRead32((r1 + 20));
    r7 = MemoryInline::FlatRead32((r8 + 8));
    MemoryInline::FlatWrite32((r3 + 372), r7);
    MemoryInline::FlatWrite32((r3 + 352), r6);
    MemoryInline::FlatWrite32((r3 + 356), r5);
    MemoryInline::FlatWrite8((r3 + 360), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 361), static_cast<uint8_t>(r0));
    r3 = -1;
    goto loc_8016D34C;
}

loc_8016D2CC:
{
    SetCRFloatResident(cr, 0, f5.d, f3.d);
}

loc_8016D2D0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D2FC;
    }
}

loc_8016D2D8:
{
    SetCRFloatResident(cr, 0, f5.d, f2.d);
}

loc_8016D2DC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D2FC;
    }
}

loc_8016D2E4:
{
    SetCRFloatResident(cr, 0, f4.d, f1.d);
}

loc_8016D2E8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016D2FC;
    }
}

loc_8016D2F0:
{
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D2F4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D33C;
    }
}

loc_8016D2FC:
{
    r7 = MemoryInline::FlatRead32(r8);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r8 + 4));
    r0 = -1;
    MemoryInline::FlatWrite32((r3 + 356), r5);
    r6 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWrite32((r3 + 352), r7);
    r5 = MemoryInline::FlatRead32((r1 + 12));
    r7 = MemoryInline::FlatRead32((r8 + 8));
    MemoryInline::FlatWrite32((r3 + 360), r7);
    MemoryInline::FlatWrite32((r3 + 364), r6);
    MemoryInline::FlatWrite32((r3 + 368), r5);
    MemoryInline::FlatWrite8((r3 + 372), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 373), static_cast<uint8_t>(r0));
    r3 = -1;
    goto loc_8016D34C;
}

loc_8016D33C:
{
    r8 = (r8 + 12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
}

loc_8016D344:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016D1E0;
    }
}

loc_8016D348:
{
    r3 = 0;
}

loc_8016D34C:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000011B gpr_write=0x000001FB gpr_return=0x00000018 fpr_read=0x000001FF fpr_write=0x000001FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
#line 1 "func_8016D360.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016D360(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016D360;

loc_8016D360:
{
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28560));
    r6 = (r3 + 352);
    r0 = (r3 + 376);
    f4.d = PpcFmulsInline(f0.d, f0.d);
}

loc_8016D370:
{
    r4 = MemoryInline::FlatRead8((r6 + 8));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8016D3E0;
    }
}

loc_8016D37C:
{
    r4 = MemoryInline::FlatRead8((r6 + 9));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8016D3E0;
    }
}

loc_8016D388:
{
    r7 = (r3 + 304);
    r4 = (r3 + 352);
}

loc_8016D390:
{
    r5 = MemoryInline::FlatRead8((r7 + 8));
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_8016D3D4;
    }
}

loc_8016D39C:
{
    f3.d = MemoryInline::FlatReadFloat32(r6);
    f2.d = MemoryInline::FlatReadFloat32(r7);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 4));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    SetCRFloatResident(cr, 0, f0.d, f4.d);
}

loc_8016D3C4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D3D4;
    }
}

loc_8016D3C8:
{
    f4.d = f0.d;
    r8 = r6;
    r9 = r7;
}

loc_8016D3D4:
{
    r7 = (r7 + 12);
}

loc_8016D3DC:
{
    if ((static_cast<uint32_t>(r7) < static_cast<uint32_t>(r4))) {
        goto loc_8016D390;
    }
}

loc_8016D3E0:
{
    r6 = (r6 + 12);
}

loc_8016D3E8:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(r0))) {
        goto loc_8016D370;
    }
}

loc_8016D3EC:
{
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28560));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D3F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D404;
    }
}

loc_8016D3FC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

loc_8016D404:
{
    r4 = MemoryInline::FlatRead32((r9 + 4));
    r0 = (r3 + 352);
    r5 = MemoryInline::FlatRead32(r9);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
}

loc_8016D414:
{
    MemoryInline::FlatWrite32(r8, r5);
    MemoryInline::FlatWrite32((r8 + 4), r4);
    r0 = MemoryInline::FlatRead32((r9 + 8));
    MemoryInline::FlatWrite32((r8 + 8), r0);
    f5.d = MemoryInline::FlatReadFloat32((r3 + 284));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1488));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1492));
    f4.d = PpcFmulsInline(f5.d, f0.d);
    f2.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1448));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = PpcFmulsInline(f5.d, f1.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 352), 0, 1108u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 1100u, (r3 + 1452), f3.d);
    f2.d = PpcFmulsInline(f0.d, f3.d);
    f3.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 1104u, (r3 + 1456), f1.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D490;
    }
}

loc_8016D464:
{
    f0.d = MemoryInline::FlatReadFloat32(r8);
    r4 = 0;
    r0 = -1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 364), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r8 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::WriteResolved8(guest_range_0, 20u, (r3 + 372), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 368), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 21u, (r3 + 373), static_cast<uint8_t>(r0));
    goto loc_8016D4B8;
}

loc_8016D490:
{
    f0.d = MemoryInline::FlatReadFloat32(r8);
    r4 = 0;
    r0 = -1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 352), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r8 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r3 + 360), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 356), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 9u, (r3 + 361), static_cast<uint8_t>(r0));
}

loc_8016D4B8:
{
    r0 = MemoryInline::FlatRead8((r3 + 94));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D4CC;
    }
}

loc_8016D4C4:
{
    r3 = -1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

loc_8016D4CC:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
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

// RECOMP_GUEST_ABI gpr_read=0x000023F9 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8016D4E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016D4E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016D4E0;

loc_8016D4E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D510;
    }
}

loc_8016D504:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 94), static_cast<uint8_t>(r0));
    goto loc_8016DA9C;
}

loc_8016D510:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 284));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1452));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 288));
    f3.d = PpcFmulsInline(f4.d, f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1456));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    r0 = MemoryInline::FlatRead8((r3 + 94));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f0.d = PpcFmulsInline(f4.d, f0.d);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D578;
    }
}

loc_8016D54C:
{
    r4 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWrite32((r3 + 52), r4);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWrite32((r3 + 56), r0);
    r4 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    MemoryInline::FlatWrite32((r3 + 64), r0);
    MemoryInline::FlatWrite32((r3 + 60), r4);
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_8016D740;
}

loc_8016D578:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 56));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 1616));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
}

loc_8016D5AC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016D674;
    }
}

loc_8016D5B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 248));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8016D5B8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D5C8;
    }
}

loc_8016D5C0:
{
    f4.d = MemoryInline::FlatReadFloat32((r2 + -76));
    goto loc_8016D5D4;
}

loc_8016D5C8:
{
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f4.d = PpcFmulsInline(f4.d, f4.d);
    f4.d = PpcFmulsInline(f4.d, f4.d);
}

loc_8016D5D4:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 252));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f4.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 56));
    f3.d = PpcFmulsInline(f4.d, f3.d);
    f1.d = PpcFmulsInline(f4.d, f1.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f1.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 52));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 56));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 64), f2.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 60), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWriteFloat32((r30 + 68), f0.d);
    MemoryInline::FlatWrite32((r30 + 52), r3);
    MemoryInline::FlatWrite32((r30 + 56), r0);
    goto loc_8016D740;
}

loc_8016D674:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 248));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8016D67C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016D728;
    }
}

loc_8016D680:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f4.d = MemoryInline::FlatReadFloat32((r30 + 252));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 56));
    f4.d = PpcFmulsInline(f4.d, f5.d);
    f3.d = PpcFmulsInline(f3.d, f4.d);
    f1.d = PpcFmulsInline(f1.d, f4.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f1.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 52));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 56));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 64), f2.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 60), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWriteFloat32((r30 + 68), f0.d);
    MemoryInline::FlatWrite32((r30 + 52), r3);
    MemoryInline::FlatWrite32((r30 + 56), r0);
    goto loc_8016D740;
}

loc_8016D728:
{
    r3 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWrite32((r30 + 60), r3);
    MemoryInline::FlatWrite32((r30 + 64), r0);
    MemoryInline::FlatWriteFloat32((r30 + 68), f0.d);
}

loc_8016D740:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1584));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 1448));
    r0 = MemoryInline::FlatRead8((r30 + 94));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D76C;
    }
}

loc_8016D758:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 72), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 76), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
    goto loc_8016D85C;
}

loc_8016D76C:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D77C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D788;
    }
}

loc_8016D780:
{
    f3.d = (-(f4.d));
    goto loc_8016D78C;
}

loc_8016D788:
{
    f3.d = f4.d;
}

loc_8016D78C:
{
    r0 = MemoryInline::FlatRead32((r30 + 1620));
}

loc_8016D794:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016D7FC;
    }
}

loc_8016D798:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 256));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_8016D7A0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D7B0;
    }
}

loc_8016D7A8:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + -76));
    goto loc_8016D7BC;
}

loc_8016D7B0:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f3.d = PpcFmulsInline(f3.d, f3.d);
}

loc_8016D7BC:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 260));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = PpcFmulsInline(f3.d, f4.d);
    MemoryInline::FlatWriteFloat32((r30 + 76), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D7D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D7E4;
    }
}

loc_8016D7D8:
{
    f0.d = (-(f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
    goto loc_8016D7E8;
}

loc_8016D7E4:
{
    MemoryInline::FlatWriteFloat32((r30 + 80), f1.d);
}

loc_8016D7E8:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 76));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 72), f0.d);
    goto loc_8016D85C;
}

loc_8016D7FC:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 256));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_8016D804:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016D850;
    }
}

loc_8016D808:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 260));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f1.d = PpcFmulsInline(f1.d, f4.d);
    MemoryInline::FlatWriteFloat32((r30 + 76), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D828:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D838;
    }
}

loc_8016D82C:
{
    f0.d = (-(f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
    goto loc_8016D83C;
}

loc_8016D838:
{
    MemoryInline::FlatWriteFloat32((r30 + 80), f1.d);
}

loc_8016D83C:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 76));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 72), f0.d);
    goto loc_8016D85C;
}

loc_8016D850:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 76), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
}

loc_8016D85C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 94), 0, 1366u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1362u, (r30 + 1456));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 194u, (r30 + 288));
    f1.d = (-(f2.d));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 94));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1358u, (r30 + 1452));
    f3.d = PpcFmulsInline(f2.d, f0.d);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 190u, (r30 + 284));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    f0.d = PpcFmulsInline(f5.d, f0.d);
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 258u, (r30 + 352));
    f2.d = PpcFmulsInline(f1.d, f4.d);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 270u, (r30 + 364));
    f5.d = PpcFmulsInline(f5.d, f4.d);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 262u, (r30 + 356));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 274u, (r30 + 368));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f6.d));
    f8.d = MemoryInline::FlatReadFloat32((r2 + -84));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f3.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 186u, (r30 + 280));
    f7.d = PpcFmulsInline(f8.d, f7.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 182u, (r30 + 276));
    f5.d = PpcFmulsInline(f8.d, f6.d);
    f9.d = PpcFmulsInline(f3.d, f7.d);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 198u, (r30 + 292));
    f7.d = PpcFmulsInline(f2.d, f7.d);
    f0.d = PpcFmulsInline(f3.d, f5.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 202u, (r30 + 296));
    f8.d = PpcFmulsInline(f2.d, f5.d);
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 206u, (r30 + 300));
    f2.d = (-(f4.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f0.d));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f8.d));
    f0.d = (-(f1.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f7.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f8.d));
    f6.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f6.d);
    f3.d = PpcFmulsInline(f2.d, f6.d);
    f2.d = PpcFmulsInline(f1.d, f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f5.d);
    f1.d = PpcFmulsInline(f0.d, f6.d);
    f0.d = PpcFmulsInline(f4.d, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    r3 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWrite32((r30 + 1496), r3);
    MemoryInline::FlatWrite32((r30 + 1500), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D958;
    }
}

loc_8016D934:
{
    MemoryInline::FlatWrite32((r30 + 32), r3);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWrite32((r30 + 36), r0);
    r3 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    MemoryInline::FlatWrite32((r30 + 44), r0);
    MemoryInline::FlatWrite32((r30 + 40), r3);
    MemoryInline::FlatWriteFloat32((r30 + 48), f0.d);
    goto loc_8016DA98;
}

loc_8016D958:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 36));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 1612));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
}

loc_8016D98C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DA10;
    }
}

loc_8016D990:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 240));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D998:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D9A8;
    }
}

loc_8016D9A0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -76));
    goto loc_8016D9B4;
}

loc_8016D9A8:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f4.d / f0.d));
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
}

loc_8016D9B4:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 244));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f2.d = PpcFmulsInline(f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 40), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 44), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r30 + 32));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 40));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 36));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 44));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    MemoryInline::FlatWriteFloat32((r30 + 48), f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 36), f0.d);
    goto loc_8016DA98;
}

loc_8016DA10:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 240));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016DA18:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016DA80;
    }
}

loc_8016DA1C:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 244));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f2.d = PpcFmulsInline(f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 40), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 44), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r30 + 32));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 40));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 36));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 44));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    MemoryInline::FlatWriteFloat32((r30 + 48), f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 36), f0.d);
    goto loc_8016DA98;
}

loc_8016DA80:
{
    r3 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWrite32((r30 + 40), r3);
    MemoryInline::FlatWrite32((r30 + 44), r0);
    MemoryInline::FlatWriteFloat32((r30 + 48), f0.d);
}

loc_8016DA98:
{
    MemoryInline::FlatWrite8((r30 + 94), static_cast<uint8_t>(r31));
}

loc_8016DA9C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0003FFF gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0x000003FF fpr_write=0x000003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8016DAC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016DAC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;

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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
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

    goto loc_8016DAC0;

loc_8016DAC0:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r5 = MemoryInline::FlatRead8((r4 + 64));
}

loc_8016DAF0:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(2))) {
        goto loc_8016DB54;
    }
}

loc_8016DAF4:
{
}

loc_8016DAF8:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(5))) {
        goto loc_8016DB54;
    }
}

loc_8016DAFC:
{
}

loc_8016DB00:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(8))) {
        goto loc_8016DB54;
    }
}

loc_8016DB04:
{
}

loc_8016DB08:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(11))) {
        goto loc_8016DB18;
    }
}

loc_8016DB0C:
{
    r0 = MemoryInline::FlatRead8((r3 + 1603));
}

loc_8016DB14:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DB54;
    }
}

loc_8016DB18:
{
}

loc_8016DB1C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(15))) {
        goto loc_8016DB2C;
    }
}

loc_8016DB20:
{
    r0 = MemoryInline::FlatRead8((r3 + 1603));
}

loc_8016DB28:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DB54;
    }
}

loc_8016DB2C:
{
}

loc_8016DB30:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(17))) {
        goto loc_8016DB40;
    }
}

loc_8016DB34:
{
    r0 = MemoryInline::FlatRead8((r3 + 1603));
}

loc_8016DB3C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DB54;
    }
}

loc_8016DB40:
{
}

loc_8016DB44:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(16))) {
        goto loc_8016DBF8;
    }
}

loc_8016DB48:
{
    r0 = MemoryInline::FlatRead8((r3 + 1603));
}

loc_8016DB50:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016DBF8;
    }
}

loc_8016DB54:
{
    f4.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r8 = (r4 + 32);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -48));
    r9 = (r3 + 340);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -44));
    r0 = (r3 + 304);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -40));
    r4 = -1;
    r7 = 1127219200;
    r5 = 0;
    // nop
}

loc_8016DB80:
{
    r6 = MemoryInline::FlatRead16((r8 + 4));
}

loc_8016DB88:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8016DBE0;
    }
}

loc_8016DB8C:
{
    r6 = MemoryInline::FlatRead16(r8);
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    MemoryInline::FlatWriteRam32((r1 + 8), r7);
    r6 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r6);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 16), r7);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteFloat32(r9, f0.d);
    r6 = MemoryInline::FlatRead16((r8 + 2));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r6 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r6);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r9 + 4), f0.d);
    MemoryInline::FlatWrite8((r9 + 8), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 9), static_cast<uint8_t>(r5));
    goto loc_8016DBE4;
}

loc_8016DBE0:
{
    MemoryInline::FlatWrite8((r9 + 8), static_cast<uint8_t>(r4));
}

loc_8016DBE4:
{
    r9 = (r9 + -12);
    r8 = (r8 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r9), static_cast<uint32_t>(r0));
}

loc_8016DBF0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016DB80;
    }
}

loc_8016DBF4:
{
    goto loc_8016DC18;
}

loc_8016DBF8:
{
    r5 = (r3 + 340);
    r0 = (r3 + 304);
    r4 = -1;
    // nop
}

loc_8016DC08:
{
    MemoryInline::FlatWrite8((r5 + 8), static_cast<uint8_t>(r4));
    r5 = (r5 + -12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_8016DC14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016DC08;
    }
}

loc_8016DC18:
{
    r7 = (r3 + 340);
    r6 = (r3 + 304);
    r4 = r7;
    // nop
}

loc_8016DC28:
{
    r0 = MemoryInline::FlatRead8((r4 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DC88;
    }
}

loc_8016DC34:
{
    f1.d = MemoryInline::FlatReadFloat32(r4);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1556));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DC40:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DC7C;
    }
}

loc_8016DC48:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1564));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DC50:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DC7C;
    }
}

loc_8016DC58:
{
    f1.d = MemoryInline::FlatReadFloat32((r4 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1560));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DC64:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DC7C;
    }
}

loc_8016DC6C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1568));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DC74:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DC88;
    }
}

loc_8016DC7C:
{
    r0 = MemoryInline::FlatRead8((r4 + 8));
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
}

loc_8016DC88:
{
    r4 = (r4 + -12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8016DC90:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016DC28;
    }
}

loc_8016DC94:
{
    // nop
}

loc_8016DC98:
{
    r0 = MemoryInline::FlatRead8((r6 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DCE8;
    }
}

loc_8016DCA4:
{
    r5 = (r6 + 12);
}

loc_8016DCA8:
{
    r4 = MemoryInline::FlatRead8((r5 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DCDC;
    }
}

loc_8016DCB4:
{
    f1.d = MemoryInline::FlatReadFloat32(r6);
    f0.d = MemoryInline::FlatReadFloat32(r5);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DCC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DCDC;
    }
}

loc_8016DCC4:
{
    f1.d = MemoryInline::FlatReadFloat32((r6 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 4));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DCD0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DCDC;
    }
}

loc_8016DCD4:
{
    r0 = (r4 | 2);
    MemoryInline::FlatWrite8((r5 + 8), static_cast<uint8_t>(r0));
}

loc_8016DCDC:
{
    r5 = (r5 + 12);
}

loc_8016DCE4:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(r7))) {
        goto loc_8016DCA8;
    }
}

loc_8016DCE8:
{
    r6 = (r6 + 12);
}

loc_8016DCF0:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(r7))) {
        goto loc_8016DC98;
    }
}

loc_8016DCF4:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 376), static_cast<uint16_t>(r0));
    r5 = (r3 + 340);
    r0 = (r3 + 304);
    // nop
}

loc_8016DD08:
{
    r4 = MemoryInline::FlatRead8((r5 + 8));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8016DD20;
    }
}

loc_8016DD14:
{
    r4 = MemoryInline::FlatRead16((r3 + 376));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r4 = (r4 + 1);
    MemoryInline::FlatWrite16((r3 + 376), static_cast<uint16_t>(r4));
}

loc_8016DD20:
{
    r5 = (r5 + -12);
}

loc_8016DD28:
{
    if ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r0))) {
        goto loc_8016DD08;
    }
}

loc_8016DD2C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28564));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DD38:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DE30;
    }
}

loc_8016DD40:
{
    r0 = MemoryInline::FlatRead8((r3 + 94));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_8016DD4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_8016DD58;
    }
}

loc_8016DD50:
{
}

loc_8016DD54:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-2))) {
        goto loc_8016DD9C;
    }
}

loc_8016DD58:
{
    r0 = MemoryInline::FlatRead16((r3 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DD60:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DD78;
    }
}

loc_8016DD64:
{
    r3 = r31;
    ctx->lr = 0x8016DD6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016CF70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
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
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DD78:
{
    r0 = MemoryInline::FlatRead16((r31 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8016DD80:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DE30;
    }
}

loc_8016DD84:
{
    r3 = r31;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8016D360u, func_8016D360, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DD98:
{
    goto loc_8016DE30;
}

loc_8016DD9C:
{
}

loc_8016DDA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8016DDAC;
    }
}

loc_8016DDA4:
{
}

loc_8016DDA8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_8016DDF0;
    }
}

loc_8016DDAC:
{
    r0 = MemoryInline::FlatRead16((r3 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DDB4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DDCC;
    }
}

loc_8016DDB8:
{
    r3 = r31;
    ctx->lr = 0x8016DDC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016CD80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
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
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DDCC:
{
    r0 = MemoryInline::FlatRead16((r31 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8016DDD4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DE30;
    }
}

loc_8016DDD8:
{
    r3 = r31;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8016D360u, func_8016D360, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DDEC:
{
    goto loc_8016DE30;
}

loc_8016DDF0:
{
    r0 = MemoryInline::FlatRead16((r3 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DDF8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DE10;
    }
}

loc_8016DDFC:
{
    r3 = r31;
    ctx->lr = 0x8016DE04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016CD80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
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
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DE10:
{
    r0 = MemoryInline::FlatRead16((r31 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8016DE18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DE30;
    }
}

loc_8016DE1C:
{
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8016D1A0u, func_8016D1A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DE30:
{
    r30 = 0;
}

loc_8016DE34:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r30)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DF40;
    }
}

loc_8016DE3C:
{
    f3.d = MemoryInline::FlatReadFloat32((r31 + 364));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 352));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 368));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 356));
    f30.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = PpcFmulsInline(f30.d, f30.d);
    f0.d = PpcFmulsInline(f31.d, f31.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    r0 = MemoryInline::FlatRead16((r31 + 1512));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 1584));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f3.d));
    f4.d = MemoryInline::FlatReadFloat32((r31 + 284));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 288));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016DE84:
{
    MemoryInline::FlatWriteFloat32((r31 + 1448), f3.d);
    f30.d = PpcFmulsInline(f30.d, f2.d);
    f31.d = PpcFmulsInline(f31.d, f2.d);
    f1.d = PpcFmulsInline(f1.d, f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 1452), f30.d);
    f3.d = PpcFmulsInline(f4.d, f30.d);
    f2.d = PpcFmulsInline(f0.d, f31.d);
    MemoryInline::FlatWriteFloat32((r31 + 1460), f1.d);
    f1.d = PpcFmulsInline(f0.d, f30.d);
    f0.d = PpcFmulsInline(f4.d, f31.d);
    MemoryInline::FlatWriteFloat32((r31 + 1456), f31.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 1480), f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 1484), f3.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DEF8;
    }
}

loc_8016DEC4:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1488));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 1492));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28568));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DEE0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DEF8;
    }
}

loc_8016DEE8:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 372), static_cast<uint8_t>(r0));
    r30 = 0;
    MemoryInline::FlatWrite8((r31 + 360), static_cast<uint8_t>(r0));
}

loc_8016DEF8:
{
    r0 = MemoryInline::FlatRead8((r31 + 94));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DF00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DF34;
    }
}

loc_8016DF04:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r30)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DF0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DF34;
    }
}

loc_8016DF10:
{
    r3 = MemoryInline::FlatRead8((r31 + 1514));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(200));
}

loc_8016DF18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DF28;
    }
}

loc_8016DF1C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1448));
    MemoryInline::FlatWriteFloat32((r31 + 1464), f0.d);
    goto loc_8016DF48;
}

loc_8016DF28:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r31 + 1514), static_cast<uint8_t>(r0));
    goto loc_8016DF48;
}

loc_8016DF34:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1514), static_cast<uint8_t>(r0));
    goto loc_8016DF48;
}

loc_8016DF40:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1514), static_cast<uint8_t>(r0));
}

loc_8016DF48:
{
    r3 = r31;
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r30)));
    ctx->lr = 0x8016DF54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8016D4E0u, func_8016D4E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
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

// RECOMP_GUEST_ABI gpr_read=0xFE003FFF gpr_write=0xFE001FFB gpr_return=0x00000018 fpr_read=0xF80003FF fpr_write=0xF80003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8016DF80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016DF80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_8016DF80;

loc_8016DF80:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    r8 = 1127219200;
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r0 = (r4 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r4 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = (r7 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 8), r8);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f31.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f1.d = PpcFmulsInline(f31.d, f31.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f28.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 8));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f4.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r8);
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f30.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = PpcFmulsInline(f30.d, f30.d);
    f28.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    SetCRFloatResident(cr, 0, f2.d, f29.d);
}

loc_8016E01C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016E034;
    }
}

loc_8016E024:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r31 + 4), f0.d);
    MemoryInline::FlatWriteFloat32(r31, f0.d);
    goto loc_8016E074;
}

loc_8016E034:
{
    SetCRFloatResident(cr, 0, f2.d, f28.d);
}

loc_8016E038:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016E054;
    }
}

loc_8016E040:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f31.d / f2.d));
    MemoryInline::FlatWriteFloat32(r31, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f2.d));
    MemoryInline::FlatWriteFloat32((r31 + 4), f0.d);
    goto loc_8016E074;
}

loc_8016E054:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f29.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f28.d - f29.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f1.d = PpcFmulsInline(f31.d, f0.d);
    f0.d = PpcFmulsInline(f30.d, f0.d);
    MemoryInline::FlatWriteFloat32(r31, f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 4), f0.d);
}

loc_8016E074:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003EFE gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xF0000006 fpr_write=0xF000001F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8016E0B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016E0B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;

    goto loc_8016E0B0;

loc_8016E0B0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
}

loc_8016E0BC:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(0))) {
        goto loc_8016E14C;
    }
}

loc_8016E0D8:
{
    r0 = (0 - r4);
}

loc_8016E0E0:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(r6))) {
        goto loc_8016E0F0;
    }
}

loc_8016E0E4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
    goto loc_8016E13C;
}

loc_8016E0F0:
{
}

loc_8016E0F4:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r7))) {
        goto loc_8016E104;
    }
}

loc_8016E0F8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
    goto loc_8016E13C;
}

loc_8016E104:
{
    r4 = (r4 + r6);
    r0 = (r7 - r6);
    r4 = (0 - r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r4 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
}

loc_8016E13C:
{
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f0.d = (-(f0.d));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
    goto loc_8016E1A8;
}

loc_8016E14C:
{
}

loc_8016E150:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r6))) {
        goto loc_8016E160;
    }
}

loc_8016E154:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
    goto loc_8016E1A8;
}

loc_8016E160:
{
}

loc_8016E164:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(r7))) {
        goto loc_8016E174;
    }
}

loc_8016E168:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
    goto loc_8016E1A8;
}

loc_8016E174:
{
    r4 = (r4 - r6);
    r0 = (r7 - r6);
    r4 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32(r3, f0.d);
}

loc_8016E1A8:
{
}

loc_8016E1AC:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(0))) {
        goto loc_8016E224;
    }
}

loc_8016E1B0:
{
    r0 = (0 - r5);
}

loc_8016E1B8:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(r6))) {
        goto loc_8016E1C8;
    }
}

loc_8016E1BC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    goto loc_8016E214;
}

loc_8016E1C8:
{
}

loc_8016E1CC:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r7))) {
        goto loc_8016E1DC;
    }
}

loc_8016E1D0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    goto loc_8016E214;
}

loc_8016E1DC:
{
    r4 = (r5 + r6);
    r0 = (r7 - r6);
    r4 = (0 - r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r4 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
}

loc_8016E214:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f0.d = (-(f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    goto loc_8016E280;
}

loc_8016E224:
{
}

loc_8016E228:
{
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(r6))) {
        goto loc_8016E238;
    }
}

loc_8016E22C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    goto loc_8016E280;
}

loc_8016E238:
{
}

loc_8016E23C:
{
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(r7))) {
        goto loc_8016E24C;
    }
}

loc_8016E240:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    goto loc_8016E280;
}

loc_8016E24C:
{
    r4 = (r5 - r6);
    r0 = (r7 - r6);
    r4 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
}

loc_8016E280:
{
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f2.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016E29C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016E2C0;
    }
}

loc_8016E2A0:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32(r31);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32(r31, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    MemoryInline::FlatWriteFloat32((r31 + 4), f0.d);
}

loc_8016E2C0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8016E2E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016E2E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;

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
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8016E2E0;

loc_8016E2E0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r5 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = 0x80170000u;
    r31 = (r31 + -8320);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = (r3 + 96);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = r4;
    r0 = MemoryInline::FlatRead32((r13 + -24784));
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
}

loc_8016E318:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016E328;
    }
}

loc_8016E320:
{
    r31 = 0x80170000u;
    r31 = (r31 + -8016);
}

loc_8016E328:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 40), 0, 25u, true, false);
    r6 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 40));
}

loc_8016E330:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(1))) {
        goto loc_8016E3B8;
    }
}

loc_8016E334:
{
    r5 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
    r0 = (r5 + 253);
    r0 = (r0 & 255);
}

loc_8016E344:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(2))) {
        goto loc_8016E3B8;
    }
}

loc_8016E348:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016E350:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016E38C;
    }
}

loc_8016E354:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r0));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r3 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -80));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWrite32(r30, r3);
    MemoryInline::FlatWrite32((r30 + 4), r0);
    MemoryInline::FlatWriteFloat32((r30 + 16), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 8), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f2.d);
}

loc_8016E38C:
{
    r4 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r4 + 48));
    r12 = r31;
    r5 = MemoryInline::FlatRead8((r29 + 49));
    r3 = r30;
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r6 = MemoryInline::FlatRead32((r13 + -28556));
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r7 = MemoryInline::FlatRead32((r13 + -28552));
    ctr = r12;
    ctx->lr = 0x8016E3B4u;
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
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
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8016F300;
}

loc_8016E3B8:
{
}

loc_8016E3BC:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(2))) {
        goto loc_8016E540;
    }
}

loc_8016E3C0:
{
    r5 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
    r0 = (r5 + 250);
    r0 = (r0 & 255);
}

loc_8016E3D0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(2))) {
        goto loc_8016E540;
    }
}

loc_8016E3D4:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016E3DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016E42C;
    }
}

loc_8016E3E0:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_2 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 16u, (r30 + 16), r0);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    MemoryInline::WriteResolved32(guest_range_2, 12u, (r30 + 12), r5);
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r30 + 24), r5);
        MemoryInline::WriteResolved32(guest_range_2, 20u, (r30 + 20), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_2, 8u, (r30 + 8), r7);
        MemoryInline::WriteResolved32(guest_range_2, 4u, (r30 + 4), r7);
    }
    MemoryInline::WriteResolved32(guest_range_2, 0u, r30, r7);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016E42C:
{
    r12 = r31;
    r3 = (r30 + 12);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 44));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016E44Cu;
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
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
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = r31;
    r3 = (r30 + 20);
    r4 = MemoryInline::FlatRead16((r29 + 48));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 50));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016E46Cu;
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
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
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -28540));
    r3 = MemoryInline::FlatRead8((r29 + 52));
    r0 = MemoryInline::FlatRead32((r13 + -28536));
}

loc_8016E47C:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016E48C;
    }
}

loc_8016E480:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E4D4;
}

loc_8016E48C:
{
}

loc_8016E490:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E4A0;
    }
}

loc_8016E494:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E4D4;
}

loc_8016E4A0:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016E4D4:
{
    r4 = MemoryInline::FlatRead32((r13 + -28540));
    r3 = MemoryInline::FlatRead8((r29 + 53));
    r0 = MemoryInline::FlatRead32((r13 + -28536));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r4));
}

loc_8016E4E4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016E4F4;
    }
}

loc_8016E4E8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E4F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016E4F8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016E508;
    }
}

loc_8016E4FC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E508:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E540:
{
}

loc_8016E544:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(17))) {
        goto loc_8016E554;
    }
}

loc_8016E548:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016E550:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(11))) {
        goto loc_8016E568;
    }
}

loc_8016E554:
{
}

loc_8016E558:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(18))) {
        goto loc_8016E784;
    }
}

loc_8016E55C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016E564:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(15))) {
        goto loc_8016E784;
    }
}

loc_8016E568:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016E570:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016E5C0;
    }
}

loc_8016E574:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_3 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 16u, (r30 + 16), r0);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    MemoryInline::WriteResolved32(guest_range_3, 12u, (r30 + 12), r5);
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_3, 24u, (r30 + 24), r5);
        MemoryInline::WriteResolved32(guest_range_3, 20u, (r30 + 20), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_3, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_3, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_3, 8u, (r30 + 8), r7);
        MemoryInline::WriteResolved32(guest_range_3, 4u, (r30 + 4), r7);
    }
    MemoryInline::WriteResolved32(guest_range_3, 0u, r30, r7);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016E5C0:
{
    r12 = r31;
    r3 = (r30 + 12);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 44));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016E5E0u;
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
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
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::FlatRead16((r29 + 48));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016E5F0:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016E600;
    }
}

loc_8016E5F4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    goto loc_8016E648;
}

loc_8016E600:
{
}

loc_8016E604:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E614;
    }
}

loc_8016E608:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    goto loc_8016E648;
}

loc_8016E614:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
}

loc_8016E648:
{
    r4 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::FlatRead16((r29 + 50));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016E658:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016E668;
    }
}

loc_8016E65C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    goto loc_8016E6B0;
}

loc_8016E668:
{
}

loc_8016E66C:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E67C;
    }
}

loc_8016E670:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    goto loc_8016E6B0;
}

loc_8016E67C:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
}

loc_8016E6B0:
{
    r4 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::FlatRead8((r29 + 52));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
}

loc_8016E6C0:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016E6D0;
    }
}

loc_8016E6C4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E718;
}

loc_8016E6D0:
{
}

loc_8016E6D4:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E6E4;
    }
}

loc_8016E6D8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E718;
}

loc_8016E6E4:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016E718:
{
    r4 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::FlatRead8((r29 + 53));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r4));
}

loc_8016E728:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016E738;
    }
}

loc_8016E72C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E738:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016E73C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016E74C;
    }
}

loc_8016E740:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E74C:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E784:
{
}

loc_8016E788:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(16))) {
        goto loc_8016E8D4;
    }
}

loc_8016E78C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016E794:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(10))) {
        goto loc_8016E8D4;
    }
}

loc_8016E798:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
}

loc_8016E7A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016E7F0;
    }
}

loc_8016E7A4:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_4 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_4, 16u, (r30 + 16), r0);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    MemoryInline::WriteResolved32(guest_range_4, 12u, (r30 + 12), r5);
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_4, 24u, (r30 + 24), r5);
        MemoryInline::WriteResolved32(guest_range_4, 20u, (r30 + 20), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_4, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_4, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_4, 8u, (r30 + 8), r7);
        MemoryInline::WriteResolved32(guest_range_4, 4u, (r30 + 4), r7);
    }
    MemoryInline::WriteResolved32(guest_range_4, 0u, r30, r7);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016E7F0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 16), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    r5 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r4 + 44));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
}

loc_8016E814:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016E820;
    }
}

loc_8016E818:
{
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E868;
}

loc_8016E820:
{
}

loc_8016E824:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E834;
    }
}

loc_8016E828:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E868;
}

loc_8016E834:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016E868:
{
    r5 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r4 + 45));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r5));
}

loc_8016E878:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016E888;
    }
}

loc_8016E87C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E888:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016E88C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016E89C;
    }
}

loc_8016E890:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E89C:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E8D4:
{
}

loc_8016E8D8:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(19))) {
        goto loc_8016EBB4;
    }
}

loc_8016E8DC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016E8E4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(17))) {
        goto loc_8016EBB4;
    }
}

loc_8016E8E8:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
}

loc_8016E8F0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016E940;
    }
}

loc_8016E8F4:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_5 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_5, 16u, (r30 + 16), r0);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    MemoryInline::WriteResolved32(guest_range_5, 12u, (r30 + 12), r5);
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_5, 24u, (r30 + 24), r5);
        MemoryInline::WriteResolved32(guest_range_5, 20u, (r30 + 20), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_5, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_5, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_5, 8u, (r30 + 8), r7);
        MemoryInline::WriteResolved32(guest_range_5, 4u, (r30 + 4), r7);
    }
    MemoryInline::WriteResolved32(guest_range_5, 0u, r30, r7);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016E940:
{
    r5 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 44));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016E950:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016E960;
    }
}

loc_8016E954:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 12), f0.d);
    goto loc_8016E9A8;
}

loc_8016E960:
{
}

loc_8016E964:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E974;
    }
}

loc_8016E968:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 12), f0.d);
    goto loc_8016E9A8;
}

loc_8016E974:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 12), f0.d);
}

loc_8016E9A8:
{
    r5 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r4 + 46));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016E9B8:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016E9C8;
    }
}

loc_8016E9BC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 16), f0.d);
    goto loc_8016EA10;
}

loc_8016E9C8:
{
}

loc_8016E9CC:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E9DC;
    }
}

loc_8016E9D0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 16), f0.d);
    goto loc_8016EA10;
}

loc_8016E9DC:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 16), f0.d);
}

loc_8016EA10:
{
    r5 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 48));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016EA20:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016EA30;
    }
}

loc_8016EA24:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    goto loc_8016EA78;
}

loc_8016EA30:
{
}

loc_8016EA34:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016EA44;
    }
}

loc_8016EA38:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    goto loc_8016EA78;
}

loc_8016EA44:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
}

loc_8016EA78:
{
    r5 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r4 + 50));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016EA88:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016EA98;
    }
}

loc_8016EA8C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    goto loc_8016EAE0;
}

loc_8016EA98:
{
}

loc_8016EA9C:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016EAAC;
    }
}

loc_8016EAA0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    goto loc_8016EAE0;
}

loc_8016EAAC:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
}

loc_8016EAE0:
{
    r5 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r4 + 52));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
}

loc_8016EAF0:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016EB00;
    }
}

loc_8016EAF4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016EB48;
}

loc_8016EB00:
{
}

loc_8016EB04:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016EB14;
    }
}

loc_8016EB08:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016EB48;
}

loc_8016EB14:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016EB48:
{
    r5 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r4 + 53));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r5));
}

loc_8016EB58:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016EB68;
    }
}

loc_8016EB5C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016EB68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016EB6C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016EB7C;
    }
}

loc_8016EB70:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016EB7C:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016EBB4:
{
}

loc_8016EBB8:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(3))) {
        goto loc_8016F0BC;
    }
}

loc_8016EBBC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016EBC4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(12))) {
        goto loc_8016F0BC;
    }
}

loc_8016EBC8:
{
    r3 = r29;
    r4 = (r30 + 8);
    r5 = 4;
    // inline leaf 0x80125F40 (2 guest instruction(s))
    r3 = -1;
    // end of inlined leaf 0x80125F40
    MemoryInline::FlatWrite32((r30 + 72), r3);
    r3 = MemoryInline::FlatRead8((r29 + 51));
    // inline leaf 0x80125F30 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x80125F30
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8016EBE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016EBF8;
    }
}

loc_8016EBEC:
{
    r0 = -1;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EBF8:
{
    r0 = MemoryInline::FlatRead8((r13 + -24719));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EC10;
    }
}

loc_8016EC04:
{
    r0 = -6;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC10:
{
    r0 = MemoryInline::FlatRead8((r13 + -24725));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016EC28;
    }
}

loc_8016EC1C:
{
    r0 = -7;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC28:
{
}

loc_8016EC2C:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(3))) {
        goto loc_8016EC70;
    }
}

loc_8016EC30:
{
    r0 = MemoryInline::FlatRead32((r30 + 72));
}

loc_8016EC38:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_8016EC4C;
    }
}

loc_8016EC3C:
{
    r3 = -1;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r0));
}

loc_8016EC4C:
{
    r0 = MemoryInline::FlatRead8((r13 + -24725));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EC64;
    }
}

loc_8016EC58:
{
    r0 = -4;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC64:
{
    r0 = -8;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC70:
{
    r0 = MemoryInline::FlatRead32((r30 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-2));
}

loc_8016EC78:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016EC88;
    }
}

loc_8016EC7C:
{
    r0 = -2;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC88:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016EC8C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EC90:
{
    r4 = 0x803B0000u;
    f2.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    f0.d = MemoryInline::FlatReadFloat64((r4 + 2632));
    r3 = (r4 + 2632);
    f8.d = MemoryInline::FlatReadFloat64((r30 + 8));
    f1.d = (f2.d * f0.d);
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -76), 0, 108u, true, false);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + -76));
    f7.d = MemoryInline::FlatReadFloat64((r30 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f2.d));
    f6.d = MemoryInline::FlatReadFloat64((r30 + 24));
    f3.d = (f8.d + f7.d);
    f2.d = (f1.d + f8.d);
    f5.d = MemoryInline::FlatReadFloat64((r30 + 32));
    f3.d = (f6.d + f3.d);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 44u, (r2 + -32));
    f2.d = (f2.d / f0.d);
    MemoryInline::FlatWriteRamFloat64((r4 + 2632), f2.d);
    f0.d = (f5.d + f3.d);
    MemoryInline::FlatWriteFloat64((r30 + 40), f2.d);
    f3.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8016ECE4:
{
    f2.d = MemoryInline::FlatReadFloat64((r3 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f2.d = (f3.d * f2.d);
    f2.d = (f2.d + f7.d);
    f1.d = (f2.d / f1.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 8), f1.d);
    MemoryInline::FlatWriteFloat64((r30 + 48), f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    f2.d = MemoryInline::FlatReadFloat64((r3 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f2.d = (f3.d * f2.d);
    f2.d = (f2.d + f6.d);
    f1.d = (f2.d / f1.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 16), f1.d);
    MemoryInline::FlatWriteFloat64((r30 + 56), f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    f2.d = MemoryInline::FlatReadFloat64((r3 + 24));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f2.d = (f3.d * f2.d);
    f2.d = (f2.d + f5.d);
    f1.d = (f2.d / f1.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 24), f1.d);
    MemoryInline::FlatWriteFloat64((r30 + 64), f1.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016ED50;
    }
}

loc_8016ED44:
{
    r0 = -5;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016ED50:
{
    r5 = MemoryInline::FlatRead8((r13 + -24723));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8016ED58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016ED5C:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 60u, (r2 + -16));
    r4 = (r13 + -28508);
    r3 = MemoryInline::FlatRead16((r13 + -24722));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    f2.d = (f0.d / f1.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 100u, (r2 + 24));
    r3 = (r3 + 1);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 52u, (r2 + -24));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    MemoryInline::FlatWrite16((r13 + -24722), static_cast<uint16_t>(r3));
    f2.d = PPC_Fctiwz(f2.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2000));
}

loc_8016ED88:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f2.d);
    r0 = MemoryInline::FlatRead32((r1 + 28));
    r0 = (r0 & 255);
    r4_addr_1 = (r4 + r0);
    r0 = MemoryInline::FlatRead8(r4_addr_1);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    MemoryInline::FlatWriteFloat32((r13 + -24760), f1.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016EDD0;
    }
}

loc_8016EDB0:
{
}

loc_8016EDB4:
{
    r3 = -1;
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(1))) {
        goto loc_8016EDC0;
    }
}

loc_8016EDBC:
{
    r3 = -3;
}

loc_8016EDC0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r0));
    goto loc_8016EDE4;
}

loc_8016EDD0:
{
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 68u, (r2 + -8));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_8016EDD8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EDE4;
    }
}

loc_8016EDDC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r0));
}

loc_8016EDE4:
{
    r0 = MemoryInline::FlatRead8((r13 + -24723));
}

loc_8016EDEC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8016EE24;
    }
}

loc_8016EDF0:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 68u, (r2 + -8));
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r0));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8016EE00:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EE08:
{
    r3 = 2;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteFloat64((r13 + -24752), f0.d);
    MemoryInline::FlatWriteFloat64((r13 + -24744), f0.d);
    goto loc_8016F0A4;
}

loc_8016EE24:
{
}

loc_8016EE28:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8016EEE0;
    }
}

loc_8016EE2C:
{
    f3.d = MemoryInline::FlatReadFloat64((r13 + -24744));
    r0 = 1;
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 76u, r2);
    f3.d = (f0.d - f3.d);
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat64((r13 + -24752), f3.d);
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_8016EE48:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EE58;
    }
}

loc_8016EE4C:
{
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 84u, (r2 + 8));
    f3.d = (f3.d * f2.d);
    MemoryInline::FlatWriteFloat64((r13 + -24752), f3.d);
}

loc_8016EE58:
{
    SetCRFloatResident(cr, 0, f3.d, f1.d);
}

loc_8016EE5C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EE70;
    }
}

loc_8016EE60:
{
    r3 = MemoryInline::FlatRead16((r13 + -24728));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    goto loc_8016EE90;
}

loc_8016EE70:
{
    f3.d = MemoryInline::FlatReadFloat64((r13 + -24744));
    r0 = 0;
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 92u, (r2 + 16));
    f2.d = (f0.d - f3.d);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    f1.d = (f1.d * f2.d);
    f1.d = (f3.d + f1.d);
    MemoryInline::FlatWriteFloat64((r13 + -24744), f1.d);
}

loc_8016EE90:
{
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(100));
}

loc_8016EE98:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EE9C:
{
    r3 = 3;
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r3));
    r4 = 0x803B0000u;
    r3 = (r4 + 2664);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    f1.d = MemoryInline::FlatReadFloat64((r30 + 8));
    MemoryInline::FlatWriteRamFloat64((r4 + 2664), f1.d);
    f1.d = MemoryInline::FlatReadFloat64((r30 + 16));
    MemoryInline::FlatWriteRamFloat64((r3 + 8), f1.d);
    f1.d = MemoryInline::FlatReadFloat64((r30 + 24));
    MemoryInline::FlatWriteRamFloat64((r3 + 16), f1.d);
    f1.d = MemoryInline::FlatReadFloat64((r30 + 32));
    MemoryInline::FlatWriteRamFloat64((r3 + 24), f1.d);
    MemoryInline::FlatWriteFloat64((r13 + -24752), f0.d);
    MemoryInline::FlatWriteFloat64((r13 + -24744), f0.d);
    goto loc_8016F0A4;
}

loc_8016EEE0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8016EEE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EEE8:
{
    r4 = 0x803B0000u;
    r0 = -4;
    r3 = (r4 + 2664);
    f3.d = MemoryInline::FlatReadFloat64((r4 + 2664));
    f2.d = MemoryInline::FlatReadFloat64((r3 + 8));
    f4.d = MemoryInline::FlatReadFloat64((r3 + 16));
    f5.d = (f3.d + f2.d);
    f3.d = MemoryInline::FlatReadFloat64((r3 + 24));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 76u, r2);
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r0));
    f4.d = (f4.d + f5.d);
    f3.d = (f3.d + f4.d);
    f3.d = (f0.d - f3.d);
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_8016EF20:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EF2C;
    }
}

loc_8016EF24:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 84u, (r2 + 8));
    f3.d = (f3.d * f0.d);
}

loc_8016EF2C:
{
    SetCRFloatResident(cr, 0, f3.d, f1.d);
}

loc_8016EF30:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EF38:
{
    r5 = MemoryInline::FlatRead16((r13 + -24728));
    r4 = 0x803B0000u;
    r3 = (r4 + 2664);
    f12.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 20u, (r2 + -56));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    r5 = (r0 & 65535);
    f3.d = MemoryInline::FlatReadFloat64((r4 + 2664));
    r0 = (r5 + -1);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    r0 = (r0 ^ -2147483648);
    f11.d = MemoryInline::FlatReadFloat64((r30 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f10.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 100u, (r2 + 24));
    f4.d = (f1.d - f12.d);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = (f0.d - f10.d);
    f0.d = MemoryInline::FlatReadFloat64((r3 + 8));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f3.d = (f4.d * f3.d);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f1.d = (f1.d - f12.d);
    f5.d = MemoryInline::FlatReadFloat64((r3 + 16));
    f4.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = (f3.d + f11.d);
    f9.d = (f1.d * f0.d);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r3 + 24));
    f6.d = (f3.d / f2.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r13 + -24744));
    MemoryInline::FlatWriteRamFloat64((r4 + 2664), f6.d);
    f6.d = (f2.d - f12.d);
    f7.d = (f4.d - f10.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f4.d = (f3.d - f10.d);
    f8.d = MemoryInline::FlatReadFloat64((r30 + 16));
    f3.d = (f2.d - f12.d);
    f2.d = (f9.d + f8.d);
    f5.d = (f6.d * f5.d);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f6.d = (f2.d / f7.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRamFloat64((r3 + 8), f6.d);
    f3.d = (f3.d * f1.d);
    f6.d = MemoryInline::FlatReadFloat64((r30 + 24));
    f1.d = (f11.d + f8.d);
    f5.d = (f5.d + f6.d);
    f2.d = (f2.d - f10.d);
    f1.d = (f6.d + f1.d);
    f4.d = (f5.d / f4.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 16), f4.d);
    f4.d = MemoryInline::FlatReadFloat64((r30 + 32));
    f3.d = (f3.d + f4.d);
    f4.d = (f4.d + f1.d);
    f1.d = (f3.d / f2.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 24), f1.d);
    SetCRFloatResident(cr, 0, f0.d, f4.d);
}

loc_8016F034:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016F03C;
    }
}

loc_8016F038:
{
    MemoryInline::FlatWriteFloat64((r13 + -24744), f4.d);
}

loc_8016F03C:
{
    f0.d = MemoryInline::FlatReadFloat64((r13 + -24752));
    SetCRFloatResident(cr, 0, f0.d, f4.d);
}

loc_8016F044:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016F04C;
    }
}

loc_8016F048:
{
    MemoryInline::FlatWriteFloat64((r13 + -24752), f4.d);
}

loc_8016F04C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 100u, (r2 + 24));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016F064:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016F068:
{
    r3 = 0x803B0000u;
    r31 = 0;
    r5 = (r3 + 2664);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 2664));
    f0.d = MemoryInline::FlatReadFloat64((r5 + 8));
    r4 = r29;
    f1.d = MemoryInline::FlatReadFloat64((r5 + 16));
    r3 = (r13 + -24736);
    f2.d = (f2.d + f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r5 + 24));
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r31));
    f1.d = (f1.d + f2.d);
    f1.d = (f0.d + f1.d);
    // inline leaf 0x80125F60 (2 guest instruction(s))
    r3 = -1;
    // end of inlined leaf 0x80125F60
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r31));
}

loc_8016F0A4:
{
    f0.d = MemoryInline::FlatReadFloat64((r13 + -24736));
    MemoryInline::FlatWriteFloat64(r30, f0.d);
    r0 = MemoryInline::FlatRead8((r13 + -24720));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite32((r30 + 76), r0);
    goto loc_8016F300;
}

loc_8016F0BC:
{
    r0 = (r6 + 251);
    r0 = (r0 & 255);
}

loc_8016F0C8:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_8016F0D4;
    }
}

loc_8016F0CC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(250));
}

loc_8016F0D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F300;
    }
}

loc_8016F0D4:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_8016F0DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F300;
    }
}

loc_8016F0E0:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
}

loc_8016F0E8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F19C;
    }
}

loc_8016F0EC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 40));
}

loc_8016F0FC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(6))) {
        goto loc_8016F13C;
    }
}

loc_8016F100:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r4 + 54));
    r0 = (r0 & 64);
}

loc_8016F108:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F13C;
    }
}

loc_8016F10C:
{
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -80));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWrite32(r30, r5);
    MemoryInline::FlatWrite32((r30 + 4), r0);
    MemoryInline::FlatWriteFloat32((r30 + 16), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 8), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f2.d);
}

loc_8016F13C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 40));
}

loc_8016F144:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_8016F19C;
    }
}

loc_8016F148:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r4 + 54));
    r0 = (r0 & 64);
}

loc_8016F150:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F19C;
    }
}

loc_8016F154:
{
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = 0;
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_6 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_6, 16u, (r30 + 16), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::WriteResolved32(guest_range_6, 12u, (r30 + 12), r6);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    r7 = MemoryInline::FlatRead32((r13 + -24768));
    r6 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_6, 24u, (r30 + 24), r6);
        MemoryInline::WriteResolved32(guest_range_6, 20u, (r30 + 20), r7);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_6, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_6, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_6, 8u, (r30 + 8), r5);
        MemoryInline::WriteResolved32(guest_range_6, 4u, (r30 + 4), r5);
    }
    MemoryInline::WriteResolved32(guest_range_6, 0u, r30, r5);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016F19C:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r4 + 54));
    r0 = (r3 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F1A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F300;
    }
}

loc_8016F1A8:
{
    r0 = (r3 & 64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F1AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F300;
    }
}

loc_8016F1B0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_8016F1B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F1E8;
    }
}

loc_8016F1BC:
{
    r4 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r4 + 48));
    r12 = r31;
    r5 = MemoryInline::FlatRead8((r29 + 49));
    r3 = r30;
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r6 = MemoryInline::FlatRead32((r13 + -28556));
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r7 = MemoryInline::FlatRead32((r13 + -28552));
    ctr = r12;
    ctx->lr = 0x8016F1E4u;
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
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
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8016F300;
}

loc_8016F1E8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_8016F1EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F300;
    }
}

loc_8016F1F0:
{
    r12 = r31;
    r3 = (r30 + 12);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 44));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016F210u;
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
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
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = r31;
    r3 = (r30 + 20);
    r4 = MemoryInline::FlatRead16((r29 + 48));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 50));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016F230u;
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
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
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -28540));
    r3 = MemoryInline::FlatRead8((r29 + 52));
    r0 = MemoryInline::FlatRead32((r13 + -28536));
}

loc_8016F240:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016F250;
    }
}

loc_8016F244:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016F298;
}

loc_8016F250:
{
}

loc_8016F254:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016F264;
    }
}

loc_8016F258:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016F298;
}

loc_8016F264:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016F298:
{
    r4 = MemoryInline::FlatRead32((r13 + -28540));
    r3 = MemoryInline::FlatRead8((r29 + 53));
    r0 = MemoryInline::FlatRead32((r13 + -28536));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r4));
}

loc_8016F2A8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016F2B8;
    }
}

loc_8016F2AC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016F2B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016F2BC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016F2CC;
    }
}

loc_8016F2C0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016F2CC:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
}

loc_8016F300:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 48);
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8016F320.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016F320(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016F320;

loc_8016F320:
{
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r3 = (r3 + -4104);
    r6 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r6 + 380));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8016F338:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8016F33C:
{
    r5 = (r3 + -240);
    MemoryInline::FlatWrite32((r6 + 380), r5);
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 60u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 4));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
        }
    }
    guest_range_1 = MemoryInline::ResolveRangeHost((r5 + 176), 0, 60u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 0u, (r5 + 176), r3);
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r5 + 180), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 12));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 8));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r5 + 184), r3);
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r5 + 188), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 20));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 16));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r5 + 192), r3);
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r5 + 196), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 24u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r4 + 28));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r4 + 24));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r5 + 200), r3);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r5 + 204), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 32u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r4 + 36));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r4 + 32));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r5 + 208), r3);
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r5 + 212), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 40u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r4 + 44));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r4 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r5 + 216), r3);
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r5 + 220), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 48u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r4 + 52));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r4 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 48u, (r5 + 224), r3);
        MemoryInline::WriteResolved32(guest_range_1, 52u, (r5 + 228), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r4 + 56));
    MemoryInline::WriteResolved32(guest_range_1, 56u, (r5 + 232), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000058 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8016F3D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016F3D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r18_addic_src_0 = 0;
    uint32_t r18_addic_src_1 = 0;
    uint32_t r18_addic_src_2 = 0;
    uint32_t r18_addic_src_3 = 0;
    uint32_t r18_addic_src_4 = 0;
    uint32_t r19_addic_src_0 = 0;
    uint32_t r19_addic_src_1 = 0;
    uint32_t r19_addic_src_2 = 0;
    uint32_t r19_addic_src_3 = 0;
    uint32_t r19_addic_src_4 = 0;
    uint32_t r19_addic_src_5 = 0;
    uint32_t r19_addic_src_6 = 0;
    uint32_t r19_addic_src_7 = 0;
    uint32_t r22_addic_src_0 = 0;
    uint32_t r22_addic_src_1 = 0;
    uint32_t r22_addic_src_2 = 0;
    uint32_t r22_addic_src_3 = 0;
    uint32_t r22_addic_src_4 = 0;
    uint32_t r22_addic_src_5 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_adde_right_0 = 0;
    uint32_t r4_adde_right_1 = 0;
    uint32_t r4_adde_right_2 = 0;
    uint32_t r4_adde_right_3 = 0;
    uint32_t r4_ca_0 = 0;
    uint32_t r4_ca_1 = 0;
    uint32_t r4_ca_2 = 0;
    uint32_t r4_ca_3 = 0;
    uint32_t r5_addc_left_0 = 0;
    uint32_t r5_addc_left_1 = 0;
    uint32_t r5_addc_left_2 = 0;
    uint32_t r5_addc_left_3 = 0;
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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8016F3D0;

loc_8016F3D0:
{
    MemoryInline::FlatWriteRam32((r1 + -576), r1);
    r1 = (r1 + -576);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 580), r0);
    r11 = (r1 + 568);
    MemoryInline::FlatWriteRamFloat64((r1 + 568), f31.d);
    // inline leaf 0x80104014 (16 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -60), 0, 60u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r17)) << 32) | static_cast<uint32_t>(r18)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -60), r17);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -56), r18);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -52), r19);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -48), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -44), r21);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -4), r31);
    // end of inlined leaf 0x80104014
    r0 = MemoryInline::FlatRead8((r13 + -24772));
    r8 = 0x803B0000u;
    r9 = (r3 * 1672);
    r25 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F3FC:
{
    r8 = (r8 + -4104);
    r26 = r4;
    r19 = r5;
    r27 = r6;
    r28 = r7;
    r21 = (r8 + r9);
    r31 = 0;
    r29 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F428;
    }
}

loc_8016F420:
{
    r31 = -5;
    goto loc_8016FB3C;
}

loc_8016F428:
{
    ctx->lr = 0x8016F42Cu;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80128580u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_8016F430:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F43C;
    }
}

loc_8016F434:
{
    r31 = -3;
    goto loc_8016FB3C;
}

loc_8016F43C:
{
    ctx->lr = 0x8016F440u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r21 + 1515));
    r18 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F44C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F45C;
    }
}

loc_8016F450:
{
    ctx->lr = 0x8016F454u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = -4;
    goto loc_8016FB3C;
}

loc_8016F45C:
{
    r17 = 1;
    MemoryInline::FlatWrite8((r21 + 1515), static_cast<uint8_t>(r17));
    r3 = r25;
    r4 = 0;
    ctx->lr = 0x8016F470u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80129AC0u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_8016F474:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F528;
    }
}

loc_8016F478:
{
    r3 = r25;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8016BF20u, func_8016BF20, ctx);
    r0 = ctx->gpr[0];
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
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r21 + 1528));
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F488:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_8016F4E0;
    }
}

loc_8016F48C:
{
    r0 = MemoryInline::FlatRead8((r21 + 1606));
}

loc_8016F494:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F4E0;
    }
}

loc_8016F498:
{
    r0 = MemoryInline::FlatRead8((r21 + 1607));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F4A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F4E0;
    }
}

loc_8016F4A4:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_8016F4CC;
    }
}

loc_8016F4A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F4CC;
    }
}

loc_8016F4AC:
{
    MemoryInline::FlatWrite8((r21 + 1607), static_cast<uint8_t>(r17));
    r3 = r25;
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r21 + 1528));
    ctr = r12;
    ctx->lr = 0x8016F4C4u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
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
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite8((r21 + 1606), static_cast<uint8_t>(r0));
}

loc_8016F4CC:
{
    r3 = r25;
    ctx->lr = 0x8016F4D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012C370u, func_8012C370, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    MemoryInline::FlatWrite8((r21 + 1603), static_cast<uint8_t>(r3));
    r0 = 0;
    MemoryInline::FlatWrite8((r21 + 1604), static_cast<uint8_t>(r0));
}

loc_8016F4E0:
{
    r0 = MemoryInline::FlatRead32((r21 + 1664));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F4E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F510;
    }
}

loc_8016F4EC:
{
    r0 = MemoryInline::FlatRead8((r21 + 1659));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F4F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F510;
    }
}

loc_8016F4F8:
{
    r0 = MemoryInline::FlatRead8((r21 + 1660));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F500:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F510;
    }
}

loc_8016F504:
{
    r3 = r25;
    r4 = 0;
    ctx->lr = 0x8016F510u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801703B0u, func_801703B0, ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8016F510:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r21 + 1515), static_cast<uint8_t>(r0));
    r3 = r18;
    ctx->lr = 0x8016F520u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = -2;
    goto loc_8016FB3C;
}

loc_8016F528:
{
    r3 = r18;
    ctx->lr = 0x8016F530u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r21 + 1600));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F538:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F54C;
    }
}

loc_8016F53C:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r21 + 93), static_cast<uint8_t>(r0));
    r3 = r25;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8016BF20u, func_8016BF20, ctx);
    r0 = ctx->gpr[0];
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
    f3 = ctx->fpr[3];
    cr = ctx->cr;
}

loc_8016F54C:
{
    r0 = 30;
    r5 = (r1 + 244);
    r4 = (r26 + -4);
    ctr = r0;
    // nop
}

loc_8016F560:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32((r5 + 4), r3);
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8016F560;
    }
}

loc_8016F574:
{
    r0 = MemoryInline::FlatRead8((r21 + 379));
}

loc_8016F57C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016FB34;
    }
}

loc_8016F580:
{
}

loc_8016F584:
{
    if ((static_cast<int32_t>(r26) == static_cast<int32_t>(0))) {
        goto loc_8016FB34;
    }
}

loc_8016F588:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r19), static_cast<int32_t>(0));
}

loc_8016F58C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016FB34;
    }
}

loc_8016F590:
{
    ctx->lr = 0x8016F594u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r18 = MemoryInline::FlatRead8((r21 + 379));
    r20 = r3;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r18), static_cast<uint32_t>(r19));
}

loc_8016F5A0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016F5A8;
    }
}

loc_8016F5A4:
{
    r18 = r19;
}

loc_8016F5A8:
{
    r6 = 0;
    MemoryInline::FlatWrite8((r21 + 379), static_cast<uint8_t>(r6));
    r4 = 1;
    r0 = -1;
    r7 = MemoryInline::FlatRead32((r21 + 1632));
    r3 = 0;
    r5 = MemoryInline::FlatRead32((r21 + 1636));
    MemoryInline::FlatWrite32((r21 + 1632), r5);
    r5 = MemoryInline::FlatRead32((r21 + 1640));
    MemoryInline::FlatWrite32((r21 + 1636), r5);
    r5 = MemoryInline::FlatRead32((r21 + 1644));
    MemoryInline::FlatWrite32((r21 + 1640), r5);
    r5 = MemoryInline::FlatRead32((r21 + 1644));
    r5_addc_left_1 = r5;
    r5 = (r5_addc_left_1 + r6);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_addc_left_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r6)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r4_adde_right_1 = r4;
    r4_ca_1 = (xer >> 29) & 1u;
    r4 = (r6 + r4_adde_right_1);
    r4 = (r4 + r4_ca_1);
    r4 = (r5 - r7);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r7) ? 1u : 0u) << 29);
    r4 = (r4 & r0);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801044D8u, func_801044D8, ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0x80000000u;
    r0 = 1127219200;
    r3 = MemoryInline::FlatRead32((r3 + 248));
    MemoryInline::FlatWriteRam32((r1 + 488), r0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(30));
    r0 = (r0_rot_1 & 1073741823);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 24));
    MemoryInline::FlatWriteRam32((r1 + 492), r0);
    f0.d = MemoryInline::FlatReadFloat64((r2 + 32));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 488));
    f2.d = (f2.d - f3.d);
    f2.d = (f1.d / f2.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8016F620:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016F628;
    }
}

loc_8016F624:
{
    f2.d = f0.d;
}

loc_8016F628:
{
    r3 = MemoryInline::FlatRead8((r21 + 1652));
    r4 = 1127219200;
    r5 = MemoryInline::FlatRead8((r21 + 1653));
    r0 = (r18 * 240);
    r3 = (r18 + r3);
    MemoryInline::FlatWrite8((r21 + 1652), static_cast<uint8_t>(r5));
    f1.d = MemoryInline::FlatReadFloat64((r2 + 24));
    r29 = r18;
    r3 = (r5 + r3);
    MemoryInline::FlatWriteRam32((r1 + 500), r3);
    r3 = (r26 + r0);
    MemoryInline::FlatWriteRam32((r1 + 496), r4);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 496));
    MemoryInline::FlatWrite8((r21 + 1653), static_cast<uint8_t>(r18));
    f0.d = (f0.d - f1.d);
    r0 = MemoryInline::FlatRead8((r21 + 378));
    f31.d = (f2.d / f0.d);
    r30 = (r0 - r18);
    if ((static_cast<int32_t>(r30) >= static_cast<int32_t>(0))) {
        goto loc_8016F680;
    }
}

loc_8016F674:
{
    r0 = MemoryInline::FlatRead32((r21 + 1444));
    r4 = (r30 + r0);
    r30 = (r4 + 16);
}

loc_8016F680:
{
    r5 = 8;
    // nop
}

loc_8016F688:
{
}

loc_8016F68C:
{
    if ((static_cast<int32_t>(r30) < static_cast<int32_t>(16))) {
        goto loc_8016F6A4;
    }
}

loc_8016F690:
{
    r0 = (r30 + -16);
    r4 = MemoryInline::FlatRead32((r21 + 1440));
    r0 = (r0 * 66);
    r4 = (r4 + r0);
    goto loc_8016F6B0;
}

loc_8016F6A4:
{
    r0 = (r30 * 66);
    r4 = (r21 + r0);
    r4 = (r4 + 384);
}

loc_8016F6B0:
{
    r7 = (r3 + -244);
    r6 = (r4 + -4);
    ctr = r5;
    r3 = (r3 + -240);
}

loc_8016F6C0:
{
    r4 = MemoryInline::FlatRead32((r6 + 4));
    r6 = (r6 + 8);
    r0 = MemoryInline::FlatRead32(r6);
    MemoryInline::FlatWrite32((r7 + 4), r4);
    MemoryInline::FlatWrite32((r7 + 8), r0);
    r7 = (r7 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8016F6C0;
    }
}

loc_8016F6D4:
{
    r0 = MemoryInline::FlatRead16((r6 + 4));
    r30 = (r30 + 1);
    MemoryInline::FlatWrite16((r7 + 4), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r21 + 1444));
    r0 = (r4 + 16);
}

loc_8016F6EC:
{
    if ((static_cast<uint32_t>(r30) < static_cast<uint32_t>(r0))) {
        goto loc_8016F6F4;
    }
}

loc_8016F6F0:
{
    r30 = 0;
}

loc_8016F6F4:
{
    r18_addic_src_2 = r18;
    r18 = (r18_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r18_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r18), static_cast<int32_t>(0));
}

loc_8016F6F8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016F688;
    }
}

loc_8016F6FC:
{
    r3 = r20;
    ctx->lr = 0x8016F704u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r29 * 240);
    r0 = MemoryInline::FlatRead8((r21 + 1611));
    r19 = r29;
}

loc_8016F714:
{
    r20 = (r26 + r3);
    r18 = r20;
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8016F8C8;
    }
}

loc_8016F720:
{
    r22 = 1;
    r23 = 65536;
    r24 = 0;
    r17 = 30;
}

loc_8016F730:
{
    r3 = MemoryInline::FlatRead8((r18 + -200));
    r18 = (r18 + -240);
    r0 = MemoryInline::FlatRead8((r21 + 92));
}

loc_8016F740:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_8016F74C;
    }
}

loc_8016F744:
{
    MemoryInline::FlatWrite8((r21 + 92), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r21 + 1601), static_cast<uint8_t>(r22));
}

loc_8016F74C:
{
    r0 = MemoryInline::FlatRead8((r18 + 41));
    r8 = (r23 + -1);
    MemoryInline::FlatWrite8((r21 + 93), static_cast<uint8_t>(r0));
    r7 = r8;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r6 = r8;
    r3 = MemoryInline::FlatRead8((r18 + 64));
    MemoryInline::FlatWrite8((r21 + 95), static_cast<uint8_t>(r3));
    r4 = MemoryInline::FlatRead8((r21 + 92));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F788;
    }
}

loc_8016F774:
{
}

loc_8016F778:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(-7))) {
        goto loc_8016F814;
    }
}

loc_8016F77C:
{
}

loc_8016F780:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(-2))) {
        goto loc_8016F814;
    }
}

loc_8016F784:
{
    goto loc_8016F81C;
}

loc_8016F788:
{
}

loc_8016F78C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(1))) {
        goto loc_8016F79C;
    }
}

loc_8016F790:
{
    r7 = MemoryInline::FlatRead16(r18);
    r8 = 0;
    goto loc_8016F814;
}

loc_8016F79C:
{
}

loc_8016F7A0:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(2))) {
        goto loc_8016F7B0;
    }
}

loc_8016F7A4:
{
    r0 = (r4 + -16);
}

loc_8016F7AC:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(3))) {
        goto loc_8016F7BC;
    }
}

loc_8016F7B0:
{
    r8 = MemoryInline::FlatRead16((r18 + 42));
    r7 = 0;
    goto loc_8016F814;
}

loc_8016F7BC:
{
}

loc_8016F7C0:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(6))) {
        goto loc_8016F7E4;
    }
}

loc_8016F7C4:
{
    r3 = MemoryInline::FlatRead8((r18 + 54));
    r0 = (r3 & 64);
}

loc_8016F7CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F7E4;
    }
}

loc_8016F7D0:
{
    r0 = (r3 & 1);
}

loc_8016F7D4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F7E4;
    }
}

loc_8016F7D8:
{
    r7 = MemoryInline::FlatRead16(r18);
    r8 = 0;
    goto loc_8016F814;
}

loc_8016F7E4:
{
}

loc_8016F7E8:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(7))) {
        goto loc_8016F80C;
    }
}

loc_8016F7EC:
{
    r3 = MemoryInline::FlatRead8((r18 + 54));
    r0 = (r3 & 64);
}

loc_8016F7F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F80C;
    }
}

loc_8016F7F8:
{
    r0 = (r3 & 1);
}

loc_8016F7FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F80C;
    }
}

loc_8016F800:
{
    r8 = MemoryInline::FlatRead16((r18 + 42));
    r7 = 0;
    goto loc_8016F814;
}

loc_8016F80C:
{
    r8 = 0;
    r7 = 0;
}

loc_8016F814:
{
    r0 = MemoryInline::FlatRead16(r18);
    r6 = (r0 & 40735);
}

loc_8016F81C:
{
}

loc_8016F820:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(65535))) {
        goto loc_8016F82C;
    }
}

loc_8016F824:
{
    r0 = MemoryInline::FlatRead32(r21);
    r6 = (r0 & 40735);
}

loc_8016F82C:
{
}

loc_8016F830:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(65535))) {
        goto loc_8016F838;
    }
}

loc_8016F834:
{
    r7 = MemoryInline::FlatRead32(r21);
}

loc_8016F838:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(65535));
}

loc_8016F83C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F844;
    }
}

loc_8016F840:
{
    r8 = MemoryInline::FlatRead32((r21 + 96));
}

loc_8016F844:
{
    r3 = r21;
    r5 = 1;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8016C3A0u, func_8016C3A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r18 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F868;
    }
}

loc_8016F85C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-7));
}

loc_8016F860:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F874;
    }
}

loc_8016F864:
{
    goto loc_8016F890;
}

loc_8016F868:
{
    r3 = r21;
    r4 = r18;
    ctx->lr = 0x8016F874u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8016E2E0u, func_8016E2E0, ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8016F874:
{
    r3 = r21;
    r4 = r18;
    ctx->lr = 0x8016F880u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8016C7F0u, func_8016C7F0, ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r21;
    r4 = r18;
    ctx->lr = 0x8016F88Cu;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8016DAC0u>(ctx);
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
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8016F89C;
}

loc_8016F890:
{
}

loc_8016F894:
{
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(0))) {
        goto loc_8016F89C;
    }
}

loc_8016F898:
{
    MemoryInline::FlatWrite8((r21 + 94), static_cast<uint8_t>(r24));
}

loc_8016F89C:
{
    r5 = (r18 + -4);
    r4 = (r21 + -4);
    ctr = r17;
}

loc_8016F8A8:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32((r5 + 4), r3);
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8016F8A8;
    }
}

loc_8016F8BC:
{
    r19_addic_src_2 = r19;
    r19 = (r19_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r19_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8016F8C0:
{
    if ((static_cast<int32_t>(r19) > static_cast<int32_t>(0))) {
        goto loc_8016F730;
    }
}

loc_8016F8C4:
{
    goto loc_8016FA84;
}

loc_8016F8C8:
{
    r4 = 65536;
    r3 = 1;
    r8 = (r4 + -1);
    r7 = r8;
    r6 = r8;
    // nop
}

loc_8016F8E0:
{
    r4 = MemoryInline::FlatRead8((r18 + -200));
    r18 = (r18 + -240);
    r0 = MemoryInline::FlatRead8((r21 + 92));
}

loc_8016F8F0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r4))) {
        goto loc_8016F8FC;
    }
}

loc_8016F8F4:
{
    MemoryInline::FlatWrite8((r21 + 92), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r21 + 1601), static_cast<uint8_t>(r3));
}

loc_8016F8FC:
{
    r0 = MemoryInline::FlatRead8((r18 + 41));
    r4 = MemoryInline::FlatRead8((r18 + 40));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F920;
    }
}

loc_8016F90C:
{
}

loc_8016F910:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(-7))) {
        goto loc_8016F9AC;
    }
}

loc_8016F914:
{
}

loc_8016F918:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(-2))) {
        goto loc_8016F9AC;
    }
}

loc_8016F91C:
{
    goto loc_8016F9B4;
}

loc_8016F920:
{
}

loc_8016F924:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(1))) {
        goto loc_8016F934;
    }
}

loc_8016F928:
{
    r7 = MemoryInline::FlatRead16(r18);
    r8 = 0;
    goto loc_8016F9AC;
}

loc_8016F934:
{
}

loc_8016F938:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(2))) {
        goto loc_8016F948;
    }
}

loc_8016F93C:
{
    r0 = (r4 + -16);
}

loc_8016F944:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(3))) {
        goto loc_8016F954;
    }
}

loc_8016F948:
{
    r8 = MemoryInline::FlatRead16((r18 + 42));
    r7 = 0;
    goto loc_8016F9AC;
}

loc_8016F954:
{
}

loc_8016F958:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(6))) {
        goto loc_8016F97C;
    }
}

loc_8016F95C:
{
    r5 = MemoryInline::FlatRead8((r18 + 54));
    r0 = (r5 & 64);
}

loc_8016F964:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F97C;
    }
}

loc_8016F968:
{
    r0 = (r5 & 1);
}

loc_8016F96C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F97C;
    }
}

loc_8016F970:
{
    r7 = MemoryInline::FlatRead16(r18);
    r8 = 0;
    goto loc_8016F9AC;
}

loc_8016F97C:
{
}

loc_8016F980:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(7))) {
        goto loc_8016F9A4;
    }
}

loc_8016F984:
{
    r5 = MemoryInline::FlatRead8((r18 + 54));
    r0 = (r5 & 64);
}

loc_8016F98C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F9A4;
    }
}

loc_8016F990:
{
    r0 = (r5 & 1);
}

loc_8016F994:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F9A4;
    }
}

loc_8016F998:
{
    r8 = MemoryInline::FlatRead16((r18 + 42));
    r7 = 0;
    goto loc_8016F9AC;
}

loc_8016F9A4:
{
    r8 = 0;
    r7 = 0;
}

loc_8016F9AC:
{
    r0 = MemoryInline::FlatRead16(r18);
    r6 = (r0 & 40735);
}

loc_8016F9B4:
{
    r19_addic_src_4 = r19;
    r19 = (r19_addic_src_4 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r19_addic_src_4)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8016F9B8:
{
    if ((static_cast<int32_t>(r19) > static_cast<int32_t>(0))) {
        goto loc_8016F8E0;
    }
}

loc_8016F9BC:
{
}

loc_8016F9C0:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(65535))) {
        goto loc_8016F9CC;
    }
}

loc_8016F9C4:
{
    r0 = MemoryInline::FlatRead32(r21);
    r6 = (r0 & 40735);
}

loc_8016F9CC:
{
}

loc_8016F9D0:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(65535))) {
        goto loc_8016F9D8;
    }
}

loc_8016F9D4:
{
    r7 = MemoryInline::FlatRead32(r21);
}

loc_8016F9D8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(65535));
}

loc_8016F9DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F9E4;
    }
}

loc_8016F9E0:
{
    r8 = MemoryInline::FlatRead32((r21 + 96));
}

loc_8016F9E4:
{
    r3 = r21;
    r5 = r29;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8016C3A0u, func_8016C3A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    r22 = r29;
    r19 = r20;
    r23 = 0;
    r18 = 30;
}

loc_8016FA00:
{
    r0 = MemoryInline::FlatRead8((r19 + -199));
    r19 = (r19 + -240);
    MemoryInline::FlatWrite8((r21 + 93), static_cast<uint8_t>(r0));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r3 = MemoryInline::FlatRead8((r19 + 64));
    MemoryInline::FlatWrite8((r21 + 95), static_cast<uint8_t>(r3));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016FA28;
    }
}

loc_8016FA1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-7));
}

loc_8016FA20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016FA34;
    }
}

loc_8016FA24:
{
    goto loc_8016FA50;
}

loc_8016FA28:
{
    r3 = r21;
    r4 = r19;
    ctx->lr = 0x8016FA34u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8016E2E0u, func_8016E2E0, ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8016FA34:
{
    r3 = r21;
    r4 = r19;
    ctx->lr = 0x8016FA40u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8016C7F0u, func_8016C7F0, ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r21;
    r4 = r19;
    ctx->lr = 0x8016FA4Cu;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8016DAC0u>(ctx);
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
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8016FA5C;
}

loc_8016FA50:
{
}

loc_8016FA54:
{
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(0))) {
        goto loc_8016FA5C;
    }
}

loc_8016FA58:
{
    MemoryInline::FlatWrite8((r21 + 94), static_cast<uint8_t>(r23));
}

loc_8016FA5C:
{
    r5 = (r19 + -4);
    r4 = (r21 + -4);
    ctr = r18;
}

loc_8016FA68:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32((r5 + 4), r3);
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8016FA68;
    }
}

loc_8016FA7C:
{
    r22_addic_src_2 = r22;
    r22 = (r22_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r22_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8016FA80:
{
    if ((static_cast<int32_t>(r22) > static_cast<int32_t>(0))) {
        goto loc_8016FA00;
    }
}

loc_8016FA84:
{
    // inline leaf 0x801710D0 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x801710D0
}

loc_8016FA8C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8016FB34;
    }
}

loc_8016FA90:
{
    MemoryInline::FlatWrite32((r21 + 380), r20);
    r3 = r25;
    r4 = (r21 + 384);
    guest_range_2 = MemoryInline::ResolveRangeHost((r21 + 94), 0, 1410u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 1374u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_2, 1374u, (r21 + 1468));
            r6 = MemoryInline::ReadResolved32(guest_range_2, 1378u, (r21 + 1472));
        }
    }
    r11 = MemoryInline::ReadResolved32(guest_range_2, 1382u, (r21 + 1476));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 1402u);
        if (resolved_pair.valid) {
            r10 = resolved_pair.first;
            r9 = resolved_pair.second;
        } else {
            r10 = MemoryInline::ReadResolved32(guest_range_2, 1402u, (r21 + 1496));
            r9 = MemoryInline::ReadResolved32(guest_range_2, 1406u, (r21 + 1500));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 1386u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_2, 1386u, (r21 + 1480));
            r7 = MemoryInline::ReadResolved32(guest_range_2, 1390u, (r21 + 1484));
        }
    }
    r0 = MemoryInline::ReadResolved8(guest_range_2, 0u, (r21 + 94));
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 83u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, (r1 + 20), r5);
    r5 = MemoryInline::ReadResolved32(guest_range_2, 1346u, (r21 + 1440));
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r1 + 24), r6);
    r6 = MemoryInline::ReadResolved32(guest_range_2, 1350u, (r21 + 1444));
    MemoryInline::WriteResolved32(guest_range_3, 8u, (r1 + 28), r11);
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_3, 20u, (r1 + 40), r10);
        MemoryInline::WriteResolved32(guest_range_3, 24u, (r1 + 44), r9);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_3, 40u, (r1 + 60), r8);
        MemoryInline::WriteResolved32(guest_range_3, 44u, (r1 + 64), r7);
    }
    MemoryInline::WriteResolved8(guest_range_3, 82u, (r1 + 102), static_cast<uint8_t>(r0));
    // inline leaf 0x80172BF0 (9 guest instruction(s))
}

loc_inl2_0x80172BF0:
{
    r7 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = (r3 * 3504);
}

loc_inl2_0x80172BFC:
{
    r3 = (r7 + r0);
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_inl2_return;
    }
}

loc_inl2_0x80172C04:
{
    MemoryInline::FlatWrite32((r3 + 3488), r4);
    MemoryInline::FlatWrite32((r3 + 3492), r5);
    MemoryInline::FlatWrite32((r3 + 3496), r6);
    goto loc_inl2_cont_80172BF0;
}

loc_inl2_return:
{
}

loc_inl2_cont_80172BF0:
{
    // end of inlined leaf 0x80172BF0
    r3 = 0x80170000u;
    r3 = (r3 + -3296);
    // inline leaf 0x80173050 (5 guest instruction(s))
}

loc_inl3_0x80173050:
{
    r4 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_inl3_0x80173058:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl3_return;
    }
}

loc_inl3_0x8017305C:
{
    MemoryInline::FlatWrite32((r4 + 4), r3);
    goto loc_inl3_cont_80173050;
}

loc_inl3_return:
{
}

loc_inl3_cont_80173050:
{
    // end of inlined leaf 0x80173050
    f1.d = f31.d;
    r3 = r25;
    r5 = r30;
    r6 = r29;
    r4 = (r21 + 176);
    r7 = (r1 + 8);
    ctx->lr = 0x8016FB10u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80172C20u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 30;
    r5 = (r26 + -4);
    r4 = (r21 + -4);
    ctr = r0;
}

loc_8016FB20:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32((r5 + 4), r3);
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8016FB20;
    }
}

loc_8016FB34:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r21 + 1515), static_cast<uint8_t>(r0));
}

loc_8016FB3C:
{
}

loc_8016FB40:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(0))) {
        goto loc_8016FBAC;
    }
}

loc_8016FB44:
{
}

loc_8016FB48:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_8016FB84;
    }
}

loc_8016FB4C:
{
}

loc_8016FB50:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(0))) {
        goto loc_8016FB7C;
    }
}

loc_8016FB54:
{
    r0 = 30;
    r5 = (r26 + -4);
    r4 = (r1 + 244);
    ctr = r0;
    // nop
}

loc_8016FB68:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32((r5 + 4), r3);
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8016FB68;
    }
}

loc_8016FB7C:
{
    r31 = -1;
    goto loc_8016FBAC;
}

loc_8016FB84:
{
}

loc_8016FB88:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(-2))) {
        goto loc_8016FBAC;
    }
}

loc_8016FB8C:
{
}

loc_8016FB90:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(0))) {
        goto loc_8016FBAC;
    }
}

loc_8016FB94:
{
    r4 = 253;
    r3 = 0;
    r0 = -1;
    MemoryInline::FlatWrite8((r26 + 92), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r26 + 95), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r26 + 93), static_cast<uint8_t>(r0));
}

loc_8016FBAC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_8016FBB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016FBB8;
    }
}

loc_8016FBB4:
{
    MemoryInline::FlatWrite32(r27, r31);
}

loc_8016FBB8:
{
    f31.d = MemoryInline::FlatReadFloat64((r1 + 568));
    r11 = (r1 + 568);
    r3 = r29;
    // inline leaf 0x80104060 (16 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -60), 0, 60u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r17 = resolved_pair.first;
            r18 = resolved_pair.second;
        } else {
            r17 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -60));
            r18 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -56));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r19 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r19 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -52));
            r20 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -44));
            r22 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r11 + -4));
    // end of inlined leaf 0x80104060
    r0 = MemoryInline::FlatRead32((r1 + 580));
    ctx->lr = r0;
    r1 = (r1 + 576);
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8016FBE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016FBE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_8016FBE0;

loc_8016FBE0:
{
    r3 = 0;
    r4 = 0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    InvokeDirectCpu<0x8016FBF0u>(ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFE7 gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8016FBF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016FBF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r15_addic_src_0 = 0;
    uint32_t r15_addic_src_1 = 0;
    uint32_t r15_addic_src_2 = 0;
    uint32_t r15_addic_src_3 = 0;
    uint32_t r18_rot_0 = 0;
    uint32_t r18_rot_1 = 0;
    uint32_t r18_rot_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016FBF0;

loc_8016FBF0:
{
    MemoryInline::FlatWriteRam32((r1 + -160), r1);
    r1 = (r1 + -160);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 164), r0);
    r11 = (r1 + 96);
    MemoryInline::FlatWriteRamFloat64((r1 + 144), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 128), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 112), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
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
    r0 = MemoryInline::FlatRead8((r13 + -24772));
    r20 = 0x803B0000u;
    r15 = r3;
    r16 = r4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016FC38:
{
    r20 = (r20 + -4104);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170020;
    }
}

loc_8016FC40:
{
    ctx->lr = 0x8016FC44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801284B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x8016FC48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    r3 = (r20 + 0);
    r4 = 0;
    r5 = 6688;
    ctx->lr = 0x8016FC5Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x8016FC60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012C330u, func_8012C330, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r3 & 255);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r17 = 0;
    f1.d = MemoryInline::FlatReadFloat64((r2 + 24));
    r3 = 65536;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r23 = r17;
    f30.d = MemoryInline::FlatReadFloat32((r2 + -76));
    r26 = r17;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r27 = r17;
    f31.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r29 = r17;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    r19 = (r20 + 0);
    r18_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r16), static_cast<uint32_t>(30));
    r18 = (r18_rot_1 & 1073741823);
    r28 = (r3 + -25536);
    r31 = 0;
    r30 = -1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f30.d + f0.d));
    r22 = 0x80170000u;
    r24 = 1;
    r25 = 3;
    MemoryInline::FlatWriteFloat32((r13 + -28584), f0.d);
    r14 = 253;
    r21 = 0x80170000u;
}

loc_8016FCCC:
{
    r3 = r17;
    r4 = (r21 + 96);
    ctx->lr = 0x8016FCD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80129BE0u, func_80129BE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r19 + 1596), r3);
    r3 = r17;
    r4 = (r22 + 1168);
    ctx->lr = 0x8016FCE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80129B50u, func_80129B50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_2 = MemoryInline::ResolveRangeHost((r19 + 1592), 0, 70u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r19 + 1592), r3);
    r3 = r17;
    MemoryInline::WriteResolved8(guest_range_2, 11u, (r19 + 1603), static_cast<uint8_t>(r23));
    MemoryInline::WriteResolved8(guest_range_2, 10u, (r19 + 1602), static_cast<uint8_t>(r24));
    MemoryInline::WriteResolved8(guest_range_2, 13u, (r19 + 1605), static_cast<uint8_t>(r23));
    MemoryInline::WriteResolved8(guest_range_2, 14u, (r19 + 1606), static_cast<uint8_t>(r23));
    MemoryInline::WriteResolved8(guest_range_2, 15u, (r19 + 1607), static_cast<uint8_t>(r24));
    MemoryInline::WriteResolved8(guest_range_2, 65u, (r19 + 1657), static_cast<uint8_t>(r23));
    MemoryInline::WriteResolved8(guest_range_2, 62u, (r19 + 1654), static_cast<uint8_t>(r23));
    MemoryInline::WriteResolved8(guest_range_2, 66u, (r19 + 1658), static_cast<uint8_t>(r23));
    MemoryInline::WriteResolved8(guest_range_2, 69u, (r19 + 1661), static_cast<uint8_t>(r25));
    ctx->lr = 0x8016FD18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012D6B0u, func_8012D6B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    guest_range_3 = MemoryInline::ResolveRangeHost((r19 + 92), 0, 1569u, false, true);
    MemoryInline::WriteResolved8(guest_range_3, 1564u, (r19 + 1656), static_cast<uint8_t>(r3));
    f28.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::WriteResolved8(guest_range_3, 1563u, (r19 + 1655), static_cast<uint8_t>(r3));
    f29.d = MemoryInline::FlatReadFloat32((r2 + -68));
    f1.d = PpcFmulsInline(f28.d, f28.d);
    MemoryInline::WriteResolved8(guest_range_3, 1567u, (r19 + 1659), static_cast<uint8_t>(r26));
    f0.d = PpcFmulsInline(f29.d, f29.d);
    f2.d = MemoryInline::FlatReadFloat32((r13 + -28628));
    MemoryInline::WriteResolved8(guest_range_3, 1568u, (r19 + 1660), static_cast<uint8_t>(r24));
    r3 = MemoryInline::FlatRead32((r13 + -28624));
    MemoryInline::WriteResolved8(guest_range_3, 0u, (r19 + 92), static_cast<uint8_t>(r14));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    r0 = MemoryInline::FlatRead32((r13 + -28620));
    MemoryInline::WriteResolved8(guest_range_3, 3u, (r19 + 95), static_cast<uint8_t>(r26));
    r5 = MemoryInline::FlatRead32((r13 + -28616));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 180u, (r19 + 272), f2.d);
    r4 = MemoryInline::FlatRead32((r13 + -28612));
    MemoryInline::WriteResolved32(guest_range_3, 184u, (r19 + 276), r3);
    r3 = MemoryInline::FlatRead32((r13 + -24792));
    MemoryInline::WriteResolved32(guest_range_3, 188u, (r19 + 280), r0);
    r0 = MemoryInline::FlatRead32((r13 + -24788));
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 192u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_3, 192u, (r19 + 284), r5);
        MemoryInline::WriteResolved32(guest_range_3, 196u, (r19 + 288), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 200u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 200u, (r19 + 292), r3);
        MemoryInline::WriteResolved32(guest_range_3, 204u, (r19 + 296), r0);
    }
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r19 + 292));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_8016FD8C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016FD98;
    }
}

loc_8016FD90:
{
    f28.d = static_cast<double>(PpcForceSingleValueInline(f28.d + f0.d));
    goto loc_8016FD9C;
}

loc_8016FD98:
{
    f28.d = static_cast<double>(PpcForceSingleValueInline(f28.d - f0.d));
}

loc_8016FD9C:
{
    f0.d = MemoryInline::FlatReadFloat32((r19 + 296));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_8016FDA4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016FDB0;
    }
}

loc_8016FDA8:
{
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f0.d));
    goto loc_8016FDB4;
}

loc_8016FDB0:
{
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f0.d));
}

loc_8016FDB4:
{
    SetCRFloatResident(cr, 0, f28.d, f29.d);
}

loc_8016FDB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016FDC0;
    }
}

loc_8016FDBC:
{
    goto loc_8016FDC4;
}

loc_8016FDC0:
{
    f28.d = f29.d;
}

loc_8016FDC4:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f28.d));
}

loc_8016FDCC:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r19 + 240), 0, 1423u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 60u, (r19 + 300), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 24u, (r19 + 264), f31.d);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 16u, (r19 + 256), f31.d);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 8u, (r19 + 248), f31.d);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 0u, (r19 + 240), f31.d);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 28u, (r19 + 268), f30.d);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 20u, (r19 + 260), f30.d);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 12u, (r19 + 252), f30.d);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 4u, (r19 + 244), f30.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 1380u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_4, 1384u, (r19 + 1624), r27);
        MemoryInline::WriteResolved32(guest_range_4, 1380u, (r19 + 1620), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 1372u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_4, 1376u, (r19 + 1616), r27);
        MemoryInline::WriteResolved32(guest_range_4, 1372u, (r19 + 1612), r27);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_4, 1280u, ((static_cast<uint32_t>(static_cast<uint16_t>(r28)) << 16) | static_cast<uint16_t>(r27)))) {
        MemoryInline::WriteResolved16(guest_range_4, 1280u, (r19 + 1520), r28);
        MemoryInline::WriteResolved16(guest_range_4, 1282u, (r19 + 1522), r27);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_4, 1276u, ((static_cast<uint32_t>(static_cast<uint16_t>(r27)) << 16) | static_cast<uint16_t>(r28)))) {
        MemoryInline::WriteResolved16(guest_range_4, 1276u, (r19 + 1516), r27);
        MemoryInline::WriteResolved16(guest_range_4, 1278u, (r19 + 1518), r28);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_4, 1284u, ((static_cast<uint32_t>(static_cast<uint16_t>(r27)) << 16) | static_cast<uint16_t>(r28)))) {
        MemoryInline::WriteResolved16(guest_range_4, 1284u, (r19 + 1524), r27);
        MemoryInline::WriteResolved16(guest_range_4, 1286u, (r19 + 1526), r28);
    }
    MemoryInline::WriteResolved8(guest_range_4, 1371u, (r19 + 1611), static_cast<uint8_t>(r27));
    MemoryInline::WriteResolved8(guest_range_4, 1368u, (r19 + 1608), static_cast<uint8_t>(r24));
    MemoryInline::WriteResolved8(guest_range_4, 1369u, (r19 + 1609), static_cast<uint8_t>(r24));
    MemoryInline::WriteResolved8(guest_range_4, 1422u, (r19 + 1662), static_cast<uint8_t>(r24));
    MemoryInline::WriteResolved8(guest_range_4, 1370u, (r19 + 1610), static_cast<uint8_t>(r27));
    if ((static_cast<int32_t>(r16) == static_cast<int32_t>(0))) {
        goto loc_8016FE4C;
    }
}

loc_8016FE30:
{
}

loc_8016FE34:
{
    if ((static_cast<int32_t>(r15) == static_cast<int32_t>(0))) {
        goto loc_8016FE4C;
    }
}

loc_8016FE38:
{
    r0 = (r18 * r31);
    MemoryInline::FlatWrite32((r19 + 1444), r18);
    r0 = (r15 + r0);
    MemoryInline::FlatWrite32((r19 + 1440), r0);
    goto loc_8016FE54;
}

loc_8016FE4C:
{
    MemoryInline::FlatWrite32((r19 + 1444), r29);
    MemoryInline::FlatWrite32((r19 + 1440), r29);
}

loc_8016FE54:
{
    guest_range_5 = MemoryInline::ResolveRangeHost((r19 + 425), 0, 991u, false, true);
    MemoryInline::WriteResolved8(guest_range_5, 0u, (r19 + 425), static_cast<uint8_t>(r30));
    r5 = 0;
    r4 = 0;
    MemoryInline::WriteResolved8(guest_range_5, 66u, (r19 + 491), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 132u, (r19 + 557), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 198u, (r19 + 623), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 264u, (r19 + 689), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 330u, (r19 + 755), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 396u, (r19 + 821), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 462u, (r19 + 887), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 528u, (r19 + 953), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 594u, (r19 + 1019), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 660u, (r19 + 1085), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 726u, (r19 + 1151), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 792u, (r19 + 1217), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 858u, (r19 + 1283), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 924u, (r19 + 1349), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_5, 990u, (r19 + 1415), static_cast<uint8_t>(r30));
    goto loc_8016FEB4;
}

loc_8016FEA0:
{
    r0 = MemoryInline::FlatRead32((r19 + 1440));
    r5 = (r5 + 1);
    r3 = (r0 + r4);
    r4 = (r4 + 66);
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r30));
}

loc_8016FEB4:
{
    r0 = MemoryInline::FlatRead32((r19 + 1444));
}

loc_8016FEBC:
{
    if ((static_cast<uint32_t>(r5) < static_cast<uint32_t>(r0))) {
        goto loc_8016FEA0;
    }
}

loc_8016FEC0:
{
    r17 = (r17 + 1);
    r31 = (r31 + 66);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r17), static_cast<int32_t>(4));
}

loc_8016FECC:
{
    r19 = (r19 + 1672);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016FCCC;
    }
}

loc_8016FED4:
{
    f0.d = MemoryInline::FlatReadFloat64(r2);
    r4 = (r20 + 6768);
    r5 = 0;
    r0 = -2;
    r14 = 1;
    guest_range_6 = MemoryInline::ResolveRangeHost((r13 + -24984), 0, 267u, false, true);
    MemoryInline::WriteResolved8(guest_range_6, 266u, (r13 + -24718), static_cast<uint8_t>(r5));
    r3 = 1;
    MemoryInline::WriteResolved8(guest_range_6, 265u, (r13 + -24719), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_6, 256u, (r13 + -24728), static_cast<uint16_t>(r5));
    MemoryInline::FlatWriteRamFloat64((r20 + 6768), f0.d);
    MemoryInline::FlatWriteRamFloat64((r4 + 8), f0.d);
    MemoryInline::FlatWriteRamFloat64((r4 + 16), f0.d);
    MemoryInline::FlatWriteRamFloat64((r4 + 24), f0.d);
    MemoryInline::WriteResolved8(guest_range_6, 264u, (r13 + -24720), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved16(guest_range_6, 262u, (r13 + -24722), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved8(guest_range_6, 261u, (r13 + -24723), static_cast<uint8_t>(r14));
    MemoryInline::WriteResolved8(guest_range_6, 259u, (r13 + -24725), static_cast<uint8_t>(r5));
    // inline leaf 0x8012F5B0 (2 guest instruction(s))
    MemoryInline::WriteResolved32(guest_range_6, 0u, (r13 + -24984), r3);
    // end of inlined leaf 0x8012F5B0
    f29.d = MemoryInline::FlatReadFloat32((r13 + -28608));
    ctx->lr = 0x8016FF24u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 40));
    MemoryInline::FlatWriteFloat32((r13 + -28608), f29.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f29.d / f0.d));
    MemoryInline::FlatWriteFloat32((r13 + -24712), f0.d);
    MemoryInline::FlatWriteFloat32((r13 + -24716), f0.d);
    ctx->lr = 0x8016FF3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r20 + 0);
    r15 = 3;
    r16 = (r3 + 5016);
}

loc_8016FF48:
{
    ctx->lr = 0x8016FF4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80128580u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_8016FF50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016FF60;
    }
}

loc_8016FF54:
{
    r3 = r15;
    r4 = 0;
    ctx->lr = 0x8016FF60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8012A060u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8016FF60:
{
    r15_addic_src_2 = r15;
    r15 = (r15_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r15_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r15), static_cast<int32_t>(0));
}

loc_8016FF64:
{
    MemoryInline::FlatWrite8((r16 + 1600), static_cast<uint8_t>(r14));
    r16 = (r16 + -1672);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016FF48;
    }
}

loc_8016FF70:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 44));
    r14 = (r20 + 6688);
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28500));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -76));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r20 + 6688), f3.d);
    MemoryInline::FlatWriteRamFloat32((r14 + 4), f2.d);
    MemoryInline::FlatWriteRamFloat32((r14 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r14 + 12), f2.d);
    MemoryInline::FlatWriteRamFloat32((r14 + 16), f2.d);
    ctx->lr = 0x8016FFA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FEBCu, func_8010FEBC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 44));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28500));
    MemoryInline::FlatWriteRamFloat32((r14 + 20), f1.d);
    f1.d = PpcFmulsInline(f2.d, f0.d);
    ctx->lr = 0x8016FFB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801102C8u, func_801102C8, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f3.d = (-(f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 44));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28500));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    MemoryInline::FlatWriteRamFloat32((r14 + 28), f2.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r14 + 24), f3.d);
    MemoryInline::FlatWriteRamFloat32((r14 + 32), f2.d);
    ctx->lr = 0x8016FFE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801102C8u, func_801102C8, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 44));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28500));
    MemoryInline::FlatWriteRamFloat32((r14 + 36), f1.d);
    f1.d = PpcFmulsInline(f2.d, f0.d);
    ctx->lr = 0x8016FFF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FEBCu, func_8010FEBC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r0 = 1;
    MemoryInline::FlatWriteRamFloat32((r14 + 44), f0.d);
    r3 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWriteRamFloat32((r14 + 40), f1.d);
    MemoryInline::FlatWrite8((r13 + -24772), static_cast<uint8_t>(r0));
    ctx->lr = 0x80170018u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -28632));
    ctx->lr = 0x80170020u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800DA2E0u, func_800DA2E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80170020:
{
    r11 = (r1 + 96);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
    r0 = MemoryInline::FlatRead32((r1 + 164));
    ctx->lr = r0;
    r1 = (r1 + 160);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80170000.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170000(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];

    goto loc_80170000;

loc_80170000:
{
    r0 = 1;
    MemoryInline::FlatWriteFloat32((r14 + 44), f0.d);
    r3 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWriteFloat32((r14 + 40), f1.d);
    MemoryInline::FlatWrite8((r13 + -24772), static_cast<uint8_t>(r0));
    ctx->lr = 0x80170018u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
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
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    r3 = MemoryInline::FlatRead32((r13 + -28632));
    ctx->lr = 0x80170020u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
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
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    MKW_STATIC_TRANSLATED_CALL(0x800DA2E0u, func_800DA2E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    r11 = (r1 + 96);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_0, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_0, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
    r0 = MemoryInline::FlatRead32((r1 + 164));
    ctx->lr = r0;
    r1 = (r1 + 160);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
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
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFF6 gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80170060.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170060(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80170060;

loc_80170060:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r5 = 0x803B0000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80170070:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r3 * 1672);
    r5 = (r5 + -4104);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = (r5 + r0);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170134;
    }
}

loc_8017009C:
{
    r28 = 0;
    MemoryInline::FlatWrite32((r31 + 1628), r28);
    r0 = 1;
    r3 = 0;
    MemoryInline::FlatWrite8((r31 + 1662), static_cast<uint8_t>(r0));
    // inline leaf 0x8012F5B0 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r13 + -24984), r3);
    // end of inlined leaf 0x8012F5B0
    r4 = 0x80170000u;
    r3 = r29;
    r4 = (r4 + 1168);
    ctx->lr = 0x801700C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x80129B50u, func_80129B50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
    // inline leaf 0x8012F5B0 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r13 + -24984), r3);
    // end of inlined leaf 0x8012F5B0
    MemoryInline::FlatWrite8((r31 + 1603), static_cast<uint8_t>(r28));
}

loc_801700D4:
{
    MemoryInline::FlatWrite8((r31 + 1605), static_cast<uint8_t>(r28));
    MemoryInline::FlatWrite8((r31 + 1604), static_cast<uint8_t>(r28));
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(3))) {
        goto loc_8017010C;
    }
}

loc_801700E0:
{
    r0 = MemoryInline::FlatRead8((r13 + -24725));
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r28));
}

loc_801700EC:
{
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r28));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(4))) {
        goto loc_801700F8;
    }
}

loc_801700F4:
{
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r28));
}

loc_801700F8:
{
    r0 = -2;
    r3 = 0;
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r31 + 168), r0);
}

loc_8017010C:
{
    r4 = 0;
    MemoryInline::FlatWrite8((r31 + 1658), static_cast<uint8_t>(r4));
    r3 = 1;
    MemoryInline::FlatWrite8((r31 + 1661), static_cast<uint8_t>(r3));
    r0 = MemoryInline::FlatRead8((r31 + 1657));
    MemoryInline::FlatWrite8((r31 + 1656), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 1655), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r31 + 1659), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r31 + 1660), static_cast<uint8_t>(r3));
    goto loc_80170220;
}

loc_80170134:
{
    r4 = -1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 425), 0, 991u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r31 + 425), static_cast<uint8_t>(r4));
    r6 = 0;
    r5 = 0;
    MemoryInline::WriteResolved8(guest_range_0, 66u, (r31 + 491), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 132u, (r31 + 557), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 198u, (r31 + 623), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 264u, (r31 + 689), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 330u, (r31 + 755), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 396u, (r31 + 821), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 462u, (r31 + 887), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 528u, (r31 + 953), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 594u, (r31 + 1019), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 660u, (r31 + 1085), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 726u, (r31 + 1151), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 792u, (r31 + 1217), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 858u, (r31 + 1283), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 924u, (r31 + 1349), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 990u, (r31 + 1415), static_cast<uint8_t>(r4));
    goto loc_8017019C;
}

loc_80170188:
{
    r0 = MemoryInline::FlatRead32((r31 + 1440));
    r6 = (r6 + 1);
    r3 = (r0 + r5);
    r5 = (r5 + 66);
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r4));
}

loc_8017019C:
{
    r0 = MemoryInline::FlatRead32((r31 + 1444));
}

loc_801701A4:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(r0))) {
        goto loc_80170188;
    }
}

loc_801701A8:
{
    r0 = MemoryInline::FlatRead32((r31 + 1528));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801701B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801701E4;
    }
}

loc_801701B4:
{
    r0 = MemoryInline::FlatRead8((r31 + 1607));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801701BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801701E4;
    }
}

loc_801701C0:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 1607), static_cast<uint8_t>(r0));
    r3 = r29;
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r31 + 1528));
    ctr = r12;
    ctx->lr = 0x801701DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1606), static_cast<uint8_t>(r0));
}

loc_801701E4:
{
    r3 = r29;
    ctx->lr = 0x801701ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012C370u, func_8012C370, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    MemoryInline::FlatWrite8((r31 + 1603), static_cast<uint8_t>(r3));
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1604), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 1660));
}

loc_80170200:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170220;
    }
}

loc_80170204:
{
    r12 = MemoryInline::FlatRead32((r31 + 1664));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017020C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170220;
    }
}

loc_80170210:
{
    r3 = r29;
    r4 = 1;
    ctr = r12;
    ctx->lr = 0x80170220u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170220:
{
    r12 = MemoryInline::FlatRead32((r31 + 1596));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80170228:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017023C;
    }
}

loc_8017022C:
{
    r3 = r29;
    r4 = r30;
    ctr = r12;
    ctx->lr = 0x8017023Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017023C:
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
#line 1 "func_80170260.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170260(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];

    goto loc_80170260;

loc_80170260:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    ctx->lr = 0x80170280u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r0 = (r31 * 1672);
    r4 = 0x803B0000u;
    r4 = (r4 + -4104);
    r4 = (r4 + r0);
    r31 = MemoryInline::FlatRead32((r4 + 1596));
    MemoryInline::FlatWrite32((r4 + 1596), r30);
    ctx->lr = 0x8017029Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r3 = r31;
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801702C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801702C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801702C0;

loc_801702C0:
{
    r3 = PPC_CntlzwInline(static_cast<uint32_t>(r4));
    r0 = 0;
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24726), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002010 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801702E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801702E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801702E0;

loc_801702E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801702E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170300;
    }
}

loc_801702E8:
{
    r4 = 2;
    r3 = 100;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r13 + -24724), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
}

loc_80170300:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80170310.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170310(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80170310;

loc_80170310:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x803B0000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80170320:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (r3 * 1672);
    r5 = (r5 + -4104);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r5 + r0);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170378;
    }
}

loc_80170340:
{
    r0 = MemoryInline::FlatRead32((r31 + 1528));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170348:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170378;
    }
}

loc_8017034C:
{
    r0 = MemoryInline::FlatRead8((r31 + 1607));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170354:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170378;
    }
}

loc_80170358:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 1607), static_cast<uint8_t>(r0));
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r31 + 1528));
    ctr = r12;
    ctx->lr = 0x80170370u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1606), static_cast<uint8_t>(r0));
}

loc_80170378:
{
    r3 = r30;
    ctx->lr = 0x80170380u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012C370u, func_8012C370, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    MemoryInline::FlatWrite8((r31 + 1603), static_cast<uint8_t>(r3));
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1604), static_cast<uint8_t>(r0));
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801703B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801703B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801703B0;

loc_801703B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x803B0000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801703C0:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r6 = (r3 * 1672);
    r5 = (r5 + -4104);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r0 = 0;
    r31 = (r5 + r6);
    MemoryInline::FlatWrite8((r31 + 1658), static_cast<uint8_t>(r0));
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 1661), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801703F4;
    }
}

loc_801703E8:
{
    r0 = MemoryInline::FlatRead8((r31 + 1654));
    MemoryInline::FlatWrite8((r31 + 1655), static_cast<uint8_t>(r0));
    goto loc_80170478;
}

loc_801703F4:
{
    r0 = (r4 + 4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801703FC:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80170470;
    }
}

loc_80170400:
{
    r0 = MemoryInline::FlatRead8((r31 + 1660));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170408:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170470;
    }
}

loc_8017040C:
{
    r4 = MemoryInline::FlatRead8((r31 + 1654));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80170414:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170470;
    }
}

loc_80170418:
{
    r0 = MemoryInline::FlatRead8((r31 + 1656));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_80170420:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170470;
    }
}

loc_80170424:
{
}

loc_80170428:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(5))) {
        goto loc_80170438;
    }
}

loc_8017042C:
{
}

loc_80170430:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(7))) {
        goto loc_80170440;
    }
}

loc_80170434:
{
    goto loc_80170448;
}

loc_80170438:
{
    r4 = -2;
    goto loc_8017044C;
}

loc_80170440:
{
    r4 = -3;
    goto loc_8017044C;
}

loc_80170448:
{
    r4 = -1;
}

loc_8017044C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1660), static_cast<uint8_t>(r0));
    r12 = MemoryInline::FlatRead32((r31 + 1664));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017045C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170468;
    }
}

loc_80170460:
{
    ctr = r12;
    ctx->lr = 0x80170468u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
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
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170468:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 1659), static_cast<uint8_t>(r0));
}

loc_80170470:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1655), static_cast<uint8_t>(r0));
}

loc_80170478:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80170490.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170490(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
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
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80170490;

loc_80170490:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -96), 0, 104u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 100u, (r1 + 100), r0);
    r11 = (r1 + 64);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 80u, (r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r31 = 0x803B0000u;
    r7 = 1127219200;
    r31 = (r31 + -4104);
    r5 = MemoryInline::FlatRead32((r2 + 56));
    r0 = MemoryInline::FlatRead16((r2 + 60));
    r6 = (r3 * 1672);
    r4 = (r31 + 0);
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r7);
    r28 = r3;
    r30 = (r4 + r6);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 32), r7);
    r4 = (r1 + 8);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 12), r5);
    MemoryInline::WriteResolved16(guest_range_0, 16u, (r1 + 16), static_cast<uint16_t>(r0));
    ctx->lr = 0x801704F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80129AC0u>(ctx);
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
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801704F4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-1))) {
        goto loc_80170E18;
    }
}

loc_801704F8:
{
    r3 = MemoryInline::FlatRead32((r30 + 1444));
    r27 = MemoryInline::FlatRead8((r30 + 378));
    r0 = (r3 + 16);
}

loc_80170508:
{
    if ((static_cast<uint32_t>(r27) < static_cast<uint32_t>(r0))) {
        goto loc_80170510;
    }
}

loc_8017050C:
{
    r27 = 0;
}

loc_80170510:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(16));
}

loc_80170514:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8017052C;
    }
}

loc_80170518:
{
    r0 = (r27 + -16);
    r3 = MemoryInline::FlatRead32((r30 + 1440));
    r0 = (r0 * 66);
    r29 = (r3 + r0);
    goto loc_80170538;
}

loc_8017052C:
{
    r0 = (r27 * 66);
    r3 = (r30 + r0);
    r29 = (r3 + 384);
}

loc_80170538:
{
    r3 = r28;
    r4 = r29;
    ctx->lr = 0x80170544u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012A450u, func_8012A450, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = r28;
    ctx->lr = 0x8017054Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80129CD0u>(ctx);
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
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite8((r29 + 64), static_cast<uint8_t>(r3));
    r0 = (r27 + 1);
    MemoryInline::FlatWrite8((r30 + 378), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 1444));
    r4 = MemoryInline::FlatRead8((r30 + 379));
    r0 = (r3 + 16);
}

loc_80170568:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r0))) {
        goto loc_80170574;
    }
}

loc_8017056C:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r30 + 379), static_cast<uint8_t>(r0));
}

loc_80170574:
{
    r0 = MemoryInline::FlatRead32((r30 + 1648));
    MemoryInline::FlatWrite32((r30 + 1644), r0);
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    MemoryInline::FlatWrite32((r30 + 1648), r3);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r30 + 1628));
}

loc_80170590:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_801705A4;
    }
}

loc_80170594:
{
}

loc_80170598:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(1))) {
        goto loc_801705A4;
    }
}

loc_8017059C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 1662), static_cast<uint8_t>(r0));
}

loc_801705A4:
{
    r0 = MemoryInline::FlatRead8((r30 + 1662));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801705AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801706D0;
    }
}

loc_801705B0:
{
    r3 = r28;
    r5 = (r1 + 12);
    r4 = 0;
    ctx->lr = 0x801705C0u;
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
    MKW_STATIC_TRANSLATED_CALL(0x801298F0u, func_801298F0, ctx);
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
    r5 = MemoryInline::FlatRead16((r1 + 12));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r4 = MemoryInline::FlatRead16((r1 + 16));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r3 = MemoryInline::FlatRead16((r1 + 14));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r4 * r5);
    r0 = (r0 * r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170634;
    }
}

loc_801705D8:
{
    r0 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r0 = (r3 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r3 = (r4 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -76));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f2.d));
    MemoryInline::FlatWriteFloat32((r30 + 1532), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 1536), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 1540), f0.d);
    MemoryInline::FlatWrite8((r30 + 1662), static_cast<uint8_t>(r0));
    goto loc_80170644;
}

loc_80170634:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 52));
    MemoryInline::FlatWriteFloat32((r30 + 1532), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 1536), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 1540), f0.d);
}

loc_80170644:
{
    r3 = r28;
    r5 = (r1 + 12);
    r4 = 1;
    ctx->lr = 0x80170654u;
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
    MKW_STATIC_TRANSLATED_CALL(0x801298F0u, func_801298F0, ctx);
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
    r5 = MemoryInline::FlatRead16((r1 + 12));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r4 = MemoryInline::FlatRead16((r1 + 16));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r3 = MemoryInline::FlatRead16((r1 + 14));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r4 * r5);
    r0 = (r0 * r3);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801706C0;
    }
}

loc_8017066C:
{
    r0 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r3 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r0 = (r4 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -76));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f2.d));
    MemoryInline::FlatWriteFloat32((r30 + 1544), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 1548), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 1552), f0.d);
    goto loc_801706D0;
}

loc_801706C0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 48));
    MemoryInline::FlatWriteFloat32((r30 + 1544), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 1548), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 1552), f0.d);
}

loc_801706D0:
{
    r0 = MemoryInline::FlatRead8((r30 + 1608));
}

loc_801706D8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80170790;
    }
}

loc_801706DC:
{
    r0 = MemoryInline::FlatRead8((r30 + 1609));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801706E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170708;
    }
}

loc_801706E8:
{
    ctx->lr = 0x801706ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80128590u, func_80128590, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801706F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170700;
    }
}

loc_801706F8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -24));
    goto loc_8017070C;
}

loc_80170700:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 64));
    goto loc_8017070C;
}

loc_80170708:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
}

loc_8017070C:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + -76));
    f2.d = (-(f0.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -68));
    f1.d = PpcFmulsInline(f30.d, f30.d);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f0.d = PpcFmulsInline(f31.d, f31.d);
    MemoryInline::FlatWriteFloat32((r30 + 292), f3.d);
    MemoryInline::FlatWriteFloat32((r30 + 296), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r30 + 292));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80170744:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170750;
    }
}

loc_80170748:
{
    f30.d = static_cast<double>(PpcForceSingleValueInline(f30.d + f2.d));
    goto loc_80170754;
}

loc_80170750:
{
    f30.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f2.d));
}

loc_80170754:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 296));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80170760:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017076C;
    }
}

loc_80170764:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f1.d));
    goto loc_80170770;
}

loc_8017076C:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f1.d));
}

loc_80170770:
{
    SetCRFloatResident(cr, 0, f30.d, f31.d);
}

loc_80170774:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017077C;
    }
}

loc_80170778:
{
    goto loc_80170780;
}

loc_8017077C:
{
    f30.d = f31.d;
}

loc_80170780:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f30.d));
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r30 + 300), f0.d);
    MemoryInline::FlatWrite8((r30 + 1608), static_cast<uint8_t>(r0));
}

loc_80170790:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(18));
}

loc_80170798:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170844;
    }
}

loc_8017079C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801707E8;
    }
}

loc_801707A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801707A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170E18;
    }
}

loc_801707A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801707D0;
    }
}

loc_801707AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801707B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017082C;
    }
}

loc_801707B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801707C4;
    }
}

loc_801707B8:
{
}

loc_801707BC:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_80170824;
    }
}

loc_801707C0:
{
    goto loc_80170E18;
}

loc_801707C4:
{
}

loc_801707C8:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(3))) {
        goto loc_8017084C;
    }
}

loc_801707CC:
{
    goto loc_80170834;
}

loc_801707D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(16));
}

loc_801707D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170854;
    }
}

loc_801707D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017083C;
    }
}

loc_801707DC:
{
}

loc_801707E0:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(8))) {
        goto loc_80170E18;
    }
}

loc_801707E4:
{
    goto loc_80170864;
}

loc_801707E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(250));
}

loc_801707EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170864;
    }
}

loc_801707F0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170810;
    }
}

loc_801707F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(29));
}

loc_801707F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170874;
    }
}

loc_801707FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170E18;
    }
}

loc_80170800:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(20));
}

loc_80170804:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170E18;
    }
}

loc_80170808:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017086C;
    }
}

loc_8017080C:
{
    goto loc_8017085C;
}

loc_80170810:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(255));
}

loc_80170814:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170824;
    }
}

loc_80170818:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170E18;
    }
}

loc_8017081C:
{
}

loc_80170820:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(253))) {
        goto loc_80170E18;
    }
}

loc_80170824:
{
    r27 = 0;
    goto loc_80170878;
}

loc_8017082C:
{
    r27 = 2;
    goto loc_80170878;
}

loc_80170834:
{
    r27 = 4;
    goto loc_80170878;
}

loc_8017083C:
{
    r27 = 6;
    goto loc_80170878;
}

loc_80170844:
{
    r27 = 8;
    goto loc_80170878;
}

loc_8017084C:
{
    r27 = 10;
    goto loc_80170878;
}

loc_80170854:
{
    r27 = 12;
    goto loc_80170878;
}

loc_8017085C:
{
    r27 = 14;
    goto loc_80170878;
}

loc_80170864:
{
    r27 = 16;
    goto loc_80170878;
}

loc_8017086C:
{
    r27 = 18;
    goto loc_80170878;
}

loc_80170874:
{
    r27 = 20;
}

loc_80170878:
{
    r0 = MemoryInline::FlatRead8((r30 + 1602));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170880:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170888;
    }
}

loc_80170884:
{
    r27 = (r27 + 1);
}

loc_80170888:
{
    r3 = r28;
    ctx->lr = 0x80170890u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012C370u, func_8012C370, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80170894:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801708A0;
    }
}

loc_80170898:
{
    r4 = MemoryInline::FlatRead8((r30 + 1605));
    goto loc_801708A4;
}

loc_801708A0:
{
    r4 = 0;
}

loc_801708A4:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r3 = (r3 + -84);
    r27 = (r3 + r0);
    r3_addr_1 = (r3 + r0);
    r0 = MemoryInline::FlatRead8(r3_addr_1);
}

loc_801708BC:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_80170938;
    }
}

loc_801708C0:
{
    r0 = MemoryInline::FlatRead32((r30 + 1528));
}

loc_801708C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801708FC;
    }
}

loc_801708CC:
{
    r0 = MemoryInline::FlatRead8((r30 + 1606));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801708D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801708FC;
    }
}

loc_801708D8:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 1606), static_cast<uint8_t>(r0));
    r3 = r28;
    r4 = 0;
    r12 = MemoryInline::FlatRead32((r30 + 1528));
    ctr = r12;
    ctx->lr = 0x801708F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1607), static_cast<uint8_t>(r0));
}

loc_801708FC:
{
    r0 = MemoryInline::FlatRead8((r30 + 1604));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170904:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170950;
    }
}

loc_80170908:
{
    r0 = 1;
    r5 = 0x80170000u;
    MemoryInline::FlatWrite8((r30 + 1604), static_cast<uint8_t>(r0));
    r3 = r28;
    r4 = MemoryInline::FlatRead8(r27);
    r5 = (r5 + 784);
    ctx->lr = 0x80170924u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012C400u, func_8012C400, ctx);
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
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170928:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80170950;
    }
}

loc_8017092C:
{
    r0 = MemoryInline::FlatRead8(r27);
    MemoryInline::FlatWrite8((r30 + 1605), static_cast<uint8_t>(r0));
    goto loc_80170950;
}

loc_80170938:
{
    r4 = MemoryInline::FlatRead8((r27 + 1));
    r0 = MemoryInline::FlatRead8((r29 + 64));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_80170944:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170950;
    }
}

loc_80170948:
{
    r3 = r28;
    ctx->lr = 0x80170950u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80129D20u>(ctx);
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
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170950:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80170958:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_8017095C:
{
    r0 = MemoryInline::FlatRead8((r13 + -24718));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170964:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170968:
{
    r0 = MemoryInline::FlatRead8((r13 + -24719));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80170974:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80170B78;
    }
}

loc_80170978:
{
    r0 = MemoryInline::FlatRead8((r13 + -24725));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80170984:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801709B0;
    }
}

loc_80170988:
{
    r5 = 0x80170000u;
    r3 = r28;
    r5 = (r5 + 736);
    r4 = 0;
    ctx->lr = 0x8017099Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012D480u, func_8012D480, ctx);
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
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801709A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_801709A4:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_801709B0:
{
}

loc_801709B4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_80170A08;
    }
}

loc_801709B8:
{
    r3 = MemoryInline::FlatRead8((r13 + -24724));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801709C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801709FC;
    }
}

loc_801709C4:
{
    r0 = MemoryInline::FlatRead8((r29 + 50));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(127));
}

loc_801709D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801709DC;
    }
}

loc_801709D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-128));
}

loc_801709D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801709E8;
    }
}

loc_801709DC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_801709E8:
{
    r3 = 3;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    goto loc_80170C4C;
}

loc_801709FC:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r13 + -24724), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170A08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80170A0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170A10:
{
    r0 = MemoryInline::FlatRead8((r29 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170A1C:
{
    r3 = MemoryInline::FlatRead16((r13 + -24728));
    r27 = (r31 + 6768);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    r4 = (r0 & 65535);
    f2.d = MemoryInline::FlatReadFloat64((r31 + 6768));
    r3 = (r4 + -1);
    r0 = MemoryInline::FlatRead16((r29 + 42));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    f0.d = MemoryInline::FlatReadFloat64((r2 + 24));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f4.d = (f3.d - f1.d);
    f6.d = MemoryInline::FlatReadFloat64((r27 + 8));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    f7.d = (f4.d * f2.d);
    f5.d = MemoryInline::FlatReadFloat64((r27 + 16));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f3.d = (f3.d - f0.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    f4.d = (f2.d - f0.d);
    f8.d = (f7.d + f3.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f3.d = MemoryInline::FlatReadFloat64((r27 + 24));
    f7.d = (f2.d - f1.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    f8.d = (f8.d / f4.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f2.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    MemoryInline::FlatWriteRamFloat64((r31 + 6768), f8.d);
    f8.d = (f7.d * f6.d);
    r0 = MemoryInline::FlatRead16((r29 + 44));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f7.d = (f4.d - f0.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f6.d = (f4.d - f0.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f8.d = (f8.d + f6.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    f6.d = (f4.d - f1.d);
    f7.d = (f8.d / f7.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRamFloat64((r27 + 8), f7.d);
    f7.d = (f6.d * f5.d);
    r0 = MemoryInline::FlatRead16((r29 + 46));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f5.d = (f4.d - f0.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f6.d = (f4.d - f0.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f6.d = (f7.d + f6.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    f4.d = (f4.d - f1.d);
    f5.d = (f6.d / f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteRamFloat64((r27 + 16), f5.d);
    f5.d = (f4.d * f3.d);
    r0 = MemoryInline::FlatRead16((r29 + 48));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f3.d = (f1.d - f0.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f4.d = (f1.d - f0.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f4.d = (f5.d + f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = (f4.d / f3.d);
    MemoryInline::FlatWriteRamFloat64((r27 + 24), f1.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_80170B44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170B48:
{
    r3 = 4;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r3));
    r3 = r29;
    r4 = (r31 + 6736);
    r5 = 4;
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    // inline leaf 0x80125F40 (2 guest instruction(s))
    r3 = -1;
    // end of inlined leaf 0x80125F40
    r3 = r27;
    r4 = 4;
    // inline leaf 0x80125F50 (2 guest instruction(s))
    r3 = -1;
    // end of inlined leaf 0x80125F50
    goto loc_80170C4C;
}

loc_80170B78:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170B7C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170BA8;
    }
}

loc_80170B80:
{
    r5 = 0x80170000u;
    r3 = r28;
    r5 = (r5 + 704);
    r4 = 170;
    ctx->lr = 0x80170B94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012D480u, func_8012D480, ctx);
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
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80170B98:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170B9C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170BA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80170BAC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170BF8;
    }
}

loc_80170BB0:
{
    r0 = MemoryInline::FlatRead8((r13 + -24726));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80170BB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170BEC;
    }
}

loc_80170BBC:
{
    // inline leaf 0x80125F10 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x80125F10
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80170BC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170BDC;
    }
}

loc_80170BC8:
{
    r3 = 2;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24724), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170BDC:
{
    r3 = MemoryInline::FlatRead8((r13 + -24726));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r13 + -24726), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170BEC:
{
    r0 = -1;
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170BF8:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170BFC:
{
    // inline leaf 0x80125F20 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x80125F20
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80170C04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170C1C;
    }
}

loc_80170C08:
{
    r3 = 3;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24726), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170C1C:
{
    r3 = MemoryInline::FlatRead8((r13 + -24724));
    r0 = MemoryInline::FlatRead8((r13 + -28512));
    r3 = (r3 + 1);
    MemoryInline::FlatWrite8((r13 + -24724), static_cast<uint8_t>(r3));
    r3 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80170C34:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170C38:
{
    r3 = MemoryInline::FlatRead8((r13 + -24726));
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r0));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r13 + -24726), static_cast<uint8_t>(r0));
}

loc_80170C4C:
{
    r3 = r28;
    ctx->lr = 0x80170C54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012D6B0u, func_8012D6B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r30 + 1658));
    r31 = r3;
}

loc_80170C60:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170E18;
    }
}

loc_80170C64:
{
    r0 = MemoryInline::FlatRead8((r30 + 1659));
}

loc_80170C6C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80170CD0;
    }
}

loc_80170C70:
{
    r0 = MemoryInline::FlatRead8((r30 + 1655));
    r4 = (r3 & 255);
}

loc_80170C7C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_80170CD0;
    }
}

loc_80170C80:
{
    r0 = MemoryInline::FlatRead8((r30 + 1656));
}

loc_80170C88:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_80170CD0;
    }
}

loc_80170C8C:
{
    r3 = MemoryInline::FlatRead8((r30 + 1657));
}

loc_80170C94:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_80170CC8;
    }
}

loc_80170C98:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1659), static_cast<uint8_t>(r0));
    r12 = MemoryInline::FlatRead32((r30 + 1664));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80170CA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170CBC;
    }
}

loc_80170CAC:
{
    r3 = r28;
    r4 = 1;
    ctr = r12;
    ctx->lr = 0x80170CBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170CBC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 1660), static_cast<uint8_t>(r0));
    goto loc_80170E00;
}

loc_80170CC8:
{
    MemoryInline::FlatWrite8((r30 + 1656), static_cast<uint8_t>(r3));
    goto loc_80170E00;
}

loc_80170CD0:
{
    r4 = MemoryInline::FlatRead8((r30 + 1661));
}

loc_80170CD8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80170CE8;
    }
}

loc_80170CDC:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8((r30 + 1661), static_cast<uint8_t>(r0));
    goto loc_80170E18;
}

loc_80170CE8:
{
    r0 = MemoryInline::FlatRead8((r30 + 1656));
    r4 = (r3 & 255);
}

loc_80170CF0:
{
    MemoryInline::FlatWrite8((r30 + 1654), static_cast<uint8_t>(r0));
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80170D0C;
    }
}

loc_80170CF8:
{
    r0 = MemoryInline::FlatRead8((r30 + 1654));
}

loc_80170D00:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_80170D0C;
    }
}

loc_80170D04:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1654), static_cast<uint8_t>(r0));
}

loc_80170D0C:
{
    r0 = MemoryInline::FlatRead8((r30 + 1654));
    r4 = (r3 & 255);
}

loc_80170D18:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_80170DF8;
    }
}

loc_80170D1C:
{
    r0 = MemoryInline::FlatRead8((r30 + 1659));
}

loc_80170D24:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170D30;
    }
}

loc_80170D28:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1655), static_cast<uint8_t>(r0));
}

loc_80170D30:
{
    r4 = 1;
    MemoryInline::FlatWrite8((r30 + 1658), static_cast<uint8_t>(r4));
    r0 = MemoryInline::FlatRead8((r30 + 1659));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170D40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170DE0;
    }
}

loc_80170D44:
{
    MemoryInline::FlatWrite8((r30 + 1659), static_cast<uint8_t>(r4));
    r12 = MemoryInline::FlatRead32((r30 + 1664));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80170D50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170DD8;
    }
}

loc_80170D54:
{
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170D58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170D80;
    }
}

loc_80170D5C:
{
    r3 = MemoryInline::FlatRead8((r30 + 1656));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80170D64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170D80;
    }
}

loc_80170D68:
{
    r4 = MemoryInline::FlatRead32((r30 + 1628));
    r0 = (r4 + -5);
}

loc_80170D74:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_80170D88;
    }
}

loc_80170D78:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(250));
}

loc_80170D7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170D88;
    }
}

loc_80170D80:
{
    r27 = 0;
    goto loc_80170DA8;
}

loc_80170D88:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
}

loc_80170D8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170D98;
    }
}

loc_80170D90:
{
    r27 = -2;
    goto loc_80170DA8;
}

loc_80170D98:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
}

loc_80170D9C:
{
    r27 = -1;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170DA8;
    }
}

loc_80170DA4:
{
    r27 = -3;
}

loc_80170DA8:
{
    r3 = r28;
    r4 = r27;
    ctr = r12;
    ctx->lr = 0x80170DB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_80170DBC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170DD8;
    }
}

loc_80170DC0:
{
    r0 = MemoryInline::FlatRead8((r30 + 1657));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170DC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170DD8;
    }
}

loc_80170DCC:
{
    MemoryInline::FlatWrite8((r30 + 1656), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r30 + 1657));
    MemoryInline::FlatWrite8((r30 + 1654), static_cast<uint8_t>(r0));
}

loc_80170DD8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1660), static_cast<uint8_t>(r0));
}

loc_80170DE0:
{
    r5 = 0x80170000u;
    r4 = MemoryInline::FlatRead8((r30 + 1654));
    r3 = r28;
    r5 = (r5 + 944);
    ctx->lr = 0x80170DF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012E890u, func_8012E890, ctx);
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
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80170E00;
}

loc_80170DF8:
{
    r0 = MemoryInline::FlatRead8((r30 + 1657));
    MemoryInline::FlatWrite8((r30 + 1656), static_cast<uint8_t>(r0));
}

loc_80170E00:
{
    r0 = (r31 & 255);
}

loc_80170E04:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170E18;
    }
}

loc_80170E08:
{
    r0 = MemoryInline::FlatRead8((r30 + 1657));
}

loc_80170E10:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170E18;
    }
}

loc_80170E14:
{
    MemoryInline::FlatWrite8((r30 + 1656), static_cast<uint8_t>(r0));
}

loc_80170E18:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWrite32((r30 + 1628), r0);
    r12 = MemoryInline::FlatRead32((r30 + 1592));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80170E28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170E38;
    }
}

loc_80170E2C:
{
    r3 = r28;
    ctr = r12;
    ctx->lr = 0x80170E38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170E38:
{
    r11 = (r1 + 64);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 44), 0, 60u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 36u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 20u, (r1 + 64));
    // inline leaf 0x80104088 (6 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80170E60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170E60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80170E60;

loc_80170E60:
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
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r25 = r4;
    r3 = (r3 + -4104);
    r30 = (r3 + r0);
    r26 = r5;
    r3 = MemoryInline::FlatRead32((r30 + 1444));
    r0 = (r3 + 16);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_80170E98:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80170EA0;
    }
}

loc_80170E9C:
{
    r26 = r0;
}

loc_80170EA0:
{
    ctx->lr = 0x80170EA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r27 = MemoryInline::FlatRead8((r30 + 378));
    r28 = r3;
    r31 = -4;
    goto loc_80170F18;
}

loc_80170EB4:
{
}

loc_80170EB8:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_80170EC8;
    }
}

loc_80170EBC:
{
    r3 = MemoryInline::FlatRead32((r30 + 1444));
    r27 = (r3 + 15);
    goto loc_80170ECC;
}

loc_80170EC8:
{
    r27 = (r27 + -1);
}

loc_80170ECC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(16));
}

loc_80170ED0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80170EE8;
    }
}

loc_80170ED4:
{
    r0 = (r27 + -16);
    r3 = MemoryInline::FlatRead32((r30 + 1440));
    r0 = (r0 * 66);
    r29 = (r3 + r0);
    goto loc_80170EF4;
}

loc_80170EE8:
{
    r0 = (r27 * 66);
    r3 = (r30 + r0);
    r29 = (r3 + 384);
}

loc_80170EF4:
{
    ctx->lr = 0x80170EF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80128580u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_80170EFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170F04;
    }
}

loc_80170F00:
{
    MemoryInline::FlatWrite8((r29 + 41), static_cast<uint8_t>(r31));
}

loc_80170F04:
{
    r3 = r25;
    r4 = r29;
    r5 = 66;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r25 = (r25 + 66);
}

loc_80170F18:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(0));
}

loc_80170F1C:
{
    r26 = (r26 + -1);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170EB4;
    }
}

loc_80170F24:
{
    r3 = r28;
    ctx->lr = 0x80170F2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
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
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80170F50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170F50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80170F50;

loc_80170F50:
{
    r5 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = (r3 * 3504);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80170F5C:
{
    r3 = (r5 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80170F64:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80170F68:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170F78;
    }
}

loc_80170F6C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 202), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_80170F78:
{
    r0 = -1;
    MemoryInline::FlatWrite8((r3 + 202), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002039 gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80170F90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170F90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80170F90;

loc_80170F90:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r3 * 3504);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170FB0:
{
    r4 = (r0 + r31);
    r30 = (r4 + 8);
    if (((cr & 0x02000000u) != 0)) {
        goto loc_801710AC;
    }
}

loc_80170FBC:
{
    r0 = MemoryInline::FlatRead8((r30 + 194));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170FF8;
    }
}

loc_80170FC8:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_801710AC;
    }
}

loc_80170FCC:
{
    r3 = MemoryInline::FlatRead32((r30 + 380));
    r0 = 0x80000000u;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    r3 = (r3 + 255);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & 1020);
    r3 = (r30 + r3);
    MemoryInline::FlatWrite32((r3 + 2432), r0);
    MemoryInline::FlatWrite32((r3 + 1408), r0);
    MemoryInline::FlatWrite32((r3 + 384), r0);
    MemoryInline::FlatWriteFloat32((r30 + 236), f0.d);
    goto loc_801710AC;
}

loc_80170FF8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171018;
    }
}

loc_80170FFC:
{
    r0 = 0;
    r5 = 0x80170000u;
    MemoryInline::FlatWrite8((r30 + 194), static_cast<uint8_t>(r0));
    r5 = (r5 + 3920);
    r4 = 128;
    ctx->lr = 0x80171014u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012E890u, func_8012E890, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801710AC;
}

loc_80171018:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 236));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171024:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801710AC;
    }
}

loc_80171028:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 80));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171034:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80171048;
    }
}

loc_8017103C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 184), static_cast<uint8_t>(r0));
    goto loc_801710AC;
}

loc_80171048:
{
    r0 = 0;
    r5 = 0x80170000u;
    MemoryInline::FlatWrite8((r30 + 194), static_cast<uint8_t>(r0));
    r5 = (r5 + 3920);
    r4 = 128;
    ctx->lr = 0x80171060u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012E890u, func_8012E890, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 80));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 196), f0.d);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r3 = (r0 + r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017107C:
{
    r4 = (r3 + 8);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801710AC;
    }
}

loc_80171084:
{
    r3 = MemoryInline::FlatRead32((r4 + 380));
    r0 = 0x80000000u;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    r3 = (r3 + 255);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & 1020);
    r3 = (r4 + r3);
    MemoryInline::FlatWrite32((r3 + 2432), r0);
    MemoryInline::FlatWrite32((r3 + 1408), r0);
    MemoryInline::FlatWrite32((r3 + 384), r0);
    MemoryInline::FlatWriteFloat32((r4 + 236), f0.d);
}

loc_801710AC:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801710D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801710D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801710D0;

loc_801710D0:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801710F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801710F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801710F0;

loc_801710F0:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + 72));
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017112C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801711D8;
    }
}

loc_80171130:
{
    r31 = (r3 * 3504);
    r3 = (r0 + r31);
    r0 = MemoryInline::FlatRead32((r3 + 264));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80171140:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80171164;
    }
}

loc_80171144:
{
    ctx->lr = 0x80171148u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80128590u, func_80128590, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80171150:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017115C;
    }
}

loc_80171154:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + 132));
    goto loc_8017116C;
}

loc_8017115C:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + 136));
    goto loc_8017116C;
}

loc_80171164:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 268));
    f30.d = (-(f0.d));
}

loc_8017116C:
{
    f29.d = MemoryInline::FlatReadFloat32((r2 + 76));
    f28.d = MemoryInline::FlatReadFloat32((r2 + 140));
    f1.d = PpcFmulsInline(f29.d, f29.d);
    f0.d = PpcFmulsInline(f28.d, f28.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80171190:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017119C;
    }
}

loc_80171194:
{
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f31.d));
    goto loc_801711A0;
}

loc_8017119C:
{
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f31.d));
}

loc_801711A0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    SetCRFloatResident(cr, 0, f30.d, f0.d);
}

loc_801711A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801711B4;
    }
}

loc_801711AC:
{
    f28.d = static_cast<double>(PpcForceSingleValueInline(f28.d + f30.d));
    goto loc_801711B8;
}

loc_801711B4:
{
    f28.d = static_cast<double>(PpcForceSingleValueInline(f28.d - f30.d));
}

loc_801711B8:
{
    SetCRFloatResident(cr, 0, f29.d, f28.d);
}

loc_801711BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801711C4;
    }
}

loc_801711C0:
{
    goto loc_801711C8;
}

loc_801711C4:
{
    f29.d = f28.d;
}

loc_801711C8:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f29.d));
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r3 = (r0 + r31);
    MemoryInline::FlatWriteFloat32((r3 + 260), f0.d);
}

loc_801711D8:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 32));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xF0000003 fpr_write=0xF0000003 fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80171210.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171210(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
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
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_80171210;

loc_80171210:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -64), 0, 72u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 68u, (r1 + 68), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r31);
    r31 = r6;
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r30);
    r30 = r4;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r29);
    r29 = r3;
    f2.d = MemoryInline::FlatReadFloat32(r4);
    f0.d = MemoryInline::FlatReadFloat32(r5);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 4));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 4));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 8));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 8));
    f1.d = PpcFmulsInline(f5.d, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r1 + 20), f5.d);
    f0.d = PpcFmulsInline(f4.d, f4.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r1 + 24), f4.d);
    f2.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r1 + 28), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f31.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f9.d = MemoryInline::FlatReadFloat32(r30);
    f1.d = MemoryInline::FlatReadFloat32(r31);
    f7.d = MemoryInline::FlatReadFloat32((r30 + 4));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f2.d = PpcFmulsInline(f8.d, f1.d);
    f4.d = MemoryInline::FlatReadFloat32((r30 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f0.d = PpcFmulsInline(f6.d, f0.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f8.d);
    f2.d = PpcFmulsInline(f5.d, f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f5.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801712E0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801712EC;
    }
}

loc_801712E8:
{
    goto loc_8017139C;
}

loc_801712EC:
{
    f1.d = PpcFmulsInline(f9.d, f8.d);
    f0.d = PpcFmulsInline(f7.d, f6.d);
    f2.d = PpcFmulsInline(f4.d, f5.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f2.d = PpcFmulsInline(f0.d, f9.d);
    f1.d = PpcFmulsInline(f0.d, f7.d);
    f0.d = PpcFmulsInline(f0.d, f4.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f8.d - f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f1.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f4.d);
    f1.d = PpcFmulsInline(f4.d, f4.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f2.d = PpcFmulsInline(f3.d, f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 144));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171348:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171354;
    }
}

loc_8017134C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_8017139C;
}

loc_80171354:
{
    f0.d = MemoryInline::FlatReadFloat32((r29 + 216));
    f6.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = PpcFmulsInline(f31.d, f0.d);
    f4.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f5.d = MemoryInline::FlatReadFloat32(r30);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r30 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 8));
    f6.d = PpcFmulsInline(f1.d, f6.d);
    f4.d = PpcFmulsInline(f1.d, f4.d);
    f2.d = PpcFmulsInline(f1.d, f2.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f6.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f4.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteFloat32(r30, f5.d);
    MemoryInline::FlatWriteFloat32((r30 + 4), f3.d);
    MemoryInline::FlatWriteFloat32((r30 + 8), f0.d);
}

loc_8017139C:
{
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0003FFF gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0x800003FF fpr_write=0x800003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_801713C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801713C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801713C0;

loc_801713C0:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r0 = (r3 * 3504);
    MemoryInline::FlatWriteRam32((r1 + 140), r31);
    MemoryInline::FlatWriteRam32((r1 + 136), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 132), r29);
    r29 = r4;
    r6 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801713EC:
{
    r31 = (r6 + r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801713FC;
    }
}

loc_801713F4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_80171650;
}

loc_801713FC:
{
    f1.d = MemoryInline::FlatReadFloat32(r5);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 4));
    f2.d = PpcFmulsInline(f1.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r5 + 8));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171424:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017142C;
    }
}

loc_80171428:
{
    goto loc_80171650;
}

loc_8017142C:
{
    f1.d = f0.d;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 76));
    SetCRFloatResident(cr, 0, f4.d, f3.d);
}

loc_80171440:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171470;
    }
}

loc_80171444:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 232));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80171450:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80171460;
    }
}

loc_80171458:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_80171650;
}

loc_80171460:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    goto loc_8017149C;
}

loc_80171470:
{
    f2.d = MemoryInline::FlatReadFloat32((r31 + 232));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8017147C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017148C;
    }
}

loc_80171484:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_80171650;
}

loc_8017148C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 128));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
}

loc_8017149C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 76));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f6.d = MemoryInline::FlatReadFloat32((r31 + 228));
    r3 = (r1 + 20);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f4.d));
    f4.d = MemoryInline::FlatReadFloat32(r30);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 4));
    f5.d = MemoryInline::FlatReadFloat32((r30 + 8));
    guest_range_0 = MemoryInline::ResolveRangeHost(r29, 0, 36u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r29);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r29 + 12));
    f9.d = PpcFmulsInline(f7.d, f4.d);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r29 + 24));
    f8.d = PpcFmulsInline(f7.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 128));
    f7.d = PpcFmulsInline(f7.d, f5.d);
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r1 + 8), f9.d);
    f3.d = PpcFmulsInline(f9.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r1 + 12), f8.d);
    f2.d = PpcFmulsInline(f8.d, f2.d);
    f4.d = PpcFmulsInline(f7.d, f4.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r1 + 16), f7.d);
    f0.d = PpcFmulsInline(f0.d, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f2.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r1 + 32), f6.d);
    f2.d = (-(f6.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r29 + 4));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r29 + 16));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r29 + 28));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f4.d = PpcFmulsInline(f9.d, f4.d);
    f3.d = PpcFmulsInline(f8.d, f3.d);
    f5.d = PpcFmulsInline(f7.d, f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f2.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f3.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r1 + 36), f6.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r29 + 8));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r29 + 20));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r29 + 32));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f4.d = PpcFmulsInline(f9.d, f4.d);
    f3.d = PpcFmulsInline(f8.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r1 + 20), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f1.d));
    f5.d = PpcFmulsInline(f7.d, f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r1 + 24), f1.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f2.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 32u, (r1 + 40), f2.d);
    f1.d = (-(f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r1 + 28), f0.d);
    ctx->lr = 0x8017157Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801730C0u, func_801730C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80171584:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80171590;
    }
}

loc_80171588:
{
    f1.d = f0.d;
    goto loc_80171650;
}

loc_80171590:
{
    r3 = (r1 + 80);
    r4 = (r1 + 32);
    r5 = (r1 + 20);
    ctx->lr = 0x801715A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x801734C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = r29;
    r3 = (r1 + 80);
    r5 = (r1 + 44);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    MKW_STATIC_TRANSLATED_CALL(0x801737D0u, func_801737D0, ctx);
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 44), 0, 36u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 44));
    r3 = r29;
    r0 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r1 + 48));
    guest_range_3 = MemoryInline::ResolveRangeHost(r29, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r29 + 4), r0);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 148));
    MemoryInline::WriteResolved32(guest_range_3, 0u, r29, r4);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r4 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r4 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r1 + 52));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r1 + 56));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 12u, (r29 + 12), r0);
        MemoryInline::WriteResolved32(guest_range_3, 8u, (r29 + 8), r4);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r4 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r4 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r1 + 60));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r1 + 64));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 20u, (r29 + 20), r0);
        MemoryInline::WriteResolved32(guest_range_3, 16u, (r29 + 16), r4);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r4 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r4 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r1 + 68));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r1 + 72));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 28u, (r29 + 28), r0);
        MemoryInline::WriteResolved32(guest_range_3, 24u, (r29 + 24), r4);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r1 + 76));
    MemoryInline::WriteResolved32(guest_range_3, 32u, (r29 + 32), r0);
    ctx->lr = 0x80171604u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80173150u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r1 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 36));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 40));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f1.d = PpcFmulsInline(f5.d, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f5.d);
    f0.d = PpcFmulsInline(f4.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f4.d);
    f2.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
}

loc_80171650:
{
    r0 = MemoryInline::FlatRead32((r1 + 148));
    r31 = MemoryInline::FlatRead32((r1 + 140));
    r30 = MemoryInline::FlatRead32((r1 + 136));
    r29 = MemoryInline::FlatRead32((r1 + 132));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0003FFF gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0xFFC03FFF fpr_write=0xFFC03FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80171670.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171670(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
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
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80171670;

loc_80171670:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -192), 0, 200u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -192), r1);
    r1 = (r1 + -192);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 196u, (r1 + 196), r0);
    r11 = (r1 + 176);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 176u, (r1 + 176), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 156u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_2, 156u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_2, 160u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 164u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_2, 164u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_2, 168u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_2, 172u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r28 = (r3 * 3504);
    f31.d = MemoryInline::FlatReadFloat32((r2 + 152));
    r27 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801716A0:
{
    r29 = r4;
    r30 = r5;
    r31 = (r0 + r28);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801716B8;
    }
}

loc_801716B0:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_801719DC;
}

loc_801716B8:
{
    // inline leaf 0x8016C0E0 (6 guest instruction(s))
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r3 = (r3 + -4104);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead8((r3 + 1609));
    // end of inlined leaf 0x8016C0E0
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r4 = (r3 & 255);
    r3 = (r0 + r28);
    r0 = MemoryInline::FlatRead32((r3 + 264));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_801716D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801716F0;
    }
}

loc_801716D4:
{
    r3 = r27;
    // inline leaf 0x8016C1D0 (6 guest instruction(s))
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r3 = (r3 + -4104);
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 296));
    // end of inlined leaf 0x8016C1D0
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r3 = (r0 + r28);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 268));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801716EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80171724;
    }
}

loc_801716F0:
{
    r3 = r27;
    // inline leaf 0x8016C0E0 (6 guest instruction(s))
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r3 = (r3 + -4104);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead8((r3 + 1609));
    // end of inlined leaf 0x8016C0E0
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r5 = (r3 & 255);
    r3 = r27;
    r4 = (r0 + r28);
    MemoryInline::FlatWrite32((r4 + 264), r5);
    // inline leaf 0x8016C1D0 (6 guest instruction(s))
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r3 = (r3 + -4104);
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 296));
    // end of inlined leaf 0x8016C1D0
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r3 = r27;
    r4 = (r0 + r28);
    MemoryInline::FlatWriteFloat32((r4 + 268), f1.d);
    ctx->lr = 0x80171724u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801710F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80171724:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 260));
    r0 = MemoryInline::FlatRead8((r30 + 94));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d / f0.d));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80171734:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801719D8;
    }
}

loc_80171738:
{
    f4.d = MemoryInline::FlatReadFloat32((r30 + 52));
    r6 = 0x80310000u;
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 132u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_3, 96u, (r1 + 104), f4.d);
    r6 = (r6 + 32);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 72));
    f1.d = (-(f31.d));
    f3.d = MemoryInline::FlatReadFloat32((r30 + 56));
    r3 = (r1 + 8);
    r5 = MemoryInline::FlatRead32((r6 + 24));
    f0.d = (-(f3.d));
    r4 = MemoryInline::FlatRead32((r6 + 28));
    r0 = MemoryInline::FlatRead32((r6 + 32));
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 100u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_3, 100u, (r1 + 108), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_3, 104u, (r1 + 112), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 108u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_3, 108u, (r1 + 116), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_3, 112u, (r1 + 120), f4.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 116u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_3, 116u, (r1 + 124), f2.d);
        MemoryInline::WriteResolved32(guest_range_3, 120u, (r1 + 128), r5);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 124u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 124u, (r1 + 132), r4);
        MemoryInline::WriteResolved32(guest_range_3, 128u, (r1 + 136), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_3, 0u, (r1 + 8), r5);
        MemoryInline::WriteResolved32(guest_range_3, 4u, (r1 + 12), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_3, 8u, (r1 + 16), r0);
        MemoryInline::WriteResolved32(guest_range_3, 12u, (r1 + 20), r5);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 16u, (r1 + 24), r4);
        MemoryInline::WriteResolved32(guest_range_3, 20u, (r1 + 28), r0);
    }
    f0.d = MemoryInline::FlatReadFloat32((r30 + 32));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_3, 0u, (r1 + 8), f0.d);
    ctx->lr = 0x801717B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801730C0u, func_801730C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 32);
    r4 = (r1 + 20);
    r5 = (r1 + 8);
    ctx->lr = 0x801717C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801734C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 32);
    r4 = (r1 + 104);
    r5 = (r1 + 68);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    MKW_STATIC_TRANSLATED_CALL(0x801737D0u, func_801737D0, ctx);
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    r4 = MemoryInline::FlatRead32((r1 + 92));
    r3 = MemoryInline::FlatRead32((r1 + 96));
    r0 = MemoryInline::FlatRead32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = MemoryInline::FlatReadFloat32((r29 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r29 + 32));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = (r1 + 32);
    r4 = (r1 + 20);
    r5 = (r1 + 8);
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r29 + 28));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    ctx->lr = 0x80171840u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801734C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 32);
    r4 = (r1 + 68);
    r5 = (r1 + 104);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    MKW_STATIC_TRANSLATED_CALL(0x801737D0u, func_801737D0, ctx);
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    guest_range_0 = MemoryInline::ResolveRangeHost(r29, 0, 36u, true, false);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r29);
    r3 = r29;
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r29 + 4));
    r5 = r29;
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + 68), 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_4, 4u, (r1 + 72), r0);
    r4 = (r1 + 104);
    MemoryInline::WriteResolved32(guest_range_4, 0u, (r1 + 68), r6);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r29 + 8));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r29 + 12));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 12u, (r1 + 80), r0);
        MemoryInline::WriteResolved32(guest_range_4, 8u, (r1 + 76), r6);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r29 + 16));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r29 + 20));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 20u, (r1 + 88), r0);
        MemoryInline::WriteResolved32(guest_range_4, 16u, (r1 + 84), r6);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 24u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r29 + 24));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r29 + 28));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 28u, (r1 + 96), r0);
        MemoryInline::WriteResolved32(guest_range_4, 24u, (r1 + 92), r6);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r29 + 32));
    MemoryInline::WriteResolved32(guest_range_4, 32u, (r1 + 100), r0);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 236));
    ctx->lr = 0x801718ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80173990u, func_80173990, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 68));
    guest_range_1 = MemoryInline::ResolveRangeHost(r29, 0, 36u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, r29);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 72));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f9.d = MemoryInline::FlatReadFloat32((r1 + 76));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 80));
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f0.d);
    f1.d = PpcFmulsInline(f0.d, f0.d);
    f6.d = MemoryInline::FlatReadFloat32((r1 + 84));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r29 + 4));
    f7.d = MemoryInline::FlatReadFloat32((r1 + 88));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 92));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f0.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f4.d = MemoryInline::FlatReadFloat32((r1 + 100));
    f8.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r29 + 8));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f8.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f8.d);
    f1.d = PpcFmulsInline(f8.d, f8.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f1.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r29 + 12));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 80), f0.d);
    f5.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r29 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 84), f0.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r29 + 20));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f6.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 88), f6.d);
    f5.d = PpcFmulsInline(f6.d, f6.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 80), f5.d);
    SetCRFloatResident(cr, 0, f1.d, f5.d);
}

loc_8017194C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r29 + 24));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 92), f0.d);
    f2.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r29 + 28));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f0.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r29 + 32));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f3.d);
    f2.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 92), f0.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801719B0;
    }
}

loc_8017198C:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171990:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801719A0;
    }
}

loc_80171994:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    goto loc_801719DC;
}

loc_801719A0:
{
    f1.d = f0.d;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    goto loc_801719DC;
}

loc_801719B0:
{
    SetCRFloatResident(cr, 0, f5.d, f0.d);
}

loc_801719B4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801719C8;
    }
}

loc_801719B8:
{
    f1.d = f5.d;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    goto loc_801719DC;
}

loc_801719C8:
{
    f1.d = f0.d;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    goto loc_801719DC;
}

loc_801719D8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
}

loc_801719DC:
{
    r11 = (r1 + 176);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 176));
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 196));
    ctx->lr = r0;
    r1 = (r1 + 192);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF8003FFF gpr_write=0xF8001FFB gpr_return=0x00000018 fpr_read=0xFFC03FFF fpr_write=0xFFC03FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80171A00.cpp"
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
#line 1 "func_80171CC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171CC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;

    goto loc_80171CC0;

loc_80171CC0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = MemoryInline::FlatRead8((r4 + 54));
    r0 = (r0 & 4);
}

loc_80171CCC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80171CDC;
    }
}

loc_80171CD0:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 340));
    f5.d = MemoryInline::FlatReadFloat64((r3 + 288));
    goto loc_80171CE4;
}

loc_80171CDC:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 312));
    f5.d = MemoryInline::FlatReadFloat64((r3 + 264));
}

loc_80171CE4:
{
    r4 = MemoryInline::FlatRead16((r4 + 56));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = (r4 ^ -2147483648);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 88), 0, 96u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 112));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 3456));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + 160));
    f3.d = (f0.d - f3.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + 88));
    f3.d = (f3.d - f4.d);
    f3.d = (f5.d * f3.d);
    f3.d = (f3.d - f2.d);
    f1.d = (f1.d * f3.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171D24:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171D2C;
    }
}

loc_80171D28:
{
    f1.d = (-(f1.d));
}

loc_80171D2C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r2 + 168));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171D34:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171D40;
    }
}

loc_80171D38:
{
    f1.d = f0.d;
    goto loc_80171D50;
}

loc_80171D40:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + 96));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171D48:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80171D50;
    }
}

loc_80171D4C:
{
    f1.d = f0.d;
}

loc_80171D50:
{
    f3.d = (f3.d * f1.d);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 3456));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 3492));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + 88));
    f2.d = (f2.d + f3.d);
    MemoryInline::FlatWriteFloat64((r3 + 3456), f2.d);
    f1.d = (f2.d * f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171D70:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171D8C;
    }
}

loc_80171D74:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + 176));
    f0.d = (f1.d - f0.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword0;
    goto loc_80171DA0;
}

loc_80171D8C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + 176));
    f0.d = (f0.d + f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword1;
}

loc_80171DA0:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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

// RECOMP_GUEST_ABI gpr_read=0x0000001E gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x0000000B fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80171DB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171DB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;

    goto loc_80171DB0;

loc_80171DB0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = MemoryInline::FlatRead8((r4 + 54));
    r0 = (r0 & 8);
}

loc_80171DBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80171DCC;
    }
}

loc_80171DC0:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 348));
    f5.d = MemoryInline::FlatReadFloat64((r3 + 296));
    goto loc_80171DD4;
}

loc_80171DCC:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 320));
    f5.d = MemoryInline::FlatReadFloat64((r3 + 272));
}

loc_80171DD4:
{
    r4 = MemoryInline::FlatRead16((r4 + 58));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = (r4 ^ -2147483648);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 88), 0, 96u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 112));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 3464));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + 160));
    f3.d = (f0.d - f3.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + 88));
    f3.d = (f3.d - f4.d);
    f3.d = (f5.d * f3.d);
    f3.d = (f3.d - f2.d);
    f1.d = (f1.d * f3.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171E14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171E1C;
    }
}

loc_80171E18:
{
    f1.d = (-(f1.d));
}

loc_80171E1C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r2 + 168));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171E24:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171E30;
    }
}

loc_80171E28:
{
    f1.d = f0.d;
    goto loc_80171E40;
}

loc_80171E30:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + 96));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171E38:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80171E40;
    }
}

loc_80171E3C:
{
    f1.d = f0.d;
}

loc_80171E40:
{
    f3.d = (f3.d * f1.d);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 3464));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 3496));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + 88));
    f2.d = (f2.d + f3.d);
    MemoryInline::FlatWriteFloat64((r3 + 3464), f2.d);
    f1.d = (f2.d * f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171E60:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171E7C;
    }
}

loc_80171E64:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + 176));
    f0.d = (f1.d - f0.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword0;
    goto loc_80171E90;
}

loc_80171E7C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + 176));
    f0.d = (f0.d + f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword1;
}

loc_80171E90:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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

// RECOMP_GUEST_ABI gpr_read=0x0000001E gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x0000000B fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80171EA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171EA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;

    goto loc_80171EA0;

loc_80171EA0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = MemoryInline::FlatRead8((r4 + 54));
    r0 = (r0 & 2);
}

loc_80171EAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80171EBC;
    }
}

loc_80171EB0:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 356));
    f5.d = MemoryInline::FlatReadFloat64((r3 + 304));
    goto loc_80171EC4;
}

loc_80171EBC:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 328));
    f5.d = MemoryInline::FlatReadFloat64((r3 + 280));
}

loc_80171EC4:
{
    r4 = MemoryInline::FlatRead16((r4 + 60));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = (r4 ^ -2147483648);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 88), 0, 96u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 112));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 3472));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + 160));
    f3.d = (f0.d - f3.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + 88));
    f3.d = (f3.d - f4.d);
    f3.d = (f5.d * f3.d);
    f3.d = (f3.d - f2.d);
    f1.d = (f1.d * f3.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171F04:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171F0C;
    }
}

loc_80171F08:
{
    f1.d = (-(f1.d));
}

loc_80171F0C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r2 + 168));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171F20;
    }
}

loc_80171F18:
{
    f1.d = f0.d;
    goto loc_80171F30;
}

loc_80171F20:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + 96));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171F28:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80171F30;
    }
}

loc_80171F2C:
{
    f1.d = f0.d;
}

loc_80171F30:
{
    f3.d = (f3.d * f1.d);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 3472));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 3500));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + 88));
    f2.d = (f2.d + f3.d);
    MemoryInline::FlatWriteFloat64((r3 + 3472), f2.d);
    f1.d = (f2.d * f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171F50:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171F6C;
    }
}

loc_80171F54:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + 176));
    f0.d = (f1.d - f0.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword0;
    goto loc_80171F80;
}

loc_80171F6C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + 176));
    f0.d = (f0.d + f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword1;
}

loc_80171F80:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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

// RECOMP_GUEST_ABI gpr_read=0x0000001E gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x0000000B fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80171F90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171F90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r20_addic_src_0 = 0;
    uint32_t r20_addic_src_1 = 0;
    uint32_t r20_addic_src_2 = 0;
    uint32_t r20_addic_src_3 = 0;
    uint32_t r3_addic_src_0 = 0;
    uint32_t r3_addic_src_1 = 0;
    uint32_t r3_addic_src_2 = 0;
    uint32_t r3_addic_src_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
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
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80171F90;

loc_80171F90:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -288), 0, 296u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -288), r1);
    r1 = (r1 + -288);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 292u, (r1 + 292), r0);
    r11 = (r1 + 192);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 272u, (r1 + 272), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 280);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 256u, (r1 + 256), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 264);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 240u, (r1 + 240), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 248);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 224u, (r1 + 224), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 232);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 208u, (r1 + 208), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 192u, (r1 + 192), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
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
    r7 = (r3 * 3504);
    r0 = 1127219200;
    r6 = MemoryInline::FlatRead32((r13 + -24704));
    r18 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80171FE8:
{
    MemoryInline::FlatWriteRam32((r1 + 80), r0);
    r3 = (r6 + r7);
    MemoryInline::FlatWriteRam32((r1 + 88), r0);
    r19 = r4;
    r20 = r5;
    r16 = (r3 + 8);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80172A08;
    }
}

loc_80172004:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80172008:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172A08;
    }
}

loc_8017200C:
{
    r0 = MemoryInline::FlatRead8((r16 + 184));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172014:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017203C;
    }
}

loc_80172018:
{
    f27.d = MemoryInline::FlatReadFloat32((r16 + 196));
    r21 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 184));
    f26.d = MemoryInline::FlatReadFloat32((r2 + 188));
    f0.d = PpcFmulsInline(f0.d, f27.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f0.d);
    r22 = fctiwzword0;
    goto loc_8017204C;
}

loc_8017203C:
{
    r21 = MemoryInline::FlatRead8((r3 + 198));
    f27.d = MemoryInline::FlatReadFloat32((r3 + 212));
    r22 = MemoryInline::FlatRead32((r3 + 216));
    f26.d = MemoryInline::FlatReadFloat32((r3 + 220));
}

loc_8017204C:
{
    f0.d = MemoryInline::FlatReadFloat32((r16 + 84));
    r4 = 0x80310000u;
    r0 = MemoryInline::FlatRead8((r16 + 188));
    r4 = (r4 + -4);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d / f0.d));
    r0 = (r0 * 12);
    r3 = (r4 + r0);
    r4_addr_1 = (r4 + r0);
    r29 = MemoryInline::FlatRead32(r4_addr_1);
    r28 = MemoryInline::FlatRead32((r3 + 4));
    r26 = MemoryInline::FlatRead32((r3 + 8));
    r0 = (0 - r29);
    MemoryInline::FlatWriteRam32((r1 + 104), r0);
    r14 = (0 - r28);
    r27 = (0 - r26);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80173070u, func_80173070, ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r16 + 88));
    r25 = r3;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d / f0.d));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80173070u, func_80173070, ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r16 + 92));
    r24 = r3;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d / f0.d));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80173070u, func_80173070, ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801720AC:
{
    r23 = r3;
    if ((static_cast<int32_t>(r25) != static_cast<int32_t>(0))) {
        goto loc_801720B8;
    }
}

loc_801720B4:
{
    r25 = (r25 + 1);
}

loc_801720B8:
{
}

loc_801720BC:
{
    if ((static_cast<int32_t>(r24) != static_cast<int32_t>(0))) {
        goto loc_801720C4;
    }
}

loc_801720C0:
{
    r24 = (r24 + 1);
}

loc_801720C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801720C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801720D0;
    }
}

loc_801720CC:
{
    r23 = (r3 + 1);
}

loc_801720D0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r16 + 187), static_cast<uint8_t>(r0));
    f27.d = MemoryInline::FlatReadFloat32((r2 + 76));
    MemoryInline::FlatWrite8((r16 + 186), static_cast<uint8_t>(r0));
    f28.d = MemoryInline::FlatReadFloat64((r2 + 112));
    MemoryInline::FlatWrite8((r16 + 185), static_cast<uint8_t>(r0));
    f29.d = MemoryInline::FlatReadFloat64((r2 + 88));
    MemoryInline::FlatWriteFloat32((r16 + 232), f27.d);
    f30.d = MemoryInline::FlatReadFloat32((r2 + 72));
    MemoryInline::FlatWriteFloat32((r16 + 236), f27.d);
    f31.d = MemoryInline::FlatReadFloat32((r2 + 120));
}

loc_801720FC:
{
    r3 = (r19 - r20);
    r3_addic_src_2 = r3;
    r3 = (r3_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80172104:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_80172114;
    }
}

loc_80172108:
{
    r0 = MemoryInline::FlatRead32((r16 + 3488));
    r3 = (r3 + r0);
    r3 = (r3 + 16);
}

loc_80172114:
{
}

loc_80172118:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(16))) {
        goto loc_80172130;
    }
}

loc_8017211C:
{
    r0 = (r3 + -16);
    r3 = MemoryInline::FlatRead32((r16 + 3484));
    r0 = (r0 * 66);
    r15 = (r3 + r0);
    goto loc_8017213C;
}

loc_80172130:
{
    r0 = (r3 * 66);
    r3 = MemoryInline::FlatRead32((r16 + 3480));
    r15 = (r3 + r0);
}

loc_8017213C:
{
    r6 = MemoryInline::FlatRead32((r16 + 60));
    r5 = MemoryInline::FlatRead32((r16 + 64));
    r4 = MemoryInline::FlatRead32((r16 + 68));
    r0 = MemoryInline::FlatRead32((r16 + 4));
    r3 = MemoryInline::FlatRead32(r16);
    MemoryInline::FlatWrite32((r16 + 60), r3);
    MemoryInline::FlatWrite32((r16 + 64), r0);
    r0 = MemoryInline::FlatRead32((r16 + 8));
    MemoryInline::FlatWrite32((r16 + 68), r0);
    r0 = MemoryInline::FlatRead8((r15 + 41));
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801721E4;
    }
}

loc_80172178:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 72));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 72), f1.d);
    f0.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 76));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 76), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 80));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 80), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
    MemoryInline::FlatWriteFloat32((r16 + 236), f30.d);
    goto loc_80172908;
}

loc_801721E4:
{
    r3 = MemoryInline::FlatRead32((r16 + 380));
    r0 = (r3 + 1);
    r0 = (r0 & 255);
    MemoryInline::FlatWrite32((r16 + 380), r0);
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801721FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172214;
    }
}

loc_80172200:
{
    r3 = r16;
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80171CC0u, func_80171CC0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r17 = r3;
    goto loc_80172218;
}

loc_80172214:
{
    r17 = MemoryInline::FlatRead16((r15 + 46));
    r17 = (r17 << 16);
    r17 = (static_cast<int32_t>(r17) >> 16);
}

loc_80172218:
{
    r0 = MemoryInline::FlatRead32((r16 + 380));
    r31 = 1;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r16 + r0);
    MemoryInline::FlatWrite32((r3 + 384), r17);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 368));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80173070u, func_80173070, ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 104));
    r3 = (r17 - r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_80172240:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8017224C;
    }
}

loc_80172244:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r29));
}

loc_80172248:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80172280;
    }
}

loc_8017224C:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 72));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 72), f1.d);
    f0.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    r3 = MemoryInline::FlatRead8((r16 + 185));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r16 + 185), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
    goto loc_80172430;
}

loc_80172280:
{
    r0 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r5 = (r17 - r25);
    r6 = (r17 + r25);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    r4 = MemoryInline::FlatRead32((r16 + 380));
    r0 = (r4 - r22);
    r3 = (r4 + -1);
    r4 = (r3 & 255);
    r7 = (r0 & 255);
}

loc_801722B0:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r16 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 384));
}

loc_801722C0:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r5))) {
        goto loc_801722E4;
    }
}

loc_801722C4:
{
}

loc_801722C8:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r6))) {
        goto loc_801722E4;
    }
}

loc_801722CC:
{
    r0 = (r4 + -1);
    r17 = (r17 + r3);
    r4 = (r0 & 255);
    r31 = (r31 + 1);
}

loc_801722E0:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(r7))) {
        goto loc_801722B0;
    }
}

loc_801722E4:
{
    r3 = (r31 + -1);
    r0 = (r22 + -1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    r4 = (r0 ^ -2147483648);
    r0 = (r31 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    r3 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r21), static_cast<int32_t>(0));
}

loc_8017230C:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f1.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 88));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f28.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172380;
    }
}

loc_80172364:
{
    f0.d = MemoryInline::FlatReadFloat32(r16);
    f3.d = PpcFmulsInline(f3.d, f26.d);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 368));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 368), f0.d);
}

loc_80172380:
{
    f2.d = MemoryInline::FlatReadFloat32(r16);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 368));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 84));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    r0 = MemoryInline::FlatRead8((r16 + 189));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801723A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801723FC;
    }
}

loc_801723A4:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f2.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = (-(f1.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801723B4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801723F8;
    }
}

loc_801723BC:
{
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801723C0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801723F8;
    }
}

loc_801723C8:
{
    SetCRFloatResident(cr, 0, f2.d, f29.d);
}

loc_801723CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801723D4;
    }
}

loc_801723D0:
{
    f2.d = (-(f2.d));
}

loc_801723D4:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d - f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801723E8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801723F0;
    }
}

loc_801723EC:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f1.d);
}

loc_801723F0:
{
    MemoryInline::FlatWriteFloat32(r16, f30.d);
    goto loc_801723FC;
}

loc_801723F8:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
}

loc_801723FC:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80172404:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172420;
    }
}

loc_80172408:
{
    f1.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 72), f0.d);
    goto loc_80172430;
}

loc_80172420:
{
    f1.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 60));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 72), f0.d);
}

loc_80172430:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80172438:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172450;
    }
}

loc_8017243C:
{
    r3 = r16;
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80171DB0u, func_80171DB0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r17 = r3;
    goto loc_80172458;
}

loc_80172450:
{
    r0 = MemoryInline::FlatRead16((r15 + 42));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r17 = (0 - r0);
}

loc_80172458:
{
    r0 = MemoryInline::FlatRead32((r16 + 380));
    r30 = 1;
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r3 = (r16 + r0);
    MemoryInline::FlatWrite32((r3 + 1408), r17);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 372));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80173070u, func_80173070, ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = (r17 - r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r14));
}

loc_8017247C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80172488;
    }
}

loc_80172480:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r28));
}

loc_80172484:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801724BC;
    }
}

loc_80172488:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 76));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 76), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    r3 = MemoryInline::FlatRead8((r16 + 186));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r16 + 186), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
    goto loc_80172670;
}

loc_801724BC:
{
    r0 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    r5 = (r17 - r24);
    r6 = (r17 + r24);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    r4 = MemoryInline::FlatRead32((r16 + 380));
    r0 = (r4 - r22);
    r3 = (r4 + -1);
    r4 = (r3 & 255);
    r7 = (r0 & 255);
    // nop
}

loc_801724F0:
{
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & -4);
    r3 = (r16 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 1408));
}

loc_80172500:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r5))) {
        goto loc_80172524;
    }
}

loc_80172504:
{
}

loc_80172508:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r6))) {
        goto loc_80172524;
    }
}

loc_8017250C:
{
    r0 = (r4 + -1);
    r17 = (r17 + r3);
    r4 = (r0 & 255);
    r30 = (r30 + 1);
}

loc_80172520:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(r7))) {
        goto loc_801724F0;
    }
}

loc_80172524:
{
    r3 = (r30 + -1);
    r0 = (r22 + -1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r3);
    r4 = (r0 ^ -2147483648);
    r0 = (r30 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    r3 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r21), static_cast<int32_t>(0));
}

loc_8017254C:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    MemoryInline::FlatWriteRam32((r1 + 84), r3);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 80));
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f28.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801725C0;
    }
}

loc_801725A4:
{
    f0.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f3.d = PpcFmulsInline(f3.d, f26.d);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 372));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 372), f0.d);
}

loc_801725C0:
{
    f2.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 372));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 88));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    r0 = MemoryInline::FlatRead8((r16 + 189));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801725E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017263C;
    }
}

loc_801725E4:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f2.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = (-(f1.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801725F4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172638;
    }
}

loc_801725FC:
{
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_80172600:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172638;
    }
}

loc_80172608:
{
    SetCRFloatResident(cr, 0, f2.d, f29.d);
}

loc_8017260C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172614;
    }
}

loc_80172610:
{
    f2.d = (-(f2.d));
}

loc_80172614:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d - f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80172628:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172630;
    }
}

loc_8017262C:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f1.d);
}

loc_80172630:
{
    MemoryInline::FlatWriteFloat32((r16 + 4), f30.d);
    goto loc_8017263C;
}

loc_80172638:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
}

loc_8017263C:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80172644:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172660;
    }
}

loc_80172648:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 76), f0.d);
    goto loc_80172670;
}

loc_80172660:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 64));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 76), f0.d);
}

loc_80172670:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80172678:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172690;
    }
}

loc_8017267C:
{
    r3 = r16;
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80171EA0u, func_80171EA0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r17 = r3;
    goto loc_80172694;
}

loc_80172690:
{
    r17 = MemoryInline::FlatRead16((r15 + 44));
    r17 = (r17 << 16);
    r17 = (static_cast<int32_t>(r17) >> 16);
}

loc_80172694:
{
    r0 = MemoryInline::FlatRead32((r16 + 380));
    r15 = 1;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r3 = (r16 + r0);
    MemoryInline::FlatWrite32((r3 + 2432), r17);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 376));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80173070u, func_80173070, ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = (r17 - r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r27));
}

loc_801726B8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801726C4;
    }
}

loc_801726BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r26));
}

loc_801726C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801726F8;
    }
}

loc_801726C4:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 80));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 80), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    r3 = MemoryInline::FlatRead8((r16 + 187));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r16 + 187), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
    goto loc_801728A8;
}

loc_801726F8:
{
    r0 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r5 = (r17 - r23);
    r6 = (r17 + r23);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    r4 = MemoryInline::FlatRead32((r16 + 380));
    r0 = (r4 - r22);
    r3 = (r4 + -1);
    r4 = (r3 & 255);
    r7 = (r0 & 255);
}

loc_80172728:
{
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    r3 = (r16 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 2432));
}

loc_80172738:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r5))) {
        goto loc_8017275C;
    }
}

loc_8017273C:
{
}

loc_80172740:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r6))) {
        goto loc_8017275C;
    }
}

loc_80172744:
{
    r0 = (r4 + -1);
    r17 = (r17 + r3);
    r4 = (r0 & 255);
    r15 = (r15 + 1);
}

loc_80172758:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(r7))) {
        goto loc_80172728;
    }
}

loc_8017275C:
{
    r3 = (r15 + -1);
    r0 = (r22 + -1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    r4 = (r0 ^ -2147483648);
    r0 = (r15 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    r3 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r21), static_cast<int32_t>(0));
}

loc_80172784:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 88));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f28.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801727F8;
    }
}

loc_801727DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f3.d = PpcFmulsInline(f3.d, f26.d);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 376));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 376), f0.d);
}

loc_801727F8:
{
    f2.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 376));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 92));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    r0 = MemoryInline::FlatRead8((r16 + 189));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172818:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172874;
    }
}

loc_8017281C:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f2.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = (-(f1.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8017282C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172870;
    }
}

loc_80172834:
{
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_80172838:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172870;
    }
}

loc_80172840:
{
    SetCRFloatResident(cr, 0, f2.d, f29.d);
}

loc_80172844:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017284C;
    }
}

loc_80172848:
{
    f2.d = (-(f2.d));
}

loc_8017284C:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d - f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80172860:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172868;
    }
}

loc_80172864:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f1.d);
}

loc_80172868:
{
    MemoryInline::FlatWriteFloat32((r16 + 8), f30.d);
    goto loc_80172874;
}

loc_80172870:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
}

loc_80172874:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8017287C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172898;
    }
}

loc_80172880:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 80), f0.d);
    goto loc_801728A8;
}

loc_80172898:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 68));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 80), f0.d);
}

loc_801728A8:
{
}

loc_801728AC:
{
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(r30))) {
        goto loc_801728C0;
    }
}

loc_801728B0:
{
}

loc_801728B4:
{
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(r15))) {
        goto loc_801728CC;
    }
}

loc_801728B8:
{
    r15 = r31;
    goto loc_801728CC;
}

loc_801728C0:
{
}

loc_801728C4:
{
    if ((static_cast<int32_t>(r30) >= static_cast<int32_t>(r15))) {
        goto loc_801728CC;
    }
}

loc_801728C8:
{
    r15 = r30;
}

loc_801728CC:
{
    r3 = (r15 + -1);
    r0 = (r22 + -1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 236));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 88));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f28.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f28.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80172900:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172908;
    }
}

loc_80172904:
{
    MemoryInline::FlatWriteFloat32((r16 + 236), f1.d);
}

loc_80172908:
{
    f2.d = MemoryInline::FlatReadFloat32((r16 + 172));
    r3 = r16;
    f1.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 12));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 12), f0.d);
    f2.d = MemoryInline::FlatReadFloat32((r16 + 172));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 16));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 16), f0.d);
    f2.d = MemoryInline::FlatReadFloat32((r16 + 172));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 20));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 20), f0.d);
    ctx->lr = 0x80172958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171A00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = MemoryInline::FlatRead32((r5 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172964:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801729F4;
    }
}

loc_80172968:
{
    guest_range_3 = MemoryInline::ResolveRangeHost(r16, 0, 60u, true, false);
    r6 = MemoryInline::ReadResolved32(guest_range_3, 0u, r16);
    r3 = r18;
    r0 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r16 + 4));
    r4 = (r1 + 20);
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 60u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 4u, (r1 + 24), r0);
        MemoryInline::WriteResolved32(guest_range_4, 0u, (r1 + 20), r6);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r16 + 8));
    MemoryInline::WriteResolved32(guest_range_4, 8u, (r1 + 28), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 12u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r16 + 12));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r16 + 16));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 16u, (r1 + 36), r0);
        MemoryInline::WriteResolved32(guest_range_4, 12u, (r1 + 32), r6);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r16 + 20));
    MemoryInline::WriteResolved32(guest_range_4, 20u, (r1 + 40), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 24u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 24u, (r16 + 24));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 28u, (r16 + 28));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 28u, (r1 + 48), r0);
        MemoryInline::WriteResolved32(guest_range_4, 24u, (r1 + 44), r6);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 32u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 32u, (r16 + 32));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 36u, (r16 + 36));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 36u, (r1 + 56), r0);
        MemoryInline::WriteResolved32(guest_range_4, 32u, (r1 + 52), r6);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 40u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 40u, (r16 + 40));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 44u, (r16 + 44));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 44u, (r1 + 64), r0);
        MemoryInline::WriteResolved32(guest_range_4, 40u, (r1 + 60), r6);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 48u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 48u, (r16 + 48));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 52u, (r16 + 52));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 52u, (r1 + 72), r0);
        MemoryInline::WriteResolved32(guest_range_4, 48u, (r1 + 68), r6);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 56u, (r16 + 56));
    MemoryInline::WriteResolved32(guest_range_4, 56u, (r1 + 76), r0);
    r12 = MemoryInline::FlatRead32((r5 + 4));
    ctr = r12;
    ctx->lr = 0x801729F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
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

loc_801729F4:
{
    r20_addic_src_2 = r20;
    r20 = (r20_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r20_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r20), static_cast<int32_t>(0));
}

loc_801729F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801720FC;
    }
}

loc_801729FC:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4), r0);
}

loc_80172A08:
{
    r11 = (r1 + 192);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 272));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 256));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 240));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 224));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::FlatReadFloat64((r1 + 208));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::FlatReadFloat64((r1 + 192));
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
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
#line 1 "func_80172A50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80172A50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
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

    goto loc_80172A50;

loc_80172A50:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = (r3 * 3504);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172A70:
{
    r31 = (r0 + r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172BD8;
    }
}

loc_80172A78:
{
    r0 = MemoryInline::FlatRead8((r31 + 196));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80172A80:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80172A90;
    }
}

loc_80172A84:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 88));
    MemoryInline::FlatWriteFloat64((r31 + 272), f0.d);
    goto loc_80172BD8;
}

loc_80172A90:
{
    r4 = (r31 + 320);
    r5 = (r31 + 348);
    ctx->lr = 0x80172A9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012EC00u, func_8012EC00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    f4.d = MemoryInline::FlatReadFloat32((r2 + 72));
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 324), 0, 52u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r31 + 324));
    SetCRFloatResident(cr, 0, f4.d, f1.d);
}

loc_80172AA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172AAC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r31 + 332));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172AB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172AB8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r31 + 340));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172AC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172AC4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r31 + 352));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172ACC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172AD0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r31 + 360));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172AD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172ADC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r31 + 368));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172AE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172AF4;
    }
}

loc_80172AE8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 88));
    MemoryInline::FlatWriteFloat64((r31 + 272), f0.d);
    goto loc_80172BD8;
}

loc_80172AF4:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 344));
    r3 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = 1;
    r4 = (r4 ^ -2147483648);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 112));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 192));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    f0.d = (f0.d - f3.d);
    f5.d = (f2.d * f0.d);
    f0.d = (f5.d / f1.d);
    MemoryInline::FlatWriteFloat64((r31 + 272), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r31 + 332));
    f0.d = (f5.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 280), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r31 + 340));
    f0.d = (f5.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 288), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r31 + 372));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r31 + 352));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = (f1.d - f3.d);
    f1.d = (f2.d * f1.d);
    f0.d = (f1.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 296), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r31 + 360));
    f0.d = (f1.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 304), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r31 + 368));
    f0.d = (f1.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 312), f0.d);
    MemoryInline::FlatWrite8((r31 + 202), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80172B8C:
{
    r3 = (r3 + r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172BD8;
    }
}

loc_80172B94:
{
    MemoryInline::FlatWrite8((r3 + 192), static_cast<uint8_t>(r0));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 124));
    MemoryInline::FlatWriteFloat32((r3 + 204), f0.d);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172BA8:
{
    r3 = (r0 + r30);
    r4 = (r3 + 8);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172BD8;
    }
}

loc_80172BB4:
{
    r3 = MemoryInline::FlatRead32((r4 + 380));
    r0 = 0x80000000u;
    r3 = (r3 + 255);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & 1020);
    r3 = (r4 + r3);
    MemoryInline::FlatWrite32((r3 + 2432), r0);
    MemoryInline::FlatWrite32((r3 + 1408), r0);
    MemoryInline::FlatWrite32((r3 + 384), r0);
    MemoryInline::FlatWriteFloat32((r4 + 236), f4.d);
}

loc_80172BD8:
{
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

// RECOMP_GUEST_ABI gpr_read=0xE000203F gpr_write=0xE000007B gpr_return=0x00000018 fpr_read=0x0000003F fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80172BF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80172BF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80172BF0;

loc_80172BF0:
{
    r7 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = (r3 * 3504);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_80172BFC:
{
    r3 = (r7 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80172C04:
{
    MemoryInline::FlatWrite32((r3 + 3488), r4);
    MemoryInline::FlatWrite32((r3 + 3492), r5);
    MemoryInline::FlatWrite32((r3 + 3496), r6);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000020F9 gpr_write=0x00000089 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80172C20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80172C20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r29_rot_0 = 0;
    uint32_t r29_rot_1 = 0;
    uint32_t r29_rot_2 = 0;
    uint32_t r29_rot_3 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint32_t r6_addr_3 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint32_t r7_addr_3 = 0;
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
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80172C20;

loc_80172C20:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r11 = (r1 + 64);
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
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
    r8 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = 1127219200;
    r30 = (r3 * 3504);
    f31.d = f1.d;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_80172C50:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r28 = r7;
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    r24 = r3;
    r25 = r4;
    r26 = r5;
    r27 = r6;
    r31 = (r8 + r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017302C;
    }
}

loc_80172C74:
{
    r4 = (r1 + 8);
    r29 = 2;
    ctx->lr = 0x80172C80u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80129AC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80172C84:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-1))) {
        goto loc_80172CDC;
    }
}

loc_80172C88:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r3 + -5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80172C94:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80172CA0;
    }
}

loc_80172C98:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(250));
}

loc_80172C9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172CDC;
    }
}

loc_80172CA0:
{
    r3 = r24;
    ctx->lr = 0x80172CA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012D6B0u, func_8012D6B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = (r3 & 255);
}

loc_80172CB0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(4))) {
        goto loc_80172CBC;
    }
}

loc_80172CB4:
{
    r29 = 0;
    goto loc_80172CDC;
}

loc_80172CBC:
{
}

loc_80172CC0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80172CDC;
    }
}

loc_80172CC4:
{
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (5 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(5) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r4 + -5);
    r0 = (r3 | r0);
    r29_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r29 = (r29_rot_1 & 1);
    MemoryInline::FlatWrite8((r31 + 196), static_cast<uint8_t>(r29));
}

loc_80172CDC:
{
    r0 = MemoryInline::FlatRead32((r13 + -24704));
}

loc_80172CE4:
{
    r3 = (r0 + r30);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80172DFC;
    }
}

loc_80172CEC:
{
    r0 = MemoryInline::FlatRead8((r3 + 196));
}

loc_80172CF4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(r29))) {
        goto loc_80172D00;
    }
}

loc_80172CF8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 88));
    MemoryInline::FlatWriteFloat64((r3 + 272), f0.d);
}

loc_80172D00:
{
    r0 = (r29 & 255);
    r7 = 0x80310000u;
    r0 = (r0 * 12);
    r6 = 0x80310000u;
    MemoryInline::FlatWrite8((r3 + 196), static_cast<uint8_t>(r29));
    r7 = (r7 + -40);
    f4.d = MemoryInline::FlatReadFloat64((r2 + 112));
    r6 = (r6 + -4);
    r7_addr_1 = (r7 + r0);
    r4 = MemoryInline::FlatRead32(r7_addr_1);
    r6_addr_1 = (r6 + r0);
    r0 = MemoryInline::FlatRead32(r6_addr_1);
    r4 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    r0 = (r0 ^ -2147483648);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 104));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = (f0.d - f4.d);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 96));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = (f3.d / f1.d);
    f0.d = (f0.d - f4.d);
    f0.d = (f1.d * f0.d);
    f0.d = (f2.d / f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 92), f0.d);
    r0 = MemoryInline::FlatRead8((r3 + 196));
    r0 = (r0 * 12);
    r4 = (r7 + r0);
    r5 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r6 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = (f0.d - f4.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = (f3.d / f1.d);
    f0.d = (f0.d - f4.d);
    f0.d = (f1.d * f0.d);
    f0.d = (f2.d / f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 96), f0.d);
    r0 = MemoryInline::FlatRead8((r3 + 196));
    r0 = (r0 * 12);
    r4 = (r7 + r0);
    r5 = MemoryInline::FlatRead32((r4 + 8));
    r4 = (r6 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r4 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = (f0.d - f4.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = (f3.d / f1.d);
    f0.d = (f0.d - f4.d);
    f0.d = (f1.d * f0.d);
    f0.d = (f2.d / f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 100), f0.d);
}

loc_80172DFC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_80172E00:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80172FB4;
    }
}

loc_80172E04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80172E08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172FB4;
    }
}

loc_80172E0C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(2));
}

loc_80172E10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172FB4;
    }
}

loc_80172E14:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + 104));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f31.d));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 200));
    f2.d = (f1.d * f31.d);
    MemoryInline::FlatWriteFloat32((r31 + 180), f3.d);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 88));
    f0.d = (f0.d * f31.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    MemoryInline::FlatWriteFloat32((r31 + 184), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 188), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r31 + 272));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80172E48:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172E54;
    }
}

loc_80172E4C:
{
    r3 = r24;
    ctx->lr = 0x80172E54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80172A50u, func_80172A50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
}

loc_80172E54:
{
    guest_range_3 = MemoryInline::ResolveRangeHost((r31 + 32), 0, 36u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r31 + 36));
    r3 = r24;
    r5 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r31 + 32));
    r4 = r26;
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 104), 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r31 + 104), r5);
    r5 = r27;
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r31 + 108), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r6 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r31 + 44));
            r6 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r31 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r31 + 112), r6);
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r31 + 116), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 16u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r6 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r31 + 52));
            r6 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r31 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r31 + 120), r6);
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r31 + 124), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 24u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r6 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_3, 28u, (r31 + 60));
            r6 = MemoryInline::ReadResolved32(guest_range_3, 24u, (r31 + 56));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r31 + 128), r6);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r31 + 132), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 32u, (r31 + 64));
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r31 + 136), r0);
    ctx->lr = 0x80172EACu;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171F90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r31 + 192));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172EB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172EC0;
    }
}

loc_80172EB8:
{
    r3 = r24;
    ctx->lr = 0x80172EC0u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80170F90u, func_80170F90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80172EC0:
{
    r0 = MemoryInline::FlatRead8((r31 + 199));
}

loc_80172EC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80172F54;
    }
}

loc_80172ECC:
{
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172ED4:
{
    r3 = (r0 + r30);
    r26 = (r3 + 8);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172EE8;
    }
}

loc_80172EE0:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_80172F4C;
}

loc_80172EE8:
{
    r3 = r26;
    r4 = (r26 + 24);
    r5 = (r26 + 96);
    r6 = (r26 + 132);
    ctx->lr = 0x80172EFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171210u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f31.d = f1.d;
    r3 = r26;
    r4 = (r26 + 36);
    r5 = (r26 + 108);
    r6 = (r26 + 144);
    ctx->lr = 0x80172F14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171210u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRFloatResident(cr, 0, f1.d, f31.d);
}

loc_80172F18:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80172F20;
    }
}

loc_80172F1C:
{
    f31.d = f1.d;
}

loc_80172F20:
{
    r3 = r26;
    r4 = (r26 + 48);
    r5 = (r26 + 120);
    r6 = (r26 + 156);
    ctx->lr = 0x80172F34u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171210u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRFloatResident(cr, 0, f1.d, f31.d);
}

loc_80172F38:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80172F40;
    }
}

loc_80172F3C:
{
    f31.d = f1.d;
}

loc_80172F40:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 148));
    r3 = (r26 + 24);
    ctx->lr = 0x80172F4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80173150u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80172F4C:
{
    MemoryInline::FlatWriteFloat32((r31 + 248), f31.d);
    goto loc_80172F5C;
}

loc_80172F54:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    MemoryInline::FlatWriteFloat32((r31 + 248), f0.d);
}

loc_80172F5C:
{
    r0 = MemoryInline::FlatRead8((r31 + 200));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172F64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172F80;
    }
}

loc_80172F68:
{
    r3 = r24;
    r4 = (r31 + 32);
    r5 = (r28 + 12);
    ctx->lr = 0x80172F78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801713C0u, func_801713C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteFloat32((r31 + 252), f1.d);
    goto loc_80172F88;
}

loc_80172F80:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    MemoryInline::FlatWriteFloat32((r31 + 252), f0.d);
}

loc_80172F88:
{
    r0 = MemoryInline::FlatRead8((r31 + 201));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172F90:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172FAC;
    }
}

loc_80172F94:
{
    r3 = r24;
    r5 = r28;
    r4 = (r31 + 32);
    ctx->lr = 0x80172FA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171670u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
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
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteFloat32((r31 + 256), f1.d);
    goto loc_80172FB4;
}

loc_80172FAC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    MemoryInline::FlatWriteFloat32((r31 + 256), f0.d);
}

loc_80172FB4:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r31 + 8), 0, 60u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r31 + 8));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r31 + 12));
        }
    }
    guest_range_4 = MemoryInline::ResolveRangeHost(r25, 0, 60u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 4u, (r25 + 4), r0);
        MemoryInline::WriteResolved32(guest_range_4, 0u, r25, r3);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r31 + 16));
    MemoryInline::WriteResolved32(guest_range_4, 8u, (r25 + 8), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 12u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r31 + 20));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r31 + 24));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 16u, (r25 + 16), r0);
        MemoryInline::WriteResolved32(guest_range_4, 12u, (r25 + 12), r3);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r31 + 28));
    MemoryInline::WriteResolved32(guest_range_4, 20u, (r25 + 20), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r31 + 32));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r31 + 36));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 28u, (r25 + 28), r0);
        MemoryInline::WriteResolved32(guest_range_4, 24u, (r25 + 24), r3);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r31 + 40));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r31 + 44));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 36u, (r25 + 36), r0);
        MemoryInline::WriteResolved32(guest_range_4, 32u, (r25 + 32), r3);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 40u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_2, 40u, (r31 + 48));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 44u, (r31 + 52));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 44u, (r25 + 44), r0);
        MemoryInline::WriteResolved32(guest_range_4, 40u, (r25 + 40), r3);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 48u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_2, 48u, (r31 + 56));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 52u, (r31 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 52u, (r25 + 52), r0);
        MemoryInline::WriteResolved32(guest_range_4, 48u, (r25 + 48), r3);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_2, 56u, (r31 + 64));
    MemoryInline::WriteResolved32(guest_range_4, 56u, (r25 + 56), r0);
}

loc_8017302C:
{
    r11 = (r1 + 64);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // inline leaf 0x8010407C (9 guest instruction(s))
    guest_range_5 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 0u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_5, 0u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_5, 4u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_5, 8u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_5, 12u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 16u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_5, 16u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_5, 20u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 24u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_5, 24u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_5, 28u, (r11 + -4));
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80173050.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173050(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80173050;

loc_80173050:
{
    r4 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80173058:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8017305C:
{
    MemoryInline::FlatWrite32((r4 + 4), r3);
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002018 gpr_write=0x00000010 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80173070.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173070(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;

    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;

    goto loc_80173070;

loc_80173070:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 212));
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8017307C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80173098;
    }
}

loc_80173080:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 208));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword0;
    goto loc_801730AC;
}

loc_80173098:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 208));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword1;
}

loc_801730AC:
{
    r1 = (r1 + 32);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000006 gpr_write=0x0000000A gpr_return=0x00000008 fpr_read=0x00000002 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801730C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801730C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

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
    uint32_t cr = ctx->cr;

    goto loc_801730C0;

loc_801730C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    f1.d = MemoryInline::FlatReadFloat32(r3);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 212));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80173104:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80173134;
    }
}

loc_80173108:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 216));
    f3.d = MemoryInline::FlatReadFloat32(r31);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 8));
    f3.d = PpcFmulsInline(f3.d, f4.d);
    f2.d = PpcFmulsInline(f2.d, f4.d);
    f0.d = PpcFmulsInline(f0.d, f4.d);
    MemoryInline::FlatWriteFloat32(r31, f3.d);
    MemoryInline::FlatWriteFloat32((r31 + 4), f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 8), f0.d);
}

loc_80173134:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFE gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80173150.cpp"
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
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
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
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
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
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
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
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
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
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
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
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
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
#line 1 "func_801734C0.cpp"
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
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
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
#line 1 "func_801737D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801737D0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];

    goto loc_801737D0;

loc_801737D0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 36u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r4);
    guest_range_1 = MemoryInline::ResolveRangeHost(r3, 0, 36u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, r3);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r3 + 12));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r4 + 8));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    guest_range_2 = MemoryInline::ResolveRangeHost(r5, 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, r5, f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r4);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r3 + 4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r3 + 16));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r4 + 8));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r5 + 4), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r4);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r3 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r4 + 8));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r3 + 32));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r5 + 8), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r4 + 12));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, r3);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r4 + 16));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r3 + 12));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r4 + 20));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r5 + 12), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r4 + 12));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r3 + 4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r4 + 16));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r3 + 16));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r4 + 20));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r5 + 16), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r4 + 12));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r3 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r4 + 16));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r4 + 20));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r3 + 32));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 20u, (r5 + 20), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r4 + 24));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, r3);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r4 + 28));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r3 + 12));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 32));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r5 + 24), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r4 + 24));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r3 + 4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r4 + 28));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r3 + 16));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 32));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r5 + 28), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r4 + 24));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r3 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r4 + 28));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 32));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r3 + 32));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r5 + 32), f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80173990.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173990(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];

    goto loc_80173990;

loc_80173990:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 36u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r4);
    guest_range_1 = MemoryInline::ResolveRangeHost(r3, 0, 36u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, r3);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    guest_range_2 = MemoryInline::ResolveRangeHost(r5, 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, r5, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 4));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r3 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r5 + 4), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r4 + 8));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r3 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r5 + 8), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r4 + 12));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r3 + 12));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r5 + 12), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r4 + 16));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r3 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r5 + 16), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r4 + 20));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 20u, (r5 + 20), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r4 + 24));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r5 + 24), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r4 + 28));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r5 + 28), f0.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r3 + 32));
    r3 = r5;
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 32));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 220));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r5 + 32), f0.d);
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x80173150u>(ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xF0003FFA fpr_write=0xF0003FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80173A80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173A80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80173A80;

loc_80173A80:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32(r3);
    r0 = (r4 + -2097152);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(44848));
}

loc_80173AA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80173ABC;
    }
}

loc_80173AA4:
{
    r5 = 0x80310000u;
    r3 = (r13 + -28496);
    r5 = (r5 + 72);
    r4 = 25;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80173ABCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800DC3C0u, func_800DC3C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80173ABC:
{
    r0 = MemoryInline::FlatRead32((r31 + 8));
    r3 = 0;
    r5 = 1;
    r0 = (r0 + r31);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80173B74;
}

loc_80173AD8:
{
    r4 = MemoryInline::FlatRead32((r31 + 8));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
    r6 = (r6_rot_2 & 524280);
    r4_addr_2 = (r4 + r6);
    r0 = MemoryInline::FlatRead32(r4_addr_2);
}

loc_80173AE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80173B20;
    }
}

loc_80173AEC:
{
    r0 = (r31 + r0);
    r4_addr_3 = (r4 + r6);
    MemoryInline::FlatWrite32(r4_addr_3, r0);
    r4 = MemoryInline::FlatRead32((r31 + 8));
    r4_addr_4 = (r4 + r6);
    r4 = MemoryInline::FlatRead32(r4_addr_4);
    r0 = MemoryInline::FlatRead8((r4 + 35));
}

loc_80173B04:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80173B20;
    }
}

loc_80173B08:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r0 = (r31 + r0);
    MemoryInline::FlatWrite32((r4 + 8), r0);
    r4 = MemoryInline::FlatRead32((r31 + 8));
    r4_addr_5 = (r4 + r6);
    r4 = MemoryInline::FlatRead32(r4_addr_5);
    MemoryInline::FlatWrite8((r4 + 35), static_cast<uint8_t>(r5));
}

loc_80173B20:
{
    r0 = MemoryInline::FlatRead32((r31 + 8));
    r4 = (r0 + r6);
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_80173B30:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80173B70;
    }
}

loc_80173B34:
{
    r0 = (r31 + r0);
    MemoryInline::FlatWrite32((r4 + 4), r0);
    r0 = MemoryInline::FlatRead32((r31 + 8));
    r4 = (r0 + r6);
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r0 = MemoryInline::FlatRead8((r4 + 2));
}

loc_80173B50:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80173B70;
    }
}

loc_80173B54:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r0 = (r31 + r0);
    MemoryInline::FlatWrite32((r4 + 8), r0);
    r0 = MemoryInline::FlatRead32((r31 + 8));
    r4 = (r0 + r6);
    r4 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r5));
}

loc_80173B70:
{
    r3 = (r3 + 1);
}

loc_80173B74:
{
    r0 = MemoryInline::FlatRead32((r31 + 4));
    r4 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_80173B80:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80173AD8;
    }
}

loc_80173B84:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80173BA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173BA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_80173BA0;

loc_80173BA0:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r0 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    r0 = (r0 * r5);
    r0 = (r4 - r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80173BC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173BC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r10_rot_0 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r31_rot_0 = 0;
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];

    goto loc_80173BC0;

loc_80173BC0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = r4;
    r6 = MemoryInline::FlatRead32((r3 + 4));
    r30 = MemoryInline::FlatRead32((r3 + 8));
    r3 = r29;
    r0 = PPC_Divwu(static_cast<uint32_t>(r5), static_cast<uint32_t>(r6));
    r0 = (r0 * r6);
    r0 = (r5 - r0);
    r31_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r31 = (r31_rot_0 & -8);
    r30_addr_0 = (r30 + r31);
    r9 = MemoryInline::FlatRead32(r30_addr_0);
    guest_range_0 = MemoryInline::ResolveRangeHost(r9, 0, 35u, true, false);
    r6 = MemoryInline::ReadResolved8(guest_range_0, 33u, (r9 + 33));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 34u, (r9 + 34));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r9 + 8));
    r5 = (r0 - r6);
    r0 = (r6 - r0);
    r0 = (r5 | r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.second;
            r6 = resolved_pair.first;
        } else {
            r5 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r9 + 2));
            r6 = MemoryInline::ReadResolved16(guest_range_0, 0u, r9);
        }
    }
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r10 = (r10_rot_0 & 1);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r9 + 4));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 12u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r9 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r9 + 12));
            r9 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r9 + 16));
        }
    }
    ctx->lr = 0x80173C30u;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    r30_addr_1 = (r30 + r31);
    r7 = MemoryInline::FlatRead32(r30_addr_1);
    r5 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r3 = r29;
    r4 = MemoryInline::FlatRead8((r7 + 33));
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r8 = 0;
    r0 = MemoryInline::FlatRead8((r7 + 34));
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 224));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r4 = MemoryInline::FlatRead32((r7 + 20));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r5 = MemoryInline::FlatRead32((r7 + 24));
    f3.d = MemoryInline::FlatReadFloat32((r7 + 28));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r7 = MemoryInline::FlatRead8((r7 + 32));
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
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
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
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFF83E gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80173CA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173CA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r4_addr_0 = 0;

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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];

    goto loc_80173CA0;

loc_80173CA0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r9 = r3;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r6;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    MemoryInline::FlatWriteRam32((r1 + 32), r28);
    r8 = MemoryInline::FlatRead32((r3 + 4));
    r3 = r5;
    r4 = MemoryInline::FlatRead32((r9 + 8));
    r0 = PPC_Divwu(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r0 * r8);
    r0 = (r7 - r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r29 = (r4 + r0);
    r4_addr_0 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_0);
    r7 = MemoryInline::FlatRead32((r29 + 4));
    r6 = MemoryInline::FlatRead8((r4 + 33));
    r0 = MemoryInline::FlatRead8((r4 + 34));
    r4 = MemoryInline::FlatRead32((r7 + 8));
    r5 = (r0 - r6);
    r0 = (r6 - r0);
    r0 = (r5 | r0);
    r5 = MemoryInline::FlatRead32((r7 + 4));
    r6 = MemoryInline::FlatRead16(r7);
    r28_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r28 = (r28_rot_0 & 1);
    ctx->lr = 0x80173D18u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    InvokeDirectCpu<0x80100B20u>(ctx);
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    r9 = MemoryInline::FlatRead32(r29);
    r3 = r30;
    r10 = r28;
    MemoryInline::FlatWriteRam32((r1 + 8), r31);
    r4 = MemoryInline::FlatRead32((r9 + 8));
    r5 = MemoryInline::FlatRead16((r9 + 2));
    r6 = MemoryInline::FlatRead16(r9);
    r7 = MemoryInline::FlatRead32((r9 + 4));
    r8 = MemoryInline::FlatRead32((r9 + 12));
    r9 = MemoryInline::FlatRead32((r9 + 16));
    ctx->lr = 0x80173D44u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    r7 = MemoryInline::FlatRead32(r29);
    r5 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    r3 = r30;
    r4 = MemoryInline::FlatRead8((r7 + 33));
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    r8 = 0;
    r0 = MemoryInline::FlatRead8((r7 + 34));
    MemoryInline::FlatWriteRam32((r1 + 24), r5);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 224));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r4 = MemoryInline::FlatRead32((r7 + 20));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r5 = MemoryInline::FlatRead32((r7 + 24));
    f3.d = MemoryInline::FlatReadFloat32((r7 + 28));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r7 = MemoryInline::FlatRead8((r7 + 32));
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
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r28 = MemoryInline::FlatRead32((r1 + 32));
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
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFCFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80173DC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173DC0(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_80173DC0;

loc_80173DC0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    r0 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80173DDC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80173DFC;
    }
}

loc_80173DE0:
{
    r3 = (r13 + -28480);
    r4 = 0;
    ctx->lr = 0x80173DECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011D1E0u, func_8011D1E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80173DF0:
{
    MemoryInline::FlatWrite32((r13 + -28488), r3);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80173DFC;
    }
}

loc_80173DF8:
{
    r31 = r3;
}

loc_80173DFC:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80173E20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173E20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80173E20;

loc_80173E20:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r3 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80173E38:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80173E54;
    }
}

loc_80173E3C:
{
    ctx->lr = 0x80173E40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011D3D0u, func_8011D3D0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80173E44:
{
    r4 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80173E54;
    }
}

loc_80173E4C:
{
    r0 = -1;
    MemoryInline::FlatWrite32((r13 + -28488), r0);
}

loc_80173E54:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r3 = r4;
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80173E70.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173E70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r1_addr_0 = 0;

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
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80173E70;

loc_80173E70:
{
    r11 = (r1 & 31);
    r12 = r1;
    r11_subfic_ra_0 = r11;
    r11 = (-288 - r11_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-288) >= static_cast<uint32_t>(r11_subfic_ra_0) ? 1u : 0u) << 29);
    r1_addr_0 = (r1 + r11);
    MemoryInline::FlatWrite32(r1_addr_0, r1);
    r1 = r1_addr_0;
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r12 + 4), r0);
    r7 = (r1 + 240);
    r9 = (r1 + 32);
    r6 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80173E98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80173EA4;
    }
}

loc_80173E9C:
{
    r3 = -1017;
    goto loc_80173EF0;
}

loc_80173EA4:
{
    r0 = (r5 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80173EA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80173EB4;
    }
}

loc_80173EAC:
{
    r3 = -1017;
    goto loc_80173EF0;
}

loc_80173EB4:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    r8 = 8;
    r0 = 216;
    r4 = 8;
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    r3 = r6;
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 248), r5);
    r5 = 2;
    MemoryInline::FlatWriteRam32((r1 + 240), r9);
    MemoryInline::FlatWriteRam32((r1 + 244), r8);
    MemoryInline::FlatWriteRam32((r1 + 252), r0);
    ctx->lr = 0x80173EE8u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DFF0u, func_8011DFF0, ctx);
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
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = -1;
    MemoryInline::FlatWrite32((r13 + -28488), r0);
}

loc_80173EF0:
{
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    ctx->lr = r0;
    r1 = r10;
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
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80173F10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80173F10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r1_addr_0 = 0;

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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80173F10;

loc_80173F10:
{
    r11 = (r1 & 31);
    r12 = r1;
    r11_subfic_ra_0 = r11;
    r11 = (-320 - r11_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-320) >= static_cast<uint32_t>(r11_subfic_ra_0) ? 1u : 0u) << 29);
    r1_addr_0 = (r1 + r11);
    MemoryInline::FlatWrite32(r1_addr_0, r1);
    r1 = r1_addr_0;
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r12 + 4), r0);
    r7 = (r1 + 240);
    r10 = (r1 + 32);
    r11 = (r1 + 64);
    MemoryInline::FlatWriteRam32((r12 + -4), r31);
    r31 = r6;
    r9 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_80173F44:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80173F54;
    }
}

loc_80173F48:
{
    r8 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r8));
}

loc_80173F50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80173F5C;
    }
}

loc_80173F54:
{
    r3 = -1017;
    goto loc_8017400C;
}

loc_80173F5C:
{
    r0 = (r5 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80173F60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80173F6C;
    }
}

loc_80173F64:
{
    r3 = -1017;
    goto loc_8017400C;
}

loc_80173F6C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
}

loc_80173F70:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80173FBC;
    }
}

loc_80173F7C:
{
    r5 = 8;
    r0 = 4;
    MemoryInline::FlatWriteRam32((r1 + 244), r5);
    r3 = r9;
    r4 = 18;
    r5 = 1;
    MemoryInline::FlatWriteRam32((r1 + 240), r10);
    r6 = 1;
    MemoryInline::FlatWriteRam32((r1 + 248), r11);
    MemoryInline::FlatWriteRam32((r1 + 252), r0);
    ctx->lr = 0x80173FA8u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DF10u, func_8011DF10, ctx);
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
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80173FAC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017400C;
    }
}

loc_80173FB0:
{
    r0 = MemoryInline::FlatRead32((r1 + 64));
    MemoryInline::FlatWrite32(r31, r0);
    goto loc_8017400C;
}

loc_80173FBC:
{
    r3 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80173FC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80173FD0;
    }
}

loc_80173FC8:
{
    r3 = -1017;
    goto loc_8017400C;
}

loc_80173FD0:
{
    r0 = (r3 * 216);
    MemoryInline::FlatWriteRam32((r1 + 256), r5);
    r6 = 8;
    r8 = 4;
    MemoryInline::FlatWriteRam32((r1 + 64), r3);
    r3 = r9;
    MemoryInline::FlatWriteRam32((r1 + 244), r6);
    r4 = 19;
    r5 = 2;
    r6 = 1;
    MemoryInline::FlatWriteRam32((r1 + 240), r10);
    MemoryInline::FlatWriteRam32((r1 + 248), r11);
    MemoryInline::FlatWriteRam32((r1 + 252), r8);
    MemoryInline::FlatWriteRam32((r1 + 260), r0);
    ctx->lr = 0x8017400Cu;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DF10u, func_8011DF10, ctx);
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
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8017400C:
{
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    r31 = MemoryInline::FlatRead32((r10 + -4));
    ctx->lr = r0;
    r1 = r10;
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
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174030.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174030(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r1_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80174030;

loc_80174030:
{
    r11 = (r1 & 31);
    r12 = r1;
    r11_subfic_ra_0 = r11;
    r11 = (-288 - r11_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-288) >= static_cast<uint32_t>(r11_subfic_ra_0) ? 1u : 0u) << 29);
    r1_addr_0 = (r1 + r11);
    MemoryInline::FlatWrite32(r1_addr_0, r1);
    r1 = r1_addr_0;
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r12 + 4), r0);
    r7 = (r1 + 240);
    r0 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80174054:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80174064;
    }
}

loc_80174058:
{
    r5 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
}

loc_80174060:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017406C;
    }
}

loc_80174064:
{
    r3 = -1017;
    goto loc_801740C0;
}

loc_8017406C:
{
    r0 = (r3 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80174070:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017407C;
    }
}

loc_80174074:
{
    r0 = (r4 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80174078:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174084;
    }
}

loc_8017407C:
{
    r3 = -1017;
    goto loc_801740C0;
}

loc_80174084:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
}

loc_80174088:
{
    MemoryInline::FlatWriteRam32((r1 + 240), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174098;
    }
}

loc_80174090:
{
    MemoryInline::FlatWriteRam32((r1 + 244), r5);
    goto loc_801740A0;
}

loc_80174098:
{
    r0 = 676;
    MemoryInline::FlatWriteRam32((r1 + 244), r0);
}

loc_801740A0:
{
    MemoryInline::FlatWriteRam32((r1 + 248), r4);
    r0 = 216;
    r3 = MemoryInline::FlatRead32((r13 + -28488));
    r4 = 27;
    MemoryInline::FlatWriteRam32((r1 + 252), r0);
    r5 = 1;
    r6 = 1;
    ctx->lr = 0x801740C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DF10u, func_8011DF10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801740C0:
{
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    ctx->lr = r0;
    r1 = r10;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801740E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801740E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r1_addr_0 = 0;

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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801740E0;

loc_801740E0:
{
    r11 = (r1 & 31);
    r12 = r1;
    r11_subfic_ra_0 = r11;
    r11 = (-320 - r11_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-320) >= static_cast<uint32_t>(r11_subfic_ra_0) ? 1u : 0u) << 29);
    r1_addr_0 = (r1 + r11);
    MemoryInline::FlatWrite32(r1_addr_0, r1);
    r1 = r1_addr_0;
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r12 + 4), r0);
    r7 = (r1 + 240);
    r9 = (r1 + 32);
    MemoryInline::FlatWriteRam32((r12 + -4), r31);
    r31 = r4;
    r6 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80174110:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80174120;
    }
}

loc_80174114:
{
    r5 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
}

loc_8017411C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174128;
    }
}

loc_80174120:
{
    r3 = -1017;
    goto loc_801741B4;
}

loc_80174128:
{
    r0 = (r3 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017412C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174138;
    }
}

loc_80174130:
{
    r3 = -1017;
    goto loc_801741B4;
}

loc_80174138:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
}

loc_8017413C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174174;
    }
}

loc_80174140:
{
    r0 = 4;
    MemoryInline::FlatWriteRam32((r1 + 240), r9);
    r3 = r6;
    r4 = 57;
    MemoryInline::FlatWriteRam32((r1 + 244), r0);
    r5 = 0;
    r6 = 1;
    ctx->lr = 0x80174160u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DF10u, func_8011DF10, ctx);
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
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174164:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801741B4;
    }
}

loc_80174168:
{
    r0 = MemoryInline::FlatRead32((r1 + 32));
    MemoryInline::FlatWrite32(r31, r0);
    goto loc_801741B4;
}

loc_80174174:
{
    r8 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_8017417C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174188;
    }
}

loc_80174180:
{
    r3 = -1017;
    goto loc_801741B4;
}

loc_80174188:
{
    MemoryInline::FlatWriteRam32((r1 + 248), r3);
    r0 = 4;
    r3 = r6;
    r4 = 58;
    MemoryInline::FlatWriteRam32((r1 + 32), r8);
    r5 = 1;
    r6 = 1;
    MemoryInline::FlatWriteRam32((r1 + 240), r9);
    MemoryInline::FlatWriteRam32((r1 + 244), r0);
    MemoryInline::FlatWriteRam32((r1 + 252), r8);
    ctx->lr = 0x801741B4u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DF10u, func_8011DF10, ctx);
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
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801741B4:
{
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    r31 = MemoryInline::FlatRead32((r10 + -4));
    ctx->lr = r0;
    r1 = r10;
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
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801741D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801741D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r1_addr_0 = 0;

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
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801741D0;

loc_801741D0:
{
    r11 = (r1 & 31);
    r12 = r1;
    r11_subfic_ra_0 = r11;
    r11 = (-288 - r11_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-288) >= static_cast<uint32_t>(r11_subfic_ra_0) ? 1u : 0u) << 29);
    r1_addr_0 = (r1 + r11);
    MemoryInline::FlatWrite32(r1_addr_0, r1);
    r1 = r1_addr_0;
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r12 + 4), r0);
    r7 = (r1 + 240);
    r9 = (r1 + 32);
    r6 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801741F8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80174208;
    }
}

loc_801741FC:
{
    r0 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_80174204:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174210;
    }
}

loc_80174208:
{
    r3 = -1017;
    goto loc_80174254;
}

loc_80174210:
{
    r0 = (r5 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80174214:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174220;
    }
}

loc_80174218:
{
    r3 = -1017;
    goto loc_80174254;
}

loc_80174220:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    r8 = 8;
    r0 = 30;
    r4 = 29;
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    r3 = r6;
    r6 = 1;
    MemoryInline::FlatWriteRam32((r1 + 248), r5);
    r5 = 1;
    MemoryInline::FlatWriteRam32((r1 + 240), r9);
    MemoryInline::FlatWriteRam32((r1 + 244), r8);
    MemoryInline::FlatWriteRam32((r1 + 252), r0);
    ctx->lr = 0x80174254u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DF10u, func_8011DF10, ctx);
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
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80174254:
{
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    ctx->lr = r0;
    r1 = r10;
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
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174270.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174270(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r1_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80174270;

loc_80174270:
{
    r11 = (r1 & 31);
    r12 = r1;
    r11_subfic_ra_0 = r11;
    r11 = (-320 - r11_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-320) >= static_cast<uint32_t>(r11_subfic_ra_0) ? 1u : 0u) << 29);
    r1_addr_0 = (r1 + r11);
    MemoryInline::FlatWrite32(r1_addr_0, r1);
    r1 = r1_addr_0;
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r12 + 4), r0);
    r7 = (r1 + 240);
    MemoryInline::FlatWriteRam32((r12 + -4), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8017429C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801742AC;
    }
}

loc_801742A0:
{
    r0 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801742A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801742B4;
    }
}

loc_801742AC:
{
    r3 = -1017;
    goto loc_801742F0;
}

loc_801742B4:
{
    r3 = (r1 + 32);
    r0 = 8;
    MemoryInline::FlatWriteRam32((r1 + 240), r3);
    r3 = r4;
    r4 = 32;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 244), r0);
    r6 = 1;
    ctx->lr = 0x801742D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DF10u, func_8011DF10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801742DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801742F0;
    }
}

loc_801742E0:
{
    r0 = MemoryInline::FlatRead32((r1 + 32));
    r4 = MemoryInline::FlatRead32((r1 + 36));
    MemoryInline::FlatWrite32((r31 + 4), r4);
    MemoryInline::FlatWrite32(r31, r0);
}

loc_801742F0:
{
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    r31 = MemoryInline::FlatRead32((r10 + -4));
    ctx->lr = r0;
    r1 = r10;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174310.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174310(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r1_addr_0 = 0;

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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80174310;

loc_80174310:
{
    r11 = (r1 & 31);
    r12 = r1;
    r11_subfic_ra_0 = r11;
    r11 = (-320 - r11_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-320) >= static_cast<uint32_t>(r11_subfic_ra_0) ? 1u : 0u) << 29);
    r1_addr_0 = (r1 + r11);
    MemoryInline::FlatWrite32(r1_addr_0, r1);
    r1 = r1_addr_0;
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r12 + 4), r0);
    r7 = (r1 + 240);
    r9 = (r1 + 32);
    r10 = (r1 + 64);
    MemoryInline::FlatWriteRam32((r12 + -4), r31);
    r31 = r6;
    r0 = MemoryInline::FlatRead32((r13 + -28488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80174344:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80174350;
    }
}

loc_80174348:
{
    r3 = -1017;
    goto loc_801743C8;
}

loc_80174350:
{
    r0 = (r5 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80174354:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174360;
    }
}

loc_80174358:
{
    r3 = -1017;
    goto loc_801743C8;
}

loc_80174360:
{
    r0 = 0;
    r8 = 8;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_8017436C:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    MemoryInline::FlatWriteRam32((r1 + 240), r9);
    MemoryInline::FlatWriteRam32((r1 + 244), r8);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017438C;
    }
}

loc_80174380:
{
    MemoryInline::FlatWriteRam32((r1 + 248), r0);
    MemoryInline::FlatWriteRam32((r1 + 252), r0);
    goto loc_801743A0;
}

loc_8017438C:
{
    MemoryInline::FlatWriteRam32((r1 + 248), r5);
    r0 = MemoryInline::FlatRead32(r6);
    MemoryInline::FlatWriteRam32((r1 + 64), r0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    MemoryInline::FlatWriteRam32((r1 + 252), r0);
}

loc_801743A0:
{
    r0 = 4;
    MemoryInline::FlatWriteRam32((r1 + 256), r10);
    r3 = MemoryInline::FlatRead32((r13 + -28488));
    r4 = 22;
    MemoryInline::FlatWriteRam32((r1 + 260), r0);
    r5 = 1;
    r6 = 2;
    ctx->lr = 0x801743C0u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8011DF10u, func_8011DF10, ctx);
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
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 64));
    MemoryInline::FlatWrite32(r31, r0);
}

loc_801743C8:
{
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    r31 = MemoryInline::FlatRead32((r10 + -4));
    ctx->lr = r0;
    r1 = r10;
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
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801743E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801743E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801743E0;

loc_801743E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_801743E4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 24), r4);
    MemoryInline::FlatWriteFloat32((r3 + 4), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 8), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 16), f3.d);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    MemoryInline::FlatWrite8((r3 + 28), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017440C;
    }
}

loc_80174404:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    goto loc_80174410;
}

loc_8017440C:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
}

loc_80174410:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x0000000E fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80174420.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174420(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80174420;

loc_80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174434;
    }
}

loc_8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_80174438;
}

loc_80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80174440.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174440(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80174440;

loc_80174440:
{
    r0 = MemoryInline::FlatRead32((r3 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80174448:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8017444C:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80174454:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80174474;
    }
}

loc_80174458:
{
}

loc_8017445C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801744B0;
    }
}

loc_80174460:
{
}

loc_80174464:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_801744E0;
    }
}

loc_80174468:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8017446C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174514;
    }
}

loc_80174470:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

loc_80174474:
{
    r4 = 0x802E0000u;
    f3.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f2.d = MemoryInline::FlatReadFloat32((r4 + -2176));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_80174498:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801744A0:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r3 + 12), f2.d);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

loc_801744B0:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 12), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801744C8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801744D0:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

loc_801744E0:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 12), f2.d);
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801744F8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_80174500:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

loc_80174514:
{
    r0 = MemoryInline::FlatRead8((r3 + 28));
}

loc_8017451C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8017455C;
    }
}

loc_80174520:
{
    r4 = 0x802E0000u;
    f3.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f2.d = MemoryInline::FlatReadFloat32((r4 + -2176));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_80174544:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8017454C:
{
    r0 = 1;
    MemoryInline::FlatWriteFloat32((r3 + 12), f2.d);
    MemoryInline::FlatWrite8((r3 + 28), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

loc_8017455C:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 12), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80174574:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8017457C:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    MemoryInline::FlatWrite8((r3 + 28), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
#line 1 "func_80174590.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174590(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_80174590;

loc_80174590:
{
    r4 = 0x80310000u;
    r0 = 0;
    r4 = (r4 + 160);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 32), r0);
    MemoryInline::FlatWrite32((r3 + 36), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801745B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801745B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801745B0;

loc_801745B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801745BC:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801745D8;
    }
}

loc_801745CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801745D0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801745D8;
    }
}

loc_801745D4:
{
    ctx->lr = 0x801745D8u;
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

loc_801745D8:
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
#line 1 "func_801745F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801745F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801745F0;

loc_801745F0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80174618:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174640;
    }
}

loc_8017461C:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x8017462Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r28 + 36));
    r29 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r28 + 12));
    MemoryInline::FlatWriteFloat32((r3 + 16), f0.d);
    goto loc_80174644;
}

loc_80174640:
{
    r29 = 0;
}

loc_80174644:
{
    r3 = MemoryInline::FlatRead32((r28 + 32));
    r31 = MemoryInline::FlatRead32((r3 + 16));
    r30 = (r3 + 16);
    goto loc_80174678;
}

loc_80174654:
{
    r3 = MemoryInline::FlatRead32((r31 + 8));
    r5 = r29;
    r4 = MemoryInline::FlatRead32((r28 + 36));
    r6 = 0;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 88));
    ctr = r12;
    ctx->lr = 0x80174674u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = MemoryInline::FlatRead32(r31);
}

loc_80174678:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r30));
}

loc_8017467C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174654;
    }
}

loc_80174680:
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
    ctx->gpr[12] = r12;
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801746A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801746A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_psq_tmp_0 = 0;
    uint32_t r3_psq_tmp_1 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t mkw_fifo_burst_0[16];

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
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];

    goto loc_801746A0;

loc_801746A0:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -144), 0, 152u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_1, 148u, (r1 + 148), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_1, 128u, (r1 + 128), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f5.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 112u, (r1 + 112), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f30.d = f4.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 96u, (r1 + 96), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    f29.d = f3.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 80u, (r1 + 80), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    f28.d = f2.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 64u, (r1 + 64), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    f27.d = f1.d;
    MemoryInline::WriteResolved32(guest_range_1, 60u, (r1 + 60), r31);
    r31 = r4;
    MemoryInline::WriteResolved32(guest_range_1, 56u, (r1 + 56), r30);
    r30 = r3;
    ctx->lr = 0x801746FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    InvokeDirectCpu<0x800FD9C0u>(ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    r3 = 9;
    r4 = 1;
    ctx->lr = 0x80174708u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    InvokeDirectCpu<0x800FD570u>(ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    r3 = 11;
    r4 = 1;
    ctx->lr = 0x80174714u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    InvokeDirectCpu<0x800FD570u>(ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    r3 = 0;
    r4 = 9;
    r5 = 1;
    r6 = 4;
    r7 = 0;
    ctx->lr = 0x8017472Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    InvokeDirectCpu<0x800FDA00u>(ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    r3 = 0;
    r4 = 11;
    r5 = 1;
    r6 = 5;
    r7 = 0;
    ctx->lr = 0x80174744u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    InvokeDirectCpu<0x800FDA00u>(ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    r3 = 0;
    // inline leaf 0x800FEED0 (10 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r5 = (r5_rot_0 & 1);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r5_mrot_0 = (r5_rot_1 & 2);
    r5_mdest_0 = (r5 & -3);
    r5 = (r5_mdest_0 | r5_mrot_0);
    r0 = MemoryInline::FlatRead32((r4 + 596));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(14));
    r0_mrot_0 = (r0_rot_0 & 49152);
    r0_mdest_0 = (r0 & -49153);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((r4 + 596), r0);
    r0 = MemoryInline::FlatRead32((r4 + 1532));
    r0 = (r0 | 4);
    MemoryInline::FlatWrite32((r4 + 1532), r0);
    // end of inlined leaf 0x800FEED0
    r3 = 1;
    // inline leaf 0x801000B0 (9 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r4 + 596));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r0_mrot_1 = (r0_rot_1 & 112);
    r0_mdest_1 = (r0 & -113);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r4 + 596), r0);
    r0 = MemoryInline::FlatRead32((r4 + 1532));
    r0 = (r0 | 16777216);
    r0 = (r0 | 4);
    MemoryInline::FlatWrite32((r4 + 1532), r0);
    // end of inlined leaf 0x801000B0
    r3 = 4;
    r4 = 0;
    r5 = 1;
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
    MKW_STATIC_TRANSLATED_CALL(0x801000E0u, func_801000E0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r8 = ctx->gpr[8];
    r3 = 0;
    // inline leaf 0x800FE090 (9 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r4 + 596));
    r0_mrot_2 = (r3 & 15);
    r0_mdest_2 = (r0 & -16);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWrite32((r4 + 596), r0);
    r0 = MemoryInline::FlatRead32((r4 + 1532));
    r0 = (r0 | 33554432);
    r0 = (r0 | 4);
    MemoryInline::FlatWrite32((r4 + 1532), r0);
    // end of inlined leaf 0x800FE090
    r3 = 1;
    // inline leaf 0x80101E90 (9 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = (r3 + -1);
    r3 = MemoryInline::FlatRead32((r4 + 596));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
    r3_mrot_0 = (r3_rot_0 & 15360);
    r3_mdest_0 = (r3 & -15361);
    r3 = (r3_mdest_0 | r3_mrot_0);
    MemoryInline::FlatWrite32((r4 + 596), r3);
    r0 = MemoryInline::FlatRead32((r4 + 1532));
    r0 = (r0 | 4);
    MemoryInline::FlatWrite32((r4 + 1532), r0);
    // end of inlined leaf 0x80101E90
    r3 = 0;
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    MKW_STATIC_TRANSLATED_CALL(0x801017F0u, func_801017F0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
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
    MKW_STATIC_TRANSLATED_CALL(0x80101D30u, func_80101D30, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r3 = 0;
    r4 = 0;
    r5 = 0;
    r6 = 5;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    MKW_STATIC_TRANSLATED_CALL(0x80102200u, func_80102200, ctx);
    r0 = ctx->gpr[0];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r4 = 0x802E0000u;
    r3 = (r1 + 8);
    f1.d = MemoryInline::FlatReadFloat32((r4 + -2168));
    f2.d = f1.d;
    f3.d = f1.d;
    // inline leaf 0x800E6C20 (13 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1860));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -1864));
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 48u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 12), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r3 + 28), f2.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_0 = (r3 + 4);
    PPC_PsqStStackInline<0u, 0u>(ctx, r3_psq_tmp_0, PPC_PsFromScalarInline(f0.d));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r3_psq_tmp_1 = (r3 + 32);
    PPC_PsqStStackInline<0u, 0u>(ctx, r3_psq_tmp_1, PPC_PsFromScalarInline(f0.d));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 16), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r3 + 20), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r3 + 24), f0.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 40u, (r3 + 40), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 44u, (r3 + 44), f3.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, r3, f4.d);
    // end of inlined leaf 0x800E6C20
    r3 = (r1 + 8);
    r4 = 0;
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
    r3 = r30;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    MKW_STATIC_TRANSLATED_CALL(0x800FEE10u, func_800FEE10, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r3 = 168;
    r4 = 0;
    r5 = 2;
    ctx->lr = 0x801747F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    InvokeDirectCpu<0x800FEBE0u>(ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    r3 = -872349696;
    GX_HLE_FIFO_WriteFloat(static_cast<float>(f27.d));
    GX_HLE_FIFO_WriteFloat(static_cast<float>(f28.d));
    GX_HLE_FIFO_WriteFloat(static_cast<float>(f31.d));
    r0 = MemoryInline::FlatRead32(r31);
    {
        const uint32_t mkw_fifo_word = static_cast<uint32_t>(r0);
        mkw_fifo_burst_0[0] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_0[1] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_0[2] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_0[3] = static_cast<uint8_t>(mkw_fifo_word);
    }
    {
        const uint32_t mkw_fifo_word = PpcBitCastToU32Inline(static_cast<float>(f29.d));
        mkw_fifo_burst_0[4] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_0[5] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_0[6] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_0[7] = static_cast<uint8_t>(mkw_fifo_word);
    }
    {
        const uint32_t mkw_fifo_word = PpcBitCastToU32Inline(static_cast<float>(f30.d));
        mkw_fifo_burst_0[8] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_0[9] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_0[10] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_0[11] = static_cast<uint8_t>(mkw_fifo_word);
    }
    {
        const uint32_t mkw_fifo_word = PpcBitCastToU32Inline(static_cast<float>(f31.d));
        mkw_fifo_burst_0[12] = static_cast<uint8_t>((mkw_fifo_word >> 24));
        mkw_fifo_burst_0[13] = static_cast<uint8_t>((mkw_fifo_word >> 16));
        mkw_fifo_burst_0[14] = static_cast<uint8_t>((mkw_fifo_word >> 8));
        mkw_fifo_burst_0[15] = static_cast<uint8_t>(mkw_fifo_word);
    }
    GX_HLE_FIFO_WriteBurst(mkw_fifo_burst_0, 16u);
    r0 = MemoryInline::FlatRead32(r31);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 56), 0, 96u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 92u, (r1 + 148));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 72u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 56u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 40u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 24u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 8u, (r1 + 64));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r1 + 60));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 56));
        }
    }
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174870.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174870(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80174870;

loc_80174870:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 40u, (r1 + 40), f31.d);
    f31.d = f2.d;
    MemoryInline::WriteResolvedFloat64(guest_range_0, 32u, (r1 + 32), f30.d);
    f30.d = f1.d;
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 28), r31);
    r31 = 0;
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r30);
    r30 = r8;
    MemoryInline::WriteResolved32(guest_range_0, 20u, (r1 + 20), r29);
    r29 = r4;
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r28);
    r28 = r3;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 88));
    ctr = r12;
    ctx->lr = 0x801748BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801748C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174A4C;
    }
}

loc_801748C4:
{
    r12 = MemoryInline::FlatRead32(r28);
    f1.d = f30.d;
    f2.d = f31.d;
    r3 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 92));
    ctr = r12;
    ctx->lr = 0x801748E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801748E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801749C8;
    }
}

loc_801748E8:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = r29;
    r12 = MemoryInline::FlatRead32((r12 + 36));
    ctr = r12;
    ctx->lr = 0x80174900u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174904:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017495C;
    }
}

loc_80174908:
{
    r12 = MemoryInline::FlatRead32(r28);
    f1.d = f30.d;
    f2.d = f31.d;
    r3 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 56));
    ctr = r12;
    ctx->lr = 0x80174924u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x80174938u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r28 + 40));
    r6 = r30;
    r5 = 3;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 52));
    ctr = r12;
    ctx->lr = 0x80174958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801749C0;
}

loc_8017495C:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = r29;
    r5 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 40));
    ctr = r12;
    ctx->lr = 0x80174978u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 44));
    ctr = r12;
    ctx->lr = 0x8017498Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x801749A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r28 + 40));
    r6 = r30;
    r5 = 1;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 52));
    ctr = r12;
    ctx->lr = 0x801749C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801749C0:
{
    r31 = 1;
    goto loc_80174A4C;
}

loc_801749C8:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = r29;
    r12 = MemoryInline::FlatRead32((r12 + 36));
    ctr = r12;
    ctx->lr = 0x801749E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801749E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174A4C;
    }
}

loc_801749E8:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = r29;
    r5 = 0;
    r12 = MemoryInline::FlatRead32((r12 + 40));
    ctr = r12;
    ctx->lr = 0x80174A04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 48));
    ctr = r12;
    ctx->lr = 0x80174A18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x80174A2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r28 + 40));
    r6 = r30;
    r5 = 2;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 52));
    ctr = r12;
    ctx->lr = 0x80174A4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80174A4C:
{
    f31.d = MemoryInline::FlatReadFloat64((r1 + 40));
    r3 = r31;
    f30.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174A80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174A80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_80174A80;

loc_80174A80:
{
    r3 = 1;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174A90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174A90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_80174A90;

loc_80174A90:
{
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 4));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174AA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174AA0(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80174AA0;

loc_80174AA0:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174AB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174AB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r12 = ctx->gpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80174AB0;

loc_80174AB0:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174AB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80174ABC:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

loc_return:
{
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x00001008 gpr_return=0x00000008 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_80174AD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174AD0(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80174AD0;

loc_80174AD0:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174AE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174AE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_80174AE0;

loc_80174AE0:
{
    r3 = MemoryInline::FlatRead32((r3 + 32));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174AF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174AF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_80174AF0;

loc_80174AF0:
{
    r3 = (r3 + r4);
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r5));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174B00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174B00(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80174B00;

loc_80174B00:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174B10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174B10(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80174B10;

loc_80174B10:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174B20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174B20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80174B20;

loc_80174B20:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174B2C:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174BBC;
    }
}

loc_80174B48:
{
    r5 = 0x80310000u;
    r4 = 0;
    r5 = (r5 + 560);
    MemoryInline::FlatWrite32(r3, r5);
    r3 = (r3 + 8);
    // inline leaf 0x8018D960 (8 guest instruction(s))
}

loc_inl0_0x8018D960:
{
}

loc_inl0_0x8018D964:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl0_0x8018D970;
    }
}

loc_inl0_0x8018D968:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl0_cont_8018D960;
}

loc_inl0_0x8018D970:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl0_cont_8018D960:
{
    // end of inlined leaf 0x8018D960
    r31 = r3;
    goto loc_80174BA4;
}

loc_80174B68:
{
    r4 = r31;
    r3 = (r29 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D8F0u, func_8018D8F0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174B7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174B8C;
    }
}

loc_80174B80:
{
    r4 = r31;
    ctx->lr = 0x80174B88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80174B94;
}

loc_80174B8C:
{
    r3 = r31;
    ctx->lr = 0x80174B94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80174B94:
{
    r3 = (r29 + 8);
    r4 = 0;
    // inline leaf 0x8018D960 (8 guest instruction(s))
}

loc_inl1_0x8018D960:
{
}

loc_inl1_0x8018D964:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl1_0x8018D970;
    }
}

loc_inl1_0x8018D968:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl1_cont_8018D960;
}

loc_inl1_0x8018D970:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl1_cont_8018D960:
{
    // end of inlined leaf 0x8018D960
    r31 = r3;
}

loc_80174BA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80174BA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174B68;
    }
}

loc_80174BAC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80174BB0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80174BBC;
    }
}

loc_80174BB4:
{
    r3 = r29;
    ctx->lr = 0x80174BBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80174BBC:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r3 = r29;
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174BE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174BE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80174BE0;

loc_80174BE0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    goto loc_80174C24;
}

loc_80174C00:
{
    r3 = (r30 + 8);
    r4 = (r31 & 65535);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D980u, func_8018D980, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x80174C20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = (r31 + 1);
}

loc_80174C24:
{
    r0 = MemoryInline::FlatRead16((r30 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_80174C2C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80174C00;
    }
}

loc_80174C30:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174C50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174C50(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_80174C50;

loc_80174C50:
{
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 4), 0, 21u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 20u, (r3 + 24), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r3 + 4), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r3 + 5), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r3 + 6), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r3 + 7), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r3 + 8), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r3 + 9), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r3 + 10), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r3 + 11), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174C80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174C80(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_80174C80;

loc_80174C80:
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
    r3 = r30;
    r12 = MemoryInline::FlatRead32(r30);
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x80174CB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    r12 = MemoryInline::FlatRead32(r30);
    r31 = r3;
    r3 = r30;
    r4 = r29;
    r12 = MemoryInline::FlatRead32((r12 + 84));
    ctr = r12;
    ctx->lr = 0x80174CD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    r3 = MemoryInline::FlatRead32((r29 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174CD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174D04;
    }
}

loc_80174CDC:
{
    r4 = 16;
    ctx->lr = 0x80174CE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174CE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174CF4;
    }
}

loc_80174CEC:
{
    MemoryInline::FlatWrite32(r3, r31);
    MemoryInline::FlatWrite32((r3 + 4), r30);
}

loc_80174CF4:
{
    r4 = r3;
    r3 = (r29 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D880u, func_8018D880, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    goto loc_80174D28;
}

loc_80174D04:
{
    r3 = 16;
    ctx->lr = 0x80174D0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174D10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174D1C;
    }
}

loc_80174D14:
{
    MemoryInline::FlatWriteRam32(r3, r31);
    MemoryInline::FlatWriteRam32((r3 + 4), r30);
}

loc_80174D1C:
{
    r4 = r3;
    r3 = (r29 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D880u, func_8018D880, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
}

loc_80174D28:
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
#line 1 "func_80174D50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174D50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_80174D50;

loc_80174D50:
{
    MemoryInline::FlatWrite32((r3 + 40), r4);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174D60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174D60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80174D60;

loc_80174D60:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r3 = (r3 + 8);
    // inline leaf 0x8018D960 (8 guest instruction(s))
}

loc_inl0_0x8018D960:
{
}

loc_inl0_0x8018D964:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl0_0x8018D970;
    }
}

loc_inl0_0x8018D968:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl0_cont_8018D960;
}

loc_inl0_0x8018D970:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl0_cont_8018D960:
{
    // end of inlined leaf 0x8018D960
    r31 = r3;
    goto loc_80174DB0;
}

loc_80174D94:
{
    r0 = MemoryInline::FlatRead32((r31 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r30));
}

loc_80174D9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174DB8;
    }
}

loc_80174DA0:
{
    r4 = r31;
    r3 = (r29 + 8);
    // inline leaf 0x8018D960 (8 guest instruction(s))
}

loc_inl1_0x8018D960:
{
}

loc_inl1_0x8018D964:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl1_0x8018D970;
    }
}

loc_inl1_0x8018D968:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl1_cont_8018D960;
}

loc_inl1_0x8018D970:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl1_cont_8018D960:
{
    // end of inlined leaf 0x8018D960
    r31 = r3;
}

loc_80174DB0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80174DB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80174D94;
    }
}

loc_80174DB8:
{
    r4 = r31;
    r3 = (r29 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D8F0u, func_8018D8F0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174DCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174DDC;
    }
}

loc_80174DD0:
{
    r4 = r31;
    ctx->lr = 0x80174DD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AB60u, func_8011AB60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80174DE4;
}

loc_80174DDC:
{
    r3 = r31;
    ctx->lr = 0x80174DE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80174DE4:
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174E00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174E00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_80174E00;

loc_80174E00:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = (r4 & 65535);
    r3 = (r3 + 8);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    MKW_STATIC_TRANSLATED_CALL(0x8018D980u, func_8018D980, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007A gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80174E30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174E30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80174E30;

loc_80174E30:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r11 = (r1 + 80);
    MemoryInline::FlatWriteRamFloat64((r1 + 88), f31.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f30.d);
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
    f30.d = f1.d;
    r22 = r3;
    f31.d = f2.d;
    r23 = r4;
    r24 = r5;
    r25 = r6;
    r26 = r7;
    r27 = r8;
    r30 = 0;
    r29 = 0;
    r28 = 0;
    goto loc_80174EEC;
}

loc_80174E7C:
{
    r3 = (r22 + 8);
    r4 = (r28 & 65535);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D980u, func_8018D980, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    f1.d = f30.d;
    r4 = r23;
    r12 = MemoryInline::FlatRead32(r3);
    f2.d = f31.d;
    r5 = r24;
    r6 = r25;
    r12 = MemoryInline::FlatRead32((r12 + 72));
    r7 = r26;
    r8 = r27;
    ctr = r12;
    ctx->lr = 0x80174EBCu;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80174EC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174EE8;
    }
}

loc_80174EC4:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 76));
    ctr = r12;
    ctx->lr = 0x80174ED8u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80174EDC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80174EE4;
    }
}

loc_80174EE0:
{
    r29 = MemoryInline::FlatRead32((r31 + 4));
}

loc_80174EE4:
{
    r30 = 1;
}

loc_80174EE8:
{
    r28 = (r28 + 1);
}

loc_80174EEC:
{
    r0 = MemoryInline::FlatRead16((r22 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r0));
}

loc_80174EF4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80174E7C;
    }
}

loc_80174EF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80174EFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174FB0;
    }
}

loc_80174F00:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(0));
}

loc_80174F04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174F58;
    }
}

loc_80174F08:
{
    r12 = MemoryInline::FlatRead32(r29);
    r3 = r29;
    r4 = r24;
    r5 = (r1 + 20);
    r12 = MemoryInline::FlatRead32((r12 + 60));
    ctr = r12;
    ctx->lr = 0x80174F24u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r29);
    r3 = r29;
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x80174F38u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r22);
    r4 = r3;
    r3 = r22;
    r6 = r27;
    r12 = MemoryInline::FlatRead32((r12 + 52));
    r5 = 0;
    ctr = r12;
    ctx->lr = 0x80174F58u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80174F58:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(0));
}

loc_80174F5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80174FB0;
    }
}

loc_80174F60:
{
    r12 = MemoryInline::FlatRead32(r29);
    r3 = r29;
    r4 = r26;
    r5 = (r1 + 8);
    r12 = MemoryInline::FlatRead32((r12 + 60));
    ctr = r12;
    ctx->lr = 0x80174F7Cu;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r29);
    r3 = r29;
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x80174F90u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r22);
    r4 = r3;
    r3 = r22;
    r6 = r27;
    r12 = MemoryInline::FlatRead32((r12 + 52));
    r5 = 5;
    ctr = r12;
    ctx->lr = 0x80174FB0u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80174FB0:
{
    f31.d = MemoryInline::FlatReadFloat64((r1 + 88));
    r3 = r30;
    f30.d = MemoryInline::FlatReadFloat64((r1 + 80));
    r11 = (r1 + 80);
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
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80174FE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174FE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_80174FE0;

loc_80174FE0:
{
    r3 = MemoryInline::FlatRead8((r3 + 36));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80174FF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80174FF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80174FF0;

loc_80174FF0:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
    r0 = (r4 & r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80174FFC:
{
    f0.d = MemoryInline::FlatReadFloat32(r5);
    r0 = 1;
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 4));
    MemoryInline::FlatWriteFloat32((r3 + 16), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 8));
    MemoryInline::FlatWriteFloat32((r3 + 20), f0.d);
    MemoryInline::FlatWrite8((r3 + 24), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80175020.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80175020(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80175020;

loc_80175020:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    goto loc_80175064;
}

loc_80175040:
{
    r3 = (r30 + 8);
    r4 = (r31 & 65535);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D980u, func_8018D980, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x80175060u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = (r31 + 1);
}

loc_80175064:
{
    r0 = MemoryInline::FlatRead16((r30 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_8017506C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80175040;
    }
}

loc_80175070:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80175090.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80175090(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80175090;

loc_80175090:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801750A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801750A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801750A0;

loc_801750A0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    goto loc_801750E4;
}

loc_801750C0:
{
    r3 = (r30 + 8);
    r4 = (r31 & 65535);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D980u, func_8018D980, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 24));
    ctr = r12;
    ctx->lr = 0x801750E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = (r31 + 1);
}

loc_801750E4:
{
    r0 = MemoryInline::FlatRead16((r30 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_801750EC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801750C0;
    }
}

loc_801750F0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80175110.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80175110(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80175110;

loc_80175110:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80175120.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80175120(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_80175120;

loc_80175120:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    goto loc_80175170;
}

loc_80175148:
{
    r3 = (r29 + 8);
    r4 = (r31 & 65535);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8018D980u, func_8018D980, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r4 = r30;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 80));
    ctr = r12;
    ctx->lr = 0x8017516Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    r31 = (r31 + 1);
}

loc_80175170:
{
    r0 = MemoryInline::FlatRead16((r29 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_80175178:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80175148;
    }
}

loc_8017517C:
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
#line 1 "func_801751A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801751A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801751A0;

loc_801751A0:
{
    MemoryInline::FlatWrite8((r3 + 36), static_cast<uint8_t>(r4));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#undef MKW_STATIC_TRANSLATED_CALL
