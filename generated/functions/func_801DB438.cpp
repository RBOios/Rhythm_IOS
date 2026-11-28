#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DB438(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r8_addr_1 = 0;
    uint32_t r8_addr_2 = 0;
    uint32_t r8_addr_3 = 0;
    uint32_t r8_addr_4 = 0;
    uint32_t r8_addr_5 = 0;
    uint32_t r8_addr_6 = 0;
    uint32_t r8_addr_7 = 0;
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
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DB438;

loc_801DB438:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -32), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x80104038 (7 guest instruction(s))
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
    // end of inlined leaf 0x80104038
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & 8160);
    r6 = MemoryInline::FlatRead8((r4 + 4));
    r31 = (r3 + r0);
    r3 = 0;
    r0 = 1;
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 4), 0, 20u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 8u, (r31 + 12), static_cast<uint8_t>(r0));
    r0 = (0 - r6);
    r29 = MemoryInline::FlatRead16((r4 + 16));
    MemoryInline::WriteResolved8(guest_range_1, 10u, (r31 + 14), static_cast<uint8_t>(r3));
    r0 = (r0 | r6);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r6 = MemoryInline::FlatRead16((r4 + 8));
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r31 + 4), r5);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(3));
    r3 = (r3_rot_0 & -8);
    r5 = MemoryInline::FlatRead16((r4 + 12));
    r26 = (r4 + 20);
    MemoryInline::WriteResolved8(guest_range_1, 9u, (r31 + 13), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead16((r4 + 14));
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 12u, ((static_cast<uint32_t>(static_cast<uint16_t>(r6)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_1, 12u, (r31 + 16), r6);
        MemoryInline::WriteResolved16(guest_range_1, 14u, (r31 + 18), r5);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 16u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r29)))) {
        MemoryInline::WriteResolved16(guest_range_1, 16u, (r31 + 20), r0);
        MemoryInline::WriteResolved16(guest_range_1, 18u, (r31 + 22), r29);
    }
    ctx->lr = 0x801DB4A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801D3240u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r31 + 28), r3);
    r28 = 0;
    r30 = 0;
    goto loc_801DB594;
}

loc_801DB4B8:
{
    r3 = MemoryInline::FlatRead32((r31 + 28));
    r27 = MemoryInline::FlatRead16(r26);
    r26 = (r26 + 4);
    r3_addr_2 = (r3 + r30);
    MemoryInline::FlatWrite16(r3_addr_2, static_cast<uint16_t>(r27));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(5));
    r3 = (r3_rot_2 & -32);
    ctx->lr = 0x801DB4D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801D3240u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 28));
    r8 = 0;
    r4 = (r0 + r30);
    MemoryInline::FlatWrite32((r4 + 4), r3);
    ctr = r27;
}

loc_801DB4E8:
{
    if ((static_cast<int32_t>(r27) <= static_cast<int32_t>(0))) {
        goto loc_801DB58C;
    }
}

