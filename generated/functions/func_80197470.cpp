#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80197470(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_14 = 0;
    uint32_t r3_rot_15 = 0;
    uint32_t r3_rot_16 = 0;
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
    uint32_t r5_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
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
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80197470;

loc_80197470:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -160), 0, 168u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -160), r1);
    r1 = (r1 + -160);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 164u, (r1 + 164), r0);
    r11 = (r1 + 64);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 144u, (r1 + 144), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 128u, (r1 + 128), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 112u, (r1 + 112), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 96u, (r1 + 96), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 80u, (r1 + 80), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 64u, (r1 + 64), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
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
    r3 = 0x803B0000u;
    r4 = 0x803B0000u;
    r0 = MemoryInline::FlatRead32((r3 + 6420));
    r3 = 0x802E0000u;
    r26 = MemoryInline::FlatRead32((r4 + 6416));
    r3 = (r3 + -824);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801974D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801974D8;
    }
}

loc_801974D4:
{
    goto loc_801978B8;
}

loc_801974D8:
{
    r31 = 0x80310000u;
    f26.d = MemoryInline::FlatReadFloat64((r3 + 32));
    f27.d = MemoryInline::FlatReadFloat32((r3 + 24));
    r31 = (r31 + 17048);
    f28.d = MemoryInline::FlatReadFloat32((r3 + 28));
    r30 = 1127219200;
    f29.d = MemoryInline::FlatReadFloat64((r3 + 16));
    r29 = 1;
    f30.d = MemoryInline::FlatReadFloat32((r3 + 4));
    r28 = 0;
    f31.d = MemoryInline::FlatReadFloat32(r3);
    goto loc_801978B0;
}

loc_80197508:
{
    r3 = MemoryInline::FlatRead32((r26 + 4));
    r0 = (r3 + -1);
}

loc_80197514:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_8019786C;
    }
}

loc_80197518:
{
    r27 = (r26 + 9244);
    r25 = 0;
    goto loc_80197860;
}

loc_80197524:
{
    r3 = MemoryInline::FlatRead32((r27 + 36));
    r0 = (r3 + -1);
}

loc_80197530:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_80197858;
    }
}

loc_80197534:
{
    r24 = MemoryInline::FlatRead32((r27 + 28));
    r0 = MemoryInline::FlatRead32((r27 + 32));
}

loc_80197540:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(r24))) {
        goto loc_80197840;
    }
}

loc_80197544:
{
    r0 = (r0 - r24);
    MemoryInline::FlatWrite32((r27 + 32), r0);
    goto loc_80197858;
}

loc_80197554:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r24 = (r24 - r0);
    r0 = MemoryInline::FlatRead8(r3);
}

loc_80197564:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(128))) {
        goto loc_80197578;
    }
}

loc_80197568:
{
    MemoryInline::FlatWrite8((r27 + 16), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r0);
}

loc_80197578:
{
    r0 = MemoryInline::FlatRead8((r27 + 16));
}

loc_80197580:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(240))) {
        goto loc_80197598;
    }
}

loc_80197584:
{
}

loc_80197588:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(247))) {
        goto loc_80197598;
    }
}

loc_8019758C:
{
}

loc_80197590:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(255))) {
        goto loc_801975E0;
    }
}

loc_80197594:
{
    goto loc_80197740;
}

loc_80197598:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r4 = MemoryInline::FlatRead8(r3);
    r5 = (r4 & 127);
    goto loc_801975C4;
}

loc_801975A8:
{
    r4 = MemoryInline::FlatRead32((r27 + 12));
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(7));
    r3 = (r3_rot_9 & -128);
    r4 = (r4 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r4);
    r4 = MemoryInline::FlatRead8(r4);
    r0 = (r4 & 127);
    r5 = (r3 + r0);
}

loc_801975C4:
{
    r0 = (r4 & 128);
}

loc_801975C8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801975A8;
    }
}

loc_801975CC:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0 = (r3 + 1);
    r0 = (r0 + r5);
    MemoryInline::FlatWrite32((r27 + 12), r0);
    goto loc_801977B4;
}

loc_801975E0:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r4 = MemoryInline::FlatRead8(r3);
    r0 = (r3 + 1);
}

