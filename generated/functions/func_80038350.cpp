#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80038350(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r14_rot_0 = 0;
    uint32_t r15_rot_0 = 0;
    uint32_t r16_rot_0 = 0;
    uint32_t r17_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_10 = nullptr;
    uint8_t* guest_range_11 = nullptr;
    uint8_t* guest_range_12 = nullptr;
    uint8_t* guest_range_13 = nullptr;
    uint8_t* guest_range_14 = nullptr;
    uint8_t* guest_range_15 = nullptr;
    uint8_t* guest_range_16 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;
    uint8_t* guest_range_7 = nullptr;
    uint8_t* guest_range_8 = nullptr;
    uint8_t* guest_range_9 = nullptr;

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
    uint32_t xer = ctx->xer;

    goto loc_80038350;

loc_80038350:
{
    guest_range_10 = MemoryInline::ResolveRangeHost((r1 + -464), 0, 472u, false, true);
    MemoryInline::WriteResolved32(guest_range_10, 0u, (r1 + -464), r1);
    r1 = (r1 + -464);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_10, 468u, (r1 + 468), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 392u, ((static_cast<uint64_t>(static_cast<uint32_t>(r14)) << 32) | static_cast<uint32_t>(r15)))) {
        MemoryInline::WriteResolved32(guest_range_10, 392u, (r1 + 392), r14);
        MemoryInline::WriteResolved32(guest_range_10, 396u, (r1 + 396), r15);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 400u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_10, 400u, (r1 + 400), r16);
        MemoryInline::WriteResolved32(guest_range_10, 404u, (r1 + 404), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 408u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_10, 408u, (r1 + 408), r18);
        MemoryInline::WriteResolved32(guest_range_10, 412u, (r1 + 412), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 416u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_10, 416u, (r1 + 416), r20);
        MemoryInline::WriteResolved32(guest_range_10, 420u, (r1 + 420), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 424u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_10, 424u, (r1 + 424), r22);
        MemoryInline::WriteResolved32(guest_range_10, 428u, (r1 + 428), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 432u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_10, 432u, (r1 + 432), r24);
        MemoryInline::WriteResolved32(guest_range_10, 436u, (r1 + 436), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 440u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_10, 440u, (r1 + 440), r26);
        MemoryInline::WriteResolved32(guest_range_10, 444u, (r1 + 444), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 448u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_10, 448u, (r1 + 448), r28);
        MemoryInline::WriteResolved32(guest_range_10, 452u, (r1 + 452), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_10, 456u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_10, 456u, (r1 + 456), r30);
        MemoryInline::WriteResolved32(guest_range_10, 460u, (r1 + 460), r31);
    }
    r31 = 0x80220000u;
    r31 = (r31 + -21776);
    ctx->lr = 0x8003836Cu;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x800F0D80u>(ctx);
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
    xer = ctx->xer;
    r14 = (r31 + 92);
    r4 = (r31 + 32);
    guest_range_0 = MemoryInline::ResolveRangeHost((r14 + 4), 0, 56u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r14 + 36));
    r3 = (r31 + 152);
    MemoryInline::FlatWriteRam32((r1 + 308), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r14 + 40));
    MemoryInline::FlatWriteRam32((r1 + 312), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r14 + 44));
    MemoryInline::FlatWriteRam32((r1 + 316), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r14 + 48));
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 4), 0, 56u, true, false);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 4));
    MemoryInline::FlatWriteRam32((r1 + 320), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r14 + 52));
    MemoryInline::FlatWriteRam32((r1 + 384), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r3 + 8));
    MemoryInline::FlatWriteRam32((r1 + 324), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r14 + 56));
    MemoryInline::FlatWriteRam32((r1 + 328), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r3 + 12));
    MemoryInline::FlatWriteRam32((r1 + 332), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r3 + 16));
    MemoryInline::FlatWriteRam32((r1 + 244), r0);
    r0 = MemoryInline::FlatRead32((r1 + 384));
    MemoryInline::FlatWriteRam32((r1 + 336), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r3 + 20));
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    r0 = MemoryInline::FlatRead32((r1 + 328));
    MemoryInline::FlatWriteRam32((r1 + 340), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r3 + 24));
    MemoryInline::FlatWriteRam32((r1 + 136), r0);
    r0 = MemoryInline::FlatRead32((r1 + 332));
    MemoryInline::FlatWriteRam32((r1 + 344), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r3 + 28));
    MemoryInline::FlatWriteRam32((r1 + 140), r0);
    r0 = MemoryInline::FlatRead32((r1 + 336));
    MemoryInline::FlatWriteRam32((r1 + 348), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r3 + 32));
    MemoryInline::FlatWriteRam32((r1 + 144), r0);
    r0 = MemoryInline::FlatRead32((r1 + 340));
    MemoryInline::FlatWriteRam32((r1 + 352), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r3 + 36));
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r0 = MemoryInline::FlatRead32((r1 + 344));
    guest_range_2 = MemoryInline::ResolveRangeHost((r4 + 4), 0, 56u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r17 = resolved_pair.first;
            r18 = resolved_pair.second;
        } else {
            r17 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r4 + 4));
            r18 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r4 + 8));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r19 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r19 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r4 + 12));
            r20 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r4 + 16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r4 + 20));
            r22 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r4 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r4 + 28));
            r24 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r4 + 32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r4 + 36));
            r26 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r4 + 40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 40u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_2, 40u, (r4 + 44));
            r28 = MemoryInline::ReadResolved32(guest_range_2, 44u, (r4 + 48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 48u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_2, 48u, (r4 + 52));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 52u, (r4 + 56));
        }
    }
    r4 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r14 + 32));
    MemoryInline::FlatWriteRam32((r1 + 356), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r3 + 40));
    MemoryInline::FlatWriteRam32((r1 + 152), r0);
    r0 = MemoryInline::FlatRead32((r1 + 348));
    MemoryInline::FlatWriteRam32((r1 + 360), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r3 + 44));
    MemoryInline::FlatWriteRam32((r1 + 220), r4);
    r4 = MemoryInline::FlatRead32((r1 + 308));
    MemoryInline::FlatWriteRam32((r1 + 156), r0);
    r0 = MemoryInline::FlatRead32((r1 + 352));
    MemoryInline::FlatWriteRam32((r1 + 364), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r3 + 48));
    MemoryInline::FlatWriteRam32((r1 + 224), r4);
    r4 = MemoryInline::FlatRead32((r1 + 312));
    MemoryInline::FlatWriteRam32((r1 + 160), r0);
    r0 = MemoryInline::FlatRead32((r1 + 356));
    MemoryInline::FlatWriteRam32((r1 + 368), r15);
    r15 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r3 + 52));
    MemoryInline::FlatWriteRam32((r1 + 228), r4);
    r4 = MemoryInline::FlatRead32((r1 + 316));
    MemoryInline::FlatWriteRam32((r1 + 164), r0);
    r0 = MemoryInline::FlatRead32((r1 + 360));
    MemoryInline::FlatWriteRam32((r1 + 232), r4);
    r4 = MemoryInline::FlatRead32((r1 + 320));
    MemoryInline::FlatWriteRam32((r1 + 168), r0);
    r0 = MemoryInline::FlatRead32((r1 + 364));
    r16 = MemoryInline::FlatRead32((r31 + 32));
    r12 = MemoryInline::FlatRead32((r31 + 92));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r14 + 4));
            r10 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r14 + 8));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r14 + 12));
            r8 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r14 + 16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r14 + 20));
            r6 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r14 + 24));
        }
    }
    r5 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r14 + 28));
    r14 = MemoryInline::FlatRead32((r31 + 152));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r3 + 56));
    MemoryInline::FlatWriteRam32((r1 + 236), r4);
    r4 = MemoryInline::FlatRead32((r1 + 324));
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    r0 = MemoryInline::FlatRead32((r1 + 368));
    MemoryInline::FlatWriteRam32((r1 + 176), r0);
    r0 = r15;
    MemoryInline::FlatWriteRam32((r1 + 372), r15);
    MemoryInline::FlatWriteRam32((r1 + 248), r16);
    MemoryInline::FlatWriteRam32((r1 + 252), r17);
    MemoryInline::FlatWriteRam32((r1 + 256), r18);
    MemoryInline::FlatWriteRam32((r1 + 260), r19);
    MemoryInline::FlatWriteRam32((r1 + 264), r20);
    MemoryInline::FlatWriteRam32((r1 + 268), r21);
    MemoryInline::FlatWriteRam32((r1 + 272), r22);
    MemoryInline::FlatWriteRam32((r1 + 276), r23);
    MemoryInline::FlatWriteRam32((r1 + 280), r24);
    MemoryInline::FlatWriteRam32((r1 + 284), r25);
    MemoryInline::FlatWriteRam32((r1 + 288), r26);
    MemoryInline::FlatWriteRam32((r1 + 292), r27);
    MemoryInline::FlatWriteRam32((r1 + 296), r28);
    MemoryInline::FlatWriteRam32((r1 + 300), r29);
    MemoryInline::FlatWriteRam32((r1 + 304), r30);
    MemoryInline::FlatWriteRam32((r1 + 188), r12);
    MemoryInline::FlatWriteRam32((r1 + 192), r11);
    MemoryInline::FlatWriteRam32((r1 + 196), r10);
    MemoryInline::FlatWriteRam32((r1 + 200), r9);
    MemoryInline::FlatWriteRam32((r1 + 204), r8);
    MemoryInline::FlatWriteRam32((r1 + 208), r7);
    MemoryInline::FlatWriteRam32((r1 + 212), r6);
    MemoryInline::FlatWriteRam32((r1 + 216), r5);
    MemoryInline::FlatWriteRam32((r1 + 240), r4);
    MemoryInline::FlatWriteRam32((r1 + 128), r14);
    MemoryInline::FlatWriteRam32((r1 + 180), r0);
    MemoryInline::FlatWriteRam32((r1 + 184), r3);
    r17 = (r31 + 212);
    r28 = (r31 + 272);
    guest_range_3 = MemoryInline::ResolveRangeHost((r17 + 4), 0, 56u, true, false);
    r16 = MemoryInline::ReadResolved32(guest_range_3, 48u, (r17 + 52));
    MemoryInline::FlatWriteRam32((r1 + 376), r16);
    r16 = MemoryInline::ReadResolved32(guest_range_3, 52u, (r17 + 56));
    r0 = MemoryInline::ReadResolved32(guest_range_3, 44u, (r17 + 48));
    MemoryInline::FlatWriteRam32((r1 + 380), r16);
    r15 = MemoryInline::FlatRead32((r31 + 212));
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
    r0 = MemoryInline::FlatRead32((r1 + 376));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r12 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r17 + 4));
            r12 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r17 + 8));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r17 + 12));
            r10 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r17 + 16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 16u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r17 + 20));
            r8 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r17 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 24u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_3, 24u, (r17 + 28));
            r6 = MemoryInline::ReadResolved32(guest_range_3, 28u, (r17 + 32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 32u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_3, 32u, (r17 + 36));
            r4 = MemoryInline::ReadResolved32(guest_range_3, 36u, (r17 + 40));
        }
    }
    r3 = MemoryInline::ReadResolved32(guest_range_3, 40u, (r17 + 44));
    r30 = MemoryInline::FlatRead32((r31 + 272));
    guest_range_4 = MemoryInline::ResolveRangeHost((r28 + 4), 0, 56u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 0u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_4, 0u, (r28 + 4));
            r27 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r28 + 8));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_4, 8u, (r28 + 12));
            r25 = MemoryInline::ReadResolved32(guest_range_4, 12u, (r28 + 16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 16u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_4, 16u, (r28 + 20));
            r23 = MemoryInline::ReadResolved32(guest_range_4, 20u, (r28 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 24u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_4, 24u, (r28 + 28));
            r21 = MemoryInline::ReadResolved32(guest_range_4, 28u, (r28 + 32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 32u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_4, 32u, (r28 + 36));
            r19 = MemoryInline::ReadResolved32(guest_range_4, 36u, (r28 + 40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 40u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_4, 40u, (r28 + 44));
            r17 = MemoryInline::ReadResolved32(guest_range_4, 44u, (r28 + 48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 48u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_4, 48u, (r28 + 52));
            r28 = MemoryInline::ReadResolved32(guest_range_4, 52u, (r28 + 56));
        }
    }
    MemoryInline::FlatWriteRam32((r1 + 120), r0);
    r0 = MemoryInline::FlatRead32((r1 + 380));
    MemoryInline::FlatWriteRam32((r1 + 68), r15);
    MemoryInline::FlatWriteRam32((r1 + 72), r14);
    MemoryInline::FlatWriteRam32((r1 + 76), r12);
    MemoryInline::FlatWriteRam32((r1 + 80), r11);
    MemoryInline::FlatWriteRam32((r1 + 84), r10);
    MemoryInline::FlatWriteRam32((r1 + 88), r9);
    MemoryInline::FlatWriteRam32((r1 + 92), r8);
    MemoryInline::FlatWriteRam32((r1 + 96), r7);
    MemoryInline::FlatWriteRam32((r1 + 100), r6);
    MemoryInline::FlatWriteRam32((r1 + 104), r5);
    MemoryInline::FlatWriteRam32((r1 + 108), r4);
    MemoryInline::FlatWriteRam32((r1 + 112), r3);
    MemoryInline::FlatWriteRam32((r1 + 124), r0);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    MemoryInline::FlatWriteRam32((r1 + 12), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r27);
    MemoryInline::FlatWriteRam32((r1 + 20), r26);
    MemoryInline::FlatWriteRam32((r1 + 24), r25);
    MemoryInline::FlatWriteRam32((r1 + 28), r24);
    MemoryInline::FlatWriteRam32((r1 + 32), r23);
    MemoryInline::FlatWriteRam32((r1 + 36), r22);
    MemoryInline::FlatWriteRam32((r1 + 40), r21);
    MemoryInline::FlatWriteRam32((r1 + 44), r20);
    MemoryInline::FlatWriteRam32((r1 + 48), r19);
    MemoryInline::FlatWriteRam32((r1 + 52), r18);
    MemoryInline::FlatWriteRam32((r1 + 56), r17);
    MemoryInline::FlatWriteRam32((r1 + 60), r16);
    MemoryInline::FlatWriteRam32((r1 + 64), r28);
    ctx->lr = 0x8003867Cu;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801245E0u>(ctx);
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r3 & 255);
    r0 = (r3 + -1);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r17_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r17 = (r17_rot_0 & 134217727);
    ctx->lr = 0x80038690u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124500u>(ctx);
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r3 & 255);
    r0 = (r3 + -1);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r14_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r14 = (r14_rot_0 & 134217727);
    ctx->lr = 0x800386A4u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124420u>(ctx);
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r15_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r15 = (r15_rot_0 & 134217727);
    ctx->lr = 0x800386B4u;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x800F25E0u>(ctx);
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
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r16_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r16 = (r16_rot_0 & 134217727);
    ctx->lr = 0x800386C0u;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x800F2640u>(ctx);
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
    xer = ctx->xer;
}

