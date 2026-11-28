#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8013A080(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r11_addr_0 = 0;
    uint32_t r11_addr_1 = 0;
    uint32_t r11_addr_2 = 0;
    uint32_t r11_addr_3 = 0;
    uint32_t r11_addr_4 = 0;
    uint32_t r11_addr_5 = 0;
    uint32_t r11_addr_6 = 0;
    uint32_t r11_addr_7 = 0;
    uint32_t r11_addr_8 = 0;
    uint32_t r11_addr_9 = 0;
    uint32_t r12_addr_0 = 0;
    uint32_t r12_addr_1 = 0;
    uint32_t r12_addr_2 = 0;
    uint32_t r12_addr_3 = 0;
    uint32_t r12_addr_4 = 0;
    uint32_t r12_addr_5 = 0;
    uint32_t r12_addr_6 = 0;
    uint32_t r12_addr_7 = 0;
    uint32_t r12_addr_8 = 0;
    uint32_t r12_addr_9 = 0;
    uint32_t r24_rot_0 = 0;
    uint32_t r24_rot_1 = 0;
    uint32_t r24_rot_2 = 0;
    uint32_t r25_rot_0 = 0;
    uint32_t r25_rot_1 = 0;
    uint32_t r25_rot_2 = 0;
    uint32_t r26_rot_0 = 0;
    uint32_t r26_rot_1 = 0;
    uint32_t r26_rot_2 = 0;
    uint32_t r27_rot_0 = 0;
    uint32_t r27_rot_1 = 0;
    uint32_t r27_rot_2 = 0;
    uint32_t r27_rot_3 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_2 = 0;
    uint32_t r29_addr_3 = 0;
    uint32_t r29_addr_4 = 0;
    uint32_t r29_addr_5 = 0;
    uint32_t r29_addr_6 = 0;
    uint32_t r29_addr_7 = 0;
    uint32_t r29_addr_8 = 0;
    uint32_t r29_addr_9 = 0;
    uint32_t r4_addic_src_0 = 0;
    uint32_t r4_addic_src_1 = 0;
    uint32_t r4_addic_src_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r6_addic_src_0 = 0;
    uint32_t r6_addic_src_1 = 0;
    uint32_t r6_addic_src_2 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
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

    goto loc_8013A080;

loc_8013A080:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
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
    r31 = 0x80380000u;
    r0 = 2;
    r31 = (r31 + -32096);
    r3 = 0;
    r30 = (r31 + 0);
    r28 = 0;
    r29 = (r31 + 3520);
    r12 = (r31 + 8552);
    r11 = (r31 + 8584);
    ctr = r0;
}

loc_8013A0BC:
{
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r9 = (r9_rot_2 & 510);
    r4 = (r3 + 1);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 1020);
    r8 = (r3 + 2);
    r29_addr_2 = (r29 + r0);
    MemoryInline::FlatWrite32(r29_addr_2, r28);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & 1020);
    r27_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r27 = (r27_rot_2 & 510);
    r6 = (r3 + 4);
    r12_addr_2 = (r12 + r9);
    MemoryInline::FlatWrite16(r12_addr_2, static_cast<uint16_t>(r28));
    r5 = (r3 + 5);
    r7 = (r3 + 3);
    r26_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r26 = (r26_rot_2 & 510);
    r11_addr_2 = (r11 + r9);
    MemoryInline::FlatWrite16(r11_addr_2, static_cast<uint16_t>(r28));
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r9 = (r9_rot_3 & 1020);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r8 = (r8_rot_2 & 1020);
    r25_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r25 = (r25_rot_2 & 510);
    r29_addr_3 = (r29 + r10);
    MemoryInline::FlatWrite32(r29_addr_3, r28);
    r10_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r10 = (r10_rot_3 & 510);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r7 = (r7_rot_2 & 1020);
    r0 = (r3 + 6);
    r12_addr_3 = (r12 + r27);
    MemoryInline::FlatWrite16(r12_addr_3, static_cast<uint16_t>(r28));
    r4 = (r3 + 7);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r6 = (r6_rot_2 & 1020);
    r24_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r24 = (r24_rot_2 & 510);
    r11_addr_3 = (r11 + r27);
    MemoryInline::FlatWrite16(r11_addr_3, static_cast<uint16_t>(r28));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_2 & 1020);
    r27_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r27 = (r27_rot_3 & 510);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 1020);
    r29_addr_4 = (r29 + r9);
    MemoryInline::FlatWrite32(r29_addr_4, r28);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & 510);
    r3 = (r3 + 8);
    r12_addr_4 = (r12 + r26);
    MemoryInline::FlatWrite16(r12_addr_4, static_cast<uint16_t>(r28));
    r11_addr_4 = (r11 + r26);
    MemoryInline::FlatWrite16(r11_addr_4, static_cast<uint16_t>(r28));
    r29_addr_5 = (r29 + r8);
    MemoryInline::FlatWrite32(r29_addr_5, r28);
    r12_addr_5 = (r12 + r10);
    MemoryInline::FlatWrite16(r12_addr_5, static_cast<uint16_t>(r28));
    r11_addr_5 = (r11 + r10);
    MemoryInline::FlatWrite16(r11_addr_5, static_cast<uint16_t>(r28));
    r29_addr_6 = (r29 + r7);
    MemoryInline::FlatWrite32(r29_addr_6, r28);
    r12_addr_6 = (r12 + r25);
    MemoryInline::FlatWrite16(r12_addr_6, static_cast<uint16_t>(r28));
    r11_addr_6 = (r11 + r25);
    MemoryInline::FlatWrite16(r11_addr_6, static_cast<uint16_t>(r28));
    r29_addr_7 = (r29 + r6);
    MemoryInline::FlatWrite32(r29_addr_7, r28);
    r12_addr_7 = (r12 + r24);
    MemoryInline::FlatWrite16(r12_addr_7, static_cast<uint16_t>(r28));
    r11_addr_7 = (r11 + r24);
    MemoryInline::FlatWrite16(r11_addr_7, static_cast<uint16_t>(r28));
    r29_addr_8 = (r29 + r5);
    MemoryInline::FlatWrite32(r29_addr_8, r28);
    r12_addr_8 = (r12 + r27);
    MemoryInline::FlatWrite16(r12_addr_8, static_cast<uint16_t>(r28));
    r11_addr_8 = (r11 + r27);
    MemoryInline::FlatWrite16(r11_addr_8, static_cast<uint16_t>(r28));
    r29_addr_9 = (r29 + r0);
    MemoryInline::FlatWrite32(r29_addr_9, r28);
    r12_addr_9 = (r12 + r4);
    MemoryInline::FlatWrite16(r12_addr_9, static_cast<uint16_t>(r28));
    r11_addr_9 = (r11 + r4);
    MemoryInline::FlatWrite16(r11_addr_9, static_cast<uint16_t>(r28));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8013A0BC;
    }
}

