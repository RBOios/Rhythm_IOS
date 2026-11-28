#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D0240(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;
    uint8_t* guest_range_7 = nullptr;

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
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D0240;

loc_801D0240:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -432), 0, 440u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -432), r1);
    r1 = (r1 + -432);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_1, 436u, (r1 + 436), r0);
    r11 = (r1 + 400);
    MemoryInline::WriteResolvedFloat64(guest_range_1, 416u, (r1 + 416), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 424);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_1, 400u, (r1 + 400), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 408);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 380u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_1, 380u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_1, 384u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 388u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_1, 388u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_1, 392u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_1, 396u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 100u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 92u, (r3 + 92));
    r28 = r4;
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1308));
    r27 = r3;
    r4 = (r0 & 819);
}

loc_801D0278:
{
    r29 = r5;
    f2.d = f31.d;
    r30 = r6;
    r31 = r7;
}

loc_801D028C:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(768))) {
        goto loc_801D03B4;
    }
}

loc_801D0290:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D0294:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D03B4;
    }
}

loc_801D0298:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 48), 0, 316u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, (r1 + 48), f31.d);
    r5 = r30;
    r6 = r31;
    r4 = (r1 + 48);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f31.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f31.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r1 + 52), f31.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r1 + 56), f31.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r1 + 60), f31.d);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 0u, r3);
    MemoryInline::WriteResolved32(guest_range_2, 216u, (r1 + 264), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 4));
    MemoryInline::WriteResolved32(guest_range_2, 220u, (r1 + 268), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 8));
    MemoryInline::WriteResolved32(guest_range_2, 224u, (r1 + 272), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 12));
    MemoryInline::WriteResolved32(guest_range_2, 228u, (r1 + 276), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r3 + 16));
    MemoryInline::WriteResolved32(guest_range_2, 232u, (r1 + 280), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r3 + 20));
    MemoryInline::WriteResolved32(guest_range_2, 236u, (r1 + 284), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r3 + 24));
    MemoryInline::WriteResolved32(guest_range_2, 240u, (r1 + 288), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 28));
    MemoryInline::WriteResolved32(guest_range_2, 244u, (r1 + 292), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r3 + 32));
    MemoryInline::WriteResolved32(guest_range_2, 248u, (r1 + 296), r7);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 36u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r3 + 36));
            r7 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r3 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 252u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_2, 256u, (r1 + 304), r7);
        MemoryInline::WriteResolved32(guest_range_2, 252u, (r1 + 300), r8);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 44u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r3 + 44));
            r7 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r3 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 260u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_2, 264u, (r1 + 312), r7);
        MemoryInline::WriteResolved32(guest_range_2, 260u, (r1 + 308), r8);
    }
    r7 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r3 + 52));
    MemoryInline::WriteResolved32(guest_range_2, 268u, (r1 + 316), r7);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 56u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r3 + 56));
            r7 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r3 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 272u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_2, 276u, (r1 + 324), r7);
        MemoryInline::WriteResolved32(guest_range_2, 272u, (r1 + 320), r8);
    }
    r7 = MemoryInline::ReadResolved16(guest_range_0, 64u, (r3 + 64));
    MemoryInline::WriteResolved16(guest_range_2, 280u, (r1 + 328), static_cast<uint16_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 66u, (r3 + 66));
    MemoryInline::WriteResolved8(guest_range_2, 282u, (r1 + 330), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 67u, (r3 + 67));
    MemoryInline::WriteResolved8(guest_range_2, 283u, (r1 + 331), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r3 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 284u, (r1 + 332), f0.d);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 72u, (r3 + 72));
    MemoryInline::WriteResolved32(guest_range_2, 288u, (r1 + 336), r7);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r3 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 292u, (r1 + 340), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 80u, (r3 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 296u, (r1 + 344), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 84u, (r3 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 300u, (r1 + 348), f0.d);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 88u, (r3 + 88));
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 304u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_2, 304u, (r1 + 352), r7);
        MemoryInline::WriteResolved32(guest_range_2, 308u, (r1 + 356), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r3 + 96));
    r3 = (r1 + 264);
    MemoryInline::WriteResolved32(guest_range_2, 312u, (r1 + 360), r0);
    ctx->lr = 0x801D0390u;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CF920u>(ctx);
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 264);
    r4 = 0;
    ctx->lr = 0x801D039Cu;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CC9B0u>(ctx);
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f3.d = MemoryInline::FlatReadFloat32((r1 + 48));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 56));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 60));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
}

