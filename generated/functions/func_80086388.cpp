#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80086388(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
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
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80086388;

loc_80086388:
{
    MemoryInline::FlatWriteRam32((r1 + -176), r1);
    r1 = (r1 + -176);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 180), r0);
    r11 = (r1 + 176);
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
    ctx->lr = 0x800863A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80087214u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 48));
    ctr = r12;
    ctx->lr = 0x800863B8u;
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800863BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800869F0;
    }
}

loc_800863C0:
{
    r0 = MemoryInline::FlatRead8((r25 + 1044));
}

loc_800863C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80086620;
    }
}

loc_800863CC:
{
    r0 = MemoryInline::FlatRead8((r25 + 1045));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800863D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80086400;
    }
}

loc_800863D8:
{
    r0 = MemoryInline::FlatRead8((r25 + 1048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800863E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800863F0;
    }
}

loc_800863E4:
{
    r0 = MemoryInline::FlatRead8((r25 + 1047));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800863EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80086400;
    }
}

loc_800863F0:
{
    ctx->lr = 0x800863F4u;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177E20u>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite8((r25 + 1045), static_cast<uint8_t>(r0));
    goto loc_800869F0;
}

loc_80086400:
{
    r28 = r25;
    r27 = (r25 + 80);
    r26 = (r1 + 72);
    r30 = 0;
    r31 = 10;
    r24 = 0;
}

loc_80086418:
{
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = r30;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    guest_range_2 = MemoryInline::ResolveRangeHost((r3 + 24), 0, 96u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 24));
    r29 = r3;
    guest_range_3 = MemoryInline::ResolveRangeHost((r28 + 80), 0, 96u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, (r28 + 80), r0);
    r6 = (r28 + 172);
    r5 = (r3 + 116);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r3 + 28));
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r28 + 84), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r3 + 32));
    MemoryInline::WriteResolved32(guest_range_3, 8u, (r28 + 88), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 12u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r3 + 40));
            r4 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r3 + 36));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 12u, (r28 + 92), r4);
        MemoryInline::WriteResolved32(guest_range_3, 16u, (r28 + 96), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r3 + 44));
    MemoryInline::WriteResolved32(guest_range_3, 20u, (r28 + 100), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 24u, (r3 + 48));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 24u, (r28 + 104), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 28u, (r3 + 52));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 28u, (r28 + 108), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r3 + 60));
            r4 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r3 + 56));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 32u, (r28 + 112), r4);
        MemoryInline::WriteResolved32(guest_range_3, 36u, (r28 + 116), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 40u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_2, 44u, (r3 + 68));
            r4 = MemoryInline::ReadResolved32(guest_range_2, 40u, (r3 + 64));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 40u, (r28 + 120), r4);
        MemoryInline::WriteResolved32(guest_range_3, 44u, (r28 + 124), r0);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 48u, (r3 + 72));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 48u, (r28 + 128), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 52u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_2, 56u, (r3 + 80));
            r4 = MemoryInline::ReadResolved32(guest_range_2, 52u, (r3 + 76));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 52u, (r28 + 132), r4);
        MemoryInline::WriteResolved32(guest_range_3, 56u, (r28 + 136), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 60u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_2, 64u, (r3 + 88));
            r4 = MemoryInline::ReadResolved32(guest_range_2, 60u, (r3 + 84));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 60u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 60u, (r28 + 140), r4);
        MemoryInline::WriteResolved32(guest_range_3, 64u, (r28 + 144), r0);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 68u, (r3 + 92));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 68u, (r28 + 148), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 72u, (r3 + 96));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 72u, (r28 + 152), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 76u, (r3 + 100));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 76u, (r28 + 156), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 80u, (r3 + 104));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 80u, (r28 + 160), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 84u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_2, 88u, (r3 + 112));
            r4 = MemoryInline::ReadResolved32(guest_range_2, 84u, (r3 + 108));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 84u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 84u, (r28 + 164), r4);
        MemoryInline::WriteResolved32(guest_range_3, 88u, (r28 + 168), r0);
    }
    r0 = MemoryInline::ReadResolved8(guest_range_2, 92u, (r3 + 116));
    MemoryInline::WriteResolved8(guest_range_3, 92u, (r28 + 172), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 93u, (r3 + 117));
    MemoryInline::WriteResolved8(guest_range_3, 93u, (r28 + 173), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 94u, (r3 + 118));
    MemoryInline::WriteResolved8(guest_range_3, 94u, (r28 + 174), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 95u, (r3 + 119));
    MemoryInline::WriteResolved8(guest_range_3, 95u, (r28 + 175), static_cast<uint8_t>(r0));
    ctr = r31;
}

