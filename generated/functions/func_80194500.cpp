#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80194500(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lhax_80194278_loc_0 = 0;
    uint32_t addr_lhax_80194288_loc_0 = 0;
    uint32_t addr_lhax_801942A0_loc_0 = 0;
    uint32_t addr_lhax_801942A8_loc_0 = 0;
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
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_34 = 0;
    uint32_t r0_rot_35 = 0;
    uint32_t r0_rot_36 = 0;
    uint32_t r0_rot_37 = 0;
    uint32_t r0_rot_38 = 0;
    uint32_t r0_rot_39 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_40 = 0;
    uint32_t r0_rot_41 = 0;
    uint32_t r0_rot_42 = 0;
    uint32_t r0_rot_43 = 0;
    uint32_t r0_rot_44 = 0;
    uint32_t r0_rot_45 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_11 = 0;
    uint32_t r3_addr_12 = 0;
    uint32_t r3_addr_13 = 0;
    uint32_t r3_addr_14 = 0;
    uint32_t r3_addr_15 = 0;
    uint32_t r3_addr_16 = 0;
    uint32_t r3_addr_17 = 0;
    uint32_t r3_addr_18 = 0;
    uint32_t r3_addr_19 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_20 = 0;
    uint32_t r3_addr_21 = 0;
    uint32_t r3_addr_22 = 0;
    uint32_t r3_addr_23 = 0;
    uint32_t r3_addr_24 = 0;
    uint32_t r3_addr_25 = 0;
    uint32_t r3_addr_26 = 0;
    uint32_t r3_addr_27 = 0;
    uint32_t r3_addr_28 = 0;
    uint32_t r3_addr_29 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_30 = 0;
    uint32_t r3_addr_31 = 0;
    uint32_t r3_addr_32 = 0;
    uint32_t r3_addr_33 = 0;
    uint32_t r3_addr_34 = 0;
    uint32_t r3_addr_35 = 0;
    uint32_t r3_addr_36 = 0;
    uint32_t r3_addr_37 = 0;
    uint32_t r3_addr_38 = 0;
    uint32_t r3_addr_39 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_40 = 0;
    uint32_t r3_addr_41 = 0;
    uint32_t r3_addr_42 = 0;
    uint32_t r3_addr_43 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80194500;

loc_80194500:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x803B0000u;
    r31 = (r31 + 3456);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r8 = (r31 + 16);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r9 = MemoryInline::FlatRead32((r3 + 24));
    r10 = MemoryInline::FlatRead32((r31 + 116));
    r8_addr_0 = (r8 + r9);
    r8 = MemoryInline::FlatRead8(r8_addr_0);
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    r8 = (r8 * 100);
    r10_addr_0 = (r10 + r8);
    MemoryInline::FlatWrite32(r10_addr_0, r3);
    r30 = (r10 + r8);
    r3 = r30;
    MemoryInline::FlatWrite32((r30 + 4), r0);
    MemoryInline::FlatWrite32((r30 + 8), r4);
    MemoryInline::FlatWrite32((r30 + 12), r5);
    MemoryInline::FlatWrite32((r30 + 16), r6);
    MemoryInline::FlatWrite32((r30 + 20), r7);
    // inline leaf 0x80194250 (40 guest instruction(s))
}