loc_801D03B4:
{
    r0 = MemoryInline::FlatRead32((r27 + 92));
    r0 = (r0 & 48);
}

loc_801D03C0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(16))) {
        goto loc_801D03DC;
    }
}

loc_801D03C4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1320));
    f0.d = MemoryInline::FlatReadFloat32(r28);
    f1.d = PpcFmulsInline(f31.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32(r28, f0.d);
    goto loc_801D03F0;
}

loc_801D03DC:
{
}

loc_801D03E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(32))) {
        goto loc_801D03F0;
    }
}

loc_801D03E4:
{
    f0.d = MemoryInline::FlatReadFloat32(r28);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    MemoryInline::FlatWriteFloat32(r28, f0.d);
}

loc_801D03F0:
{
    r0 = MemoryInline::FlatRead32((r27 + 92));
    r0 = (r0 & 768);
}

loc_801D03FC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(256))) {
        goto loc_801D0418;
    }
}

loc_801D0400:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1320));
    f0.d = MemoryInline::FlatReadFloat32(r29);
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32(r29, f0.d);
    goto loc_801D042C;
}

loc_801D0418:
{
}

loc_801D041C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(512))) {
        goto loc_801D042C;
    }
}

loc_801D0420:
{
    f0.d = MemoryInline::FlatReadFloat32(r29);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteFloat32(r29, f0.d);
}

loc_801D042C:
{
    r0 = MemoryInline::FlatRead32((r27 + 92));
    r3 = (r0 & 3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_801D0438:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D0578;
    }
}

loc_801D043C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1308));
    r6 = r31;
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 12), 0, 252u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, (r1 + 12), r30);
    r3 = (r1 + 164);
    r4 = (r1 + 32);
    r5 = (r1 + 12);
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_3, 20u, (r1 + 32), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_3, 24u, (r1 + 36), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_3, 28u, (r1 + 40), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_3, 32u, (r1 + 44), f1.d);
    }
    guest_range_4 = MemoryInline::ResolveRangeHost(r27, 0, 100u, true, false);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 0u, r27);
    MemoryInline::WriteResolved32(guest_range_3, 152u, (r1 + 164), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r27 + 4));
    MemoryInline::WriteResolved32(guest_range_3, 156u, (r1 + 168), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 8u, (r27 + 8));
    MemoryInline::WriteResolved32(guest_range_3, 160u, (r1 + 172), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 12u, (r27 + 12));
    MemoryInline::WriteResolved32(guest_range_3, 164u, (r1 + 176), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 16u, (r27 + 16));
    MemoryInline::WriteResolved32(guest_range_3, 168u, (r1 + 180), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 20u, (r27 + 20));
    MemoryInline::WriteResolved32(guest_range_3, 172u, (r1 + 184), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 24u, (r27 + 24));
    MemoryInline::WriteResolved32(guest_range_3, 176u, (r1 + 188), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 28u, (r27 + 28));
    MemoryInline::WriteResolved32(guest_range_3, 180u, (r1 + 192), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 32u, (r27 + 32));
    MemoryInline::WriteResolved32(guest_range_3, 184u, (r1 + 196), r7);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 36u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_4, 36u, (r27 + 36));
            r7 = MemoryInline::ReadResolved32(guest_range_4, 40u, (r27 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 188u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_3, 192u, (r1 + 204), r7);
        MemoryInline::WriteResolved32(guest_range_3, 188u, (r1 + 200), r8);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 44u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_4, 44u, (r27 + 44));
            r7 = MemoryInline::ReadResolved32(guest_range_4, 48u, (r27 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 196u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_3, 200u, (r1 + 212), r7);
        MemoryInline::WriteResolved32(guest_range_3, 196u, (r1 + 208), r8);
    }
    r7 = MemoryInline::ReadResolved32(guest_range_4, 52u, (r27 + 52));
    MemoryInline::WriteResolved32(guest_range_3, 204u, (r1 + 216), r7);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 56u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_4, 56u, (r27 + 56));
            r7 = MemoryInline::ReadResolved32(guest_range_4, 60u, (r27 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 208u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_3, 212u, (r1 + 224), r7);
        MemoryInline::WriteResolved32(guest_range_3, 208u, (r1 + 220), r8);
    }
    r7 = MemoryInline::ReadResolved16(guest_range_4, 64u, (r27 + 64));
    MemoryInline::WriteResolved16(guest_range_3, 216u, (r1 + 228), static_cast<uint16_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_4, 66u, (r27 + 66));
    MemoryInline::WriteResolved8(guest_range_3, 218u, (r1 + 230), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_4, 67u, (r27 + 67));
    MemoryInline::WriteResolved8(guest_range_3, 219u, (r1 + 231), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 68u, (r27 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 220u, (r1 + 232), f0.d);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 72u, (r27 + 72));
    MemoryInline::WriteResolved32(guest_range_3, 224u, (r1 + 236), r7);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 76u, (r27 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 228u, (r1 + 240), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 80u, (r27 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 232u, (r1 + 244), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 84u, (r27 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 236u, (r1 + 248), f0.d);
    r7 = MemoryInline::ReadResolved32(guest_range_4, 88u, (r27 + 88));
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 240u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 240u, (r1 + 252), r7);
        MemoryInline::WriteResolved32(guest_range_3, 244u, (r1 + 256), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_4, 96u, (r27 + 96));
    MemoryInline::WriteResolved32(guest_range_3, 248u, (r1 + 260), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 196u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_3, 196u, (r1 + 208), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_3, 200u, (r1 + 212), f1.d);
    }
    ctx->lr = 0x801D0544u;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CF350u>(ctx);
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 40));
    r3 = (r1 + 164);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 32));
    r4 = 0;
    f30.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    ctx->lr = 0x801D055Cu;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CC9B0u>(ctx);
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f30.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1320));
    f0.d = MemoryInline::FlatReadFloat32(r28);
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r27 + 44), f0.d);
    goto loc_801D06BC;
}

