#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801258B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint32_t r0_subfic_ra_3 = 0;
    uint32_t r0_subfic_ra_4 = 0;
    uint32_t r0_subfic_ra_5 = 0;
    uint32_t r0_subfic_ra_6 = 0;
    uint32_t r0_subfic_ra_7 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r30_addic_src_0 = 0;
    uint32_t r30_addic_src_1 = 0;
    uint32_t r30_addic_src_2 = 0;
    uint32_t r30_addic_src_3 = 0;
    uint32_t r30_addic_src_4 = 0;
    uint32_t r30_addic_src_5 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mdest_4 = 0;
    uint32_t r5_mdest_5 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_mrot_4 = 0;
    uint32_t r5_mrot_5 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r5_rot_9 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;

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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801258B0;

loc_801258B0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r0 = MemoryInline::FlatRead8((r3 + 29));
}

loc_801258E0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80125A1C;
    }
}

loc_801258E4:
{
}

loc_801258E8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(8))) {
        goto loc_80125924;
    }
}

loc_801258EC:
{
    r6 = MemoryInline::FlatRead8(r4);
    r0 = (r6 & 240);
    r6 = (r6 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(32));
}

loc_801258FC:
{
    MemoryInline::FlatWrite8((r3 + 28), static_cast<uint8_t>(r6));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012590C;
    }
}

loc_80125904:
{
    r3 = -1;
    goto loc_80125C58;
}

loc_8012590C:
{
}

loc_80125910:
{
    if ((static_cast<uint32_t>(r6) == static_cast<uint32_t>(4))) {
        goto loc_80125924;
    }
}

loc_80125914:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
}

loc_80125918:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80125924;
    }
}

loc_8012591C:
{
    r3 = -1;
    goto loc_80125C58;
}

loc_80125924:
{
    r10 = MemoryInline::FlatRead32((r3 + 8));
    r6 = 0;
    r7 = 0;
    goto loc_801259D0;
}

loc_80125938:
{
    r8 = MemoryInline::FlatRead8((r3 + 29));
    r0 = (r8 + -1);
    MemoryInline::FlatWrite8((r3 + 29), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
}

loc_8012594C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(3))) {
        goto loc_80125970;
    }
}

loc_80125950:
{
    r0_subfic_ra_2 = r0;
    r0 = (3 - r0_subfic_ra_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r0_subfic_ra_2) ? 1u : 0u) << 29);
    r8 = MemoryInline::FlatRead8(r31);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_2 & -8);
    r9 = MemoryInline::FlatRead32((r3 + 4));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    goto loc_80125994;
}

loc_80125970:
{
}

loc_80125974:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(6))) {
        goto loc_80125994;
    }
}

loc_80125978:
{
    r0_subfic_ra_3 = r0;
    r0 = (6 - r0_subfic_ra_3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(6) >= static_cast<uint32_t>(r0_subfic_ra_3) ? 1u : 0u) << 29);
    r8 = MemoryInline::FlatRead8(r31);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r9 = MemoryInline::FlatRead32((r3 + 4));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
}

loc_80125994:
{
    r0 = MemoryInline::FlatRead8((r3 + 29));
    r31 = (r31 + 1);
    r6 = (r6 + 1);
}

loc_801259A4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(4))) {
        goto loc_801259B8;
    }
}

loc_801259A8:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801259B0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801259B8;
    }
}

loc_801259B4:
{
    MemoryInline::FlatWrite8((r3 + 29), static_cast<uint8_t>(r7));
}

loc_801259B8:
{
    r30_addic_src_2 = r30;
    r30 = (r30_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_801259BC:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_801259D0;
    }
}

loc_801259C0:
{
    r0 = MemoryInline::FlatRead8((r3 + 29));
}

loc_801259C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801259D0;
    }
}

loc_801259CC:
{
    goto loc_801259F4;
}

loc_801259D0:
{
    r0 = MemoryInline::FlatRead8((r3 + 29));
}

loc_801259D8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80125938;
    }
}

loc_801259DC:
{
}

loc_801259E0:
{
    if ((static_cast<int32_t>(r10) <= static_cast<int32_t>(0))) {
        goto loc_801259F4;
    }
}

