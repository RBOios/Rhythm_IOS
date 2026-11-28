#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C25E4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800C25E4;

loc_800C25E4:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    MemoryInline::FlatWriteRam32((r1 + 92), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 88), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 84), r29);
    r29 = r5;
    r4 = r29;
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F44 (4 guest instruction(s))
    r0 = (r4 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F44
    // inline leaf 0x80077D0C (7 guest instruction(s))
    r0 = MemoryInline::FlatRead8(r3);
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r3 = (-1 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r4 + 1);
    r0 = (r3 | r0);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    // end of inlined leaf 0x80077D0C
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800C261C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C286C;
    }
}

loc_800C2620:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    r4 = r29;
    // inline leaf 0x80078F44 (4 guest instruction(s))
    r0 = (r4 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F44
    // inline leaf 0x80077D28 (6 guest instruction(s))
    r0 = MemoryInline::FlatRead8(r3);
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r3 + -99);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_1 & 134217727);
    // end of inlined leaf 0x80077D28
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800C2634:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C279C;
    }
}

loc_800C2638:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    r4 = r29;
    // inline leaf 0x80078F44 (4 guest instruction(s))
    r0 = (r4 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F44
    // inline leaf 0x80077D40 (4 guest instruction(s))
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 1));
    r4 = MemoryInline::FlatRead32((r4 + 5));
    // end of inlined leaf 0x80077D40
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r4 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r3 = MemoryInline::FlatRead32((r13 + -27560));
    ctx->lr = 0x800C2664u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C2EE8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800C2668:
{
    r29 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C2750;
    }
}

loc_800C2670:
{
    r0 = MemoryInline::FlatRead32((r1 + 48));
    r3 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6156));
    r30 = 0;
    r0 = (r0 & 8388607);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(20));
    r0_mrot_0 = (r0_rot_0 & 7340032);
    r0_mdest_0 = (r0 & -7340033);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r4 = r29;
    r0 = (r0 | 524288);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f0.d);
    r0 = (r0 & -516097);
    r3 = (r1 + 52);
    MemoryInline::FlatWriteRam32((r1 + 48), r0);
    ctx->lr = 0x800C26A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->xer = xer;
    InvokeDirectCpu<0x801A4D10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r7 = MemoryInline::FlatRead32((r1 + 76));
    r3 = r29;
    r6 = MemoryInline::FlatRead32((r1 + 52));
    r7 = (r7 & -24577);
    r5 = MemoryInline::FlatRead16((r1 + 60));
    r4 = MemoryInline::FlatRead16((r1 + 62));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 64));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 68));
    r0 = MemoryInline::FlatRead16((r1 + 72));
    MemoryInline::FlatWriteRam32((r1 + 56), r30);
    MemoryInline::FlatWriteRam32((r1 + 76), r7);
    MemoryInline::FlatWriteRam16((r1 + 74), static_cast<uint16_t>(r30));
    MemoryInline::FlatWriteRam32((r1 + 24), r6);
    MemoryInline::FlatWriteRam32((r1 + 28), r30);
    MemoryInline::FlatWriteRam16((r1 + 32), static_cast<uint16_t>(r5));
    MemoryInline::FlatWriteRam16((r1 + 34), static_cast<uint16_t>(r4));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f0.d);
    MemoryInline::FlatWriteRam16((r1 + 44), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteRam16((r1 + 46), static_cast<uint16_t>(r30));
    MemoryInline::FlatWriteRam32((r1 + 48), r7);
    // inline leaf 0x801007D0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r3 = (r3_rot_2 & 536870880);
    // end of inlined leaf 0x801007D0
    r6 = MemoryInline::FlatRead16((r1 + 32));
    r8 = (r3 + -2147483648);
    r5 = MemoryInline::FlatRead16((r1 + 34));
    r7 = r30;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 36));
    r3 = (r30 & 65535);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 40));
    r4 = MemoryInline::FlatRead16((r1 + 44));
    r0 = MemoryInline::FlatRead32((r1 + 48));
    MemoryInline::FlatWriteRam32((r1 + 24), r8);
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 28u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, r31, r8);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r31 + 4), r7);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r6)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 8u, (r31 + 8), r6);
        MemoryInline::WriteResolved16(guest_range_0, 10u, (r31 + 10), r5);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r31 + 12), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r31 + 16), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 20u, ((static_cast<uint32_t>(static_cast<uint16_t>(r4)) << 16) | static_cast<uint16_t>(r3)))) {
        MemoryInline::WriteResolved16(guest_range_0, 20u, (r31 + 20), r4);
        MemoryInline::WriteResolved16(guest_range_0, 22u, (r31 + 22), r3);
    }
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r31 + 24), r0);
    goto loc_800C28B4;
}

