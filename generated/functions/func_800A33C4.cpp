#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_800C5D64_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5D8C_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5DA0_statefree(uint32_t);

extern "C" void func_800A33C4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_10 = 0;
    uint32_t r4_addr_11 = 0;
    uint32_t r4_addr_12 = 0;
    uint32_t r4_addr_13 = 0;
    uint32_t r4_addr_14 = 0;
    uint32_t r4_addr_15 = 0;
    uint32_t r4_addr_16 = 0;
    uint32_t r4_addr_17 = 0;
    uint32_t r4_addr_18 = 0;
    uint32_t r4_addr_19 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint32_t r4_addr_8 = 0;
    uint32_t r4_addr_9 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800A33C4;

loc_800A33C4:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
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
    r29 = r3;
    r31 = 0;
    r28 = 0;
    r27 = 0;
    r25 = 270;
    r26 = 255;
}

loc_800A33F0:
{
    r0 = MemoryInline::FlatRead32((r29 + 712));
    r3 = (r31 - r0);
    r30 = (r3 + -2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-2)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_800A33FC:
{
    if ((static_cast<int32_t>(r30) < static_cast<int32_t>(0))) {
        goto loc_800A3688;
    }
}

loc_800A3400:
{
    r0 = MemoryInline::FlatRead32((r13 + -27048));
}

loc_800A3408:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800A3414;
    }
}

loc_800A340C:
{
    r3 = 4;
    goto loc_800A3454;
}

loc_800A3414:
{
}

loc_800A3418:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800A3434;
    }
}

loc_800A341C:
{
    r0 = MemoryInline::FlatRead8((r29 + 718));
    r3 = 4;
}

loc_800A3428:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800A3454;
    }
}

loc_800A342C:
{
    r3 = 5;
    goto loc_800A3454;
}

loc_800A3434:
{
}

loc_800A3438:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_800A3444;
    }
}

loc_800A343C:
{
    r3 = 5;
    goto loc_800A3454;
}

loc_800A3444:
{
}

loc_800A3448:
{
    r3 = -1;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_800A3454;
    }
}

loc_800A3450:
{
    r3 = 4;
}

loc_800A3454:
{
}

loc_800A3458:
{
    if ((static_cast<int32_t>(r30) >= static_cast<int32_t>(r3))) {
        goto loc_800A3688;
    }
}

loc_800A345C:
{
    r3 = (r29 + r28);
    r3 = MemoryInline::FlatRead32((r3 + 40));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r13 + -27048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A347C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A34D0;
    }
}

loc_800A3480:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800A3484:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A34E4;
    }
}

loc_800A3488:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A348C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A349C;
    }
}

loc_800A3490:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800A3494:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A34F8;
    }
}

loc_800A3498:
{
    goto loc_800A350C;
}

loc_800A349C:
{
    r3 = r30;
    // inline leaf 0x800C5D50 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r4 = (r4 + 25028);
    r4_addr_3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_3);
    // end of inlined leaf 0x800C5D50
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    r24 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800781A4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r24 + 8));
    r3 = (r3 & 255);
}

loc_800A34C4:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r0))) {
        goto loc_800A3534;
    }
}

loc_800A34C8:
{
    r0 = 1;
    goto loc_800A3538;
}

loc_800A34D0:
{
    r3 = r30;
    // inline leaf 0x800C5D28 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r4 = (r4 + 24992);
    r4_addr_5 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_5);
    // end of inlined leaf 0x800C5D28
    // inline leaf 0x800C5D78 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24704);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D78
    r24 = r3;
    goto loc_800A3510;
}

loc_800A34E4:
{
    r3 = r30;
    // inline leaf 0x800C5D3C (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r4 = (r4 + 25008);
    r4_addr_4 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_4);
    // end of inlined leaf 0x800C5D3C
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    r24 = r3;
    goto loc_800A3510;
}

loc_800A34F8:
{
    r3 = r30;
    // inline leaf 0x800C5D64 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4 = (r4 + 25048);
    r4_addr_2 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_2);
    // end of inlined leaf 0x800C5D64
    // inline leaf 0x800C5DA0 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24944);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5DA0
    r24 = r3;
    goto loc_800A3510;
}

loc_800A350C:
{
    r24 = 0;
}

loc_800A3510:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800780E8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r24 + 8));
    r3 = (r3 & 255);
}

loc_800A3528:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r0))) {
        goto loc_800A3534;
    }
}

