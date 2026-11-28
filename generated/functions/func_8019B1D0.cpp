#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019B1D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r27_addr_0 = 0;
    uint32_t r27_addr_1 = 0;
    uint32_t r27_addr_2 = 0;
    uint32_t r9_addr_0 = 0;
    uint32_t r9_addr_1 = 0;
    uint32_t r9_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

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
    uint32_t r23 = ctx->gpr[23];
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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019B1D0;

loc_8019B1D0:
{
    MemoryInline::FlatWriteRam32((r1 + -336), r1);
    r1 = (r1 + -336);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 340), r0);
    r11 = (r1 + 336);
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r6));
    r31 = r3;
    r10 = 0;
    r9 = 0;
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r8));
    r6 = -1;
    MemoryInline::FlatWrite32((r3 + 4), r4);
    MemoryInline::FlatWrite32((r3 + 8), r5);
    MemoryInline::FlatWrite32((r3 + 12), r7);
    goto loc_8019B240;
}

loc_8019B20C:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r10 = (r10 + 1);
    r4 = (r0 + r9);
    guest_range_3 = MemoryInline::ResolveRangeHost((r4 + 1), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_3, 7u, (r4 + 8), static_cast<uint8_t>(r6));
    r9_addr_2 = (r9 + r0);
    MemoryInline::FlatWrite8(r9_addr_2, static_cast<uint8_t>(r6));
    r9 = (r9 + 12);
    MemoryInline::WriteResolved8(guest_range_3, 0u, (r4 + 1), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_3, 1u, (r4 + 2), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_3, 2u, (r4 + 3), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_3, 3u, (r4 + 4), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_3, 4u, (r4 + 5), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_3, 5u, (r4 + 6), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_3, 6u, (r4 + 7), static_cast<uint8_t>(r6));
}

loc_8019B240:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r10), static_cast<uint32_t>(r0));
}

loc_8019B248:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019B20C;
    }
}