loc_800386C4:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(1))) {
        goto loc_80038840;
    }
}

loc_800386C8:
{
}

loc_800386CC:
{
    if ((static_cast<int32_t>(r17) == static_cast<int32_t>(0))) {
        goto loc_80038840;
    }
}

loc_800386D0:
{
}

loc_800386D4:
{
    if ((static_cast<int32_t>(r16) == static_cast<int32_t>(0))) {
        goto loc_8003878C;
    }
}

loc_800386D8:
{
    r27 = 0x80320000u;
    guest_range_11 = MemoryInline::ResolveRangeHost((r1 + 188), 0, 57u, true, false);
    r28 = MemoryInline::ReadResolved32(guest_range_11, 0u, (r1 + 188));
    r25 = (r27 + 25352);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_11, 4u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved16(guest_range_11, 4u, (r1 + 192));
            r24 = MemoryInline::ReadResolved16(guest_range_11, 6u, (r1 + 194));
        }
    }
    r0 = 1;
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_11, 8u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved16(guest_range_11, 8u, (r1 + 196));
            r22 = MemoryInline::ReadResolved16(guest_range_11, 10u, (r1 + 198));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_11, 12u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved16(guest_range_11, 12u, (r1 + 200));
            r20 = MemoryInline::ReadResolved16(guest_range_11, 14u, (r1 + 202));
        }
    }
    r19 = MemoryInline::ReadResolved16(guest_range_11, 16u, (r1 + 204));
    r18 = MemoryInline::ReadResolved32(guest_range_11, 20u, (r1 + 208));
    r17 = MemoryInline::ReadResolved8(guest_range_11, 24u, (r1 + 212));
    r12 = MemoryInline::ReadResolved8(guest_range_11, 25u, (r1 + 213));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_11, 26u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_11, 26u, (r1 + 214));
            r10 = MemoryInline::ReadResolved32(guest_range_11, 30u, (r1 + 218));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_11, 34u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_11, 34u, (r1 + 222));
            r8 = MemoryInline::ReadResolved32(guest_range_11, 38u, (r1 + 226));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_11, 42u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_11, 42u, (r1 + 230));
            r6 = MemoryInline::ReadResolved32(guest_range_11, 46u, (r1 + 234));
        }
    }
    r5 = MemoryInline::ReadResolved32(guest_range_11, 50u, (r1 + 238));
    r4 = MemoryInline::ReadResolved16(guest_range_11, 54u, (r1 + 242));
    r3 = MemoryInline::ReadResolved8(guest_range_11, 56u, (r1 + 244));
    MemoryInline::FlatWriteRam32((r27 + 25352), r28);
    guest_range_5 = MemoryInline::ResolveRangeHost((r25 + 4), 0, 53u, false, true);
    if (!MemoryInline::WriteResolvedPair16(guest_range_5, 0u, ((static_cast<uint32_t>(static_cast<uint16_t>(r26)) << 16) | static_cast<uint16_t>(r24)))) {
        MemoryInline::WriteResolved16(guest_range_5, 0u, (r25 + 4), r26);
        MemoryInline::WriteResolved16(guest_range_5, 2u, (r25 + 6), r24);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_5, 4u, ((static_cast<uint32_t>(static_cast<uint16_t>(r23)) << 16) | static_cast<uint16_t>(r22)))) {
        MemoryInline::WriteResolved16(guest_range_5, 4u, (r25 + 8), r23);
        MemoryInline::WriteResolved16(guest_range_5, 6u, (r25 + 10), r22);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_5, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r21)) << 16) | static_cast<uint16_t>(r20)))) {
        MemoryInline::WriteResolved16(guest_range_5, 8u, (r25 + 12), r21);
        MemoryInline::WriteResolved16(guest_range_5, 10u, (r25 + 14), r20);
    }
    MemoryInline::WriteResolved16(guest_range_5, 12u, (r25 + 16), static_cast<uint16_t>(r19));
    MemoryInline::WriteResolved32(guest_range_5, 16u, (r25 + 20), r18);
    MemoryInline::WriteResolved8(guest_range_5, 20u, (r25 + 24), static_cast<uint8_t>(r17));
    MemoryInline::WriteResolved8(guest_range_5, 21u, (r25 + 25), static_cast<uint8_t>(r12));
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 22u, ((static_cast<uint64_t>(static_cast<uint32_t>(r11)) << 32) | static_cast<uint32_t>(r10)))) {
        MemoryInline::WriteResolved32(guest_range_5, 22u, (r25 + 26), r11);
        MemoryInline::WriteResolved32(guest_range_5, 26u, (r25 + 30), r10);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 30u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_5, 30u, (r25 + 34), r9);
        MemoryInline::WriteResolved32(guest_range_5, 34u, (r25 + 38), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 38u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_5, 38u, (r25 + 42), r7);
        MemoryInline::WriteResolved32(guest_range_5, 42u, (r25 + 46), r6);
    }
    MemoryInline::WriteResolved32(guest_range_5, 46u, (r25 + 50), r5);
    MemoryInline::WriteResolved16(guest_range_5, 50u, (r25 + 54), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_5, 52u, (r25 + 56), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -27575), static_cast<uint8_t>(r0));
    goto loc_80038A68;
}

