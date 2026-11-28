#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800783BC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_addc_right_0 = 0;
    uint32_t r0_addc_right_1 = 0;
    uint32_t r0_addc_right_2 = 0;
    uint32_t r0_adde_left_0 = 0;
    uint32_t r0_adde_left_1 = 0;
    uint32_t r0_adde_left_2 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_2 = 0;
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800783BC;

loc_800783BC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r5 = -1;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 2;
    r12 = 0;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 168), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r4));
    ctr = r0;
}

loc_800783FC:
{
    r0 = (r12 & 255);
    r10 = (r12 + 1);
    r11 = (r3 + r0);
    r9 = (r12 + 2);
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + 171), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r11 + 171), static_cast<uint8_t>(r12));
    r8 = (r12 + 3);
    r7 = (r12 + 4);
    r6 = (r12 + 5);
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r11 + 172), static_cast<uint8_t>(r10));
    r5 = (r12 + 6);
    r4 = (r12 + 7);
    r12 = (r12 + 8);
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r11 + 173), static_cast<uint8_t>(r9));
    r0 = (r12 & 255);
    r10 = (r12 + 1);
    r9 = (r12 + 2);
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r11 + 174), static_cast<uint8_t>(r8));
    r8 = (r12 + 3);
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r11 + 175), static_cast<uint8_t>(r7));
    r7 = (r12 + 4);
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r11 + 176), static_cast<uint8_t>(r6));
    r6 = (r12 + 5);
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r11 + 177), static_cast<uint8_t>(r5));
    r5 = (r12 + 6);
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r11 + 178), static_cast<uint8_t>(r4));
    r11 = (r3 + r0);
    r4 = (r12 + 7);
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + 171), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r11 + 171), static_cast<uint8_t>(r12));
    r12 = (r12 + 8);
    r0 = (r12 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r11 + 172), static_cast<uint8_t>(r10));
    r10 = (r12 + 1);
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r11 + 173), static_cast<uint8_t>(r9));
    r9 = (r12 + 2);
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r11 + 174), static_cast<uint8_t>(r8));
    r8 = (r12 + 3);
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r11 + 175), static_cast<uint8_t>(r7));
    r7 = (r12 + 4);
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r11 + 176), static_cast<uint8_t>(r6));
    r6 = (r12 + 5);
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r11 + 177), static_cast<uint8_t>(r5));
    r5 = (r12 + 6);
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r11 + 178), static_cast<uint8_t>(r4));
    r11 = (r3 + r0);
    r4 = (r12 + 7);
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + 171), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_2, 0u, (r11 + 171), static_cast<uint8_t>(r12));
    r12 = (r12 + 8);
    r0 = (r12 & 255);
    MemoryInline::WriteResolved8(guest_range_2, 1u, (r11 + 172), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_2, 2u, (r11 + 173), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_2, 3u, (r11 + 174), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_2, 4u, (r11 + 175), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_2, 5u, (r11 + 176), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_2, 6u, (r11 + 177), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_2, 7u, (r11 + 178), static_cast<uint8_t>(r4));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800783FC;
    }
}

loc_800784DC:
{
    r5 = (r3 + r0);
    r4 = (r12 + 1);
    r0 = (r4 & 255);
    MemoryInline::FlatWrite8((r5 + 171), static_cast<uint8_t>(r12));
    r3 = (r3 + r0);
    r29 = 0;
    MemoryInline::FlatWrite8((r3 + 171), static_cast<uint8_t>(r4));
    r30 = 0x803D0000u;
}

loc_800784FC:
{
    r3 = (r30 + 7072);
    r4 = 50;
    // inline leaf 0x801DA7D8 (23 guest instruction(s))
    r5 = -1293680640;
    r11 = MemoryInline::FlatRead32((r3 + 12));
    r8 = (r5 + -11215);
    r10 = MemoryInline::FlatRead32((r3 + 8));
    r5 = 5308416;
    r6 = 1761804288;
    r0 = (r5 + -28995);
    r7 = (static_cast<uint32_t>((static_cast<uint64_t>(r11) * static_cast<uint64_t>(r8)) >> 32));
    r9 = (r6 + 31154);
    r6 = 0;
    r5 = (r10 * r8);
    r8 = (r11 * r8);
    r7 = (r7 + r5);
    r0_addc_right_2 = r0;
    r0 = (r8 + r0_addc_right_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r8)) + static_cast<uint64_t>(static_cast<uint32_t>(r0_addc_right_2)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    r5 = (r11 * r9);
    r0 = (r7 + r5);
    r0_adde_left_2 = r0;
    r0_ca_2 = (xer >> 29) & 1u;
    r0 = (r0_adde_left_2 + r6);
    r0 = (r0 + r0_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_adde_left_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r6)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r4)) >> 32));
    r3 = (r6 * r4);
    r3 = (r0 + r3);
    // end of inlined leaf 0x801DA7D8
    r0 = (r29 & 255);
    r4 = (r3 & 255);
    r3 = (r31 + r0);
    r29 = (r29 + 1);
    r4 = (r31 + r4);
    r5 = MemoryInline::FlatRead8((r3 + 171));
    r0 = MemoryInline::FlatRead8((r4 + 171));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(50));
}

loc_80078528:
{
    MemoryInline::FlatWrite8((r3 + 171), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 171), static_cast<uint8_t>(r5));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800784FC;
    }
}

loc_80078534:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0000FFB gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800783BC func_800783BC preserves=true fpr_mask=0x00000000
