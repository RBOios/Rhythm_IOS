#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C5D90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C5D90;

loc_801C5D90:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r6 = MemoryInline::FlatRead32(r3);
    r27 = r3;
    r29 = r4;
    r28 = r5;
    r0 = MemoryInline::FlatRead8(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801C5DBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C5DD4;
    }
}

loc_801C5DC0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801C5DC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C5DDC;
    }
}

loc_801C5DC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C5DCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C5DE4;
    }
}

loc_801C5DD0:
{
    goto loc_801C5DEC;
}

loc_801C5DD4:
{
    r30 = 3;
    goto loc_801C5DF0;
}

loc_801C5DDC:
{
    r30 = 1;
    goto loc_801C5DF0;
}

loc_801C5DE4:
{
    r30 = 2;
    goto loc_801C5DF0;
}

loc_801C5DEC:
{
    r30 = 3;
}

loc_801C5DF0:
{
    MemoryInline::FlatWrite32(r4, r30);
    r5 = r30;
    r6 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead8((r6 + 2));
    MemoryInline::FlatWrite32((r4 + 8), r0);
    r7 = MemoryInline::FlatRead32(r3);
    r6 = MemoryInline::FlatRead8((r7 + 3));
    r0 = MemoryInline::FlatRead16((r7 + 4));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(16));
    r6 = (r6_rot_0 & -65536);
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r4 + 12), r0);
    r6 = MemoryInline::FlatRead32(r3);
    r3 = 0;
    r6 = MemoryInline::FlatRead8((r6 + 1));
    r0 = (0 - r6);
    r0 = (r0 | r6);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32(r27);
    r4 = MemoryInline::FlatRead32((r4 + 8));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A9A90u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    MemoryInline::FlatWrite32((r29 + 16), r3);
    r5 = r30;
    r3 = 0;
    r4 = MemoryInline::FlatRead32(r27);
    r4 = MemoryInline::FlatRead32((r4 + 12));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A9A90u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r29 + 20), r0);
    r31 = (r29 + 24);
    r29 = 0;
    r3 = MemoryInline::FlatRead32(r27);
    r0 = MemoryInline::FlatRead32((r3 + 16));
    r30 = (r0 + r3);
    goto loc_801C5F30;
}

loc_801C5E7C:
{
}

loc_801C5E80:
{
    if ((static_cast<int32_t>(r29) >= static_cast<int32_t>(2))) {
        goto loc_801C5F24;
    }
}

loc_801C5E84:
{
    r0 = MemoryInline::FlatRead32(r30);
    r4 = (r0 + r3);
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C5E94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C5F14;
    }
}

loc_801C5E98:
{
    r5 = (r0 + r3);
    guest_range_0 = MemoryInline::ResolveRangeHost(r5, 0, 46u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
        }
    }
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 4), 0, 46u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 0u, (r31 + 4), r3);
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r31 + 8), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r5 + 12));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r5 + 8));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r31 + 12), r3);
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r31 + 16), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r5 + 20));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r5 + 16));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r31 + 20), r3);
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r31 + 24), r0);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 24u);
        if (resolved_pair.valid) {
            r0 = resolved_pair.second;
            r3 = resolved_pair.first;
        } else {
            r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r5 + 28));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r5 + 24));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r31 + 28), r3);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r31 + 32), r0);
    }
    r0 = MemoryInline::ReadResolved16(guest_range_0, 32u, (r5 + 32));
    MemoryInline::WriteResolved16(guest_range_1, 32u, (r31 + 36), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 34u, (r5 + 34));
    MemoryInline::WriteResolved16(guest_range_1, 34u, (r31 + 38), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 36u, (r5 + 36));
    MemoryInline::WriteResolved16(guest_range_1, 36u, (r31 + 40), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 38u, (r5 + 38));
    MemoryInline::WriteResolved16(guest_range_1, 38u, (r31 + 42), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 40u, (r5 + 40));
    MemoryInline::WriteResolved16(guest_range_1, 40u, (r31 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 42u, (r5 + 42));
    MemoryInline::WriteResolved16(guest_range_1, 42u, (r31 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 44u, (r5 + 44));
    MemoryInline::WriteResolved16(guest_range_1, 44u, (r31 + 48), static_cast<uint16_t>(r0));
}

loc_801C5F14:
{
    r3 = r27;
    r5 = r28;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5F60u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    MemoryInline::FlatWrite32(r31, r3);
}

loc_801C5F24:
{
    r31 = (r31 + 52);
    r30 = (r30 + 4);
    r29 = (r29 + 1);
}

loc_801C5F30:
{
    r3 = MemoryInline::FlatRead32(r27);
    r0 = MemoryInline::FlatRead8((r3 + 2));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r0));
}

loc_801C5F3C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C5E7C;
    }
}

loc_801C5F40:
{
    r11 = (r1 + 32);
    r3 = 1;
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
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
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF800007B gpr_write=0xF80008FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C5D90 func_801C5D90 preserves=true fpr_mask=0x00000000