loc_8003878C:
{
    r27 = 0x80320000u;
    r28 = r30;
    r25 = (r27 + 25352);
    guest_range_12 = MemoryInline::ResolveRangeHost((r1 + 12), 0, 53u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_12, 0u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved16(guest_range_12, 0u, (r1 + 12));
            r24 = MemoryInline::ReadResolved16(guest_range_12, 2u, (r1 + 14));
        }
    }
    r0 = 1;
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_12, 4u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved16(guest_range_12, 4u, (r1 + 16));
            r22 = MemoryInline::ReadResolved16(guest_range_12, 6u, (r1 + 18));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_12, 8u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved16(guest_range_12, 8u, (r1 + 20));
            r20 = MemoryInline::ReadResolved16(guest_range_12, 10u, (r1 + 22));
        }
    }
    r19 = MemoryInline::ReadResolved16(guest_range_12, 12u, (r1 + 24));
    r18 = MemoryInline::ReadResolved32(guest_range_12, 16u, (r1 + 28));
    r17 = MemoryInline::ReadResolved8(guest_range_12, 20u, (r1 + 32));
    r12 = MemoryInline::ReadResolved8(guest_range_12, 21u, (r1 + 33));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_12, 22u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_12, 22u, (r1 + 34));
            r10 = MemoryInline::ReadResolved32(guest_range_12, 26u, (r1 + 38));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_12, 30u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_12, 30u, (r1 + 42));
            r8 = MemoryInline::ReadResolved32(guest_range_12, 34u, (r1 + 46));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_12, 38u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_12, 38u, (r1 + 50));
            r6 = MemoryInline::ReadResolved32(guest_range_12, 42u, (r1 + 54));
        }
    }
    r5 = MemoryInline::ReadResolved32(guest_range_12, 46u, (r1 + 58));
    r4 = MemoryInline::ReadResolved16(guest_range_12, 50u, (r1 + 62));
    r3 = MemoryInline::ReadResolved8(guest_range_12, 52u, (r1 + 64));
    MemoryInline::FlatWriteRam32((r27 + 25352), r28);
    guest_range_6 = MemoryInline::ResolveRangeHost((r25 + 4), 0, 53u, false, true);
    if (!MemoryInline::WriteResolvedPair16(guest_range_6, 0u, ((static_cast<uint32_t>(static_cast<uint16_t>(r26)) << 16) | static_cast<uint16_t>(r24)))) {
        MemoryInline::WriteResolved16(guest_range_6, 0u, (r25 + 4), r26);
        MemoryInline::WriteResolved16(guest_range_6, 2u, (r25 + 6), r24);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_6, 4u, ((static_cast<uint32_t>(static_cast<uint16_t>(r23)) << 16) | static_cast<uint16_t>(r22)))) {
        MemoryInline::WriteResolved16(guest_range_6, 4u, (r25 + 8), r23);
        MemoryInline::WriteResolved16(guest_range_6, 6u, (r25 + 10), r22);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_6, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r21)) << 16) | static_cast<uint16_t>(r20)))) {
        MemoryInline::WriteResolved16(guest_range_6, 8u, (r25 + 12), r21);
        MemoryInline::WriteResolved16(guest_range_6, 10u, (r25 + 14), r20);
    }
    MemoryInline::WriteResolved16(guest_range_6, 12u, (r25 + 16), static_cast<uint16_t>(r19));
    MemoryInline::WriteResolved32(guest_range_6, 16u, (r25 + 20), r18);
    MemoryInline::WriteResolved8(guest_range_6, 20u, (r25 + 24), static_cast<uint8_t>(r17));
    MemoryInline::WriteResolved8(guest_range_6, 21u, (r25 + 25), static_cast<uint8_t>(r12));
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 22u, ((static_cast<uint64_t>(static_cast<uint32_t>(r11)) << 32) | static_cast<uint32_t>(r10)))) {
        MemoryInline::WriteResolved32(guest_range_6, 22u, (r25 + 26), r11);
        MemoryInline::WriteResolved32(guest_range_6, 26u, (r25 + 30), r10);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 30u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_6, 30u, (r25 + 34), r9);
        MemoryInline::WriteResolved32(guest_range_6, 34u, (r25 + 38), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 38u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_6, 38u, (r25 + 42), r7);
        MemoryInline::WriteResolved32(guest_range_6, 42u, (r25 + 46), r6);
    }
    MemoryInline::WriteResolved32(guest_range_6, 46u, (r25 + 50), r5);
    MemoryInline::WriteResolved16(guest_range_6, 50u, (r25 + 54), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_6, 52u, (r25 + 56), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -27575), static_cast<uint8_t>(r0));
    goto loc_80038A68;
}

