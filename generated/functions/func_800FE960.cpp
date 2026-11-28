#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FE960(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_subfic_ra_0 = 0;
    uint32_t r5_subfic_ra_1 = 0;
    uint32_t r5_subfic_ra_2 = 0;
    uint32_t r7_mdest_0 = 0;
    uint32_t r7_mdest_1 = 0;
    uint32_t r7_mdest_2 = 0;
    uint32_t r7_mrot_0 = 0;
    uint32_t r7_mrot_1 = 0;
    uint32_t r7_mrot_2 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_rot_8 = 0;
    uint32_t r7_subfic_ra_0 = 0;
    uint32_t r7_subfic_ra_1 = 0;
    uint32_t r7_subfic_ra_2 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
    uint32_t r8_rot_8 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800FE960;

loc_800FE960:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = MemoryInline::FlatRead32((r2 + -1696));
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = MemoryInline::FlatRead32((r31 + 1532));
    r0 = (r30 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FE980:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE988;
    }
}

loc_800FE984:
{
    ctx->lr = 0x800FE988u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80100ED0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800FE988:
{
    r0 = (r30 & 2);
}

loc_800FE98C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FE994;
    }
}

loc_800FE990:
{
    // inline leaf 0x80101780 (1 guest instruction(s))
    // end of inlined leaf 0x80101780
}

loc_800FE994:
{
    r0 = (r30 & 4);
}

loc_800FE998:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FE9BC;
    }
}

loc_800FE99C:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 0;
    r5 = MemoryInline::FlatRead32((r2 + -1696));
    r3 = MemoryInline::FlatRead32((r5 + 596));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r0));
}

loc_800FE9BC:
{
    r0 = (r30 & 8);
}

loc_800FE9C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FE9C8;
    }
}

loc_800FE9C4:
{
    // inline leaf 0x800FD7E0 (44 guest instruction(s))
}

loc_inl1_0x800FD7E0:
{
    r5 = -872349696;
    r6 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r6));
    r4 = 80;
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = 96;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead32((r3 + 20));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r4));
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r6));
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 1317));
}

loc_inl1_0x800FD81C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl1_0x800FD828;
    }
}

loc_inl1_0x800FD820:
{
    r8 = 2;
    goto loc_inl1_0x800FD838;
}

loc_inl1_0x800FD828:
{
    r4 = MemoryInline::FlatRead8((r3 + 1316));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r8 = (r8_rot_1 & 1);
}

loc_inl1_0x800FD838:
{
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r6 = -872349696;
    r5 = MemoryInline::FlatRead32((r3 + 24));
    r4 = 16;
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r7 = (r7_rot_1 & 15);
    r0 = 4104;
    r7 = PPC_CntlzwInline(static_cast<uint32_t>(r7));
    r5 = (r5 & 65535);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    r7_subfic_ra_1 = r7;
    r7 = (33 - r7_subfic_ra_1);
    r5 = PPC_CntlzwInline(static_cast<uint32_t>(r5));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r5_subfic_ra_1 = r5;
    r5 = (33 - r5_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(33) >= static_cast<uint32_t>(r5_subfic_ra_1) ? 1u : 0u) << 29);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(31));
    r7 = (r7_rot_2 & 2147483647);
    r0 = 1;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -16);
    r5 = (r5 | r7);
    r4 = (r5 | r4);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r4));
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
}

loc_inl1_cont_800FD7E0:
{
    // end of inlined leaf 0x800FD7E0
}

loc_800FE9C8:
{
    r0 = (r30 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FE9CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE9D4;
    }
}

loc_800FE9D0:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800FDD70u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
}

loc_800FE9D4:
{
    r0 = (r30 & 24);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FE9D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE9E0;
    }
}

loc_800FE9DC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800FD890u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800FE9E0:
{
    r30 = (r30 & -256);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_800FE9E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FEBC0;
    }
}

loc_800FE9E8:
{
    r4 = (r30 & 3840);
}

loc_800FE9EC:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800FEA80;
    }
}

loc_800FE9F0:
{
    r0 = (r4 & 256);
}

loc_800FE9F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEA14;
    }
}

loc_800FE9F8:
{
    r3 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 4106;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    r0 = MemoryInline::FlatRead32((r31 + 168));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_800FEA14:
{
    r0 = (r4 & 512);
}

loc_800FEA18:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEA38;
    }
}

loc_800FEA1C:
{
    r3 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 4107;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    r0 = MemoryInline::FlatRead32((r31 + 172));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_800FEA38:
{
    r0 = (r4 & 1024);
}

loc_800FEA3C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEA5C;
    }
}

loc_800FEA40:
{
    r3 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 4108;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    r0 = MemoryInline::FlatRead32((r31 + 176));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_800FEA5C:
{
    r0 = (r4 & 2048);
}

loc_800FEA60:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEA80;
    }
}