loc_800A352C:
{
    r0 = 1;
    goto loc_800A3538;
}

loc_800A3534:
{
    r0 = 0;
}

loc_800A3538:
{
}

loc_800A353C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800A35DC;
    }
}

loc_800A3540:
{
    r3 = (r29 + r28);
    MemoryInline::FlatWrite32((r3 + 68), r25);
    r0 = MemoryInline::FlatRead32((r13 + -27048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A3550:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A3564;
    }
}

loc_800A3554:
{
    r3 = r30;
    // inline leaf 0x800C5D28 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r4 = (r4 + 24992);
    r4_addr_9 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_9);
    // end of inlined leaf 0x800C5D28
    // inline leaf 0x800C5D78 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24704);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D78
    goto loc_800A35B0;
}

loc_800A3564:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800A3568:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A357C;
    }
}

loc_800A356C:
{
    r3 = r30;
    // inline leaf 0x800C5D3C (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r4 = (r4 + 25008);
    r4_addr_10 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_10);
    // end of inlined leaf 0x800C5D3C
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    goto loc_800A35B0;
}

loc_800A357C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A3580:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A3594;
    }
}

loc_800A3584:
{
    r3 = r30;
    // inline leaf 0x800C5D50 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r4 = (r4 + 25028);
    r4_addr_11 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_11);
    // end of inlined leaf 0x800C5D50
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    goto loc_800A35B0;
}

loc_800A3594:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800A3598:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A35AC;
    }
}

loc_800A359C:
{
    r3 = r30;
    // inline leaf 0x800C5D64 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    r4 = (r4 + 25048);
    r4_addr_12 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_12);
    // end of inlined leaf 0x800C5D64
    // inline leaf 0x800C5DA0 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24944);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5DA0
    goto loc_800A35B0;
}

loc_800A35AC:
{
    r3 = 0;
}

loc_800A35B0:
{
    r23 = (r29 + r27);
    r30 = MemoryInline::FlatRead32((r13 + -27988));
    r3 = MemoryInline::FlatRead32(r3);
    r23 = (r23 + 600);
    r24 = MemoryInline::FlatRead32(r23);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80087608u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r5 = r3;
    r3 = r30;
    r4 = r24;
    r6 = 1;
    ctx->lr = 0x800A35D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80088EECu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800A3674;
}

loc_800A35DC:
{
    r3 = (r29 + r28);
    MemoryInline::FlatWrite32((r3 + 68), r26);
    r0 = MemoryInline::FlatRead32((r13 + -27048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A35EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A3600;
    }
}

loc_800A35F0:
{
    r3 = r30;
    // inline leaf 0x800C5D28 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_14 & -4);
    r4 = (r4 + 24992);
    r4_addr_14 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_14);
    // end of inlined leaf 0x800C5D28
    // inline leaf 0x800C5D78 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24704);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D78
    goto loc_800A364C;
}

loc_800A3600:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800A3604:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A3618;
    }
}

loc_800A3608:
{
    r3 = r30;
    // inline leaf 0x800C5D3C (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_15 & -4);
    r4 = (r4 + 25008);
    r4_addr_15 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_15);
    // end of inlined leaf 0x800C5D3C
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    goto loc_800A364C;
}

loc_800A3618:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A361C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A3630;
    }
}

loc_800A3620:
{
    r3 = r30;
    // inline leaf 0x800C5D50 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_16 & -4);
    r4 = (r4 + 25028);
    r4_addr_16 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_16);
    // end of inlined leaf 0x800C5D50
    ctx->gpr[1] = r1;
    ctx->xer = xer;
    if (MkwStateFreeAbiEnabled(0x800C5D8Cu) && KnownTranslatedCpuCall<0x800C5D8Cu>::kAvailable && !KnownTranslatedCpuCall<0x800C5D8Cu>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D8Cu>()) {
        const auto state_free_result_800C5D8C_46A7 = func_800C5D8C_statefree(r3);
        r0 = static_cast<uint32_t>(state_free_result_800C5D8C_46A7[0]);
        r3 = static_cast<uint32_t>(state_free_result_800C5D8C_46A7[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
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
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->cr = cr;
        ctx->xer = xer;
        InvokeDirectCpu<0x800C5D8Cu>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r11 = ctx->gpr[11];
        r13 = ctx->gpr[13];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    goto loc_800A364C;
}

loc_800A3630:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800A3634:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A3648;
    }
}

