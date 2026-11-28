#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801936C0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_9 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r1_psq_tmp_6 = 0;
    uint32_t r1_psq_tmp_7 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;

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
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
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

    goto loc_801936C0;

loc_801936C0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -464), 0, 472u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -464), r1);
    r1 = (r1 + -464);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 468u, (r1 + 468), r0);
    r11 = (r1 + 336);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 448u, (r1 + 448), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 456);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 432u, (r1 + 432), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 440);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 416u, (r1 + 416), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 424);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 400u, (r1 + 400), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 408);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 384u, (r1 + 384), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 392);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 368u, (r1 + 368), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 376);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 352u, (r1 + 352), f25.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_6 = (r1 + 360);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_6, PPC_PsFromScalarInline(f25.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 336u, (r1 + 336), f24.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_7 = (r1 + 344);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_7, PPC_PsFromScalarInline(f24.d));
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 308u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 308u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 312u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 316u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 316u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 320u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 324u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 324u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 328u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 332u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r28 = r3;
    r29 = r4;
    r30 = r5;
    // inline leaf 0x8018D0F0 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 44));
    // end of inlined leaf 0x8018D0F0
    MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r1 + 12), f1.d);
    r3 = r28;
    // inline leaf 0x8018D100 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 48));
    // end of inlined leaf 0x8018D100
    f28.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r1 + 8), f1.d);
    r3 = r28;
    r6 = r29;
    r7 = r30;
    r4 = (r1 + 12);
    r5 = (r1 + 8);
    r31 = 0;
    ctx->lr = 0x80193754u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    InvokeDirectCpu<0x80193C90u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    f29.d = f1.d;
    r3 = r28;
    // inline leaf 0x8018D0F0 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 44));
    // end of inlined leaf 0x8018D0F0
    r3 = r28;
    // inline leaf 0x8018D100 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 48));
    // end of inlined leaf 0x8018D100
    r0 = 0;
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 48), 0, 52u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 40u, (r1 + 88), r0);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f30.d = static_cast<double>(PpcForceSingleValueInline(f28.d - f1.d));
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r1 + 92), r0);
    r3 = r28;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    MemoryInline::WriteResolved32(guest_range_1, 48u, (r1 + 96), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r1 + 80), r28);
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r1 + 84), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 40u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 40u, (r1 + 88), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 44u, (r1 + 92), f0.d);
    }
    // inline leaf 0x8018C080 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 72));
    // end of inlined leaf 0x8018C080
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r12 = (r1 + 68);
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r3 = (r1 + 64);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + 48), r5);
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r1 + 52), r4);
    }
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r1 + 56), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r1 + 68), r5);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r1 + 72), r4);
    }
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r1 + 76), r0);
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r1 + 64), r29);
    ctx->lr = 0x801937D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    InvokeDirectCpu<0x80103C44u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    // nop
    r4 = 0x802E0000u;
    r5 = 0x802E0000u;
    f31.d = MemoryInline::FlatReadFloat32((r4 + -904));
    r4 = 0x802E0000u;
    f25.d = MemoryInline::FlatReadFloat32((r5 + -888));
    r26 = r3;
    f27.d = MemoryInline::FlatReadFloat64((r4 + -896));
    r27 = 1127219200;
    goto loc_80193BE4;
}

loc_801937F8:
{
    r4 = (r26 & 65535);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(32));
}

loc_80193800:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80193B44;
    }
}

loc_80193804:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r31));
    MemoryInline::FlatWriteRam32((r1 + 84), r5);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_3 & 134217727);
    r5 = (r1 + 80);
    MemoryInline::FlatWriteRam32((r1 + 96), r0);
    r3 = MemoryInline::FlatRead32((r28 + 92));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x8019382Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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

loc_80193830:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_80193B10;
    }
}

loc_80193834:
{
    r0 = MemoryInline::FlatRead32((r28 + 88));
    r3 = (r0 & 3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_80193840:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8019398C;
    }
}