loc_8008650C:
{
    r4 = MemoryInline::FlatRead32((r5 + 4));
    r5 = (r5 + 8);
    r0 = MemoryInline::FlatRead32(r5);
    MemoryInline::FlatWrite32((r6 + 4), r4);
    MemoryInline::FlatWrite32((r6 + 8), r0);
    r6 = (r6 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008650C;
    }
}

loc_80086520:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r3 + 200), 0, 64u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 0u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r3 + 204));
            r4 = MemoryInline::ReadResolved32(guest_range_4, 0u, (r3 + 200));
        }
    }
    guest_range_5 = MemoryInline::ResolveRangeHost((r28 + 256), 0, 64u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 0u, (r28 + 256), r4);
        MemoryInline::WriteResolved32(guest_range_5, 4u, (r28 + 260), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 8u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_4, 12u, (r3 + 212));
            r4 = MemoryInline::ReadResolved32(guest_range_4, 8u, (r3 + 208));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 8u, (r28 + 264), r4);
        MemoryInline::WriteResolved32(guest_range_5, 12u, (r28 + 268), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 16u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_4, 20u, (r3 + 220));
            r4 = MemoryInline::ReadResolved32(guest_range_4, 16u, (r3 + 216));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 16u, (r28 + 272), r4);
        MemoryInline::WriteResolved32(guest_range_5, 20u, (r28 + 276), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 24u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_4, 28u, (r3 + 228));
            r4 = MemoryInline::ReadResolved32(guest_range_4, 24u, (r3 + 224));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 24u, (r28 + 280), r4);
        MemoryInline::WriteResolved32(guest_range_5, 28u, (r28 + 284), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 32u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_4, 36u, (r3 + 236));
            r4 = MemoryInline::ReadResolved32(guest_range_4, 32u, (r3 + 232));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 32u, (r28 + 288), r4);
        MemoryInline::WriteResolved32(guest_range_5, 36u, (r28 + 292), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 40u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_4, 44u, (r3 + 244));
            r4 = MemoryInline::ReadResolved32(guest_range_4, 40u, (r3 + 240));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 40u, (r28 + 296), r4);
        MemoryInline::WriteResolved32(guest_range_5, 44u, (r28 + 300), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 48u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_4, 52u, (r3 + 252));
            r4 = MemoryInline::ReadResolved32(guest_range_4, 48u, (r3 + 248));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_5, 48u, (r28 + 304), r4);
        MemoryInline::WriteResolved32(guest_range_5, 52u, (r28 + 308), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_4, 56u, (r3 + 256));
    MemoryInline::WriteResolved32(guest_range_5, 56u, (r28 + 312), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_4, 60u, (r3 + 260));
    r3 = r29;
    MemoryInline::WriteResolved32(guest_range_5, 60u, (r28 + 316), r0);
    r12 = MemoryInline::FlatRead32(r29);
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x800865B4u;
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r3 + 4);
}

loc_800865BC:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_800865D0;
    }
}

loc_800865C0:
{
}

loc_800865C4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-7))) {
        goto loc_800865D0;
    }
}

loc_800865C8:
{
}

loc_800865CC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800865E8;
    }
}

loc_800865D0:
{
    MemoryInline::FlatWrite32(r26, r27);
    f0.d = MemoryInline::FlatReadFloat32((r29 + 56));
    MemoryInline::FlatWriteFloat32((r26 + 4), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r29 + 60));
    MemoryInline::FlatWriteFloat32((r26 + 8), f0.d);
    goto loc_800865EC;
}

loc_800865E8:
{
    MemoryInline::FlatWrite32(r26, r24);
}

loc_800865EC:
{
    r30 = (r30 + 1);
    r27 = (r27 + 240);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(4));
}

loc_800865F8:
{
    r26 = (r26 + 16);
    r28 = (r28 + 240);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80086418;
    }
}

loc_80086604:
{
    r3 = (r1 + 72);
    ctx->lr = 0x8008660Cu;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177D40u>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80086610:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800869F0;
    }
}