loc_inl0_0x80194250:
{
    r4 = 0x803B0000u;
    r6 = 0x80310000u;
    r0 = MemoryInline::FlatRead32((r4 + 3568));
    r6 = (r6 + 11656);
    r5 = MemoryInline::FlatRead32((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_inl0_0x80194268:
{
    r4 = (127 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(127) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x801942B4;
    }
}

loc_inl0_0x80194270:
{
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r8 = (r8_rot_0 & -2);
    r5 = (r6 + 2448);
    addr_lhax_80194278_loc_0 = (r5 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_80194278_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r7 = (r7_rot_0 & -2);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    r4 = (r6 + 2704);
    addr_lhax_80194288_loc_0 = (r5 + r7);
    r0 = MemoryInline::FlatRead16(addr_lhax_80194288_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite32((r3 + 28), r0);
    r0 = MemoryInline::FlatRead16((r6 + 2448));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite32((r3 + 32), r0);
    r0 = MemoryInline::FlatRead16((r5 + 254));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite32((r3 + 36), r0);
    addr_lhax_801942A0_loc_0 = (r4 + r7);
    r0 = MemoryInline::FlatRead16(addr_lhax_801942A0_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite32((r3 + 40), r0);
    addr_lhax_801942A8_loc_0 = (r4 + r8);
    r0 = MemoryInline::FlatRead16(addr_lhax_801942A8_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite32((r3 + 44), r0);
    goto loc_inl0_cont_80194250;
}

loc_inl0_0x801942B4:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r6 + 1936);
    r5_addr_1 = (r5 + r0);
    r0 = MemoryInline::FlatRead32(r5_addr_1);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    r0 = 0;
    r5_addr_2 = (r5 + r4);
    r4 = MemoryInline::FlatRead32(r5_addr_2);
    MemoryInline::FlatWrite32((r3 + 28), r4);
    r4 = MemoryInline::FlatRead32((r6 + 1936));
    MemoryInline::FlatWrite32((r3 + 32), r4);
    r4 = MemoryInline::FlatRead32((r5 + 508));
    MemoryInline::FlatWrite32((r3 + 36), r4);
    MemoryInline::FlatWrite32((r3 + 40), r0);
    MemoryInline::FlatWrite32((r3 + 44), r0);
}

loc_inl0_cont_80194250:
{
    // end of inlined leaf 0x80194250
}

loc_80194570:
{
    if ((static_cast<int32_t>(r29) > static_cast<int32_t>(-904))) {
        goto loc_8019457C;
    }
}

loc_80194574:
{
    r0 = 0;
    goto loc_801945A4;
}

loc_8019457C:
{
}

loc_80194580:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(60))) {
        goto loc_80194590;
    }
}

loc_80194584:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_801945A4;
}

loc_80194590:
{
    r0 = (r29 + 904);
    r3 = 0x80310000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & -2);
    r3 = (r3 + 11656);
    r3_addr_1 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_1);
}

loc_801945A4:
{
    MemoryInline::FlatWrite16((r30 + 48), static_cast<uint16_t>(r0));
    r29 = 0;
    r0 = MemoryInline::FlatRead32((r31 + 112));
}

loc_801945B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801945CC;
    }
}

loc_801945B8:
{
}

loc_801945BC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_801947BC;
    }
}

loc_801945C0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801945C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801949CC;
    }
}

loc_801945C8:
{
    goto loc_80194C84;
}

loc_801945CC:
{
    r3 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 32));
    r3 = (r3 + r0);
}

loc_801945DC:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_801945E8;
    }
}

loc_801945E0:
{
    r0 = 0;
    goto loc_80194610;
}

loc_801945E8:
{
}

loc_801945EC:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_801945FC;
    }
}

loc_801945F0:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194610;
}

loc_801945FC:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_33 & -2);
    r3 = (r3 + 11656);
    r3_addr_31 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_31);
}

loc_80194610:
{
    MemoryInline::FlatWrite16((r30 + 52), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 32));
    r3 = (r3 + r0);
}

loc_80194624:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_80194630;
    }
}

loc_80194628:
{
    r0 = 0;
    goto loc_80194658;
}

loc_80194630:
{
}

loc_80194634:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194644;
    }
}

loc_80194638:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194658;
}

loc_80194644:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_35 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_35 & -2);
    r3 = (r3 + 11656);
    r3_addr_33 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_33);
}

loc_80194658:
{
    MemoryInline::FlatWrite16((r30 + 56), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 36));
    r3 = (r3 + r0);
    r3 = (r3 + -30);
}

loc_80194670:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_8019467C;
    }
}

loc_80194674:
{
    r0 = 0;
    goto loc_801946A4;
}

loc_8019467C:
{
}

loc_80194680:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194690;
    }
}

loc_80194684:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_801946A4;
}

loc_80194690:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_37 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_37 & -2);
    r3 = (r3 + 11656);
    r3_addr_35 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_35);
}

