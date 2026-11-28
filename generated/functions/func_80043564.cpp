#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80043564(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80043564;

loc_80043564:
{
}

loc_80043568:
{
    r5 = 0;
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_80043584;
    }
}

loc_80043570:
{
}

loc_80043574:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(4))) {
        goto loc_80043600;
    }
}

loc_80043578:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(6));
}

loc_8004357C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004367C;
    }
}

loc_80043580:
{
    goto loc_800436F4;
}

loc_80043584:
{
    r0 = MemoryInline::FlatRead32((r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
}

loc_8004358C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800436F4;
    }
}

loc_80043590:
{
    r3 = 0x802F0000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r3 = (r3 + -24392);
    r3_addr_3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_3);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800435A8u:
        goto loc_800435A8;
        break;
    case 0x800435B0u:
        goto loc_800435B0;
        break;
    case 0x800435B8u:
        goto loc_800435B8;
        break;
    case 0x800435C0u:
        goto loc_800435C0;
        break;
    case 0x800435C8u:
        goto loc_800435C8;
        break;
    case 0x800435D0u:
        goto loc_800435D0;
        break;
    case 0x800435D8u:
        goto loc_800435D8;
        break;
    case 0x800435E0u:
        goto loc_800435E0;
        break;
    case 0x800435E8u:
        goto loc_800435E8;
        break;
    case 0x800435F0u:
        goto loc_800435F0;
        break;
    case 0x800435F8u:
        goto loc_800435F8;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800435A8:
{
    r5 = 1158;
    goto loc_800436F4;
}

loc_800435B0:
{
    r5 = 1155;
    goto loc_800436F4;
}

loc_800435B8:
{
    r5 = 1152;
    goto loc_800436F4;
}

loc_800435C0:
{
    r5 = 1149;
    goto loc_800436F4;
}

loc_800435C8:
{
    r5 = 1146;
    goto loc_800436F4;
}

loc_800435D0:
{
    r5 = 1143;
    goto loc_800436F4;
}

loc_800435D8:
{
    r5 = 1161;
    goto loc_800436F4;
}

loc_800435E0:
{
    r5 = 1164;
    goto loc_800436F4;
}

loc_800435E8:
{
    r5 = 1167;
    goto loc_800436F4;
}

loc_800435F0:
{
    r5 = 1170;
    goto loc_800436F4;
}

loc_800435F8:
{
    r5 = 1173;
    goto loc_800436F4;
}

loc_80043600:
{
    r0 = MemoryInline::FlatRead32((r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
}

loc_80043608:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800436F4;
    }
}

loc_8004360C:
{
    r3 = 0x802F0000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + -24436);
    r3_addr_2 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_2);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80043624u:
        goto loc_80043624;
        break;
    case 0x8004362Cu:
        goto loc_8004362C;
        break;
    case 0x80043634u:
        goto loc_80043634;
        break;
    case 0x8004363Cu:
        goto loc_8004363C;
        break;
    case 0x80043644u:
        goto loc_80043644;
        break;
    case 0x8004364Cu:
        goto loc_8004364C;
        break;
    case 0x80043654u:
        goto loc_80043654;
        break;
    case 0x8004365Cu:
        goto loc_8004365C;
        break;
    case 0x80043664u:
        goto loc_80043664;
        break;
    case 0x8004366Cu:
        goto loc_8004366C;
        break;
    case 0x80043674u:
        goto loc_80043674;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80043624:
{
    r5 = 1160;
    goto loc_800436F4;
}

loc_8004362C:
{
    r5 = 1157;
    goto loc_800436F4;
}

loc_80043634:
{
    r5 = 1154;
    goto loc_800436F4;
}

loc_8004363C:
{
    r5 = 1151;
    goto loc_800436F4;
}

loc_80043644:
{
    r5 = 1148;
    goto loc_800436F4;
}

loc_8004364C:
{
    r5 = 1145;
    goto loc_800436F4;
}

loc_80043654:
{
    r5 = 1163;
    goto loc_800436F4;
}

loc_8004365C:
{
    r5 = 1166;
    goto loc_800436F4;
}

loc_80043664:
{
    r5 = 1169;
    goto loc_800436F4;
}

loc_8004366C:
{
    r5 = 1172;
    goto loc_800436F4;
}

loc_80043674:
{
    r5 = 1175;
    goto loc_800436F4;
}

loc_8004367C:
{
    r0 = MemoryInline::FlatRead32((r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
}

loc_80043684:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800436F4;
    }
}

loc_80043688:
{
    r3 = 0x802F0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + -24480);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800436A0u:
        goto loc_800436A0;
        break;
    case 0x800436A8u:
        goto loc_800436A8;
        break;
    case 0x800436B0u:
        goto loc_800436B0;
        break;
    case 0x800436B8u:
        goto loc_800436B8;
        break;
    case 0x800436C0u:
        goto loc_800436C0;
        break;
    case 0x800436C8u:
        goto loc_800436C8;
        break;
    case 0x800436D0u:
        goto loc_800436D0;
        break;
    case 0x800436D8u:
        goto loc_800436D8;
        break;
    case 0x800436E0u:
        goto loc_800436E0;
        break;
    case 0x800436E8u:
        goto loc_800436E8;
        break;
    case 0x800436F0u:
        goto loc_800436F0;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800436A0:
{
    r5 = 1159;
    goto loc_800436F4;
}

loc_800436A8:
{
    r5 = 1156;
    goto loc_800436F4;
}

loc_800436B0:
{
    r5 = 1153;
    goto loc_800436F4;
}

loc_800436B8:
{
    r5 = 1150;
    goto loc_800436F4;
}

loc_800436C0:
{
    r5 = 1147;
    goto loc_800436F4;
}

loc_800436C8:
{
    r5 = 1144;
    goto loc_800436F4;
}

loc_800436D0:
{
    r5 = 1162;
    goto loc_800436F4;
}

loc_800436D8:
{
    r5 = 1165;
    goto loc_800436F4;
}

loc_800436E0:
{
    r5 = 1168;
    goto loc_800436F4;
}

loc_800436E8:
{
    r5 = 1171;
    goto loc_800436F4;
}

loc_800436F0:
{
    r5 = 1174;
}

loc_800436F4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = r5;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23432));
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80043564 func_80043564 preserves=true fpr_mask=0x00000000