loc_80038840:
{
}

loc_80038844:
{
    if ((static_cast<int32_t>(r16) == static_cast<int32_t>(0))) {
        goto loc_800388FC;
    }
}

loc_80038848:
{
    r27 = 0x80320000u;
    guest_range_13 = MemoryInline::ResolveRangeHost((r1 + 248), 0, 57u, true, false);
    r28 = MemoryInline::ReadResolved32(guest_range_13, 0u, (r1 + 248));
    r25 = (r27 + 25352);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_13, 4u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved16(guest_range_13, 4u, (r1 + 252));
            r24 = MemoryInline::ReadResolved16(guest_range_13, 6u, (r1 + 254));
        }
    }
    r0 = 1;
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_13, 8u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved16(guest_range_13, 8u, (r1 + 256));
            r22 = MemoryInline::ReadResolved16(guest_range_13, 10u, (r1 + 258));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_13, 12u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved16(guest_range_13, 12u, (r1 + 260));
            r20 = MemoryInline::ReadResolved16(guest_range_13, 14u, (r1 + 262));
        }
    }
    r19 = MemoryInline::ReadResolved16(guest_range_13, 16u, (r1 + 264));
    r18 = MemoryInline::ReadResolved32(guest_range_13, 20u, (r1 + 268));
    r17 = MemoryInline::ReadResolved8(guest_range_13, 24u, (r1 + 272));
    r12 = MemoryInline::ReadResolved8(guest_range_13, 25u, (r1 + 273));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_13, 26u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_13, 26u, (r1 + 274));
            r10 = MemoryInline::ReadResolved32(guest_range_13, 30u, (r1 + 278));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_13, 34u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_13, 34u, (r1 + 282));
            r8 = MemoryInline::ReadResolved32(guest_range_13, 38u, (r1 + 286));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_13, 42u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_13, 42u, (r1 + 290));
            r6 = MemoryInline::ReadResolved32(guest_range_13, 46u, (r1 + 294));
        }
    }
    r5 = MemoryInline::ReadResolved32(guest_range_13, 50u, (r1 + 298));
    r4 = MemoryInline::ReadResolved16(guest_range_13, 54u, (r1 + 302));
    r3 = MemoryInline::ReadResolved8(guest_range_13, 56u, (r1 + 304));
    MemoryInline::FlatWriteRam32((r27 + 25352), r28);
    guest_range_7 = MemoryInline::ResolveRangeHost((r25 + 4), 0, 53u, false, true);
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 0u, ((static_cast<uint32_t>(static_cast<uint16_t>(r26)) << 16) | static_cast<uint16_t>(r24)))) {
        MemoryInline::WriteResolved16(guest_range_7, 0u, (r25 + 4), r26);
        MemoryInline::WriteResolved16(guest_range_7, 2u, (r25 + 6), r24);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 4u, ((static_cast<uint32_t>(static_cast<uint16_t>(r23)) << 16) | static_cast<uint16_t>(r22)))) {
        MemoryInline::WriteResolved16(guest_range_7, 4u, (r25 + 8), r23);
        MemoryInline::WriteResolved16(guest_range_7, 6u, (r25 + 10), r22);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r21)) << 16) | static_cast<uint16_t>(r20)))) {
        MemoryInline::WriteResolved16(guest_range_7, 8u, (r25 + 12), r21);
        MemoryInline::WriteResolved16(guest_range_7, 10u, (r25 + 14), r20);
    }
    MemoryInline::WriteResolved16(guest_range_7, 12u, (r25 + 16), static_cast<uint16_t>(r19));
    MemoryInline::WriteResolved32(guest_range_7, 16u, (r25 + 20), r18);
    MemoryInline::WriteResolved8(guest_range_7, 20u, (r25 + 24), static_cast<uint8_t>(r17));
    MemoryInline::WriteResolved8(guest_range_7, 21u, (r25 + 25), static_cast<uint8_t>(r12));
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 22u, ((static_cast<uint64_t>(static_cast<uint32_t>(r11)) << 32) | static_cast<uint32_t>(r10)))) {
        MemoryInline::WriteResolved32(guest_range_7, 22u, (r25 + 26), r11);
        MemoryInline::WriteResolved32(guest_range_7, 26u, (r25 + 30), r10);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 30u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_7, 30u, (r25 + 34), r9);
        MemoryInline::WriteResolved32(guest_range_7, 34u, (r25 + 38), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 38u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_7, 38u, (r25 + 42), r7);
        MemoryInline::WriteResolved32(guest_range_7, 42u, (r25 + 46), r6);
    }
    MemoryInline::WriteResolved32(guest_range_7, 46u, (r25 + 50), r5);
    MemoryInline::WriteResolved16(guest_range_7, 50u, (r25 + 54), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_7, 52u, (r25 + 56), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -27575), static_cast<uint8_t>(r0));
    goto loc_80038A68;
}