loc_801946A4:
{
    MemoryInline::FlatWrite16((r30 + 60), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 32));
    r0 = MemoryInline::FlatRead32((r30 + 20));
    r3 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_801946C0:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_801946CC;
    }
}

loc_801946C4:
{
    r0 = 0;
    goto loc_801946F4;
}

loc_801946CC:
{
}

loc_801946D0:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_801946E0;
    }
}

loc_801946D4:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_801946F4;
}

loc_801946E0:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_39 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_39 & -2);
    r3 = (r3 + 11656);
    r3_addr_37 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_37);
}

loc_801946F4:
{
    MemoryInline::FlatWrite16((r30 + 64), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 32));
    r0 = MemoryInline::FlatRead32((r30 + 20));
    r3 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194710:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_8019471C;
    }
}

loc_80194714:
{
    r0 = 0;
    goto loc_80194744;
}

loc_8019471C:
{
}

loc_80194720:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194730;
    }
}

loc_80194724:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194744;
}

loc_80194730:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_41 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_41 & -2);
    r3 = (r3 + 11656);
    r3_addr_39 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_39);
}

loc_80194744:
{
    MemoryInline::FlatWrite16((r30 + 68), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = MemoryInline::FlatRead32((r30 + 36));
    r0 = (r4 + r0);
    r3 = (r0 + r3);
    r3 = (r3 + -30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-904));
}

loc_80194764:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80194770;
    }
}

loc_80194768:
{
    r0 = 0;
    goto loc_80194798;
}

loc_80194770:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(60));
}

loc_80194774:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80194784;
    }
}

loc_80194778:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194798;
}

loc_80194784:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_43 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_43 & -2);
    r3 = (r3 + 11656);
    r3_addr_41 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_41);
}

loc_80194798:
{
    MemoryInline::FlatWrite16((r30 + 72), static_cast<uint16_t>(r0));
    r0 = 0;
    MemoryInline::FlatWrite16((r30 + 76), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 80), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 84), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 88), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 92), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 96), static_cast<uint16_t>(r0));
    goto loc_80194C84;
}

loc_801947BC:
{
    r4 = MemoryInline::FlatRead32((r30 + 32));
    r0 = MemoryInline::FlatRead32((r30 + 20));
    r3 = MemoryInline::FlatRead32((r30 + 24));
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_801947D4:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_801947E0;
    }
}

loc_801947D8:
{
    r0 = 0;
    goto loc_80194808;
}

loc_801947E0:
{
}

loc_801947E4:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_801947F4;
    }
}

loc_801947E8:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194808;
}

loc_801947F4:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_21 & -2);
    r3 = (r3 + 11656);
    r3_addr_19 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_19);
}

loc_80194808:
{
    MemoryInline::FlatWrite16((r30 + 52), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 32));
    r0 = MemoryInline::FlatRead32((r30 + 20));
    r3 = MemoryInline::FlatRead32((r30 + 28));
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194824:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_80194830;
    }
}

loc_80194828:
{
    r0 = 0;
    goto loc_80194858;
}

loc_80194830:
{
}

loc_80194834:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194844;
    }
}

loc_80194838:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194858;
}

loc_80194844:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_23 & -2);
    r3 = (r3 + 11656);
    r3_addr_21 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_21);
}

loc_80194858:
{
    MemoryInline::FlatWrite16((r30 + 56), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 36));
    r3 = (r3 + r0);
    r3 = (r3 + -30);
}

loc_80194870:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_8019487C;
    }
}

loc_80194874:
{
    r0 = 0;
    goto loc_801948A4;
}

loc_8019487C:
{
}

loc_80194880:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194890;
    }
}

loc_80194884:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_801948A4;
}

loc_80194890:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_25 & -2);
    r3 = (r3 + 11656);
    r3_addr_23 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_23);
}

loc_801948A4:
{
    MemoryInline::FlatWrite16((r30 + 60), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r30 + 32));
    r3 = MemoryInline::FlatRead32((r30 + 24));
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = (r5 + r3);
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_801948C8:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_801948D4;
    }
}

loc_801948CC:
{
    r0 = 0;
    goto loc_801948FC;
}