loc_8019B24C:
{
    r4 = MemoryInline::FlatRead32((r3 + 12));
    r29 = 0;
    r0 = MemoryInline::FlatRead32((r2 + 312));
    r7 = 2;
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r29));
    r6 = -1;
    r4 = 64;
    r5 = MemoryInline::FlatRead32((r3 + 12));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r7));
    r5 = MemoryInline::FlatRead32((r3 + 12));
    r3 = (r1 + 232);
    MemoryInline::FlatWrite8((r5 + 8), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam32((r1 + 160), r29);
    MemoryInline::FlatWriteRam32((r1 + 92), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r29);
    MemoryInline::FlatWriteRam32((r1 + 228), r29);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199CF0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    MemoryInline::FlatWriteRam32((r1 + 160), r29);
    r3 = (r1 + 164);
    r4 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199CF0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    MemoryInline::FlatWriteRam32((r1 + 92), r29);
    r3 = (r1 + 96);
    r4 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199CF0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    MemoryInline::FlatWriteRam32((r1 + 24), r29);
    r3 = (r1 + 28);
    r4 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199CF0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r29 = MemoryInline::FlatRead32((r2 + 308));
    r3 = (r1 + 232);
    MemoryInline::FlatWriteRam32((r1 + 16), r29);
    r4 = (r1 + 16);
    // inline leaf 0x800FFE60 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    // end of inlined leaf 0x800FFE60
    f1.d = MemoryInline::FlatReadFloat32((r2 + 316));
    r3 = (r1 + 232);
    f2.d = f1.d;
    f3.d = f1.d;
    // inline leaf 0x800FFDE0 (4 guest instruction(s))
    MemoryInline::FlatWriteRamFloat32((r3 + 40), f1.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 44), f2.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 48), f3.d);
    // end of inlined leaf 0x800FFDE0
    f1.d = MemoryInline::FlatReadFloat32((r2 + 296));
    r3 = (r1 + 232);
    r0 = MemoryInline::FlatRead32((r1 + 228));
    f3.d = f1.d;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 320));
    r0 = (r0 & -3);
    MemoryInline::FlatWriteRam32((r1 + 228), r0);
    // inline leaf 0x800FFE10 (7 guest instruction(s))
    f4.d = (-(f1.d));
    f1.d = (-(f2.d));
    f0.d = (-(f3.d));
    MemoryInline::FlatWriteRamFloat32((r3 + 52), f4.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 56), f1.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 60), f0.d);
    // end of inlined leaf 0x800FFE10
    r0 = MemoryInline::FlatRead32((r1 + 228));
    r3 = (r1 + 232);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 324));
    r4 = 0;
    r0 = (r0 & -3);
    r0 = (r0 | 1);
    MemoryInline::FlatWriteRam32((r1 + 228), r0);
    ctx->lr = 0x8019B32Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[23] = r23;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FFB70u>(ctx);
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
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 228));
    r3 = (r1 + 232);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 328));
    r4 = 0;
    r0 = (r0 & -3);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 304));
    r0 = (r0 | 1);
    MemoryInline::FlatWriteRam32((r1 + 228), r0);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FFD10u>(ctx);
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 228));
    r3 = (r1 + 164);
    MemoryInline::FlatWriteRam32((r1 + 12), r29);
    r4 = (r1 + 12);
    r0 = (r0 & -3);
    r0 = (r0 | 5);
    MemoryInline::FlatWriteRam32((r1 + 228), r0);
    // inline leaf 0x800FFE60 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    // end of inlined leaf 0x800FFE60
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + 296), 0, 44u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r2 + 316));
    r3 = (r1 + 164);
    f2.d = f1.d;
    f3.d = f1.d;
    // inline leaf 0x800FFDE0 (4 guest instruction(s))
    MemoryInline::FlatWriteRamFloat32((r3 + 40), f1.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 44), f2.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 48), f3.d);
    // end of inlined leaf 0x800FFDE0
    r0 = MemoryInline::FlatRead32((r1 + 160));
    r3 = (r1 + 96);
    MemoryInline::FlatWriteRam32((r1 + 8), r29);
    r4 = (r1 + 8);
    r0 = (r0 & -3);
    r0 = (r0 | 4);
    MemoryInline::FlatWriteRam32((r1 + 160), r0);
    // inline leaf 0x800FFE60 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    // end of inlined leaf 0x800FFE60
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r2 + 316));
    r3 = (r1 + 96);
    f2.d = f1.d;
    f3.d = f1.d;
    // inline leaf 0x800FFDE0 (4 guest instruction(s))
    MemoryInline::FlatWriteRamFloat32((r3 + 40), f1.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 44), f2.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 48), f3.d);
    // end of inlined leaf 0x800FFDE0
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 296));
    r3 = (r1 + 96);
    r0 = MemoryInline::FlatRead32((r1 + 92));
    f3.d = f1.d;
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r2 + 320));
    r0 = (r0 & -3);
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    // inline leaf 0x800FFE10 (7 guest instruction(s))
    f4.d = (-(f1.d));
    f1.d = (-(f2.d));
    f0.d = (-(f3.d));
    MemoryInline::FlatWriteRamFloat32((r3 + 52), f4.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 56), f1.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 60), f0.d);
    // end of inlined leaf 0x800FFE10
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + 296));
    r3 = (r1 + 96);
    r0 = MemoryInline::FlatRead32((r1 + 92));
    f2.d = f1.d;
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + 300));
    r0 = (r0 & -2);
    f5.d = f1.d;
    r0 = (r0 | 10);
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 36u);
        if (resolved_pair.valid) {
            f4.d = PpcBitCastToFloatInline(resolved_pair.first);
            f6.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 36u, (r2 + 332));
            f6.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 40u, (r2 + 336));
        }
    }
    // inline leaf 0x800FFB50 (7 guest instruction(s))
    MemoryInline::FlatWriteRamFloat32((r3 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 20), f2.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 24), f3.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 28), f4.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 32), f5.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 36), f6.d);
    // end of inlined leaf 0x800FFB50
    r3 = MemoryInline::FlatRead32((r1 + 92));
    r0 = MemoryInline::FlatRead32((r1 + 24));
    r3 = (r3 & -2);
    r3 = (r3 | 6);
    r0 = (r0 & -5);
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    r0 = MemoryInline::FlatRead16(r31);
}

loc_8019B42C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019B47C;
    }
}

loc_8019B430:
{
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r0 = (r1 + 228);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_8019B43C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019B458;
    }
}