loc_800A3638:
{
    r3 = r30;
    ctx->gpr[1] = r1;
    ctx->xer = xer;
    if (MkwStateFreeAbiEnabled(0x800C5D64u) && KnownTranslatedCpuCall<0x800C5D64u>::kAvailable && !KnownTranslatedCpuCall<0x800C5D64u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D64u>()) {
        const auto state_free_result_800C5D64_4E29 = func_800C5D64_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5D64_4E29[0]);
        r4 = static_cast<uint32_t>(state_free_result_800C5D64_4E29[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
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
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->cr = cr;
        ctx->xer = xer;
        InvokeDirectCpu<0x800C5D64u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r11 = ctx->gpr[11];
        r13 = ctx->gpr[13];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    ctx->gpr[1] = r1;
    ctx->xer = xer;
    if (MkwStateFreeAbiEnabled(0x800C5DA0u) && KnownTranslatedCpuCall<0x800C5DA0u>::kAvailable && !KnownTranslatedCpuCall<0x800C5DA0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5DA0u>()) {
        const auto state_free_result_800C5DA0_54B5 = func_800C5DA0_statefree(r3);
        r0 = static_cast<uint32_t>(state_free_result_800C5DA0_54B5[0]);
        r3 = static_cast<uint32_t>(state_free_result_800C5DA0_54B5[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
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
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->cr = cr;
        ctx->xer = xer;
        InvokeDirectCpu<0x800C5DA0u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r11 = ctx->gpr[11];
        r13 = ctx->gpr[13];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    goto loc_800A364C;
}

loc_800A3648:
{
    r3 = 0;
}

loc_800A364C:
{
    r23 = (r29 + r27);
    r30 = MemoryInline::FlatRead32((r13 + -27988));
    r3 = MemoryInline::FlatRead32(r3);
    r23 = (r23 + 600);
    r24 = MemoryInline::FlatRead32(r23);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80087608u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r5 = r3;
    r3 = r30;
    r4 = r24;
    r6 = 1;
    ctx->lr = 0x800A3674u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80088EECu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800A3674:
{
    r3 = MemoryInline::FlatRead32(r23);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -13236));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -13232));
    ctx->lr = 0x800A3684u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801D892Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800A369C;
}

loc_800A3688:
{
    r3 = (r29 + r28);
    r3 = MemoryInline::FlatRead32((r3 + 40));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
}

loc_800A369C:
{
    r31 = (r31 + 1);
    r27 = (r27 + 4);
}

loc_800A36A8:
{
    r28 = (r28 + 56);
    if ((static_cast<int32_t>(r31) < static_cast<int32_t>(6))) {
        goto loc_800A33F0;
    }
}

loc_800A36B0:
{
    r4 = MemoryInline::FlatRead32((r29 + 712));
    r0 = 1;
    MemoryInline::FlatWrite8((r29 + 464), static_cast<uint8_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-1));
}

loc_800A36C0:
{
    MemoryInline::FlatWrite8((r29 + 520), static_cast<uint8_t>(r0));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A36D4;
    }
}

loc_800A36C8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 464), static_cast<uint8_t>(r0));
    goto loc_800A373C;
}

loc_800A36D4:
{
    r0 = MemoryInline::FlatRead32((r13 + -27048));
}

loc_800A36DC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800A36E8;
    }
}

loc_800A36E0:
{
    r3 = 4;
    goto loc_800A3728;
}

loc_800A36E8:
{
}

loc_800A36EC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800A3708;
    }
}

loc_800A36F0:
{
    r0 = MemoryInline::FlatRead8((r29 + 718));
    r3 = 4;
}

loc_800A36FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800A3728;
    }
}

loc_800A3700:
{
    r3 = 5;
    goto loc_800A3728;
}

loc_800A3708:
{
}

loc_800A370C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_800A3718;
    }
}

loc_800A3710:
{
    r3 = 5;
    goto loc_800A3728;
}

loc_800A3718:
{
}

loc_800A371C:
{
    r3 = -1;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_800A3728;
    }
}

loc_800A3724:
{
    r3 = 4;
}

loc_800A3728:
{
    r0 = (2 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(2) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_800A3730:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800A373C;
    }
}

loc_800A3734:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 520), static_cast<uint8_t>(r0));
}

loc_800A373C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r29 + 717), static_cast<uint8_t>(r0));
    r11 = (r1 + 48);
    ctx->gpr[1] = r1;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x80104078u>(ctx);
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800A33C4 func_800A33C4 preserves=true fpr_mask=0x00000000
