#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80117C78(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_mtcrf_preserve_0 = 0;
    uint32_t r3_mtcrf_preserve_1 = 0;
    uint32_t r3_mtcrf_src_0 = 0;
    uint32_t r3_mtcrf_src_1 = 0;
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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80117C78;

loc_80117C78:
{
    ctx->srr0 = r2;
    ctx->srr1 = r4;
    // mfspr 275 unsupported @ 0x80117C80
    r4 = PPC_ReadSpr(275);
    r2 = cr;
    // mtspr 275 (privileged/OS register) @ 0x80117C88
    PPC_WriteSpr(275, r2);
    r2 = 0x80360000u;
    r2 = (r2 | 31752);
    r2 = MemoryInline::FlatRead32((r2 + 140));
    r2 = (r2 | 32770);
    r2 = (r2 ^ 32770);
    // sync @ 0x80117CA0 (no-op)
    ctx->msr = r2;
    // sync @ 0x80117CA8 (no-op)
    r2 = 0x80310000u;
    r2 = (r2 | 51792);
    MemoryInline::FlatWriteRam16(r2, static_cast<uint16_t>(r3));
}

loc_80117CBC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(1280))) {
        goto loc_80117D40;
    }
}

loc_80117CC0:
{
    r2 = 0x80360000u;
    r2 = (r2 | 31920);
    r3 = ctx->lr;
    MemoryInline::FlatWriteRam32((r2 + 1068), r3);
    // inline leaf 0x80114AC8 (1 guest instruction(s))
    // end of inlined leaf 0x80114AC8
    r2 = 0x80360000u;
    r2 = (r2 | 31920);
    r3 = MemoryInline::FlatRead32((r2 + 1068));
    ctx->lr = r3;
    r2 = 0x80360000u;
    r2 = (r2 | 31752);
    r2 = MemoryInline::FlatRead32((r2 + 160));
    r2 = MemoryInline::FlatRead8(r2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r2), static_cast<int32_t>(0));
}

loc_80117CF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117D24;
    }
}

loc_80117CFC:
{
    r2 = 0x80300000u;
    r2 = (r2 | 25552);
    r2 = MemoryInline::FlatRead8((r2 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r2), static_cast<int32_t>(1));
}

loc_80117D0C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117D24;
    }
}

loc_80117D10:
{
    r2 = 0x80360000u;
    r2 = (r2 | 31752);
    r3 = 1;
    MemoryInline::FlatWriteRam8((r2 + 156), static_cast<uint8_t>(r3));
    goto loc_80117D40;
}

loc_80117D24:
{
    r2 = 0x80360000u;
    r2 = (r2 | 31584);
    r3 = MemoryInline::FlatRead32((r2 + 136));
    r3_mtcrf_src_0 = (r3 & -1);
    r3_mtcrf_preserve_0 = (cr & 0);
    cr = (r3_mtcrf_preserve_0 | r3_mtcrf_src_0);
    r3 = MemoryInline::FlatRead32((r2 + 12));
    r2 = MemoryInline::FlatRead32((r2 + 8));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[2] = r2;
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
    ctx->gpr[13] = r13;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_80117D40:
{
    r2 = 0x80310000u;
    r2 = (r2 | 51792);
    r3 = MemoryInline::FlatRead16(r2);
    r2 = 0x80300000u;
    r2 = (r2 | 25552);
    r2 = MemoryInline::FlatRead8((r2 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r2), static_cast<int32_t>(0));
}

loc_80117D5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80117E0C;
    }
}