loc_801259E4:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801259EC:
{
    if ((static_cast<int32_t>(r10) >= static_cast<int32_t>(r0))) {
        goto loc_801259F4;
    }
}

loc_801259F0:
{
    MemoryInline::FlatWrite32((r3 + 4), r10);
}

loc_801259F4:
{
    r30 = (r5 - r6);
    r31 = (r4 + r6);
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_80125A1C;
    }
}

loc_80125A00:
{
    r0 = MemoryInline::FlatRead8((r3 + 29));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80125A08:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125A14;
    }
}

loc_80125A0C:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_80125C58;
}

loc_80125A14:
{
    r3 = -1;
    goto loc_80125C58;
}

loc_80125A1C:
{
    r0 = MemoryInline::FlatRead16((r3 + 24));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_80125A24:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_80125A54;
    }
}

loc_80125A28:
{
    r6 = MemoryInline::FlatRead8(r31);
    r30 = (r30 + -1);
    r4 = MemoryInline::FlatRead32((r3 + 12));
    r31 = (r31 + 1);
    r0 = (r6 + 1);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_1 & -2);
    r5 = (r5 + -1);
    MemoryInline::FlatWrite16((r3 + 24), static_cast<uint16_t>(r5));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite32((r3 + 12), r0);
}

loc_80125A54:
{
    r28 = (r3 + 33);
    goto loc_80125ABC;
}

loc_80125A5C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80125A60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125A6C;
    }
}

loc_80125A64:
{
    r3 = MemoryInline::FlatRead32((r29 + 4));
    goto loc_80125C58;
}

loc_80125A6C:
{
    r3 = MemoryInline::FlatRead32((r29 + 12));
    r30 = (r30 + -1);
    r0 = MemoryInline::FlatRead8(r31);
    r31 = (r31 + 1);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    r0 = (r3 + 1);
    r3 = MemoryInline::FlatRead16((r29 + 24));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    r3 = (r3 + -1);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    MemoryInline::FlatWrite16((r29 + 24), static_cast<uint16_t>(r3));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125ABC;
    }
}

loc_80125A9C:
{
    MemoryInline::FlatWrite32((r29 + 12), r28);
    r3 = (r29 + 32);
    r4 = MemoryInline::FlatRead8((r29 + 28));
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80125CC0u>(ctx);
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
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80125AB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125ABC;
    }
}

loc_80125AB4:
{
    r3 = -5;
    goto loc_80125C58;
}

loc_80125ABC:
{
    r0 = MemoryInline::FlatRead16((r29 + 24));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_80125AC4:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(0))) {
        goto loc_80125A5C;
    }
}

loc_80125AC8:
{
    r6 = 32;
    r3 = 0;
    goto loc_80125C2C;
}

loc_80125AE0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80125AE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125AF0;
    }
}

loc_80125AE8:
{
    r3 = MemoryInline::FlatRead32((r29 + 4));
    goto loc_80125C58;
}

loc_80125AF0:
{
    r0 = MemoryInline::FlatRead8(r31);
    r31 = (r31 + 1);
    r4 = MemoryInline::FlatRead8((r29 + 26));
    r30 = (r30 + -1);
    r5 = PPC_Slw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
    r7 = MemoryInline::FlatRead32((r29 + 16));
    r0 = (r4 + 8);
    MemoryInline::FlatWrite8((r29 + 26), static_cast<uint8_t>(r0));
    r0 = (r7 | r5);
    MemoryInline::FlatWrite32((r29 + 16), r0);
}

loc_80125B18:
{
    r5 = MemoryInline::FlatRead8((r29 + 26));
}

loc_80125B20:
{
    if ((static_cast<uint32_t>(r5) < static_cast<uint32_t>(32))) {
        goto loc_80125AE0;
    }
}

loc_80125B24:
{
    goto loc_80125C20;
}