loc_8013A180:
{
    r0 = 3;
    r4 = (r30 + 88);
    r3 = (r30 + 28);
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 12), 0, 1792u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r30 + 24), r4);
    r5 = r30;
    r4 = 0;
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r30 + 20), r3);
    ctr = r0;
}

loc_8013A1A0:
{
    r0 = (5 - r4);
}

loc_8013A1A8:
{
    r0 = (r0 * 96);
    r3 = (r30 + r0);
    r0 = (r3 + 1188);
    MemoryInline::FlatWrite32((r5 + 28), r0);
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8013A1C4;
    }
}

loc_8013A1BC:
{
    r0 = 0;
    goto loc_8013A1D4;
}

loc_8013A1C4:
{
    r0 = (r4 + -1);
    r0 = (r0 * 12);
    r3 = (r30 + r0);
    r0 = (r3 + 28);
}

loc_8013A1D4:
{
}

loc_8013A1D8:
{
    MemoryInline::FlatWrite32((r5 + 32), r0);
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(5))) {
        goto loc_8013A1E8;
    }
}

loc_8013A1E0:
{
    r0 = 0;
    goto loc_8013A1F8;
}

loc_8013A1E8:
{
    r0 = (r4 + 1);
    r0 = (r0 * 12);
    r3 = (r30 + r0);
    r0 = (r3 + 28);
}

loc_8013A1F8:
{
    r4_addic_src_2 = r4;
    r4 = (r4_addic_src_2 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8013A1FC:
{
    MemoryInline::FlatWrite32((r5 + 36), r0);
    r0 = (5 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(5) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r0 * 96);
    r3 = (r30 + r0);
    r0 = (r3 + 1188);
    MemoryInline::FlatWrite32((r5 + 40), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013A220;
    }
}

loc_8013A218:
{
    r0 = 0;
    goto loc_8013A230;
}

loc_8013A220:
{
    r0 = (r4 + -1);
    r0 = (r0 * 12);
    r3 = (r30 + r0);
    r0 = (r3 + 28);
}

loc_8013A230:
{
}

loc_8013A234:
{
    MemoryInline::FlatWrite32((r5 + 44), r0);
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(5))) {
        goto loc_8013A244;
    }
}

loc_8013A23C:
{
    r0 = 0;
    goto loc_8013A254;
}

loc_8013A244:
{
    r0 = (r4 + 1);
    r0 = (r0 * 12);
    r3 = (r30 + r0);
    r0 = (r3 + 28);
}

loc_8013A254:
{
    MemoryInline::FlatWrite32((r5 + 48), r0);
    r5 = (r5 + 24);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8013A1A0;
    }
}