loc_80193844:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 32), 0, 264u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, (r1 + 32), f31.d);
    f1.d = f31.d;
    f2.d = f31.d;
    r31 = MemoryInline::FlatRead32((r1 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r1 + 36), f31.d);
    r3 = (r1 + 200);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f31.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f31.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r1 + 40), f31.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r1 + 44), f31.d);
    }
    guest_range_3 = MemoryInline::ResolveRangeHost(r28, 0, 96u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 0u, r28);
    MemoryInline::WriteResolved32(guest_range_2, 168u, (r1 + 200), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r28 + 4));
    MemoryInline::WriteResolved32(guest_range_2, 172u, (r1 + 204), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r28 + 8));
    MemoryInline::WriteResolved32(guest_range_2, 176u, (r1 + 208), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r28 + 12));
    MemoryInline::WriteResolved32(guest_range_2, 180u, (r1 + 212), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r28 + 16));
    MemoryInline::WriteResolved32(guest_range_2, 184u, (r1 + 216), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r28 + 20));
    MemoryInline::WriteResolved32(guest_range_2, 188u, (r1 + 220), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 24u, (r28 + 24));
    MemoryInline::WriteResolved32(guest_range_2, 192u, (r1 + 224), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 28u, (r28 + 28));
    MemoryInline::WriteResolved32(guest_range_2, 196u, (r1 + 228), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 32u, (r28 + 32));
    MemoryInline::WriteResolved32(guest_range_2, 200u, (r1 + 232), r4);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 36u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_3, 36u, (r28 + 36));
            r4 = MemoryInline::ReadResolved32(guest_range_3, 40u, (r28 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 204u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_2, 208u, (r1 + 240), r4);
        MemoryInline::WriteResolved32(guest_range_2, 204u, (r1 + 236), r5);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 44u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_3, 44u, (r28 + 44));
            r4 = MemoryInline::ReadResolved32(guest_range_3, 48u, (r28 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 212u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_2, 216u, (r1 + 248), r4);
        MemoryInline::WriteResolved32(guest_range_2, 212u, (r1 + 244), r5);
    }
    r4 = MemoryInline::ReadResolved32(guest_range_3, 52u, (r28 + 52));
    MemoryInline::WriteResolved32(guest_range_2, 220u, (r1 + 252), r4);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 56u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_3, 56u, (r28 + 56));
            r4 = MemoryInline::ReadResolved32(guest_range_3, 60u, (r28 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 224u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_2, 228u, (r1 + 260), r4);
        MemoryInline::WriteResolved32(guest_range_2, 224u, (r1 + 256), r5);
    }
    r4 = MemoryInline::ReadResolved16(guest_range_3, 64u, (r28 + 64));
    MemoryInline::WriteResolved16(guest_range_2, 232u, (r1 + 264), static_cast<uint16_t>(r4));
    r4 = MemoryInline::ReadResolved8(guest_range_3, 66u, (r28 + 66));
    MemoryInline::WriteResolved8(guest_range_2, 234u, (r1 + 266), static_cast<uint8_t>(r4));
    r4 = MemoryInline::ReadResolved8(guest_range_3, 67u, (r28 + 67));
    MemoryInline::WriteResolved8(guest_range_2, 235u, (r1 + 267), static_cast<uint8_t>(r4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_3, 68u, (r28 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 236u, (r1 + 268), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 72u, (r28 + 72));
    MemoryInline::WriteResolved32(guest_range_2, 240u, (r1 + 272), r4);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_3, 76u, (r28 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 244u, (r1 + 276), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_3, 80u, (r28 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 248u, (r1 + 280), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 84u, (r28 + 84));
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 252u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_2, 252u, (r1 + 284), r4);
        MemoryInline::WriteResolved32(guest_range_2, 256u, (r1 + 288), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 92u, (r28 + 92));
    MemoryInline::WriteResolved32(guest_range_2, 260u, (r1 + 292), r0);
    // inline leaf 0x8018D0A0 (3 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 212u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 212u, (r3 + 44), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 216u, (r3 + 48), f2.d);
    }
    // end of inlined leaf 0x8018D0A0
    r4 = (r31 - r29);
    r5 = r31;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & 1);
    r3 = (r1 + 200);
    r0 = (r0 + r4);
    r4 = (r1 + 32);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 1);
    r6 = (r30 - r0);
    ctx->lr = 0x80193958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    InvokeDirectCpu<0x801931A0u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    f1.d = MemoryInline::FlatReadFloat32((r1 + 40));
    r3 = (r1 + 200);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 32));
    r4 = 0;
    f26.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    ctx->lr = 0x80193970u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    InvokeDirectCpu<0x8018C030u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    f1.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f26.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 88));
    r3 = r28;
    f1.d = PpcFmulsInline(f1.d, f25.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    // inline leaf 0x8018D0B0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    // end of inlined leaf 0x8018D0B0
    goto loc_80193B08;
}

loc_8019398C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_80193990:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80193AD8;
    }
}