loc_800C2750:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r30 + 1872), 0, 28u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_4, 0u, (r30 + 1872));
    guest_range_1 = MemoryInline::ResolveRangeHost(r31, 0, 28u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r31, r0);
    r0 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r30 + 1876));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r31 + 4), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_4, 8u, (r30 + 1880));
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r31 + 8), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_4, 10u, (r30 + 1882));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r31 + 10), static_cast<uint16_t>(r0));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 12u, (r30 + 1884));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r31 + 12), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 16u, (r30 + 1888));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r31 + 16), f0.d);
    r0 = MemoryInline::ReadResolved16(guest_range_4, 20u, (r30 + 1892));
    MemoryInline::WriteResolved16(guest_range_1, 20u, (r31 + 20), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_4, 22u, (r30 + 1894));
    MemoryInline::WriteResolved16(guest_range_1, 22u, (r31 + 22), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_4, 24u, (r30 + 1896));
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r31 + 24), r0);
    goto loc_800C28B4;
}

loc_800C279C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    r4 = r29;
    // inline leaf 0x80078F44 (4 guest instruction(s))
    r0 = (r4 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F44
    // inline leaf 0x80077D04 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8(r3);
    // end of inlined leaf 0x80077D04
    r6 = MemoryInline::FlatRead32((r30 + 4));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r4 = 0x802F0000u;
    r5 = 1;
    r3 = MemoryInline::FlatRead32((r6 + 16));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4 = (r4 + 992);
    r12 = MemoryInline::FlatRead32(r3);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    r12 = MemoryInline::FlatRead32((r12 + 60));
    ctr = r12;
    ctx->lr = 0x800C27DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 104));
    ctr = r12;
    ctx->lr = 0x800C27ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r29 = r3;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800C27F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C2818;
    }
}

loc_800C27FC:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r3 = (r3 + -8356);
    r4 = 121;
    r5 = (r5 + -8408);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800C2818u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800C2818:
{
    r3 = r29;
    // inline leaf 0x801A3350 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 64));
    // end of inlined leaf 0x801A3350
    guest_range_6 = MemoryInline::ResolveRangeHost(r3, 0, 28u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_6, 0u, r3);
    guest_range_2 = MemoryInline::ResolveRangeHost(r31, 0, 28u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, r31, r0);
    r0 = MemoryInline::ReadResolved32(guest_range_6, 4u, (r3 + 4));
    MemoryInline::WriteResolved32(guest_range_2, 4u, (r31 + 4), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_6, 8u, (r3 + 8));
    MemoryInline::WriteResolved16(guest_range_2, 8u, (r31 + 8), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 10u, (r3 + 10));
    MemoryInline::WriteResolved16(guest_range_2, 10u, (r31 + 10), static_cast<uint16_t>(r0));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 12u, (r3 + 12));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r31 + 12), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 16u, (r3 + 16));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r31 + 16), f0.d);
    r0 = MemoryInline::ReadResolved16(guest_range_6, 20u, (r3 + 20));
    MemoryInline::WriteResolved16(guest_range_2, 20u, (r31 + 20), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_6, 22u, (r3 + 22));
    MemoryInline::WriteResolved16(guest_range_2, 22u, (r31 + 22), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_6, 24u, (r3 + 24));
    MemoryInline::WriteResolved32(guest_range_2, 24u, (r31 + 24), r0);
    goto loc_800C28B4;
}

loc_800C286C:
{
    guest_range_5 = MemoryInline::ResolveRangeHost((r30 + 1872), 0, 28u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_5, 0u, (r30 + 1872));
    guest_range_3 = MemoryInline::ResolveRangeHost(r31, 0, 28u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, r31, r0);
    r0 = MemoryInline::ReadResolved32(guest_range_5, 4u, (r30 + 1876));
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r31 + 4), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_5, 8u, (r30 + 1880));
    MemoryInline::WriteResolved16(guest_range_3, 8u, (r31 + 8), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 10u, (r30 + 1882));
    MemoryInline::WriteResolved16(guest_range_3, 10u, (r31 + 10), static_cast<uint16_t>(r0));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_5, 12u, (r30 + 1884));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 12u, (r31 + 12), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_5, 16u, (r30 + 1888));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 16u, (r31 + 16), f0.d);
    r0 = MemoryInline::ReadResolved16(guest_range_5, 20u, (r30 + 1892));
    MemoryInline::WriteResolved16(guest_range_3, 20u, (r31 + 20), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 22u, (r30 + 1894));
    MemoryInline::WriteResolved16(guest_range_3, 22u, (r31 + 22), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_5, 24u, (r30 + 1896));
    MemoryInline::WriteResolved32(guest_range_3, 24u, (r31 + 24), r0);
}

loc_800C28B4:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    r31 = MemoryInline::FlatRead32((r1 + 92));
    r30 = MemoryInline::FlatRead32((r1 + 88));
    r29 = MemoryInline::FlatRead32((r1 + 84));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800C25E4 func_800C25E4 preserves=true fpr_mask=0x00000000