loc_801948D4:
{
}

loc_801948D8:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_801948E8;
    }
}

loc_801948DC:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_801948FC;
}

loc_801948E8:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_27 & -2);
    r3 = (r3 + 11656);
    r3_addr_25 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_25);
}

loc_801948FC:
{
    MemoryInline::FlatWrite16((r30 + 64), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r30 + 32));
    r3 = MemoryInline::FlatRead32((r30 + 28));
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = (r5 + r3);
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194920:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_8019492C;
    }
}

loc_80194924:
{
    r0 = 0;
    goto loc_80194954;
}

loc_8019492C:
{
}

loc_80194930:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194940;
    }
}

loc_80194934:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194954;
}

loc_80194940:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_29 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_29 & -2);
    r3 = (r3 + 11656);
    r3_addr_27 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_27);
}

loc_80194954:
{
    MemoryInline::FlatWrite16((r30 + 68), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = MemoryInline::FlatRead32((r30 + 36));
    r0 = (r4 + r0);
    r3 = (r0 + r3);
    r3 = (r3 + -30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-904));
}

loc_80194974:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80194980;
    }
}

loc_80194978:
{
    r0 = 0;
    goto loc_801949A8;
}

loc_80194980:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(60));
}

loc_80194984:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80194994;
    }
}

loc_80194988:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_801949A8;
}

loc_80194994:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_31 & -2);
    r3 = (r3 + 11656);
    r3_addr_29 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_29);
}

loc_801949A8:
{
    MemoryInline::FlatWrite16((r30 + 72), static_cast<uint16_t>(r0));
    r0 = 0;
    MemoryInline::FlatWrite16((r30 + 76), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 80), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 84), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 88), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 92), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 96), static_cast<uint16_t>(r0));
    goto loc_80194C84;
}

loc_801949CC:
{
    r4 = MemoryInline::FlatRead32((r30 + 32));
    r0 = MemoryInline::FlatRead32((r30 + 20));
    r3 = MemoryInline::FlatRead32((r30 + 24));
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_801949E4:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_801949F0;
    }
}

loc_801949E8:
{
    r0 = 0;
    goto loc_80194A18;
}

loc_801949F0:
{
}

loc_801949F4:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194A04;
    }
}

loc_801949F8:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194A18;
}

loc_80194A04:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_5 & -2);
    r3 = (r3 + 11656);
    r3_addr_3 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_3);
}

loc_80194A18:
{
    MemoryInline::FlatWrite16((r30 + 52), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 32));
    r0 = MemoryInline::FlatRead32((r30 + 20));
    r3 = MemoryInline::FlatRead32((r30 + 28));
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194A34:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_80194A40;
    }
}

loc_80194A38:
{
    r0 = 0;
    goto loc_80194A68;
}

loc_80194A40:
{
}

loc_80194A44:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194A54;
    }
}

loc_80194A48:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194A68;
}

loc_80194A54:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & -2);
    r3 = (r3 + 11656);
    r3_addr_5 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_5);
}

loc_80194A68:
{
    MemoryInline::FlatWrite16((r30 + 56), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 36));
    r0 = MemoryInline::FlatRead32((r30 + 20));
    r3 = MemoryInline::FlatRead32((r30 + 40));
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194A84:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_80194A90;
    }
}

loc_80194A88:
{
    r0 = 0;
    goto loc_80194AB8;
}

loc_80194A90:
{
}

loc_80194A94:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194AA4;
    }
}

loc_80194A98:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194AB8;
}

loc_80194AA4:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_9 & -2);
    r3 = (r3 + 11656);
    r3_addr_7 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_7);
}

loc_80194AB8:
{
    MemoryInline::FlatWrite16((r30 + 60), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 36));
    r0 = MemoryInline::FlatRead32((r30 + 20));
    r3 = MemoryInline::FlatRead32((r30 + 44));
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194AD4:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_80194AE0;
    }
}

loc_80194AD8:
{
    r0 = 0;
    goto loc_80194B08;
}

loc_80194AE0:
{
}

loc_80194AE4:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194AF4;
    }
}

