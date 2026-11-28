#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E4B10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_ca_0 = 0;
    uint32_t r3_ca_1 = 0;
    uint32_t r3_ca_2 = 0;
    uint32_t r3_ca_3 = 0;
    uint32_t r3_not_0 = 0;
    uint32_t r3_not_1 = 0;
    uint32_t r3_not_2 = 0;
    uint32_t r3_not_3 = 0;
    uint32_t r3_subfe_rb_0 = 0;
    uint32_t r3_subfe_rb_1 = 0;
    uint32_t r3_subfe_rb_2 = 0;
    uint32_t r3_subfe_rb_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_ca_0 = 0;
    uint32_t r4_ca_1 = 0;
    uint32_t r4_ca_2 = 0;
    uint32_t r4_ca_3 = 0;
    uint32_t r4_ca_4 = 0;
    uint32_t r4_not_0 = 0;
    uint32_t r4_not_1 = 0;
    uint32_t r4_not_2 = 0;
    uint32_t r4_not_3 = 0;
    uint32_t r4_not_4 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r8_subfc_sub_0 = 0;
    uint32_t r8_subfc_sub_1 = 0;
    uint32_t r8_subfc_sub_2 = 0;
    uint32_t r8_subfc_sub_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800E4B10;

loc_800E4B10:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80350000u;
    r31 = (r31 + -26848);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r0 = MemoryInline::FlatRead32((r13 + -26536));
    MemoryInline::FlatWrite32((r13 + -26524), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E4B40:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4B50;
    }
}

loc_800E4B44:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26532), r0);
    goto loc_800E4FA8;
}

loc_800E4B50:
{
    r0 = MemoryInline::FlatRead32((r13 + -26528));
}

loc_800E4B58:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E4D70;
    }
}

loc_800E4B5C:
{
    r0 = MemoryInline::FlatRead32((r13 + -29656));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_800E4B64:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800E4D5C;
    }
}

loc_800E4B68:
{
    r4 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + -4780);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800E4B80u:
        goto loc_800E4B80;
        break;
    case 0x800E4B8Cu:
        goto loc_800E4B8C;
        break;
    case 0x800E4C08u:
        goto loc_800E4C08;
        break;
    case 0x800E4C4Cu:
        goto loc_800E4C4C;
        break;
    case 0x800E4C74u:
        goto loc_800E4C74;
        break;
    case 0x800E4C80u:
        goto loc_800E4C80;
        break;
    case 0x800E4D08u:
        goto loc_800E4D08;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800E4B80:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4B8C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_800E4B90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E4BC8;
    }
}

loc_800E4B94:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26528), r0);
    r3 = (r31 + 128);
    // inline leaf 0x800DA400 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
    MemoryInline::FlatWriteRam32((r3 + 4), r0);
    // end of inlined leaf 0x800DA400
    r3 = 0x80000000u;
    r7 = 0x800E0000u;
    r0 = MemoryInline::FlatRead32((r3 + 248));
    r3 = (r31 + 128);
    r7 = (r7 + 19200);
    r5 = 0;
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r6 = (r6_rot_1 & 1073741823);
    ctx->lr = 0x800E4BC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DA660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800E4FA8;
}

loc_800E4BC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E4BCC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E4BF4;
    }
}

loc_800E4BD0:
{
    r0 = MemoryInline::FlatRead32((r13 + -26544));
}

loc_800E4BD8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E4BE8;
    }
}

loc_800E4BDC:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4BE8:
{
    r0 = 4;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4BF4:
{
    r3 = 1;
    r0 = 7;
    MemoryInline::FlatWrite32((r13 + -26540), r3);
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4FA8;
}

loc_800E4C08:
{
}

loc_800E4C0C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(128))) {
        goto loc_800E4C38;
    }
}

loc_800E4C10:
{
    r4 = (r31 + 0);
    r5 = 1;
    r3 = MemoryInline::FlatRead32((r4 + 96));
    r0 = 3;
    r4 = MemoryInline::FlatRead32((r4 + 100));
    MemoryInline::FlatWrite32((r13 + -26544), r5);
    MemoryInline::FlatWrite32((r13 + -26516), r4);
    MemoryInline::FlatWrite32((r13 + -26520), r3);
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4C38:
{
    r3 = 1;
    r0 = 6;
    MemoryInline::FlatWrite32((r13 + -26540), r3);
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4C4C:
{
}

loc_800E4C50:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E4C60;
    }
}

loc_800E4C54:
{
    r0 = 4;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4C60:
{
    r3 = 1;
    r0 = 6;
    MemoryInline::FlatWrite32((r13 + -26540), r3);
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4C74:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4C80:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(128));
}