loc_8019B440:
{
    r0 = MemoryInline::FlatRead32((r1 + 228));
    r3 = (r4 + 4);
    MemoryInline::FlatWrite32(r4, r0);
    r4 = (r1 + 232);
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199C10u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8019B458:
{
    r3 = MemoryInline::FlatRead32((r31 + 8));
    r0 = MemoryInline::FlatRead8((r1 + 20));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 21));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 22));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 23));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
}

loc_8019B47C:
{
    r0 = MemoryInline::FlatRead16(r31);
}

loc_8019B484:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_8019B4D8;
    }
}

loc_8019B488:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r0 = (r1 + 160);
    r4 = (r3 + 68);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_8019B498:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019B4B4;
    }
}

loc_8019B49C:
{
    r0 = MemoryInline::FlatRead32((r1 + 160));
    r3 = (r4 + 4);
    MemoryInline::FlatWrite32(r4, r0);
    r4 = (r1 + 164);
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199C10u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8019B4B4:
{
    r3 = MemoryInline::FlatRead32((r31 + 8));
    r0 = MemoryInline::FlatRead8((r1 + 20));
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 21));
    MemoryInline::FlatWrite8((r3 + 5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 22));
    MemoryInline::FlatWrite8((r3 + 6), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 23));
    MemoryInline::FlatWrite8((r3 + 7), static_cast<uint8_t>(r0));
}

loc_8019B4D8:
{
    r0 = MemoryInline::FlatRead16(r31);
}

loc_8019B4E0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_8019B534;
    }
}

loc_8019B4E4:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r0 = (r1 + 92);
    r4 = (r3 + 136);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_8019B4F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019B510;
    }
}

loc_8019B4F8:
{
    r0 = MemoryInline::FlatRead32((r1 + 92));
    r3 = (r4 + 4);
    MemoryInline::FlatWrite32(r4, r0);
    r4 = (r1 + 96);
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199C10u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8019B510:
{
    r3 = MemoryInline::FlatRead32((r31 + 8));
    r0 = MemoryInline::FlatRead8((r1 + 20));
    MemoryInline::FlatWrite8((r3 + 8), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 21));
    MemoryInline::FlatWrite8((r3 + 9), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 22));
    MemoryInline::FlatWrite8((r3 + 10), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r1 + 23));
    MemoryInline::FlatWrite8((r3 + 11), static_cast<uint8_t>(r0));
}

loc_8019B534:
{
    r26 = MemoryInline::FlatRead8((r1 + 21));
    r29 = (r1 + 24);
    r25 = MemoryInline::FlatRead8((r1 + 22));
    r23 = 3;
    r24 = MemoryInline::FlatRead8((r1 + 23));
    r28 = 204;
    r30 = MemoryInline::FlatRead8((r1 + 20));
    r27 = 12;
    goto loc_8019B5A4;
}

loc_8019B558:
{
    r0 = MemoryInline::FlatRead32((r31 + 4));
    r4 = (r0 + r28);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r29));
}

loc_8019B564:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019B580;
    }
}

loc_8019B568:
{
    r0 = MemoryInline::FlatRead32((r1 + 24));
    r3 = (r4 + 4);
    MemoryInline::FlatWrite32(r4, r0);
    r4 = (r1 + 28);
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199C10u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8019B580:
{
    r0 = MemoryInline::FlatRead32((r31 + 8));
    r28 = (r28 + 68);
    r23 = (r23 + 1);
    r27_addr_2 = (r27 + r0);
    MemoryInline::FlatWrite8(r27_addr_2, static_cast<uint8_t>(r30));
    r3 = (r0 + r27);
    r27 = (r27 + 4);
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r26));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r25));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r24));
}

loc_8019B5A4:
{
    r0 = MemoryInline::FlatRead16(r31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r23), static_cast<uint32_t>(r0));
}

loc_8019B5AC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8019B558;
    }
}

loc_8019B5B0:
{
    r11 = (r1 + 336);
    r3 = r31;
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
    r0 = MemoryInline::FlatRead32((r1 + 340));
    ctx->lr = r0;
    r1 = (r1 + 336);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[23] = r23;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003E1 fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8019B1D0 func_8019B1D0 preserves=true fpr_mask=0x00000000
