#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C5E78(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lhax_800C5F98_loc_0 = 0;
    uint32_t addr_lhax_800C5FA8_loc_0 = 0;
    uint32_t addr_lhax_800C5FB8_loc_0 = 0;
    uint32_t addr_lhax_800C5FC8_loc_0 = 0;
    uint32_t addr_lhax_800C5FD4_loc_0 = 0;
    uint32_t addr_lhax_800C5FDC_loc_0 = 0;
    uint32_t addr_lhax_800C5FE4_loc_0 = 0;
    uint32_t addr_lhax_800C5FEC_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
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

    goto loc_800C5E78;

loc_800C5E78:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + -144), 0, 152u, false, true);
    MemoryInline::WriteResolved32(guest_range_4, 0u, (r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_4, 148u, (r1 + 148), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_4, 100u, (r1 + 100), r21);
        MemoryInline::WriteResolved32(guest_range_4, 104u, (r1 + 104), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_4, 108u, (r1 + 108), r23);
        MemoryInline::WriteResolved32(guest_range_4, 112u, (r1 + 112), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 116u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_4, 116u, (r1 + 116), r25);
        MemoryInline::WriteResolved32(guest_range_4, 120u, (r1 + 120), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 124u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_4, 124u, (r1 + 124), r27);
        MemoryInline::WriteResolved32(guest_range_4, 128u, (r1 + 128), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 132u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_4, 132u, (r1 + 132), r29);
        MemoryInline::WriteResolved32(guest_range_4, 136u, (r1 + 136), r30);
    }
    MemoryInline::WriteResolved32(guest_range_4, 140u, (r1 + 140), r31);
    r31 = r4;
    r24 = r5;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 104));
    ctr = r12;
    ctx->lr = 0x800C5EA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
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
    r11 = 0x802C0000u;
    r11 = (r11 + -31160);
    guest_range_0 = MemoryInline::ResolveRangeHost(r11, 0, 32u, true, false);
    r10 = MemoryInline::ReadResolved32(guest_range_0, 0u, r11);
    r4 = 0x802C0000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(0));
}

loc_800C5EB0:
{
    r4 = (r4 + -31192);
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 32u, true, false);
    r24 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r23 = 0;
    r21 = MemoryInline::FlatRead32((r2 + -5016));
    r22 = MemoryInline::FlatRead32((r2 + -5012));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 4u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r4 + 4));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r4 + 8));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 12u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r4 + 12));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r4 + 16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 20u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r4 + 20));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r4 + 24));
        }
    }
    r12 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r4 + 28));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 4u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r11 + 4));
            r8 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r11 + 8));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 12u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r11 + 12));
            r6 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r11 + 16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 20u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r11 + 20));
            r4 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r11 + 24));
        }
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r11 + 28));
    guest_range_5 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 80u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_5, 8u, (r1 + 16), r21);
        MemoryInline::WriteResolved32(guest_range_5, 12u, (r1 + 20), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_5, 0u, (r1 + 8), r23);
        MemoryInline::WriteResolved32(guest_range_5, 4u, (r1 + 12), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_5, 48u, (r1 + 56), r24);
        MemoryInline::WriteResolved32(guest_range_5, 52u, (r1 + 60), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_5, 56u, (r1 + 64), r26);
        MemoryInline::WriteResolved32(guest_range_5, 60u, (r1 + 68), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_5, 64u, (r1 + 72), r28);
        MemoryInline::WriteResolved32(guest_range_5, 68u, (r1 + 76), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r12)))) {
        MemoryInline::WriteResolved32(guest_range_5, 72u, (r1 + 80), r30);
        MemoryInline::WriteResolved32(guest_range_5, 76u, (r1 + 84), r12);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_5, 16u, (r1 + 24), r10);
        MemoryInline::WriteResolved32(guest_range_5, 20u, (r1 + 28), r9);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_5, 24u, (r1 + 32), r8);
        MemoryInline::WriteResolved32(guest_range_5, 28u, (r1 + 36), r7);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_5, 32u, (r1 + 40), r6);
        MemoryInline::WriteResolved32(guest_range_5, 36u, (r1 + 44), r5);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 40u, (r1 + 48), r4);
        MemoryInline::WriteResolved32(guest_range_5, 44u, (r1 + 52), r0);
    }
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C5F90;
    }
}