loc_801975F0:
{
    MemoryInline::FlatWrite32((r27 + 12), r0);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(47))) {
        goto loc_80197604;
    }
}

loc_801975F8:
{
}

loc_801975FC:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(81))) {
        goto loc_8019762C;
    }
}

loc_80197600:
{
    goto loc_801976F4;
}

loc_80197604:
{
    r4 = MemoryInline::FlatRead32(r27);
    r3 = MemoryInline::FlatRead32((r4 + 12));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r4 + 12), r0);
    MemoryInline::FlatWrite32((r27 + 36), r28);
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_80197620:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801977B4;
    }
}

loc_80197624:
{
    MemoryInline::FlatWrite32((r4 + 16), r29);
    goto loc_801977B4;
}

loc_8019762C:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r4 = MemoryInline::FlatRead8(r3);
    r3 = (r4 & 127);
    goto loc_8019765C;
}

loc_80197640:
{
    r4 = MemoryInline::FlatRead32((r27 + 12));
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
    r3 = (r3_rot_7 & -128);
    r4 = (r4 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r4);
    r4 = MemoryInline::FlatRead8(r4);
    r0 = (r4 & 127);
    r3 = (r3 + r0);
}

loc_8019765C:
{
    r0 = (r4 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80197660:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80197640;
    }
}

loc_80197664:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    MemoryInline::FlatWriteRam32((r1 + 16), r30);
    r5 = (r3 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r5);
    r4 = (r5 + 1);
    r3 = (r4 + 1);
    r5 = MemoryInline::FlatRead8(r5);
    r0 = (r3 + 1);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_4 & -256);
    MemoryInline::FlatWrite32((r27 + 12), r4);
    r4 = MemoryInline::FlatRead8(r4);
    MemoryInline::FlatWrite32((r27 + 12), r3);
    r4 = (r5 + r4);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_4 & -256);
    r3 = MemoryInline::FlatRead8(r3);
    r3 = (r4 + r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWrite32((r27 + 12), r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f26.d));
    r3 = MemoryInline::FlatRead32(r27);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f27.d / f0.d));
    MemoryInline::FlatWriteFloat32((r27 + 20), f0.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f28.d / f0.d));
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f0.d));
    f1.d = PpcFmulsInline(f31.d, f0.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    MemoryInline::FlatWrite32((r27 + 28), r3);
    goto loc_801977B4;
}

loc_801976F4:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r4 = MemoryInline::FlatRead8(r3);
    r5 = (r4 & 127);
    goto loc_80197724;
}

loc_80197708:
{
    r4 = MemoryInline::FlatRead32((r27 + 12));
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(7));
    r3 = (r3_rot_5 & -128);
    r4 = (r4 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r4);
    r4 = MemoryInline::FlatRead8(r4);
    r0 = (r4 & 127);
    r5 = (r3 + r0);
}

loc_80197724:
{
    r0 = (r4 & 128);
}

loc_80197728:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80197708;
    }
}

loc_8019772C:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0 = (r3 + 1);
    r0 = (r0 + r5);
    MemoryInline::FlatWrite32((r27 + 12), r0);
    goto loc_801977B4;
}

loc_80197740:
{
    r3 = (r31 + r0);
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + -128));
}

loc_80197750:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_80197760;
    }
}

loc_80197754:
{
}

loc_80197758:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(2))) {
        goto loc_8019777C;
    }
}

loc_8019775C:
{
    goto loc_801977A8;
}

loc_80197760:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0 = MemoryInline::FlatRead8(r3);
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r0);
    goto loc_801977A8;
}

loc_8019777C:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0 = MemoryInline::FlatRead8(r3);
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r3 = (r3 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r3);
    r0 = MemoryInline::FlatRead8(r3);
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r0);
}

loc_801977A8:
{
    r3 = (r26 + 20);
    r4 = (r1 + 8);
    // inline leaf 0x80195FC0 (20 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 1020));
    r0 = MemoryInline::FlatRead8(r4);
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32((r3 + 1020));
    r5 = (r5 + 1);
    MemoryInline::FlatWrite32((r3 + 1020), r5);
    r0 = MemoryInline::FlatRead8((r4 + 1));
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32((r3 + 1020));
    r5 = (r5 + 1);
    MemoryInline::FlatWrite32((r3 + 1020), r5);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32((r3 + 1020));
    r4 = MemoryInline::FlatRead32((r3 + 1024));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite32((r3 + 1020), r0);
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 1024), r0);
    // end of inlined leaf 0x80195FC0
}