loc_80086614:
{
    r3 = r25;
    ctx->lr = 0x8008661Cu;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80086BCCu>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800869F0;
}

loc_80086620:
{
    r0 = MemoryInline::FlatRead8((r25 + 1048));
    r24 = MemoryInline::FlatRead8((r25 + 1046));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008662C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008663C;
    }
}

loc_80086630:
{
    r0 = MemoryInline::FlatRead8((r25 + 1047));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80086638:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80086674;
    }
}

loc_8008663C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r4 = 0x80080000u;
    r4 = (r4 + 28024);
    r5 = 3;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x8008665Cu;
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27984));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80086664:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800869F0;
    }
}

loc_80086668:
{
    r4 = 0;
    ctx->lr = 0x80086670u;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80084F08u>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800869F0;
}

loc_80086674:
{
    r3 = MemoryInline::FlatRead8((r25 + 1049));
}

loc_8008667C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8008668C;
    }
}

loc_80086680:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r25 + 1049), static_cast<uint8_t>(r0));
    r24 = 0;
}

loc_8008668C:
{
}

loc_80086690:
{
    if ((static_cast<int32_t>(r24) == static_cast<int32_t>(0))) {
        goto loc_80086714;
    }
}

loc_80086694:
{
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = 0;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r28 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = 1;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r0 = MemoryInline::FlatRead8((r13 + -27692));
    r27 = r3;
    r26 = 0;
}

loc_800866C0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800866D8;
    }
}

loc_800866C4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27972));
    r4 = 0;
    // inline leaf 0x8008AF58 (4 guest instruction(s))
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x8008AF58
}

loc_800866D4:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(43))) {
        goto loc_800866DC;
    }
}

loc_800866D8:
{
    r26 = 1;
}

loc_800866DC:
{
}

loc_800866E0:
{
    if ((static_cast<int32_t>(r26) == static_cast<int32_t>(0))) {
        goto loc_80086704;
    }
}

loc_800866E4:
{
    r0 = MemoryInline::FlatRead32((r28 + 4920));
    r0 = (r0 & 7967);
}

loc_800866EC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800866FC;
    }
}

loc_800866F0:
{
    r0 = MemoryInline::FlatRead32((r27 + 4920));
    r0 = (r0 & 7967);
}

loc_800866F8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80086714;
    }
}

loc_800866FC:
{
    r24 = 0;
    goto loc_80086714;
}

loc_80086704:
{
    r0 = MemoryInline::FlatRead32((r28 + 4920));
    r0 = (r0 & 7967);
}

loc_8008670C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80086714;
    }
}

loc_80086710:
{
    r24 = 0;
}

loc_80086714:
{
    r26 = 0;
}

loc_80086718:
{
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = r26;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r0 = MemoryInline::FlatRead32((r3 + 4924));
    r0 = (r0 & 32768);
}

loc_8008672C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800869E4;
    }
}

loc_80086730:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(0));
}

loc_80086734:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800869C0;
    }
}

loc_80086738:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r25 + 1044), static_cast<uint8_t>(r0));
    ctx->lr = 0x80086744u;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177D10u>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r26 = (r25 + 80);
    r29 = r25;
    r28 = r26;
    r24 = 0;
    r27 = -4;
}

loc_80086758:
{
    r3 = r28;
    r4 = 0;
    r5 = 240;
    ctx->lr = 0x80086768u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r24 = (r24 + 1);
    MemoryInline::FlatWrite8((r29 + 173), static_cast<uint8_t>(r27));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(4));
}

loc_80086774:
{
    r28 = (r28 + 240);
    r29 = (r29 + 240);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80086758;
    }
}

loc_80086780:
{
    r28 = (r1 + 8);
    r30 = 0;
    r31 = 10;
    r27 = 0;
}