loc_801D0578:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_801D057C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D06B4;
    }
}

loc_801D0580:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1308));
    r6 = r31;
    guest_range_5 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 156u, false, true);
    MemoryInline::WriteResolved32(guest_range_5, 0u, (r1 + 8), r30);
    r3 = (r1 + 64);
    r4 = (r1 + 16);
    r5 = (r1 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_5, 8u, (r1 + 16), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_5, 12u, (r1 + 20), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_5, 16u, (r1 + 24), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_5, 20u, (r1 + 28), f1.d);
    }
    guest_range_6 = MemoryInline::ResolveRangeHost(r27, 0, 100u, true, false);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 0u, r27);
    MemoryInline::WriteResolved32(guest_range_5, 56u, (r1 + 64), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 4u, (r27 + 4));
    MemoryInline::WriteResolved32(guest_range_5, 60u, (r1 + 68), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 8u, (r27 + 8));
    MemoryInline::WriteResolved32(guest_range_5, 64u, (r1 + 72), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 12u, (r27 + 12));
    MemoryInline::WriteResolved32(guest_range_5, 68u, (r1 + 76), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 16u, (r27 + 16));
    MemoryInline::WriteResolved32(guest_range_5, 72u, (r1 + 80), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 20u, (r27 + 20));
    MemoryInline::WriteResolved32(guest_range_5, 76u, (r1 + 84), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 24u, (r27 + 24));
    MemoryInline::WriteResolved32(guest_range_5, 80u, (r1 + 88), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 28u, (r27 + 28));
    MemoryInline::WriteResolved32(guest_range_5, 84u, (r1 + 92), r7);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 32u, (r27 + 32));
    MemoryInline::WriteResolved32(guest_range_5, 88u, (r1 + 96), r7);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 36u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_6, 36u, (r27 + 36));
            r7 = MemoryInline::ReadResolved32(guest_range_6, 40u, (r27 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 92u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_5, 96u, (r1 + 104), r7);
        MemoryInline::WriteResolved32(guest_range_5, 92u, (r1 + 100), r8);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 44u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_6, 44u, (r27 + 44));
            r7 = MemoryInline::ReadResolved32(guest_range_6, 48u, (r27 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_5, 104u, (r1 + 112), r7);
        MemoryInline::WriteResolved32(guest_range_5, 100u, (r1 + 108), r8);
    }
    r7 = MemoryInline::ReadResolved32(guest_range_6, 52u, (r27 + 52));
    MemoryInline::WriteResolved32(guest_range_5, 108u, (r1 + 116), r7);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 56u);
        if (resolved_pair.valid) {
            r8 = resolved_pair.first;
            r7 = resolved_pair.second;
        } else {
            r8 = MemoryInline::ReadResolved32(guest_range_6, 56u, (r27 + 56));
            r7 = MemoryInline::ReadResolved32(guest_range_6, 60u, (r27 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 112u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_5, 116u, (r1 + 124), r7);
        MemoryInline::WriteResolved32(guest_range_5, 112u, (r1 + 120), r8);
    }
    r7 = MemoryInline::ReadResolved16(guest_range_6, 64u, (r27 + 64));
    MemoryInline::WriteResolved16(guest_range_5, 120u, (r1 + 128), static_cast<uint16_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_6, 66u, (r27 + 66));
    MemoryInline::WriteResolved8(guest_range_5, 122u, (r1 + 130), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_6, 67u, (r27 + 67));
    MemoryInline::WriteResolved8(guest_range_5, 123u, (r1 + 131), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 68u, (r27 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_5, 124u, (r1 + 132), f0.d);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 72u, (r27 + 72));
    MemoryInline::WriteResolved32(guest_range_5, 128u, (r1 + 136), r7);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 76u, (r27 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_5, 132u, (r1 + 140), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r27 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_5, 136u, (r1 + 144), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r27 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_5, 140u, (r1 + 148), f0.d);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 88u, (r27 + 88));
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 144u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 144u, (r1 + 152), r7);
        MemoryInline::WriteResolved32(guest_range_5, 148u, (r1 + 156), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_6, 96u, (r27 + 96));
    MemoryInline::WriteResolved32(guest_range_5, 152u, (r1 + 160), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 100u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_5, 100u, (r1 + 108), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_5, 104u, (r1 + 112), f1.d);
    }
    ctx->lr = 0x801D0688u;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CF350u>(ctx);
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    r3 = (r1 + 64);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r4 = 0;
    f30.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    ctx->lr = 0x801D06A0u;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CC9B0u>(ctx);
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f30.d));
    f0.d = MemoryInline::FlatReadFloat32(r28);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r27 + 44), f0.d);
    goto loc_801D06BC;
}