loc_800FEA64:
{
    r3 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 4109;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    r0 = MemoryInline::FlatRead32((r31 + 180));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_800FEA80:
{
    r7 = (r30 & 16777216);
    r7_mrot_1 = (r30 & 61440);
    r7_mdest_1 = (r7 & -61441);
    r7 = (r7_mdest_1 | r7_mrot_1);
}

loc_800FEA88:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800FEAFC;
    }
}

loc_800FEA8C:
{
    r0 = (r7 & 16777216);
}

loc_800FEA90:
{
    r6 = 4110;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEAB8;
    }
}

loc_800FEA98:
{
    r5 = MemoryInline::FlatRead32((r31 + 596));
    r3 = -872349696;
    r4 = 16;
    r0 = 4105;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(28));
    r4 = (r4_rot_3 & 7);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r4));
}

loc_800FEAB8:
{
    r5 = r31;
    r7_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(20));
    r7 = (r7_rot_4 & 15);
    r4 = 16;
    r3 = -872349696;
    goto loc_800FEAF4;
}

loc_800FEAD0:
{
    r0 = (r7 & 1);
}

loc_800FEAD4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEAE8;
    }
}

loc_800FEAD8:
{
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r6));
    r0 = MemoryInline::FlatRead32((r5 + 184));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_800FEAE8:
{
    r7_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(31));
    r7 = (r7_rot_6 & 2147483647);
    r5 = (r5 + 4);
    r6 = (r6 + 1);
}

loc_800FEAF4:
{
}

loc_800FEAF8:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_800FEAD0;
    }
}

loc_800FEAFC:
{
    r8 = (r30 & 50266112);
}

loc_800FEB00:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_800FEB88;
    }
}

loc_800FEB04:
{
    r0 = (r8 & 33554432);
}

loc_800FEB08:
{
    r6 = 4160;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEB30;
    }
}

loc_800FEB10:
{
    r5 = MemoryInline::FlatRead32((r31 + 596));
    r3 = -872349696;
    r4 = 16;
    r0 = 4159;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    r4 = (r5 & 15);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r4));
}

loc_800FEB30:
{
    r7 = r31;
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(16));
    r8 = (r8_rot_4 & 255);
    r4 = 16;
    r3 = -872349696;
    goto loc_800FEB80;
}

loc_800FEB48:
{
    r0 = (r8 & 1);
}

loc_800FEB4C:
{
    r5 = (r6 + 16);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEB74;
    }
}

loc_800FEB54:
{
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r6));
    r0 = MemoryInline::FlatRead32((r7 + 200));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r5));
    r0 = MemoryInline::FlatRead32((r7 + 232));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_800FEB74:
{
    r8_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(31));
    r8 = (r8_rot_6 & 2147483647);
    r6 = (r6 + 1);
    r7 = (r7 + 4);
}

loc_800FEB80:
{
}

loc_800FEB84:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_800FEB48;
    }
}

loc_800FEB88:
{
    r0 = (r30 & 67108864);
}

loc_800FEB8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEBA0;
    }
}

loc_800FEB90:
{
    r3 = 0;
    // inline leaf 0x80102C10 (34 guest instruction(s))
}

loc_inl2_0x80102C10:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_inl2_0x80102C14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl2_0x80102C54;
    }
}

loc_inl2_0x80102C18:
{
    r5 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 48;
    r6 = MemoryInline::FlatRead32((r2 + -1696));
    r3 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 4120;
    r4 = MemoryInline::FlatRead32((r6 + 128));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r4));
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    r0 = MemoryInline::FlatRead32((r6 + 128));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_inl2_0x80102C8C;
}

loc_inl2_0x80102C54:
{
    r5 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 64;
    r6 = MemoryInline::FlatRead32((r2 + -1696));
    r3 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 4121;
    r4 = MemoryInline::FlatRead32((r6 + 132));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r4));
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    r0 = MemoryInline::FlatRead32((r6 + 132));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_inl2_0x80102C8C:
{
    r0 = 1;
    MemoryInline::FlatWrite16((r6 + 2), static_cast<uint16_t>(r0));
}

loc_inl2_cont_80102C10:
{
    // end of inlined leaf 0x80102C10
    r3 = 5;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80102C10u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
}

loc_800FEBA0:
{
    r0 = (r30 & 268435456);
}

loc_800FEBA4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FEBAC;
    }
}

loc_800FEBA8:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->xer = xer;
    InvokeDirectCpu<0x80102990u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
}

loc_800FEBAC:
{
    r0 = (r30 & 134217728);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FEBB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FEBB8;
    }
}

loc_800FEBB4:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->xer = xer;
    InvokeDirectCpu<0x801026F0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
}

loc_800FEBB8:
{
    r0 = 1;
    MemoryInline::FlatWrite16((r31 + 2), static_cast<uint16_t>(r0));
}

loc_800FEBC0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 1532), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFF803FFF gpr_write=0xFF801FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x000007FF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800FE960 func_800FE960 preserves=true fpr_mask=0x00000000
