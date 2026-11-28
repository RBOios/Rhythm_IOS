#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C1D40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r10_addr_1 = 0;
    uint32_t r10_addr_2 = 0;
    uint32_t r10_addr_3 = 0;
    uint32_t r10_addr_4 = 0;
    uint32_t r10_addr_5 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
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

    goto loc_800C1D40;

loc_800C1D40:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -64), 0, 72u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    r5 = 0x802B0000u;
    r6 = 0x802B0000u;
    MemoryInline::WriteResolved32(guest_range_1, 68u, (r1 + 68), r0);
    r7 = 0x802B0000u;
    r8 = 0x802B0000u;
    r4 = 0x802F0000u;
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r1 + 20), r21);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r1 + 24), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r1 + 28), r23);
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r1 + 32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r1 + 36), r25);
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r1 + 40), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r1 + 44), r27);
        MemoryInline::WriteResolved32(guest_range_1, 48u, (r1 + 48), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_1, 52u, (r1 + 52), r29);
        MemoryInline::WriteResolved32(guest_range_1, 56u, (r1 + 56), r30);
    }
    MemoryInline::WriteResolved32(guest_range_1, 60u, (r1 + 60), r31);
    r0 = 3;
    r31 = r3;
    r5 = (r5 + 8416);
    r6 = (r6 + 8432);
    r7 = (r7 + 8448);
    r8 = (r8 + 8464);
    r4 = (r4 + 888);
    r9 = 0;
    ctr = r0;
}

loc_800C1D88:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 4), 0, 16u, true, false);
    r10 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r4 + 4));
    r0 = MemoryInline::FlatRead8(r5);
    r10_addr_2 = (r10 + r9);
    MemoryInline::FlatWrite8(r10_addr_2, static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8(r6);
    r10 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 8));
    r11 = MemoryInline::FlatRead8(r7);
    r10_addr_3 = (r10 + r9);
    MemoryInline::FlatWrite8(r10_addr_3, static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8(r8);
    r10 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 12));
    r23 = MemoryInline::FlatRead8((r5 + 1));
    r10_addr_4 = (r10 + r9);
    MemoryInline::FlatWrite8(r10_addr_4, static_cast<uint8_t>(r11));
    r26 = MemoryInline::FlatRead8((r6 + 1));
    r10 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 16));
    r12 = MemoryInline::FlatRead8((r7 + 1));
    r10_addr_5 = (r10 + r9);
    MemoryInline::FlatWrite8(r10_addr_5, static_cast<uint8_t>(r0));
    r11 = MemoryInline::FlatRead8((r8 + 1));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r4 + 4));
    r21 = MemoryInline::FlatRead8((r5 + 2));
    r10 = (r0 + r9);
    r22 = MemoryInline::FlatRead8((r6 + 2));
    MemoryInline::FlatWrite8((r10 + 1), static_cast<uint8_t>(r23));
    r23 = MemoryInline::FlatRead8((r7 + 2));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 8));
    r24 = MemoryInline::FlatRead8((r8 + 2));
    r10 = (r0 + r9);
    r25 = MemoryInline::FlatRead8((r5 + 3));
    MemoryInline::FlatWrite8((r10 + 1), static_cast<uint8_t>(r26));
    r29 = MemoryInline::FlatRead8((r5 + 4));
    r5 = (r5 + 5);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 12));
    r26 = MemoryInline::FlatRead8((r6 + 3));
    r10 = (r0 + r9);
    r30 = MemoryInline::FlatRead8((r6 + 4));
    MemoryInline::FlatWrite8((r10 + 1), static_cast<uint8_t>(r12));
    r6 = (r6 + 5);
    r27 = MemoryInline::FlatRead8((r7 + 3));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 16));
    r12 = MemoryInline::FlatRead8((r7 + 4));
    r7 = (r7 + 5);
    r10 = (r0 + r9);
    r28 = MemoryInline::FlatRead8((r8 + 3));
    MemoryInline::FlatWrite8((r10 + 1), static_cast<uint8_t>(r11));
    r11 = MemoryInline::FlatRead8((r8 + 4));
    r8 = (r8 + 5);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r4 + 4));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 2), static_cast<uint8_t>(r21));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 8));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 2), static_cast<uint8_t>(r22));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 12));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 2), static_cast<uint8_t>(r23));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 16));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 2), static_cast<uint8_t>(r24));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r4 + 4));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 3), static_cast<uint8_t>(r25));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 8));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 3), static_cast<uint8_t>(r26));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 12));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 3), static_cast<uint8_t>(r27));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 16));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 3), static_cast<uint8_t>(r28));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r4 + 4));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 4), static_cast<uint8_t>(r29));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 8));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 4), static_cast<uint8_t>(r30));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 12));
    r10 = (r0 + r9);
    MemoryInline::FlatWrite8((r10 + 4), static_cast<uint8_t>(r12));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 16));
    r10 = (r0 + r9);
    r9 = (r9 + 5);
    MemoryInline::FlatWrite8((r10 + 4), static_cast<uint8_t>(r11));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800C1D88;
    }
}

loc_800C1ED0:
{
    r3 = MemoryInline::FlatRead32((r3 + 36));
    r4 = 0;
    r5 = 1;
    r6 = 0;
    ctx->lr = 0x800C1EE4u;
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
    InvokeDirectCpu<0x8008F61Cu>(ctx);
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
    r3 = MemoryInline::FlatRead32((r31 + 36));
    r4 = 0;
    ctx->lr = 0x800C1EF0u;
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
    InvokeDirectCpu<0x8008F5ACu>(ctx);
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
    r21 = 0x802F0000u;
    r22 = 0;
    r21 = (r21 + 992);
}

loc_800C1EFC:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r5 = 1;
    r4 = MemoryInline::FlatRead32(r21);
    r3 = MemoryInline::FlatRead32((r3 + 16));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 60));
    ctr = r12;
    ctx->lr = 0x800C1F1Cu;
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
    InvokeIndirectCpu(ctr, ctx);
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
    r23 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F3C (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 5188));
    // end of inlined leaf 0x80078F3C
    r4 = (r3 & 255);
    r3 = r23;
    r5 = 0;
    ctx->lr = 0x800C1F38u;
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
    InvokeDirectCpu<0x800C5E78u>(ctx);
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
    r22 = (r22 + 1);
    r21 = (r21 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r22), static_cast<int32_t>(15));
}

loc_800C1F44:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800C1EFC;
    }
}

loc_800C1F48:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 52u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 20));
            r22 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r1 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r1 + 28));
            r24 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r1 + 32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r1 + 36));
            r26 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r1 + 40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r1 + 44));
            r28 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r1 + 48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r1 + 52));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r1 + 56));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_2, 40u, (r1 + 60));
    r0 = MemoryInline::ReadResolved32(guest_range_2, 48u, (r1 + 68));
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
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800C1D40 func_800C1D40 preserves=true fpr_mask=0x00000000