loc_800388FC:
{
}

loc_80038900:
{
    if ((static_cast<int32_t>(r14) == static_cast<int32_t>(0))) {
        goto loc_800389B8;
    }
}

loc_80038904:
{
    r27 = 0x80320000u;
    guest_range_14 = MemoryInline::ResolveRangeHost((r1 + 68), 0, 57u, true, false);
    r28 = MemoryInline::ReadResolved32(guest_range_14, 0u, (r1 + 68));
    r25 = (r27 + 25352);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_14, 4u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved16(guest_range_14, 4u, (r1 + 72));
            r24 = MemoryInline::ReadResolved16(guest_range_14, 6u, (r1 + 74));
        }
    }
    r0 = 1;
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_14, 8u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved16(guest_range_14, 8u, (r1 + 76));
            r22 = MemoryInline::ReadResolved16(guest_range_14, 10u, (r1 + 78));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_14, 12u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved16(guest_range_14, 12u, (r1 + 80));
            r20 = MemoryInline::ReadResolved16(guest_range_14, 14u, (r1 + 82));
        }
    }
    r19 = MemoryInline::ReadResolved16(guest_range_14, 16u, (r1 + 84));
    r18 = MemoryInline::ReadResolved32(guest_range_14, 20u, (r1 + 88));
    r17 = MemoryInline::ReadResolved8(guest_range_14, 24u, (r1 + 92));
    r12 = MemoryInline::ReadResolved8(guest_range_14, 25u, (r1 + 93));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 26u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_14, 26u, (r1 + 94));
            r10 = MemoryInline::ReadResolved32(guest_range_14, 30u, (r1 + 98));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 34u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_14, 34u, (r1 + 102));
            r8 = MemoryInline::ReadResolved32(guest_range_14, 38u, (r1 + 106));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 42u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_14, 42u, (r1 + 110));
            r6 = MemoryInline::ReadResolved32(guest_range_14, 46u, (r1 + 114));
        }
    }
    r5 = MemoryInline::ReadResolved32(guest_range_14, 50u, (r1 + 118));
    r4 = MemoryInline::ReadResolved16(guest_range_14, 54u, (r1 + 122));
    r3 = MemoryInline::ReadResolved8(guest_range_14, 56u, (r1 + 124));
    MemoryInline::FlatWriteRam32((r27 + 25352), r28);
    guest_range_8 = MemoryInline::ResolveRangeHost((r25 + 4), 0, 53u, false, true);
    if (!MemoryInline::WriteResolvedPair16(guest_range_8, 0u, ((static_cast<uint32_t>(static_cast<uint16_t>(r26)) << 16) | static_cast<uint16_t>(r24)))) {
        MemoryInline::WriteResolved16(guest_range_8, 0u, (r25 + 4), r26);
        MemoryInline::WriteResolved16(guest_range_8, 2u, (r25 + 6), r24);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_8, 4u, ((static_cast<uint32_t>(static_cast<uint16_t>(r23)) << 16) | static_cast<uint16_t>(r22)))) {
        MemoryInline::WriteResolved16(guest_range_8, 4u, (r25 + 8), r23);
        MemoryInline::WriteResolved16(guest_range_8, 6u, (r25 + 10), r22);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_8, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r21)) << 16) | static_cast<uint16_t>(r20)))) {
        MemoryInline::WriteResolved16(guest_range_8, 8u, (r25 + 12), r21);
        MemoryInline::WriteResolved16(guest_range_8, 10u, (r25 + 14), r20);
    }
    MemoryInline::WriteResolved16(guest_range_8, 12u, (r25 + 16), static_cast<uint16_t>(r19));
    MemoryInline::WriteResolved32(guest_range_8, 16u, (r25 + 20), r18);
    MemoryInline::WriteResolved8(guest_range_8, 20u, (r25 + 24), static_cast<uint8_t>(r17));
    MemoryInline::WriteResolved8(guest_range_8, 21u, (r25 + 25), static_cast<uint8_t>(r12));
    if (!MemoryInline::WriteResolvedPair32(guest_range_8, 22u, ((static_cast<uint64_t>(static_cast<uint32_t>(r11)) << 32) | static_cast<uint32_t>(r10)))) {
        MemoryInline::WriteResolved32(guest_range_8, 22u, (r25 + 26), r11);
        MemoryInline::WriteResolved32(guest_range_8, 26u, (r25 + 30), r10);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_8, 30u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_8, 30u, (r25 + 34), r9);
        MemoryInline::WriteResolved32(guest_range_8, 34u, (r25 + 38), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_8, 38u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_8, 38u, (r25 + 42), r7);
        MemoryInline::WriteResolved32(guest_range_8, 42u, (r25 + 46), r6);
    }
    MemoryInline::WriteResolved32(guest_range_8, 46u, (r25 + 50), r5);
    MemoryInline::WriteResolved16(guest_range_8, 50u, (r25 + 54), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 52u, (r25 + 56), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -27575), static_cast<uint8_t>(r0));
    goto loc_80038A68;
}