loc_80193994:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + 16), 0, 184u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_4, 0u, (r1 + 16), f31.d);
    f1.d = f31.d;
    f2.d = f31.d;
    r31 = MemoryInline::FlatRead32((r1 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_4, 4u, (r1 + 20), f31.d);
    r3 = (r1 + 104);
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f31.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f31.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_4, 8u, (r1 + 24), f31.d);
        MemoryInline::WriteResolvedFloat32(guest_range_4, 12u, (r1 + 28), f31.d);
    }
    guest_range_5 = MemoryInline::ResolveRangeHost(r28, 0, 96u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 0u, r28);
    MemoryInline::WriteResolved32(guest_range_4, 88u, (r1 + 104), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 4u, (r28 + 4));
    MemoryInline::WriteResolved32(guest_range_4, 92u, (r1 + 108), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 8u, (r28 + 8));
    MemoryInline::WriteResolved32(guest_range_4, 96u, (r1 + 112), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 12u, (r28 + 12));
    MemoryInline::WriteResolved32(guest_range_4, 100u, (r1 + 116), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 16u, (r28 + 16));
    MemoryInline::WriteResolved32(guest_range_4, 104u, (r1 + 120), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 20u, (r28 + 20));
    MemoryInline::WriteResolved32(guest_range_4, 108u, (r1 + 124), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 24u, (r28 + 24));
    MemoryInline::WriteResolved32(guest_range_4, 112u, (r1 + 128), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 28u, (r28 + 28));
    MemoryInline::WriteResolved32(guest_range_4, 116u, (r1 + 132), r4);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 32u, (r28 + 32));
    MemoryInline::WriteResolved32(guest_range_4, 120u, (r1 + 136), r4);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 36u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_5, 36u, (r28 + 36));
            r4 = MemoryInline::ReadResolved32(guest_range_5, 40u, (r28 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 124u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_4, 128u, (r1 + 144), r4);
        MemoryInline::WriteResolved32(guest_range_4, 124u, (r1 + 140), r5);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 44u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_5, 44u, (r28 + 44));
            r4 = MemoryInline::ReadResolved32(guest_range_5, 48u, (r28 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 132u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_4, 136u, (r1 + 152), r4);
        MemoryInline::WriteResolved32(guest_range_4, 132u, (r1 + 148), r5);
    }
    r4 = MemoryInline::ReadResolved32(guest_range_5, 52u, (r28 + 52));
    MemoryInline::WriteResolved32(guest_range_4, 140u, (r1 + 156), r4);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 56u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_5, 56u, (r28 + 56));
            r4 = MemoryInline::ReadResolved32(guest_range_5, 60u, (r28 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 144u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_4, 148u, (r1 + 164), r4);
        MemoryInline::WriteResolved32(guest_range_4, 144u, (r1 + 160), r5);
    }
    r4 = MemoryInline::ReadResolved16(guest_range_5, 64u, (r28 + 64));
    MemoryInline::WriteResolved16(guest_range_4, 152u, (r1 + 168), static_cast<uint16_t>(r4));
    r4 = MemoryInline::ReadResolved8(guest_range_5, 66u, (r28 + 66));
    MemoryInline::WriteResolved8(guest_range_4, 154u, (r1 + 170), static_cast<uint8_t>(r4));
    r4 = MemoryInline::ReadResolved8(guest_range_5, 67u, (r28 + 67));
    MemoryInline::WriteResolved8(guest_range_4, 155u, (r1 + 171), static_cast<uint8_t>(r4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_5, 68u, (r28 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_4, 156u, (r1 + 172), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 72u, (r28 + 72));
    MemoryInline::WriteResolved32(guest_range_4, 160u, (r1 + 176), r4);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_5, 76u, (r28 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_4, 164u, (r1 + 180), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_5, 80u, (r28 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_4, 168u, (r1 + 184), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_5, 84u, (r28 + 84));
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 172u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 172u, (r1 + 188), r4);
        MemoryInline::WriteResolved32(guest_range_4, 176u, (r1 + 192), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_5, 92u, (r28 + 92));
    MemoryInline::WriteResolved32(guest_range_4, 180u, (r1 + 196), r0);
    // inline leaf 0x8018D0A0 (3 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 132u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_4, 132u, (r3 + 44), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_4, 136u, (r3 + 48), f2.d);
    }
    // end of inlined leaf 0x8018D0A0
    r4 = (r31 - r29);
    r5 = r31;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_5 & 1);
    r3 = (r1 + 104);
    r0 = (r0 + r4);
    r4 = (r1 + 16);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 1);
    r6 = (r30 - r0);
    ctx->lr = 0x80193AA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    InvokeDirectCpu<0x801931A0u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    r3 = (r1 + 104);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r4 = 0;
    f26.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    ctx->lr = 0x80193AC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    InvokeDirectCpu<0x8018C030u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    f1.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f26.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 88));
    r3 = r28;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    // inline leaf 0x8018D0B0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    // end of inlined leaf 0x8018D0B0
    goto loc_80193B08;
}

loc_80193AD8:
{
    r3 = r28;
    // inline leaf 0x8018D0F0 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 44));
    // end of inlined leaf 0x8018D0F0
    f0.d = MemoryInline::FlatReadFloat32((r1 + 88));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    SetCRFloatResident(cr, 0, f29.d, f0.d);
}

loc_80193AEC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80193AF4;
    }
}

