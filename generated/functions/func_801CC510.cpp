#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CC510(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801CC510;

loc_801CC510:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r5;
    r4 = r28;
    r6 = MemoryInline::FlatRead32((r3 + 20));
    r31 = MemoryInline::FlatRead32((r6 + 8));
    // inline leaf 0x801CA9F0 (16 guest instruction(s))
}

loc_inl0_0x801CA9F0:
{
    r7 = MemoryInline::FlatRead32((r3 + 20));
    r5 = 65536;
    r6 = MemoryInline::FlatRead32((r3 + 28));
    r3 = (r5 + -1);
    r7 = MemoryInline::FlatRead32((r7 + 8));
    r5 = MemoryInline::FlatRead16((r7 + 12));
    r0 = MemoryInline::FlatRead16((r7 + 14));
    r0 = (r5 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r4), static_cast<int32_t>(r0));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r6_addr_0 = (r6 + r0);
    r0 = MemoryInline::FlatRead16(r6_addr_0);
}

loc_inl0_0x801CAA20:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(65535))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801CAA24:
{
    r0 = (r4 - r0);
    r3 = (r0 & 65535);
    goto loc_inl0_cont_801CA9F0;
}

loc_inl0_return:
{
}

loc_inl0_cont_801CA9F0:
{
    // end of inlined leaf 0x801CA9F0
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801CC550:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CC568;
    }
}

loc_801CC554:
{
    r4 = MemoryInline::FlatRead32((r29 + 20));
    r3 = r29;
    r28 = MemoryInline::FlatRead16((r4 + 2));
    r4 = r28;
    // inline leaf 0x801CA9F0 (16 guest instruction(s))
}

loc_inl1_0x801CA9F0:
{
    r7 = MemoryInline::FlatRead32((r3 + 20));
    r5 = 65536;
    r6 = MemoryInline::FlatRead32((r3 + 28));
    r3 = (r5 + -1);
    r7 = MemoryInline::FlatRead32((r7 + 8));
    r5 = MemoryInline::FlatRead16((r7 + 12));
    r0 = MemoryInline::FlatRead16((r7 + 14));
    r0 = (r5 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r4), static_cast<int32_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r6_addr_1 = (r6 + r0);
    r0 = MemoryInline::FlatRead16(r6_addr_1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_inl1_0x801CAA20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl1_return;
    }
}

loc_inl1_0x801CAA24:
{
    r0 = (r4 - r0);
    r3 = (r0 & 65535);
    goto loc_inl1_cont_801CA9F0;
}

loc_inl1_return:
{
}

loc_inl1_cont_801CA9F0:
{
    // end of inlined leaf 0x801CA9F0
}

loc_801CC568:
{
    r11 = MemoryInline::FlatRead16((r31 + 12));
    r9 = (r3 & 65535);
    r0 = MemoryInline::FlatRead16((r31 + 14));
    r3 = r29;
    r6 = MemoryInline::FlatRead8(r31);
    r4 = r28;
    r8 = (r11 * r0);
    r0 = MemoryInline::FlatRead32((r31 + 4));
    r5 = MemoryInline::FlatRead8((r31 + 1));
    r7 = (r6 + 1);
    r6 = (r5 + 1);
    r5 = MemoryInline::FlatRead32((r31 + 20));
    r10 = PPC_Divwu(static_cast<uint32_t>(r9), static_cast<uint32_t>(r8));
    r8 = (r10 * r8);
    r12 = (r9 - r8);
    r9 = PPC_Divwu(static_cast<uint32_t>(r12), static_cast<uint32_t>(r11));
    r8 = (r9 * r11);
    r0 = (r10 * r0);
    r8 = (r12 - r8);
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32(r30, r0);
    r29 = (r8 * r7);
    r28 = (r9 * r6);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CA330u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8(r3);
    r4 = (r29 + 1);
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 4), 0, 16u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r30 + 4), static_cast<uint8_t>(r0));
    r0 = (r28 + 1);
    r5 = MemoryInline::FlatRead8((r3 + 1));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r30 + 5), static_cast<uint8_t>(r5));
    r3 = MemoryInline::FlatRead8((r3 + 2));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r30 + 6), static_cast<uint8_t>(r3));
    r3 = MemoryInline::FlatRead8((r31 + 1));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r30 + 7), static_cast<uint8_t>(r3));
    r3 = MemoryInline::FlatRead16((r31 + 10));
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r30 + 8), r3);
    r3 = MemoryInline::FlatRead16((r31 + 16));
    MemoryInline::WriteResolved16(guest_range_0, 8u, (r30 + 12), static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead16((r31 + 18));
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 10u, ((static_cast<uint32_t>(static_cast<uint16_t>(r3)) << 16) | static_cast<uint16_t>(r4)))) {
        MemoryInline::WriteResolved16(guest_range_0, 10u, (r30 + 14), r3);
        MemoryInline::WriteResolved16(guest_range_0, 12u, (r30 + 16), r4);
    }
    MemoryInline::WriteResolved16(guest_range_0, 14u, (r30 + 18), static_cast<uint16_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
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
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00000FB gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801CC510 func_801CC510 preserves=true fpr_mask=0x00000000