loc_801D06B4:
{
    f0.d = MemoryInline::FlatReadFloat32(r28);
    MemoryInline::FlatWriteFloat32((r27 + 44), f0.d);
}

loc_801D06BC:
{
    r0 = MemoryInline::FlatRead32((r27 + 92));
    r0 = (r0 & 768);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(768));
}

loc_801D06C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D06D8;
    }
}

loc_801D06CC:
{
    f0.d = MemoryInline::FlatReadFloat32(r29);
    MemoryInline::FlatWriteFloat32((r27 + 48), f0.d);
    goto loc_801D06EC;
}

loc_801D06D8:
{
    r3 = r27;
    ctx->lr = 0x801D06E0u;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CD530u>(ctx);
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32(r29);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r27 + 48), f0.d);
}

loc_801D06EC:
{
    f1.d = f31.d;
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_7 = MemoryInline::ResolveRangeHost((r1 + 380), 0, 60u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 36u, (r1 + 416));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 20u, (r1 + 400));
    r11 = (r1 + 400);
    // inline leaf 0x80104088 (6 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_7, 0u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_7, 0u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_7, 4u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_7, 8u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_7, 8u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_7, 12u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_7, 16u, (r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::ReadResolved32(guest_range_7, 56u, (r1 + 436));
    ctx->lr = r0;
    r1 = (r1 + 432);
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801D0240 func_801D0240 preserves=false fpr_mask=0xC0000000