loc_80194AE8:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194B08;
}

loc_80194AF4:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_11 & -2);
    r3 = (r3 + 11656);
    r3_addr_9 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_9);
}

loc_80194B08:
{
    MemoryInline::FlatWrite16((r30 + 88), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r30 + 32));
    r3 = MemoryInline::FlatRead32((r30 + 24));
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = (r5 + r3);
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194B2C:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_80194B38;
    }
}

loc_80194B30:
{
    r0 = 0;
    goto loc_80194B60;
}

loc_80194B38:
{
}

loc_80194B3C:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194B4C;
    }
}

loc_80194B40:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194B60;
}

loc_80194B4C:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_13 & -2);
    r3 = (r3 + 11656);
    r3_addr_11 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_11);
}

loc_80194B60:
{
    MemoryInline::FlatWrite16((r30 + 64), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r30 + 32));
    r3 = MemoryInline::FlatRead32((r30 + 28));
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = (r5 + r3);
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194B84:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_80194B90;
    }
}

loc_80194B88:
{
    r0 = 0;
    goto loc_80194BB8;
}

loc_80194B90:
{
}

loc_80194B94:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194BA4;
    }
}

loc_80194B98:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194BB8;
}

loc_80194BA4:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_15 & -2);
    r3 = (r3 + 11656);
    r3_addr_13 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_13);
}

loc_80194BB8:
{
    MemoryInline::FlatWrite16((r30 + 68), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r30 + 36));
    r3 = MemoryInline::FlatRead32((r30 + 40));
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = (r5 + r3);
    r0 = (r4 + r0);
    r3 = (r3 + r0);
}

loc_80194BDC:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(-904))) {
        goto loc_80194BE8;
    }
}

loc_80194BE0:
{
    r0 = 0;
    goto loc_80194C10;
}

loc_80194BE8:
{
}

loc_80194BEC:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(60))) {
        goto loc_80194BFC;
    }
}

loc_80194BF0:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194C10;
}

loc_80194BFC:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_17 & -2);
    r3 = (r3 + 11656);
    r3_addr_15 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_15);
}

loc_80194C10:
{
    MemoryInline::FlatWrite16((r30 + 72), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r30 + 36));
    r3 = MemoryInline::FlatRead32((r30 + 44));
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = (r5 + r3);
    r0 = (r4 + r0);
    r3 = (r3 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-904));
}

loc_80194C34:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80194C40;
    }
}

loc_80194C38:
{
    r0 = 0;
    goto loc_80194C68;
}

loc_80194C40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(60));
}

loc_80194C44:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80194C54;
    }
}

loc_80194C48:
{
    r3 = 65536;
    r0 = (r3 + -156);
    goto loc_80194C68;
}

loc_80194C54:
{
    r0 = (r3 + 904);
    r3 = 0x80310000u;
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_19 & -2);
    r3 = (r3 + 11656);
    r3_addr_17 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_17);
}

loc_80194C68:
{
    MemoryInline::FlatWrite16((r30 + 92), static_cast<uint16_t>(r0));
    r0 = 0;
    r29 = (r29 | -2147483648);
    MemoryInline::FlatWrite16((r30 + 76), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 80), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 84), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 96), static_cast<uint16_t>(r0));
}

loc_80194C84:
{
    ctx->lr = 0x80194C88u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead16((r30 + 48));
    r0 = 0;
    r31 = r3;
    MemoryInline::FlatWrite16((r28 + 146), static_cast<uint16_t>(r4));
    r3 = (r28 + 62);
    MemoryInline::FlatWrite16((r28 + 148), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 52));
    MemoryInline::FlatWrite16((r28 + 60), static_cast<uint16_t>(r0));
}

loc_80194CAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194CB4;
    }
}

loc_80194CB0:
{
    r29 = (r29 | 1);
}

loc_80194CB4:
{
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 46u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 0u, r3, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 56));
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r3 + 2), static_cast<uint16_t>(r0));
}

loc_80194CC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194CD0;
    }
}

loc_80194CCC:
{
    r29 = (r29 | 2);
}