loc_80193AF0:
{
    goto loc_80193AF8;
}

loc_80193AF4:
{
    f0.d = f29.d;
}

loc_80193AF8:
{
    f29.d = f0.d;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 88));
    r3 = r28;
    // inline leaf 0x8018D0B0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    // end of inlined leaf 0x8018D0B0
}

loc_80193B08:
{
    r31 = 0;
    goto loc_80193B38;
}

loc_80193B10:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80193B14:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80193B20;
    }
}

loc_80193B18:
{
    r31 = 0;
    goto loc_80193B38;
}

loc_80193B20:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_80193B24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80193B30;
    }
}

loc_80193B28:
{
    r31 = 1;
    goto loc_80193B38;
}

loc_80193B30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4));
}

loc_80193B34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80193C00;
    }
}

loc_80193B38:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    MemoryInline::FlatWriteRam32((r1 + 64), r0);
    goto loc_80193BD0;
}

loc_80193B44:
{
    r3 = r28;
    // inline leaf 0x8018D100 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 48));
    // end of inlined leaf 0x8018D100
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80193B50:
{
    f24.d = f1.d;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80193B64;
    }
}

loc_80193B58:
{
    f1.d = MemoryInline::FlatReadFloat32((r28 + 76));
    r3 = r28;
    // inline leaf 0x8018D0D0 (4 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r3 + 44));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 44), f0.d);
    // end of inlined leaf 0x8018D0D0
}

loc_80193B64:
{
    r3 = r28;
    r31 = 1;
    // inline leaf 0x8018C080 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 72));
    // end of inlined leaf 0x8018C080
    r25 = r3;
    r3 = r28;
    // inline leaf 0x8018CD10 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 40));
    // end of inlined leaf 0x8018CD10
    r12 = MemoryInline::FlatRead32(r25);
    f26.d = f1.d;
    r3 = r25;
    r12 = MemoryInline::FlatRead32((r12 + 28));
    ctr = r12;
    ctx->lr = 0x80193B94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    r0 = (0 - r3);
    MemoryInline::FlatWriteRam32((r1 + 296), r27);
    r0 = (r0 ^ -2147483648);
    r3 = r28;
    MemoryInline::FlatWriteRam32((r1 + 300), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 296));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f27.d));
    f1.d = PpcFmulsInline(f0.d, f26.d);
    // inline leaf 0x8018D0E0 (4 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r3 + 48));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 48), f0.d);
    // end of inlined leaf 0x8018D0E0
    r3 = r28;
    r4 = (r26 & 65535);
    ctx->lr = 0x80193BC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    InvokeDirectCpu<0x8018CF60u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    f1.d = f24.d;
    r3 = r28;
    // inline leaf 0x8018D0C0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 48), f1.d);
    // end of inlined leaf 0x8018D0C0
}

loc_80193BD0:
{
    r3 = (r1 + 64);
    r12 = (r1 + 68);
    ctx->lr = 0x80193BDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    InvokeDirectCpu<0x80103C44u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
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
    // nop
    r26 = r3;
}

loc_80193BE4:
{
    r5 = MemoryInline::FlatRead32((r1 + 64));
    r3 = (r5 - r29);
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

loc_80193BFC:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(r30))) {
        goto loc_801937F8;
    }
}

loc_80193C00:
{
    r0 = MemoryInline::FlatRead32((r28 + 88));
    r0 = (r0 & 768);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(256));
}

loc_80193C0C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80193C18;
    }
}

loc_80193C10:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(512));
}

loc_80193C14:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80193C28;
    }
}

loc_80193C18:
{
    f1.d = f28.d;
    r3 = r28;
    // inline leaf 0x8018D0C0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 48), f1.d);
    // end of inlined leaf 0x8018D0C0
    goto loc_80193C34;
}

loc_80193C28:
{
    f1.d = f30.d;
    r3 = r28;
    // inline leaf 0x8018D0E0 (4 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r3 + 48));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 48), f0.d);
    // end of inlined leaf 0x8018D0E0
}

loc_80193C34:
{
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f1.d = f29.d;
    guest_range_6 = MemoryInline::ResolveRangeHost((r1 + 308), 0, 164u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 140u, (r1 + 448));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 124u, (r1 + 432));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 108u, (r1 + 416));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 92u, (r1 + 400));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 76u, (r1 + 384));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 60u, (r1 + 368));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 44u, (r1 + 352));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 28u, (r1 + 336));
    r11 = (r1 + 336);
    // inline leaf 0x80104080 (8 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_6, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_6, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_6, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_6, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_6, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_6, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_6, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_6, 160u, (r1 + 468));
    ctx->lr = r0;
    r1 = (r1 + 464);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
// RECOMP_REGISTRATION base 0x801936C0 func_801936C0 preserves=false fpr_mask=0xFF000000