loc_80086790:
{
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = r30;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    guest_range_6 = MemoryInline::ResolveRangeHost((r3 + 24), 0, 96u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_6, 0u, (r3 + 24));
    r29 = r3;
    guest_range_7 = MemoryInline::ResolveRangeHost((r25 + 80), 0, 96u, false, true);
    MemoryInline::WriteResolved32(guest_range_7, 0u, (r25 + 80), r0);
    r6 = (r25 + 172);
    r5 = (r3 + 116);
    r0 = MemoryInline::ReadResolved32(guest_range_6, 4u, (r3 + 28));
    MemoryInline::WriteResolved32(guest_range_7, 4u, (r25 + 84), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_6, 8u, (r3 + 32));
    MemoryInline::WriteResolved32(guest_range_7, 8u, (r25 + 88), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 12u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_6, 16u, (r3 + 40));
            r4 = MemoryInline::ReadResolved32(guest_range_6, 12u, (r3 + 36));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_7, 12u, (r25 + 92), r4);
        MemoryInline::WriteResolved32(guest_range_7, 16u, (r25 + 96), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_6, 20u, (r3 + 44));
    MemoryInline::WriteResolved32(guest_range_7, 20u, (r25 + 100), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 24u, (r3 + 48));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 24u, (r25 + 104), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 28u, (r3 + 52));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 28u, (r25 + 108), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 32u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_6, 36u, (r3 + 60));
            r4 = MemoryInline::ReadResolved32(guest_range_6, 32u, (r3 + 56));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_7, 32u, (r25 + 112), r4);
        MemoryInline::WriteResolved32(guest_range_7, 36u, (r25 + 116), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 40u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_6, 44u, (r3 + 68));
            r4 = MemoryInline::ReadResolved32(guest_range_6, 40u, (r3 + 64));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_7, 40u, (r25 + 120), r4);
        MemoryInline::WriteResolved32(guest_range_7, 44u, (r25 + 124), r0);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 48u, (r3 + 72));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 48u, (r25 + 128), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 52u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_6, 56u, (r3 + 80));
            r4 = MemoryInline::ReadResolved32(guest_range_6, 52u, (r3 + 76));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_7, 52u, (r25 + 132), r4);
        MemoryInline::WriteResolved32(guest_range_7, 56u, (r25 + 136), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 60u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_6, 64u, (r3 + 88));
            r4 = MemoryInline::ReadResolved32(guest_range_6, 60u, (r3 + 84));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 60u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_7, 60u, (r25 + 140), r4);
        MemoryInline::WriteResolved32(guest_range_7, 64u, (r25 + 144), r0);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 68u, (r3 + 92));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 68u, (r25 + 148), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 72u, (r3 + 96));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 72u, (r25 + 152), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 76u, (r3 + 100));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 76u, (r25 + 156), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r3 + 104));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 80u, (r25 + 160), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 84u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_6, 88u, (r3 + 112));
            r4 = MemoryInline::ReadResolved32(guest_range_6, 84u, (r3 + 108));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 84u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_7, 84u, (r25 + 164), r4);
        MemoryInline::WriteResolved32(guest_range_7, 88u, (r25 + 168), r0);
    }
    r0 = MemoryInline::ReadResolved8(guest_range_6, 92u, (r3 + 116));
    MemoryInline::WriteResolved8(guest_range_7, 92u, (r25 + 172), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_6, 93u, (r3 + 117));
    MemoryInline::WriteResolved8(guest_range_7, 93u, (r25 + 173), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_6, 94u, (r3 + 118));
    MemoryInline::WriteResolved8(guest_range_7, 94u, (r25 + 174), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_6, 95u, (r3 + 119));
    MemoryInline::WriteResolved8(guest_range_7, 95u, (r25 + 175), static_cast<uint8_t>(r0));
    ctr = r31;
}

loc_80086884:
{
    r4 = MemoryInline::FlatRead32((r5 + 4));
    r5 = (r5 + 8);
    r0 = MemoryInline::FlatRead32(r5);
    MemoryInline::FlatWrite32((r6 + 4), r4);
    MemoryInline::FlatWrite32((r6 + 8), r0);
    r6 = (r6 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80086884;
    }
}