loc_80194CD0:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 4u, (r3 + 4), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 64));
    MemoryInline::WriteResolved16(guest_range_0, 6u, (r3 + 6), static_cast<uint16_t>(r0));
}

loc_80194CE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194CEC;
    }
}

loc_80194CE8:
{
    r29 = (r29 | 65536);
}

loc_80194CEC:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 8u, (r3 + 8), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 68));
    MemoryInline::WriteResolved16(guest_range_0, 10u, (r3 + 10), static_cast<uint16_t>(r0));
}

loc_80194D00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194D08;
    }
}

loc_80194D04:
{
    r29 = (r29 | 131072);
}

loc_80194D08:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 12u, (r3 + 12), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 76));
    MemoryInline::WriteResolved16(guest_range_0, 14u, (r3 + 14), static_cast<uint16_t>(r0));
}

loc_80194D1C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194D24;
    }
}

loc_80194D20:
{
    r29 = (r29 | 2097152);
}

loc_80194D24:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 16u, (r3 + 16), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 80));
    MemoryInline::WriteResolved16(guest_range_0, 18u, (r3 + 18), static_cast<uint16_t>(r0));
}

loc_80194D38:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194D40;
    }
}

loc_80194D3C:
{
    r29 = (r29 | 4194304);
}

loc_80194D40:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 20u, (r3 + 20), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 88));
    MemoryInline::WriteResolved16(guest_range_0, 22u, (r3 + 22), static_cast<uint16_t>(r0));
}

loc_80194D54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194D5C;
    }
}

loc_80194D58:
{
    r29 = (r29 | 67108864);
}

loc_80194D5C:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 24u, (r3 + 24), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 92));
    MemoryInline::WriteResolved16(guest_range_0, 26u, (r3 + 26), static_cast<uint16_t>(r0));
}

loc_80194D70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194D78;
    }
}

loc_80194D74:
{
    r29 = (r29 | 134217728);
}

loc_80194D78:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r3 + 28), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 60));
    MemoryInline::WriteResolved16(guest_range_0, 30u, (r3 + 30), static_cast<uint16_t>(r0));
}

loc_80194D8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194D94;
    }
}

loc_80194D90:
{
    r29 = (r29 | 8);
}

loc_80194D94:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 32u, (r3 + 32), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 72));
    MemoryInline::WriteResolved16(guest_range_0, 34u, (r3 + 34), static_cast<uint16_t>(r0));
}

loc_80194DA8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194DB0;
    }
}

loc_80194DAC:
{
    r29 = (r29 | 524288);
}

loc_80194DB0:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 36u, (r3 + 36), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 84));
    MemoryInline::WriteResolved16(guest_range_0, 38u, (r3 + 38), static_cast<uint16_t>(r0));
}

loc_80194DC4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80194DCC;
    }
}

loc_80194DC8:
{
    r29 = (r29 | 16777216);
}

loc_80194DCC:
{
    r0 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 40u, (r3 + 40), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 96));
    MemoryInline::WriteResolved16(guest_range_0, 42u, (r3 + 42), static_cast<uint16_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80194DE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80194DE8;
    }
}

loc_80194DE4:
{
    r29 = (r29 | 536870912);
}

loc_80194DE8:
{
    r0 = MemoryInline::FlatRead32((r28 + 28));
    r30 = 0;
    MemoryInline::WriteResolved16(guest_range_0, 44u, (r3 + 44), static_cast<uint16_t>(r30));
    r3 = (r28 + 258);
    r0 = (r0 | 274);
    r4 = 0;
    MemoryInline::FlatWrite32((r28 + 52), r29);
    r5 = 32;
    MemoryInline::FlatWrite32((r28 + 28), r0);
    ctx->lr = 0x80194E10u;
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
    r0 = MemoryInline::FlatRead32((r28 + 28));
    r3 = r31;
    MemoryInline::FlatWrite16((r28 + 256), static_cast<uint16_t>(r30));
    r0 = (r0 | 50331648);
    MemoryInline::FlatWrite32((r28 + 28), r0);
    ctx->lr = 0x80194E28u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80194500 func_80194500 preserves=true fpr_mask=0x00000000