loc_80117D60:
{
    r2 = 0x80360000u;
    r2 = (r2 | 31920);
    guest_range_0 = MemoryInline::ResolveRangeHost(r2, 0, 764u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r1)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, r2, r0);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r2 + 4), r1);
    }
    // mfspr 273 unsupported @ 0x80117D70
    r0 = PPC_ReadSpr(273);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r2 + 8), r0);
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 760u, ((static_cast<uint32_t>(static_cast<uint16_t>(r3)) << 16) | static_cast<uint16_t>(r3)))) {
        MemoryInline::WriteResolved16(guest_range_0, 760u, (r2 + 760), r3);
        MemoryInline::WriteResolved16(guest_range_0, 762u, (r2 + 762), r3);
    }
    // mfspr 274 unsupported @ 0x80117D80
    r0 = PPC_ReadSpr(274);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r2 + 12), r0);
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r2 + 16), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r2 + 20), r5);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r2 + 24), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r2 + 28), r7);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r2 + 32), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r10)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r2 + 36), r9);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r2 + 40), r10);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r11)) << 32) | static_cast<uint32_t>(r12)))) {
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r2 + 44), r11);
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r2 + 48), r12);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r13)) << 32) | static_cast<uint32_t>(r14)))) {
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r2 + 52), r13);
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r2 + 56), r14);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 60u, ((static_cast<uint64_t>(static_cast<uint32_t>(r15)) << 32) | static_cast<uint32_t>(r16)))) {
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r2 + 60), r15);
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r2 + 64), r16);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(static_cast<uint32_t>(r17)) << 32) | static_cast<uint32_t>(r18)))) {
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r2 + 68), r17);
        MemoryInline::WriteResolved32(guest_range_0, 72u, (r2 + 72), r18);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 76u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 76u, (r2 + 76), r19);
        MemoryInline::WriteResolved32(guest_range_0, 80u, (r2 + 80), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 84u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 84u, (r2 + 84), r21);
        MemoryInline::WriteResolved32(guest_range_0, 88u, (r2 + 88), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 92u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 92u, (r2 + 92), r23);
        MemoryInline::WriteResolved32(guest_range_0, 96u, (r2 + 96), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 100u, (r2 + 100), r25);
        MemoryInline::WriteResolved32(guest_range_0, 104u, (r2 + 104), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 108u, (r2 + 108), r27);
        MemoryInline::WriteResolved32(guest_range_0, 112u, (r2 + 112), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 116u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 116u, (r2 + 116), r29);
        MemoryInline::WriteResolved32(guest_range_0, 120u, (r2 + 120), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 124u, (r2 + 124), r31);
    r27 = ctx->srr0;
    r28 = ctx->lr;
    // mfspr 275 unsupported @ 0x80117D94
    r29 = PPC_ReadSpr(275);
    r30 = ctr;
    r31 = xer;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 128u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 128u, (r2 + 128), r27);
        MemoryInline::WriteResolved32(guest_range_0, 132u, (r2 + 132), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 136u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 136u, (r2 + 136), r29);
        MemoryInline::WriteResolved32(guest_range_0, 140u, (r2 + 140), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 144u, (r2 + 144), r31);
    ctx->gpr[1] = r1;
    ctx->gpr[2] = r2;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801157A4u>(ctx);
    r2 = ctx->gpr[2];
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
    r2 = 0x80300000u;
    r2 = (r2 | 25552);
    r3 = 1;
    MemoryInline::FlatWriteRam8((r2 + 12), static_cast<uint8_t>(r3));
    r2 = 0x80360000u;
    r2 = (r2 | 31752);
    guest_range_1 = MemoryInline::ResolveRangeHost(r2, 0, 152u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 140u, (r2 + 140));
    // sync @ 0x80117DC4 (no-op)
    ctx->msr = r0;
    // sync @ 0x80117DCC (no-op)
    r0 = MemoryInline::ReadResolved32(guest_range_1, 128u, (r2 + 128));
    ctx->lr = r0;
    r0 = MemoryInline::ReadResolved32(guest_range_1, 132u, (r2 + 132));
    ctr = r0;
    r0 = MemoryInline::ReadResolved32(guest_range_1, 136u, (r2 + 136));
    xer = r0;
    r0 = MemoryInline::ReadResolved32(guest_range_1, 148u, (r2 + 148));
    // mtspr 18 (unknown SPR) @ 0x80117DEC
    PPC_WriteSpr(18, r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 144u, (r2 + 144));
    // mtspr 19 (unknown SPR) @ 0x80117DF4
    PPC_WriteSpr(19, r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 12u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r2 + 12));
            r4 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r2 + 16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 20u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r2 + 20));
            r6 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r2 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 28u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r2 + 28));
            r8 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r2 + 32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 36u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r2 + 36));
            r10 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r2 + 40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 44u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r12 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r2 + 44));
            r12 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r2 + 48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 52u);
        if (resolved_pair.valid) {
            r13 = resolved_pair.first;
            r14 = resolved_pair.second;
        } else {
            r13 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r2 + 52));
            r14 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r2 + 56));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 60u);
        if (resolved_pair.valid) {
            r15 = resolved_pair.first;
            r16 = resolved_pair.second;
        } else {
            r15 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r2 + 60));
            r16 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r2 + 64));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 68u);
        if (resolved_pair.valid) {
            r17 = resolved_pair.first;
            r18 = resolved_pair.second;
        } else {
            r17 = MemoryInline::ReadResolved32(guest_range_1, 68u, (r2 + 68));
            r18 = MemoryInline::ReadResolved32(guest_range_1, 72u, (r2 + 72));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 76u);
        if (resolved_pair.valid) {
            r19 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r19 = MemoryInline::ReadResolved32(guest_range_1, 76u, (r2 + 76));
            r20 = MemoryInline::ReadResolved32(guest_range_1, 80u, (r2 + 80));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 84u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_1, 84u, (r2 + 84));
            r22 = MemoryInline::ReadResolved32(guest_range_1, 88u, (r2 + 88));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 92u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 92u, (r2 + 92));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 96u, (r2 + 96));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 100u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 100u, (r2 + 100));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 104u, (r2 + 104));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 108u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 108u, (r2 + 108));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 112u, (r2 + 112));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 116u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 116u, (r2 + 116));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 120u, (r2 + 120));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 124u, (r2 + 124));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.first;
            r1 = resolved_pair.second;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_1, 0u, r2);
            r1 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r2 + 4));
        }
    }
    r2 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r2 + 8));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[2] = r2;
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
    ctx->gpr[13] = r13;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80117EA8u>(ctx);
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[2] = r2;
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
    ctx->gpr[13] = r13;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_80117E0C:
{
    r2 = 0x80300000u;
    r2 = (r2 | 25552);
    MemoryInline::FlatWriteRam16((r2 + 8), static_cast<uint16_t>(r3));
    r3 = ctx->srr0;
    MemoryInline::FlatWriteRam32(r2, r3);
    r3 = MemoryInline::FlatRead16((r2 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(512));
}

loc_80117E28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(768));
}