loc_8013A264:
{
    r0 = 5;
    r4 = (r30 + 216);
    r3 = (r30 + 108);
    MemoryInline::WriteResolved32(guest_range_1, 92u, (r30 + 104), r4);
    r5 = r30;
    r4 = (r30 + 228);
    r6 = 0;
    MemoryInline::WriteResolved32(guest_range_1, 88u, (r30 + 100), r3);
    ctr = r0;
}

loc_8013A288:
{
}

loc_8013A28C:
{
    MemoryInline::FlatWrite32((r5 + 108), r4);
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_8013A29C;
    }
}

loc_8013A294:
{
    r0 = 0;
    goto loc_8013A2AC;
}

loc_8013A29C:
{
    r0 = (r6 + -1);
    r0 = (r0 * 12);
    r3 = (r30 + r0);
    r0 = (r3 + 108);
}

loc_8013A2AC:
{
}

loc_8013A2B0:
{
    MemoryInline::FlatWrite32((r5 + 112), r0);
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(9))) {
        goto loc_8013A2C0;
    }
}

loc_8013A2B8:
{
    r0 = 0;
    goto loc_8013A2D0;
}

loc_8013A2C0:
{
    r0 = (r6 + 1);
    r0 = (r0 * 12);
    r3 = (r30 + r0);
    r0 = (r3 + 108);
}

loc_8013A2D0:
{
    MemoryInline::FlatWrite32((r5 + 116), r0);
    r4 = (r4 + 96);
    r6_addic_src_2 = r6;
    r6 = (r6_addic_src_2 + 1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r6_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8013A2DC:
{
    MemoryInline::FlatWrite32((r5 + 120), r4);
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_8013A2EC;
    }
}

loc_8013A2E4:
{
    r0 = 0;
    goto loc_8013A2FC;
}

loc_8013A2EC:
{
    r0 = (r6 + -1);
    r0 = (r0 * 12);
    r3 = (r30 + r0);
    r0 = (r3 + 108);
}

loc_8013A2FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(9));
}

loc_8013A300:
{
    MemoryInline::FlatWrite32((r5 + 124), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013A310;
    }
}

loc_8013A308:
{
    r0 = 0;
    goto loc_8013A320;
}

loc_8013A310:
{
    r0 = (r6 + 1);
    r0 = (r0 * 12);
    r3 = (r30 + r0);
    r0 = (r3 + 108);
}

loc_8013A320:
{
    MemoryInline::FlatWrite32((r5 + 128), r0);
    r4 = (r4 + 96);
    r5 = (r5 + 24);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8013A288;
    }
}

loc_8013A334:
{
    r29 = 0;
    r6 = 1;
    r0 = -65;
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r30 + 12), static_cast<uint8_t>(r29));
    r3 = (r30 + 1794);
    r4 = 0;
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r30 + 14), static_cast<uint8_t>(r29));
    r5 = 6;
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r30 + 13), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r30 + 15), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r30 + 16), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r30 + 17), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 1755u, (r30 + 1767), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 1757u, (r30 + 1769), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 1756u, (r30 + 1768), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 1758u, (r30 + 1770), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 1759u, (r30 + 1771), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 1788u, (r30 + 1800), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 1790u, (r30 + 1802), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_1, 1791u, (r30 + 1803), static_cast<uint8_t>(r0));
    ctx->lr = 0x8013A388u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r30 + 1788);
    r4 = 0;
    r5 = 6;
    ctx->lr = 0x8013A398u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 10;
    MemoryInline::FlatWriteRam16((r30 + 1860), static_cast<uint16_t>(r29));
    MemoryInline::FlatWriteRam16((r30 + 1862), static_cast<uint16_t>(r0));
    ctx->lr = 0x8013A3A8u;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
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
    r12 = ctx->gpr[12];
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
    r30 = (r31 + 0);
    r28 = r3;
    r3 = (r30 + 228);
    r4 = 0;
    r5 = 960;
    ctx->lr = 0x8013A3C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r30 + 1188);
    r4 = 0;
    r5 = 576;
    ctx->lr = 0x8013A3D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam8((r30 + 18), static_cast<uint8_t>(r29));
    r3 = r28;
    MemoryInline::FlatWriteRam8((r30 + 19), static_cast<uint8_t>(r29));
    MemoryInline::FlatWriteRam8((r30 + 1764), static_cast<uint8_t>(r29));
    MemoryInline::FlatWriteRam8((r30 + 1765), static_cast<uint8_t>(r29));
    MemoryInline::FlatWriteRam8((r30 + 1766), static_cast<uint8_t>(r29));
    ctx->lr = 0x8013A3ECu;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    r12 = ctx->gpr[12];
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
    r11 = (r1 + 48);
    // inline leaf 0x8010407C (9 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010407C
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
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
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8013A080 func_8013A080 preserves=true fpr_mask=0x00000000