loc_800389B8:
{
    r27 = 0x80320000u;
    guest_range_15 = MemoryInline::ResolveRangeHost((r1 + 128), 0, 57u, true, false);
    r28 = MemoryInline::ReadResolved32(guest_range_15, 0u, (r1 + 128));
    r25 = (r27 + 25352);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_15, 4u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved16(guest_range_15, 4u, (r1 + 132));
            r24 = MemoryInline::ReadResolved16(guest_range_15, 6u, (r1 + 134));
        }
    }
    r0 = 0;
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_15, 8u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved16(guest_range_15, 8u, (r1 + 136));
            r22 = MemoryInline::ReadResolved16(guest_range_15, 10u, (r1 + 138));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair16(guest_range_15, 12u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved16(guest_range_15, 12u, (r1 + 140));
            r20 = MemoryInline::ReadResolved16(guest_range_15, 14u, (r1 + 142));
        }
    }
    r19 = MemoryInline::ReadResolved16(guest_range_15, 16u, (r1 + 144));
    r18 = MemoryInline::ReadResolved32(guest_range_15, 20u, (r1 + 148));
    r17 = MemoryInline::ReadResolved8(guest_range_15, 24u, (r1 + 152));
    r12 = MemoryInline::ReadResolved8(guest_range_15, 25u, (r1 + 153));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_15, 26u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_15, 26u, (r1 + 154));
            r10 = MemoryInline::ReadResolved32(guest_range_15, 30u, (r1 + 158));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_15, 34u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_15, 34u, (r1 + 162));
            r8 = MemoryInline::ReadResolved32(guest_range_15, 38u, (r1 + 166));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_15, 42u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_15, 42u, (r1 + 170));
            r6 = MemoryInline::ReadResolved32(guest_range_15, 46u, (r1 + 174));
        }
    }
    r5 = MemoryInline::ReadResolved32(guest_range_15, 50u, (r1 + 178));
    r4 = MemoryInline::ReadResolved16(guest_range_15, 54u, (r1 + 182));
    r3 = MemoryInline::ReadResolved8(guest_range_15, 56u, (r1 + 184));
    MemoryInline::FlatWriteRam32((r27 + 25352), r28);
    guest_range_9 = MemoryInline::ResolveRangeHost((r25 + 4), 0, 53u, false, true);
    if (!MemoryInline::WriteResolvedPair16(guest_range_9, 0u, ((static_cast<uint32_t>(static_cast<uint16_t>(r26)) << 16) | static_cast<uint16_t>(r24)))) {
        MemoryInline::WriteResolved16(guest_range_9, 0u, (r25 + 4), r26);
        MemoryInline::WriteResolved16(guest_range_9, 2u, (r25 + 6), r24);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_9, 4u, ((static_cast<uint32_t>(static_cast<uint16_t>(r23)) << 16) | static_cast<uint16_t>(r22)))) {
        MemoryInline::WriteResolved16(guest_range_9, 4u, (r25 + 8), r23);
        MemoryInline::WriteResolved16(guest_range_9, 6u, (r25 + 10), r22);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_9, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r21)) << 16) | static_cast<uint16_t>(r20)))) {
        MemoryInline::WriteResolved16(guest_range_9, 8u, (r25 + 12), r21);
        MemoryInline::WriteResolved16(guest_range_9, 10u, (r25 + 14), r20);
    }
    MemoryInline::WriteResolved16(guest_range_9, 12u, (r25 + 16), static_cast<uint16_t>(r19));
    MemoryInline::WriteResolved32(guest_range_9, 16u, (r25 + 20), r18);
    MemoryInline::WriteResolved8(guest_range_9, 20u, (r25 + 24), static_cast<uint8_t>(r17));
    MemoryInline::WriteResolved8(guest_range_9, 21u, (r25 + 25), static_cast<uint8_t>(r12));
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 22u, ((static_cast<uint64_t>(static_cast<uint32_t>(r11)) << 32) | static_cast<uint32_t>(r10)))) {
        MemoryInline::WriteResolved32(guest_range_9, 22u, (r25 + 26), r11);
        MemoryInline::WriteResolved32(guest_range_9, 26u, (r25 + 30), r10);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 30u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_9, 30u, (r25 + 34), r9);
        MemoryInline::WriteResolved32(guest_range_9, 34u, (r25 + 38), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 38u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_9, 38u, (r25 + 42), r7);
        MemoryInline::WriteResolved32(guest_range_9, 42u, (r25 + 46), r6);
    }
    MemoryInline::WriteResolved32(guest_range_9, 46u, (r25 + 50), r5);
    MemoryInline::WriteResolved16(guest_range_9, 50u, (r25 + 54), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_9, 52u, (r25 + 56), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -27575), static_cast<uint8_t>(r0));
}