loc_801DB4EC:
{
    r0 = MemoryInline::FlatRead32((r31 + 28));
    guest_range_2 = MemoryInline::ResolveRangeHost(r26, 0, 31u, true, false);
    r7 = MemoryInline::ReadResolved16(guest_range_2, 0u, r26);
    r3 = (r30 + r0);
    r4 = MemoryInline::ReadResolved16(guest_range_2, 14u, (r26 + 14));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r6 = MemoryInline::FlatRead32((r3 + 4));
    r5 = MemoryInline::ReadResolved16(guest_range_2, 12u, (r26 + 12));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r4 + -512);
    r9 = (r6 + r8);
    r6 = MemoryInline::ReadResolved16(guest_range_2, 2u, (r26 + 2));
    guest_range_3 = MemoryInline::ResolveRangeHost(r9, 0, 31u, false, true);
    MemoryInline::WriteResolved16(guest_range_3, 0u, r9, static_cast<uint16_t>(r7));
    r3 = (r5 + -512);
    r7 = MemoryInline::ReadResolved16(guest_range_2, 4u, (r26 + 4));
    r8 = (r8 + 32);
    MemoryInline::WriteResolved16(guest_range_3, 2u, (r9 + 2), static_cast<uint16_t>(r6));
    r6 = MemoryInline::ReadResolved16(guest_range_2, 6u, (r26 + 6));
    MemoryInline::WriteResolved16(guest_range_3, 4u, (r9 + 4), static_cast<uint16_t>(r7));
    r7 = MemoryInline::ReadResolved16(guest_range_2, 8u, (r26 + 8));
    MemoryInline::WriteResolved16(guest_range_3, 6u, (r9 + 6), static_cast<uint16_t>(r6));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 16u, (r26 + 16));
    MemoryInline::WriteResolved16(guest_range_3, 8u, (r9 + 8), static_cast<uint16_t>(r7));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 20u, (r26 + 20));
    MemoryInline::WriteResolved16(guest_range_3, 10u, (r9 + 10), static_cast<uint16_t>(r5));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 24u, (r26 + 24));
    MemoryInline::WriteResolved16(guest_range_3, 12u, (r9 + 12), static_cast<uint16_t>(r4));
    r6 = MemoryInline::ReadResolved8(guest_range_2, 28u, (r26 + 28));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 16u, (r9 + 16), f2.d);
    r5 = MemoryInline::ReadResolved8(guest_range_2, 29u, (r26 + 29));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 20u, (r9 + 20), f1.d);
    r4 = MemoryInline::ReadResolved8(guest_range_2, 30u, (r26 + 30));
    r26 = (r26 + 32);
    MemoryInline::WriteResolvedFloat32(guest_range_3, 24u, (r9 + 24), f0.d);
    MemoryInline::WriteResolved8(guest_range_3, 28u, (r9 + 28), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_3, 29u, (r9 + 29), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_3, 30u, (r9 + 30), static_cast<uint8_t>(r4));
    if (!MemoryInline::WriteResolvedPair16(guest_range_3, 10u, ((static_cast<uint32_t>(static_cast<uint16_t>(r3)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_3, 10u, (r9 + 10), r3);
        MemoryInline::WriteResolved16(guest_range_3, 12u, (r9 + 12), r0);
    }
    r0 = MemoryInline::FlatRead16((r31 + 16));
    r0 = (r7 + r0);
    MemoryInline::WriteResolved16(guest_range_3, 8u, (r9 + 8), static_cast<uint16_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DB4EC;
    }
}

loc_801DB58C:
{
    r30 = (r30 + 8);
    r28 = (r28 + 1);
}

loc_801DB594:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r29));
}

loc_801DB598:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801DB4B8;
    }
}

loc_801DB59C:
{
    r28 = MemoryInline::FlatRead16(r26);
    r26 = (r26 + 4);
    MemoryInline::FlatWrite16((r31 + 24), static_cast<uint16_t>(r28));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(3));
    r3 = (r3_rot_3 & -8);
    ctx->lr = 0x801DB5B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801D3240u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r31 + 32), r3);
    r29 = 0;
    r30 = 0;
    goto loc_801DB71C;
}

loc_801DB5C0:
{
    r27 = MemoryInline::FlatRead16(r26);
    r26 = (r26 + 4);
    r4 = MemoryInline::FlatRead32((r31 + 32));
    r3 = (r27 * 24);
    r4_addr_2 = (r4 + r30);
    MemoryInline::FlatWrite16(r4_addr_2, static_cast<uint16_t>(r27));
    ctx->lr = 0x801DB5D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801D3240u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 32));
}

loc_801DB5E0:
{
    r8 = 0;
    r4 = (r0 + r30);
    MemoryInline::FlatWrite32((r4 + 4), r3);
    if ((static_cast<int32_t>(r27) <= static_cast<int32_t>(0))) {
        goto loc_801DB714;
    }
}

loc_801DB5F0:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(31));
    r0 = (r0_rot_3 & 2147483647);
}

loc_801DB5F4:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801DB6B4;
    }
}

