#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C2458(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800C2458;

loc_800C2458:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    MemoryInline::FlatWriteRam32((r1 + 92), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 88), r30);
    r30 = r4;
    r4 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 84), r29);
    r6 = MemoryInline::FlatRead32(r5);
    r0 = MemoryInline::FlatRead32((r5 + 4));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r3 = MemoryInline::FlatRead32((r13 + -27560));
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    ctx->lr = 0x800C2494u;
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

loc_800C2498:
{
    r29 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C2580;
    }
}

loc_800C24A0:
{
    r0 = MemoryInline::FlatRead32((r1 + 68));
    r3 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6156));
    r30 = 0;
    r0 = (r0 & 8388607);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f0.d);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(20));
    r0_mrot_0 = (r0_rot_0 & 7340032);
    r0_mdest_0 = (r0 & -7340033);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r4 = r29;
    r0 = (r0 | 524288);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    r0 = (r0 & -516097);
    r3 = (r1 + 16);
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    ctx->lr = 0x800C24D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    InvokeDirectCpu<0x801A4D10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r7 = MemoryInline::FlatRead32((r1 + 40));
    r3 = r29;
    r6 = MemoryInline::FlatRead32((r1 + 16));
    r7 = (r7 & -24577);
    r5 = MemoryInline::FlatRead16((r1 + 24));
    r4 = MemoryInline::FlatRead16((r1 + 26));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 32));
    r0 = MemoryInline::FlatRead16((r1 + 36));
    MemoryInline::FlatWriteRam32((r1 + 20), r30);
    MemoryInline::FlatWriteRam32((r1 + 40), r7);
    MemoryInline::FlatWriteRam16((r1 + 38), static_cast<uint16_t>(r30));
    MemoryInline::FlatWriteRam32((r1 + 44), r6);
    MemoryInline::FlatWriteRam32((r1 + 48), r30);
    MemoryInline::FlatWriteRam16((r1 + 52), static_cast<uint16_t>(r5));
    MemoryInline::FlatWriteRam16((r1 + 54), static_cast<uint16_t>(r4));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    MemoryInline::FlatWriteRam16((r1 + 64), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteRam16((r1 + 66), static_cast<uint16_t>(r30));
    MemoryInline::FlatWriteRam32((r1 + 68), r7);
    // inline leaf 0x801007D0 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r3 = (r3_rot_0 & 536870880);
    // end of inlined leaf 0x801007D0
    r6 = MemoryInline::FlatRead16((r1 + 52));
    r8 = (r3 + -2147483648);
    r5 = MemoryInline::FlatRead16((r1 + 54));
    r7 = r30;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 56));
    r3 = (r30 & 65535);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 60));
    r4 = MemoryInline::FlatRead16((r1 + 64));
    r0 = MemoryInline::FlatRead32((r1 + 68));
    MemoryInline::FlatWriteRam32((r1 + 44), r8);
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
    goto loc_800C25C8;
}

loc_800C2580:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r30 + 1872), 0, 28u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r30 + 1872));
    guest_range_1 = MemoryInline::ResolveRangeHost(r31, 0, 28u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r31, r0);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r30 + 1876));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r31 + 4), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_2, 8u, (r30 + 1880));
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r31 + 8), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_2, 10u, (r30 + 1882));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r31 + 10), static_cast<uint16_t>(r0));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 12u, (r30 + 1884));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r31 + 12), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 16u, (r30 + 1888));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r31 + 16), f0.d);
    r0 = MemoryInline::ReadResolved16(guest_range_2, 20u, (r30 + 1892));
    MemoryInline::WriteResolved16(guest_range_1, 20u, (r31 + 20), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_2, 22u, (r30 + 1894));
    MemoryInline::WriteResolved16(guest_range_1, 22u, (r31 + 22), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r30 + 1896));
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r31 + 24), r0);
}

loc_800C25C8:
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC0020BE gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800C2458 func_800C2458 preserves=true fpr_mask=0x00000000