loc_80038A68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r15), static_cast<int32_t>(0));
}

loc_80038A6C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80038AD0;
    }
}

loc_80038A70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r16), static_cast<int32_t>(0));
}

loc_80038A74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80038A94;
    }
}

loc_80038A78:
{
    r3 = 0x80320000u;
    r4 = 686;
    r3 = (r3 + 25352);
    r0 = 17;
    MemoryInline::FlatWriteRam16((r3 + 14), static_cast<uint16_t>(r4));
    MemoryInline::FlatWriteRam16((r3 + 10), static_cast<uint16_t>(r0));
    goto loc_80038AD0;
}

loc_80038A94:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r14), static_cast<int32_t>(0));
}

loc_80038A98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80038AB8;
    }
}

loc_80038A9C:
{
    r3 = 0x80320000u;
    r4 = 686;
    r3 = (r3 + 25352);
    r0 = 17;
    MemoryInline::FlatWriteRam16((r3 + 14), static_cast<uint16_t>(r4));
    MemoryInline::FlatWriteRam16((r3 + 10), static_cast<uint16_t>(r0));
    goto loc_80038AD0;
}

loc_80038AB8:
{
    r3 = 0x80320000u;
    r4 = 682;
    r3 = (r3 + 25352);
    r0 = 19;
    MemoryInline::FlatWriteRam16((r3 + 14), static_cast<uint16_t>(r4));
    MemoryInline::FlatWriteRam16((r3 + 10), static_cast<uint16_t>(r0));
}