loc_801DB5FC:
{
    r0 = MemoryInline::FlatRead32((r31 + 32));
    guest_range_4 = MemoryInline::ResolveRangeHost(r26, 0, 45u, true, false);
    r6 = MemoryInline::ReadResolved16(guest_range_4, 0u, r26);
    r7 = (r30 + r0);
    r5 = MemoryInline::ReadResolved16(guest_range_4, 2u, (r26 + 2));
    r0 = MemoryInline::FlatRead32((r7 + 4));
    r4 = MemoryInline::ReadResolved16(guest_range_4, 4u, (r26 + 4));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r8_addr_3 = (r8 + r0);
    MemoryInline::FlatWrite16(r8_addr_3, static_cast<uint16_t>(r6));
    r7 = (r0 + r8);
    r3 = MemoryInline::ReadResolved16(guest_range_4, 6u, (r26 + 6));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r8 = (r8 + 24);
    MemoryInline::FlatWrite16((r7 + 2), static_cast<uint16_t>(r5));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 8u, (r26 + 8));
    MemoryInline::FlatWrite16((r7 + 4), static_cast<uint16_t>(r4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 12u, (r26 + 12));
    MemoryInline::FlatWrite16((r7 + 6), static_cast<uint16_t>(r3));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 16u, (r26 + 16));
    MemoryInline::FlatWriteFloat32((r7 + 8), f2.d);
    r0 = MemoryInline::ReadResolved8(guest_range_4, 20u, (r26 + 20));
    MemoryInline::FlatWriteFloat32((r7 + 12), f1.d);
    r6 = MemoryInline::ReadResolved16(guest_range_4, 24u, (r26 + 24));
    MemoryInline::FlatWriteFloat32((r7 + 16), f0.d);
    r5 = MemoryInline::ReadResolved16(guest_range_4, 26u, (r26 + 26));
    MemoryInline::FlatWrite8((r7 + 20), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved16(guest_range_4, 28u, (r26 + 28));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = MemoryInline::FlatRead32((r31 + 32));
    r3 = MemoryInline::ReadResolved16(guest_range_4, 30u, (r26 + 30));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r7 = (r30 + r0);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 32u, (r26 + 32));
    r0 = MemoryInline::FlatRead32((r7 + 4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 36u, (r26 + 36));
    r7 = (r0 + r8);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 40u, (r26 + 40));
    guest_range_5 = MemoryInline::ResolveRangeHost(r7, 0, 21u, false, true);
    MemoryInline::WriteResolved16(guest_range_5, 0u, r7, static_cast<uint16_t>(r6));
    r8 = (r8 + 24);
    r0 = MemoryInline::ReadResolved8(guest_range_4, 44u, (r26 + 44));
    r26 = (r26 + 48);
    if (!MemoryInline::WriteResolvedPair16(guest_range_5, 2u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r4)))) {
        MemoryInline::WriteResolved16(guest_range_5, 2u, (r7 + 2), r5);
        MemoryInline::WriteResolved16(guest_range_5, 4u, (r7 + 4), r4);
    }
    MemoryInline::WriteResolved16(guest_range_5, 6u, (r7 + 6), static_cast<uint16_t>(r3));
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_5, 8u, (r7 + 8), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_5, 12u, (r7 + 12), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_5, 16u, (r7 + 16), f0.d);
    MemoryInline::WriteResolved8(guest_range_5, 20u, (r7 + 20), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DB5FC;
    }
}

loc_801DB6AC:
{
    r27 = (r27 & 1);
}

loc_801DB6B0:
{
    if ((static_cast<int32_t>(r27) == static_cast<int32_t>(0))) {
        goto loc_801DB714;
    }
}

loc_801DB6B4:
{
    ctr = r27;
}

loc_801DB6B8:
{
    r0 = MemoryInline::FlatRead32((r31 + 32));
    guest_range_6 = MemoryInline::ResolveRangeHost(r26, 0, 21u, true, false);
    r6 = MemoryInline::ReadResolved16(guest_range_6, 0u, r26);
    r7 = (r30 + r0);
    r5 = MemoryInline::ReadResolved16(guest_range_6, 2u, (r26 + 2));
    r0 = MemoryInline::FlatRead32((r7 + 4));
    r4 = MemoryInline::ReadResolved16(guest_range_6, 4u, (r26 + 4));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r8_addr_6 = (r8 + r0);
    MemoryInline::FlatWrite16(r8_addr_6, static_cast<uint16_t>(r6));
    r7 = (r0 + r8);
    r3 = MemoryInline::ReadResolved16(guest_range_6, 6u, (r26 + 6));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r8 = (r8 + 24);
    MemoryInline::FlatWrite16((r7 + 2), static_cast<uint16_t>(r5));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 8u, (r26 + 8));
    MemoryInline::FlatWrite16((r7 + 4), static_cast<uint16_t>(r4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 12u, (r26 + 12));
    MemoryInline::FlatWrite16((r7 + 6), static_cast<uint16_t>(r3));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 16u, (r26 + 16));
    MemoryInline::FlatWriteFloat32((r7 + 8), f2.d);
    r0 = MemoryInline::ReadResolved8(guest_range_6, 20u, (r26 + 20));
    r26 = (r26 + 24);
    MemoryInline::FlatWriteFloat32((r7 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r7 + 16), f0.d);
    MemoryInline::FlatWrite8((r7 + 20), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DB6B8;
    }
}

loc_801DB714:
{
    r30 = (r30 + 8);
    r29 = (r29 + 1);
}

loc_801DB71C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r28));
}

loc_801DB720:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801DB5C0;
    }
}

loc_801DB724:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801DB438 func_801DB438 preserves=true fpr_mask=0x00000000