loc_80125B28:
{
    r4 = MemoryInline::FlatRead32((r29 + 12));
    r9 = MemoryInline::FlatRead32((r29 + 16));
    r0 = MemoryInline::FlatRead8(r4);
    r8 = (r4 & -2);
    r5 = MemoryInline::FlatRead8(r4);
    r10_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r10 = (r10_rot_3 & 1);
    r7 = (r0 & 63);
    r4 = MemoryInline::FlatRead8((r29 + 26));
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r10));
    r5_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r5 = (r5_rot_5 & -2);
    r0 = (r0 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80125B54:
{
    r7 = (r7 + 1);
    r0 = (r4 + -1);
    r4 = (r10 + r8);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r7 = (r7_rot_3 & -2);
    MemoryInline::FlatWrite32((r29 + 16), r5);
    r9 = (r7 + r4);
    MemoryInline::FlatWrite32((r29 + 12), r9);
    MemoryInline::FlatWrite8((r29 + 26), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80125C20;
    }
}

loc_80125B78:
{
    r4 = MemoryInline::FlatRead8((r29 + 28));
    r7 = (r29 + 33);
    r5 = MemoryInline::FlatRead32((r29 + 20));
    r0 = MemoryInline::FlatRead8((r29 + 27));
    r8 = (32 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(32) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r10 = PPC_Srw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    MemoryInline::FlatWrite32((r29 + 20), r10);
    r5 = (r0 + r4);
    r4 = MemoryInline::FlatRead32((r29 + 4));
    r9 = MemoryInline::FlatRead8(r9);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r0 = (r0_rot_9 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80125BA8:
{
    r11 = (r5 & 255);
    r0 = PPC_Slw(static_cast<uint32_t>(r9), static_cast<uint32_t>(r8));
    MemoryInline::FlatWrite32((r29 + 12), r7);
    r4 = (r10 | r0);
    MemoryInline::FlatWrite32((r29 + 20), r4);
    MemoryInline::FlatWrite8((r29 + 27), static_cast<uint8_t>(r5));
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80125BD4;
    }
}

loc_80125BC4:
{
    r0 = (32 - r11);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(32) >= static_cast<uint32_t>(r11) ? 1u : 0u) << 29);
    MemoryInline::FlatWrite8((r29 + 27), static_cast<uint8_t>(r6));
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
    MemoryInline::FlatWrite32((r29 + 20), r0);
}

loc_80125BD4:
{
    r0 = MemoryInline::FlatRead8((r29 + 27));
}

loc_80125BDC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(32))) {
        goto loc_80125C20;
    }
}

loc_80125BE0:
{
    r7 = MemoryInline::FlatRead32((r29 + 20));
    r4 = MemoryInline::FlatRead32(r29);
    r5_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r5 = (r5_rot_6 & 16711680);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(24));
    r0 = (r0_rot_10 & 65280);
    r5_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(24));
    r5_mrot_3 = (r5_rot_7 & -16777216);
    r5_mdest_3 = (r5 & 16777215);
    r5 = (r5_mdest_3 | r5_mrot_3);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_3 = (r0_rot_11 & 255);
    r0_mdest_3 = (r0 & -256);
    r0 = (r0_mdest_3 | r0_mrot_3);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite32(r4, r0);
    r4 = MemoryInline::FlatRead32((r29 + 4));
    r5 = MemoryInline::FlatRead32(r29);
    r0 = (r4 + -4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4)) + static_cast<uint64_t>(static_cast<uint32_t>(-4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80125C0C:
{
    MemoryInline::FlatWrite8((r29 + 27), static_cast<uint8_t>(r3));
    r4 = (r5 + 4);
    MemoryInline::FlatWrite32((r29 + 4), r0);
    MemoryInline::FlatWrite32(r29, r4);
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_80125C38;
    }
}

loc_80125C20:
{
    r0 = MemoryInline::FlatRead8((r29 + 26));
}

loc_80125C28:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80125B28;
    }
}

loc_80125C2C:
{
    r0 = MemoryInline::FlatRead32((r29 + 4));
}

loc_80125C34:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(0))) {
        goto loc_80125B18;
    }
}

loc_80125C38:
{
    r0 = MemoryInline::FlatRead32((r29 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80125C40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125C54;
    }
}

loc_80125C44:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(32));
}

loc_80125C48:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80125C54;
    }
}

loc_80125C4C:
{
    r3 = -3;
    goto loc_80125C58;
}

loc_80125C54:
{
    r3 = 0;
}

loc_80125C58:
{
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
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0000FFB gpr_write=0xF0000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801258B0 func_801258B0 preserves=true fpr_mask=0x00000000
