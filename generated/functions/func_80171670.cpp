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
    InvokeDirectCpu<0x801730C0u>(ctx);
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
    InvokeDirectCpu<0x801737D0u>(ctx);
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
    InvokeDirectCpu<0x80110660u>(ctx);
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
    InvokeDirectCpu<0x801737D0u>(ctx);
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
    InvokeDirectCpu<0x80173990u>(ctx);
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
    InvokeDirectCpu<0x80110660u>(ctx);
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
    InvokeDirectCpu<0x80110660u>(ctx);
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
    InvokeDirectCpu<0x80110660u>(ctx);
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
    InvokeDirectCpu<0x80110660u>(ctx);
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
// RECOMP_REGISTRATION base 0x80171670 func_80171670 preserves=false fpr_mask=0x80000000