loc_800E4C84:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E4CF4;
    }
}

loc_800E4C88:
{
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E3D30u>(ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r5 = 0x80000000u;
    r8 = MemoryInline::FlatRead32((r13 + -26516));
    r0 = MemoryInline::FlatRead32((r5 + 248));
    r5 = 300;
    r9 = MemoryInline::FlatRead32((r13 + -26520));
    r8_subfc_sub_1 = r8;
    r8 = (r4 - r8_subfc_sub_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r8_subfc_sub_1) ? 1u : 0u) << 29);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r7 = (r7_rot_1 & 1073741823);
    r6 = 0;
    r3_subfe_rb_1 = r3;
    r3_not_1 = ~(r9);
    r3_ca_1 = (xer >> 29) & 1u;
    r3 = (r3_not_1 + r3_subfe_rb_1);
    r3 = (r3 + r3_ca_1);
    r4 = (r3 ^ -2147483648);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r7) * static_cast<uint64_t>(r5)) >> 32));
    r3 = (r6 * r5);
    r0 = (r0 + r3);
    r5 = (r7 * 300);
    r0 = (r0 ^ -2147483648);
    r3 = (r5 - r8);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r8) ? 1u : 0u) << 29);
    r4_not_1 = ~(r4);
    r4_ca_1 = (xer >> 29) & 1u;
    r4 = (r4_not_1 + r0);
    r4 = (r4 + r4_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4_not_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r4_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r4_not_2 = ~(r0);
    r4_ca_2 = (xer >> 29) & 1u;
    r4 = (r4_not_2 + r0);
    r4 = (r4 + r4_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r4_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r4 = (0 - r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800E4CE8;
    }
}

loc_800E4CDC:
{
    r0 = 6;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4CE8:
{
    r0 = 3;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4CF4:
{
    r3 = 1;
    r0 = 6;
    MemoryInline::FlatWrite32((r13 + -26540), r3);
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4D08:
{
    r0 = MemoryInline::FlatRead32((r13 + -26540));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E4D10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4D20;
    }
}

loc_800E4D14:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4FA8;
}

loc_800E4D20:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E4D24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E4D48;
    }
}

loc_800E4D28:
{
    r4 = (r31 + 0);
    r0 = 1;
    r3 = MemoryInline::FlatRead32((r4 + 96));
    r4 = MemoryInline::FlatRead32((r4 + 100));
    MemoryInline::FlatWrite32((r13 + -26516), r4);
    MemoryInline::FlatWrite32((r13 + -26520), r3);
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    goto loc_800E4D70;
}

loc_800E4D48:
{
    r3 = 7;
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -29656), r3);
    MemoryInline::FlatWrite32((r13 + -26540), r0);
    goto loc_800E4FA8;
}

loc_800E4D5C:
{
    r3 = 7;
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -29656), r3);
    MemoryInline::FlatWrite32((r13 + -26540), r0);
    goto loc_800E4FA8;
}

loc_800E4D70:
{
    r0 = MemoryInline::FlatRead32((r13 + -29656));
    r29 = 0;
    MemoryInline::FlatWrite32((r13 + -26528), r29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_800E4D80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4E20;
    }
}

loc_800E4D84:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E4DA0;
    }
}

loc_800E4D88:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800E4D8C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4DD8;
    }
}

loc_800E4D90:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E4DFC;
    }
}

loc_800E4D94:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800E4D98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E4DB0;
    }
}

loc_800E4D9C:
{
    goto loc_800E4ED0;
}

loc_800E4DA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_800E4DA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4EB8;
    }
}

loc_800E4DA8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E4ED0;
    }
}

loc_800E4DAC:
{
    goto loc_800E4E5C;
}

loc_800E4DB0:
{
    r3 = 0x80300000u;
    r6 = 0x800E0000u;
    r3 = (r3 + -4824);
    r4 = (r31 + 176);
    r6 = (r6 + 19216);
    r7 = (r31 + 316);
    r5 = 3;
    ctx->lr = 0x800E4DD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801203C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = r3;
    goto loc_800E4ED0;
}

loc_800E4DD8:
{
    r6 = 0x800E0000u;
    r3 = (r31 + 176);
    r4 = (r31 + 0);
    r7 = (r31 + 316);
    r6 = (r6 + 19216);
    r5 = 128;
    ctx->lr = 0x800E4DF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8011F1A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = r3;
    goto loc_800E4ED0;
}

loc_800E4DFC:
{
    r6 = 0x800E0000u;
    r3 = (r31 + 176);
    r6 = (r6 + 19216);
    r7 = (r31 + 316);
    r4 = 0;
    r5 = 0;
    ctx->lr = 0x800E4E18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8011F3B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = r3;
    goto loc_800E4ED0;
}