loc_80117E30:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E34:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1024));
}

loc_80117E38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1536));
}

loc_80117E40:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E44:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1792));
}

loc_80117E48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E4C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2048));
}

loc_80117E50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4096));
}

loc_80117E58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E5C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4352));
}

loc_80117E60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E64:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4608));
}

loc_80117E68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4864));
}

loc_80117E70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E74:
{
    goto loc_80117E84;
}

loc_80117E78:
{
    r3 = ctx->srr0;
    r3 = (r3 + 4);
    ctx->srr0 = r3;
}

loc_80117E84:
{
    r2 = 0x80300000u;
    r2 = (r2 | 25552);
    r3 = 1;
    MemoryInline::FlatWriteRam8((r2 + 13), static_cast<uint8_t>(r3));
    // mfspr 275 unsupported @ 0x80117E94
    r3 = PPC_ReadSpr(275);
    r3_mtcrf_src_1 = (r3 & -1);
    r3_mtcrf_preserve_1 = (cr & 0);
    cr = (r3_mtcrf_preserve_1 | r3_mtcrf_src_1);
    // mfspr 273 unsupported @ 0x80117E9C
    r2 = PPC_ReadSpr(273);
    // mfspr 274 unsupported @ 0x80117EA0
    r3 = PPC_ReadSpr(274);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[2] = r2;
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
    ctx->gpr[13] = r13;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80117C78 func_80117C78 preserves=true fpr_mask=0x00000000