loc_80086898:
{
    guest_range_8 = MemoryInline::ResolveRangeHost((r3 + 200), 0, 64u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_8, 0u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_8, 4u, (r3 + 204));
            r4 = MemoryInline::ReadResolved32(guest_range_8, 0u, (r3 + 200));
        }
    }
    guest_range_9 = MemoryInline::ResolveRangeHost((r25 + 256), 0, 64u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_9, 0u, (r25 + 256), r4);
        MemoryInline::WriteResolved32(guest_range_9, 4u, (r25 + 260), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_8, 8u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_8, 12u, (r3 + 212));
            r4 = MemoryInline::ReadResolved32(guest_range_8, 8u, (r3 + 208));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_9, 8u, (r25 + 264), r4);
        MemoryInline::WriteResolved32(guest_range_9, 12u, (r25 + 268), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_8, 16u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_8, 20u, (r3 + 220));
            r4 = MemoryInline::ReadResolved32(guest_range_8, 16u, (r3 + 216));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_9, 16u, (r25 + 272), r4);
        MemoryInline::WriteResolved32(guest_range_9, 20u, (r25 + 276), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_8, 24u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_8, 28u, (r3 + 228));
            r4 = MemoryInline::ReadResolved32(guest_range_8, 24u, (r3 + 224));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_9, 24u, (r25 + 280), r4);
        MemoryInline::WriteResolved32(guest_range_9, 28u, (r25 + 284), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_8, 32u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_8, 36u, (r3 + 236));
            r4 = MemoryInline::ReadResolved32(guest_range_8, 32u, (r3 + 232));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_9, 32u, (r25 + 288), r4);
        MemoryInline::WriteResolved32(guest_range_9, 36u, (r25 + 292), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_8, 40u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_8, 44u, (r3 + 244));
            r4 = MemoryInline::ReadResolved32(guest_range_8, 40u, (r3 + 240));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_9, 40u, (r25 + 296), r4);
        MemoryInline::WriteResolved32(guest_range_9, 44u, (r25 + 300), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_8, 48u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r4 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_8, 52u, (r3 + 252));
            r4 = MemoryInline::ReadResolved32(guest_range_8, 48u, (r3 + 248));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_9, 48u, (r25 + 304), r4);
        MemoryInline::WriteResolved32(guest_range_9, 52u, (r25 + 308), r0);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_8, 56u, (r3 + 256));
    MemoryInline::WriteResolved32(guest_range_9, 56u, (r25 + 312), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_8, 60u, (r3 + 260));
    r3 = r29;
    MemoryInline::WriteResolved32(guest_range_9, 60u, (r25 + 316), r0);
    r12 = MemoryInline::FlatRead32(r29);
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x8008692Cu;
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r3 + 4);
}

loc_80086934:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_80086948;
    }
}

loc_80086938:
{
}

loc_8008693C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-7))) {
        goto loc_80086948;
    }
}

loc_80086940:
{
}

loc_80086944:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80086960;
    }
}

loc_80086948:
{
    MemoryInline::FlatWrite32(r28, r26);
    f0.d = MemoryInline::FlatReadFloat32((r29 + 56));
    MemoryInline::FlatWriteFloat32((r28 + 4), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r29 + 60));
    MemoryInline::FlatWriteFloat32((r28 + 8), f0.d);
    goto loc_80086964;
}

loc_80086960:
{
    MemoryInline::FlatWrite32(r28, r27);
}

loc_80086964:
{
    r30 = (r30 + 1);
    r26 = (r26 + 240);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(4));
}

loc_80086970:
{
    r28 = (r28 + 16);
    r25 = (r25 + 240);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80086790;
    }
}

loc_8008697C:
{
    r3 = (r1 + 8);
    ctx->lr = 0x80086984u;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177D40u>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 1;
    r5 = 0;
    ctx->lr = 0x80086994u;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6E68u>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 1;
    r5 = 0;
    ctx->lr = 0x800869A4u;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6E10u>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = 1;
    ctx->lr = 0x800869B0u;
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E3F18u>(ctx);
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
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 1052), static_cast<uint8_t>(r0));
    goto loc_800869F0;
}

loc_800869C0:
{
    r0 = MemoryInline::FlatRead32((r25 + 1052));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800869C8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800869F0;
    }
}

loc_800869CC:
{
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r0 = 0;
    MemoryInline::FlatWrite32((r25 + 1056), r3);
    MemoryInline::FlatWrite32((r25 + 1052), r0);
    MemoryInline::FlatWrite8((r25 + 1060), static_cast<uint8_t>(r0));
    goto loc_800869F0;
}

loc_800869E4:
{
    r26 = (r26 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(4));
}

loc_800869EC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80086718;
    }
}

loc_800869F0:
{
    r11 = (r1 + 176);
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
    r0 = MemoryInline::FlatRead32((r1 + 180));
    ctx->lr = r0;
    r1 = (r1 + 176);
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
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80086388 func_80086388 preserves=true fpr_mask=0x00000000