loc_800C5F4C:
{
    guest_range_6 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 16u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_6, 0u, (r1 + 8));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    guest_range_2 = MemoryInline::ResolveRangeHost((r3 + 16), 0, 16u, false, true);
    MemoryInline::WriteResolved16(guest_range_2, 0u, (r3 + 16), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 2u, (r1 + 10));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 2u, (r3 + 18), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 4u, (r1 + 12));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 4u, (r3 + 20), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 6u, (r1 + 14));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 6u, (r3 + 22), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 8u, (r1 + 16));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 8u, (r3 + 24), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 10u, (r1 + 18));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 10u, (r3 + 26), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 12u, (r1 + 20));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 12u, (r3 + 28), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 14u, (r1 + 22));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 14u, (r3 + 30), static_cast<uint16_t>(r0));
    goto loc_800C5FF4;
}

loc_800C5F90:
{
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(3));
    r8 = (r8_rot_1 & -8);
    r4 = (r1 + 56);
    addr_lhax_800C5F98_loc_0 = (r4 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_800C5F98_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = (r1 + 58);
    guest_range_3 = MemoryInline::ResolveRangeHost((r3 + 16), 0, 16u, false, true);
    MemoryInline::WriteResolved16(guest_range_3, 0u, (r3 + 16), static_cast<uint16_t>(r0));
    r5 = (r1 + 60);
    addr_lhax_800C5FA8_loc_0 = (r4 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_800C5FA8_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = (r1 + 62);
    MemoryInline::WriteResolved16(guest_range_3, 2u, (r3 + 18), static_cast<uint16_t>(r0));
    r7 = (r1 + 24);
    addr_lhax_800C5FB8_loc_0 = (r5 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_800C5FB8_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r6 = (r1 + 26);
    MemoryInline::WriteResolved16(guest_range_3, 4u, (r3 + 20), static_cast<uint16_t>(r0));
    r5 = (r1 + 28);
    addr_lhax_800C5FC8_loc_0 = (r4 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_800C5FC8_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = (r1 + 30);
    MemoryInline::WriteResolved16(guest_range_3, 6u, (r3 + 22), static_cast<uint16_t>(r0));
    addr_lhax_800C5FD4_loc_0 = (r7 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_800C5FD4_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_3, 8u, (r3 + 24), static_cast<uint16_t>(r0));
    addr_lhax_800C5FDC_loc_0 = (r6 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_800C5FDC_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_3, 10u, (r3 + 26), static_cast<uint16_t>(r0));
    addr_lhax_800C5FE4_loc_0 = (r5 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_800C5FE4_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_3, 12u, (r3 + 28), static_cast<uint16_t>(r0));
    addr_lhax_800C5FEC_loc_0 = (r4 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_800C5FEC_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_3, 14u, (r3 + 30), static_cast<uint16_t>(r0));
}

loc_800C5FF4:
{
    guest_range_7 = MemoryInline::ResolveRangeHost((r1 + 100), 0, 52u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_7, 0u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_7, 0u, (r1 + 100));
            r22 = MemoryInline::ReadResolved32(guest_range_7, 4u, (r1 + 104));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_7, 8u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_7, 8u, (r1 + 108));
            r24 = MemoryInline::ReadResolved32(guest_range_7, 12u, (r1 + 112));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_7, 16u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_7, 16u, (r1 + 116));
            r26 = MemoryInline::ReadResolved32(guest_range_7, 20u, (r1 + 120));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_7, 24u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_7, 24u, (r1 + 124));
            r28 = MemoryInline::ReadResolved32(guest_range_7, 28u, (r1 + 128));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_7, 32u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_7, 32u, (r1 + 132));
            r30 = MemoryInline::ReadResolved32(guest_range_7, 36u, (r1 + 136));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_7, 40u, (r1 + 140));
    r0 = MemoryInline::ReadResolved32(guest_range_7, 48u, (r1 + 148));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800C5E78 func_800C5E78 preserves=true fpr_mask=0x00000000