loc_801977B4:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0 = MemoryInline::FlatRead32((r27 + 8));
}

loc_801977C0:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r0))) {
        goto loc_801977E8;
    }
}

loc_801977C4:
{
    r4 = MemoryInline::FlatRead32(r27);
    r3 = MemoryInline::FlatRead32((r4 + 12));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r4 + 12), r0);
    MemoryInline::FlatWrite32((r27 + 36), r28);
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801977E0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801977E8;
    }
}

loc_801977E4:
{
    MemoryInline::FlatWrite32((r4 + 16), r29);
}

loc_801977E8:
{
    r0 = MemoryInline::FlatRead32((r27 + 36));
}

loc_801977F0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019784C;
    }
}

loc_801977F4:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r4 = MemoryInline::FlatRead8(r3);
    r5 = (r4 & 127);
    goto loc_80197824;
}

loc_80197808:
{
    r4 = MemoryInline::FlatRead32((r27 + 12));
    r3_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(7));
    r3 = (r3_rot_12 & -128);
    r4 = (r4 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r4);
    r4 = MemoryInline::FlatRead8(r4);
    r0 = (r4 & 127);
    r5 = (r3 + r0);
}

loc_80197824:
{
    r0 = (r4 & 128);
}

loc_80197828:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80197808;
    }
}

loc_8019782C:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(16));
    r0 = (r0_rot_4 & -65536);
    r3 = (r3 + 1);
    MemoryInline::FlatWrite32((r27 + 12), r3);
    MemoryInline::FlatWrite32((r27 + 32), r0);
}

loc_80197840:
{
    r0 = MemoryInline::FlatRead32((r27 + 32));
}

loc_80197848:
{
    if ((static_cast<uint32_t>(r24) >= static_cast<uint32_t>(r0))) {
        goto loc_80197554;
    }
}

loc_8019784C:
{
    r0 = MemoryInline::FlatRead32((r27 + 32));
    r0 = (r0 - r24);
    MemoryInline::FlatWrite32((r27 + 32), r0);
}

loc_80197858:
{
    r27 = (r27 + 40);
    r25 = (r25 + 1);
}

loc_80197860:
{
    r0 = MemoryInline::FlatRead16((r26 + 8));
}

loc_80197868:
{
    if ((static_cast<uint32_t>(r25) < static_cast<uint32_t>(r0))) {
        goto loc_80197524;
    }
}

loc_8019786C:
{
    r0 = MemoryInline::FlatRead32((r26 + 16));
}

loc_80197874:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801978AC;
    }
}

loc_80197878:
{
    r0 = MemoryInline::FlatRead32((r26 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80197880:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801978A0;
    }
}

loc_80197884:
{
    r3 = r26;
    r4 = 0;
    ctx->lr = 0x80197890u;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80197A30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    cr = ctx->cr;
    r3 = r26;
    r4 = 2;
    ctx->lr = 0x8019789Cu;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80197A30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    cr = ctx->cr;
    goto loc_801978AC;
}

loc_801978A0:
{
    r3 = r26;
    r4 = 0;
    ctx->lr = 0x801978ACu;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80197A30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    cr = ctx->cr;
}

loc_801978AC:
{
    r26 = MemoryInline::FlatRead32(r26);
}

loc_801978B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(0));
}

loc_801978B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80197508;
    }
}

loc_801978B8:
{
    r11 = (r1 + 64);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::FlatReadFloat64((r1 + 64));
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
    r0 = MemoryInline::FlatRead32((r1 + 164));
    ctx->lr = r0;
    r1 = (r1 + 160);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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

// RECOMP_GUEST_ABI gpr_read=0xFF0003FB gpr_write=0xFF000BFB gpr_return=0x00000018 fpr_read=0xFC00001F fpr_write=0xFC00001F fpr_return=0x00000002 cr_read=0xC1 cr_write=0xC1 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80197470 func_80197470 preserves=false fpr_mask=0xFC000000