loc_800E4E20:
{
    r3 = (r31 + 128);
    // inline leaf 0x800DA400 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
    MemoryInline::FlatWriteRam32((r3 + 4), r0);
    // end of inlined leaf 0x800DA400
    r3 = 0x80000000u;
    r0 = 60;
    r3 = MemoryInline::FlatRead32((r3 + 248));
    r7 = 0x800E0000u;
    r4 = (r29 * r0);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(30));
    r5 = (r5_rot_1 & 1073741823);
    r3 = (r31 + 128);
    r7 = (r7 + 19200);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r5) * static_cast<uint64_t>(r0)) >> 32));
    r6 = (r5 * 60);
    r5 = (r0 + r4);
    ctx->lr = 0x800E4E58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DA660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800E4ED0;
}

loc_800E4E5C:
{
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E3D30u>(ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r5 = (r31 + 0);
    r0 = 31;
    MemoryInline::FlatWriteRam32((r5 + 100), r4);
    r6 = (r5 + 4);
    r4 = 0;
    MemoryInline::FlatWriteRam32((r5 + 96), r3);
    ctr = r0;
    // nop
}

loc_800E4E80:
{
    r0 = MemoryInline::FlatRead32(r6);
    r6 = (r6 + 4);
    r4 = (r4 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800E4E80;
    }
}

loc_800E4E90:
{
    r6 = 0x800E0000u;
    MemoryInline::FlatWriteRam32(r31, r4);
    r3 = (r31 + 176);
    r4 = (r31 + 0);
    r6 = (r6 + 19216);
    r7 = (r31 + 316);
    r5 = 128;
    ctx->lr = 0x800E4EB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8011F290u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = r3;
    goto loc_800E4ED0;
}

loc_800E4EB8:
{
    r4 = 0x800E0000u;
    r3 = (r31 + 176);
    r4 = (r4 + 19216);
    r5 = (r31 + 316);
    ctx->lr = 0x800E4ECCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801205B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = r3;
}

loc_800E4ED0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_800E4ED4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4FA4;
    }
}

loc_800E4ED8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-3));
}

loc_800E4EDC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E4F14;
    }
}

loc_800E4EE0:
{
    r3 = (r31 + 128);
    // inline leaf 0x800DA400 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
    MemoryInline::FlatWriteRam32((r3 + 4), r0);
    // end of inlined leaf 0x800DA400
    r3 = 0x80000000u;
    r7 = 0x800E0000u;
    r0 = MemoryInline::FlatRead32((r3 + 248));
    r3 = (r31 + 128);
    r7 = (r7 + 19200);
    r5 = 0;
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r6 = (r6_rot_2 & 1073741823);
    ctx->lr = 0x800E4F08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DA660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26528), r0);
    goto loc_800E4FA4;
}

loc_800E4F14:
{
    r0 = MemoryInline::FlatRead32((r13 + -29656));
    r3 = 1;
    MemoryInline::FlatWrite32((r13 + -26540), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_800E4F24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4F9C;
    }
}

loc_800E4F28:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E4F38;
    }
}

loc_800E4F2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800E4F30:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E4F40;
    }
}

loc_800E4F34:
{
    goto loc_800E4F9C;
}

loc_800E4F38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_800E4F3C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E4F9C;
    }
}

loc_800E4F40:
{
    r0 = 6;
    r4 = 0x800E0000u;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
    r3 = (r31 + 176);
    r4 = (r4 + 19216);
    r5 = (r31 + 316);
    ctx->lr = 0x800E4F5Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801205B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-3));
}

loc_800E4F60:
{
    r30 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E4FA4;
    }
}

loc_800E4F68:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26528), r0);
    r3 = (r31 + 128);
    // inline leaf 0x800DA400 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
    MemoryInline::FlatWriteRam32((r3 + 4), r0);
    // end of inlined leaf 0x800DA400
    r3 = 0x80000000u;
    r7 = 0x800E0000u;
    r0 = MemoryInline::FlatRead32((r3 + 248));
    r3 = (r31 + 128);
    r7 = (r7 + 19200);
    r5 = 0;
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r6 = (r6_rot_3 & 1073741823);
    ctx->lr = 0x800E4F98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DA660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800E4FA4;
}

loc_800E4F9C:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r13 + -29656), r0);
}

loc_800E4FA4:
{
    MemoryInline::FlatWrite32((r13 + -26524), r30);
}

loc_800E4FA8:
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
// RECOMP_REGISTRATION base 0x800E4B10 func_800E4B10 preserves=true fpr_mask=0x00000000