loc_80038AD0:
{
    guest_range_16 = MemoryInline::ResolveRangeHost((r1 + 392), 0, 80u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_16, 0u, (r1 + 392));
            r15 = MemoryInline::ReadResolved32(guest_range_16, 4u, (r1 + 396));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_16, 8u, (r1 + 400));
            r17 = MemoryInline::ReadResolved32(guest_range_16, 12u, (r1 + 404));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_16, 16u, (r1 + 408));
            r19 = MemoryInline::ReadResolved32(guest_range_16, 20u, (r1 + 412));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_16, 24u, (r1 + 416));
            r21 = MemoryInline::ReadResolved32(guest_range_16, 28u, (r1 + 420));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_16, 32u, (r1 + 424));
            r23 = MemoryInline::ReadResolved32(guest_range_16, 36u, (r1 + 428));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_16, 40u, (r1 + 432));
            r25 = MemoryInline::ReadResolved32(guest_range_16, 44u, (r1 + 436));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_16, 48u, (r1 + 440));
            r27 = MemoryInline::ReadResolved32(guest_range_16, 52u, (r1 + 444));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_16, 56u, (r1 + 448));
            r29 = MemoryInline::ReadResolved32(guest_range_16, 60u, (r1 + 452));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_16, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_16, 64u, (r1 + 456));
            r31 = MemoryInline::ReadResolved32(guest_range_16, 68u, (r1 + 460));
        }
    }
    r0 = MemoryInline::ReadResolved32(guest_range_16, 76u, (r1 + 468));
    ctx->lr = r0;
    r1 = (r1 + 464);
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80038350 func_80038350 preserves=true fpr_mask=0x00000000
