#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CB3E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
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
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801CB3E0;

loc_801CB3E0:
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
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 24u, true, false);
    r9 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 16));
    r30 = r3;
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 20));
    r31 = r4;
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 4u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r5 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 4));
            r5 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 8));
        }
    }
    r0 = (r0 - r9);
    r5 = (r5 - r7);
    r0 = (r5 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
}

loc_801CB41C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801CB464;
    }
}

loc_801CB420:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = 24;
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 12));
    r4 = r30;
    r7 = (r7 - r6);
    r8 = MemoryInline::FlatRead32((r3 + 24));
    r6 = (r9 - r0);
    r0 = (r8 + r7);
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    r3 = r31;
    ctx->lr = 0x801CB450u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801CBBD0u>(ctx);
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CB454:
{
    r3 = 2;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CB5D4;
    }
}

loc_801CB45C:
{
    r3 = 0;
    goto loc_801CB5D4;
}

loc_801CB464:
{
    r5 = MemoryInline::FlatRead32((r3 + 76));
    r0 = MemoryInline::FlatRead32((r3 + 72));
    r0 = (r0 - r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
}

loc_801CB474:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801CB480;
    }
}

loc_801CB478:
{
    r3 = 2;
    goto loc_801CB5D4;
}

loc_801CB480:
{
    r5 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead32((r3 + 76));
    MemoryInline::FlatWrite32((r5 + 8), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 16));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 20));
        }
    }
    r28 = MemoryInline::FlatRead32((r3 + 76));
    r29 = (r0 - r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(24));
}

loc_801CB4A0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801CB4C4;
    }
}

loc_801CB4A4:
{
    r4 = r5;
    r3 = r28;
    r5 = 24;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r31 + 16));
    r0 = (r3 + 24);
    MemoryInline::FlatWrite32((r31 + 16), r0);
    goto loc_801CB4FC;
}

loc_801CB4C4:
{
    r4 = r5;
    r3 = r28;
    r5 = r29;
    r27 = (24 - r29);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(24) >= static_cast<uint32_t>(r29) ? 1u : 0u) << 29);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r5 = r27;
    r3 = (r28 + r29);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = MemoryInline::FlatRead32((r31 + 4));
    r3 = MemoryInline::FlatRead32((r31 + 20));
    r0 = (r0 + r27);
    MemoryInline::FlatWrite32((r31 + 16), r3);
    MemoryInline::FlatWrite32((r31 + 4), r0);
}

loc_801CB4FC:
{
    r4 = MemoryInline::FlatRead32((r30 + 76));
    r6 = 0;
    r3 = MemoryInline::FlatRead32(r30);
    r5 = 0;
    r0 = (r4 + 24);
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r3 = MemoryInline::FlatRead16((r4 + 10));
    r0 = (r3 & 32767);
    MemoryInline::FlatWrite16((r4 + 10), static_cast<uint16_t>(r0));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(17));
    r4 = (r4_rot_1 & 1);
    r0 = MemoryInline::FlatRead16((r30 + 98));
    ctr = r0;
}

loc_801CB534:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801CB558;
    }
}

loc_801CB538:
{
    r3 = MemoryInline::FlatRead32((r30 + 64));
    r3_addr_2 = (r3 + r5);
    r0 = MemoryInline::FlatRead16(r3_addr_2);
}

loc_801CB544:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(65535))) {
        goto loc_801CB550;
    }
}

loc_801CB548:
{
    r0 = (r6 + 1);
    r6 = (r0 & 65535);
}

loc_801CB550:
{
    r5 = (r5 + 2);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801CB538;
    }
}

loc_801CB558:
{
    r3 = MemoryInline::FlatRead32(r30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801CB560:
{
    r8 = 7;
    r3 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWrite16((r3 + 8), static_cast<uint16_t>(r6));
    r5 = MemoryInline::FlatRead32(r30);
    r3 = MemoryInline::FlatRead32((r30 + 76));
    r4 = MemoryInline::FlatRead32((r5 + 8));
    r0 = (r3 + 31);
    r9 = MemoryInline::FlatRead32((r4 + 20));
    r0 = (r0 & -32);
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = MemoryInline::FlatRead32((r5 + 8));
    MemoryInline::FlatWrite32((r3 + 20), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CB598;
    }
}

loc_801CB594:
{
    r8 = 8;
}

loc_801CB598:
{
    r5 = MemoryInline::FlatRead32(r31);
    r0 = 10;
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r3 = 3;
    r7 = MemoryInline::FlatRead32((r30 + 24));
    r4 = (r4 - r5);
    r6 = MemoryInline::FlatRead32((r31 + 12));
    r5 = MemoryInline::FlatRead32((r31 + 16));
    r4 = (r7 + r4);
    r5 = (r5 - r6);
    MemoryInline::FlatWrite32((r30 + 12), r0);
    r0 = (r5 + r4);
    r0 = (r9 - r0);
    MemoryInline::FlatWrite32((r30 + 84), r0);
    MemoryInline::FlatWrite32((r30 + 80), r8);
}

loc_801CB5D4:
{
    r11 = (r1 + 32);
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
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC001FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801CB3E0 func_801CB3E0 preserves=true fpr_mask=0x00000000
