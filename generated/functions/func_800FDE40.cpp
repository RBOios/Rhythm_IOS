#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FDE40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_mdest_0 = 0;
    uint32_t r10_mdest_1 = 0;
    uint32_t r10_mdest_10 = 0;
    uint32_t r10_mdest_11 = 0;
    uint32_t r10_mdest_12 = 0;
    uint32_t r10_mdest_13 = 0;
    uint32_t r10_mdest_14 = 0;
    uint32_t r10_mdest_15 = 0;
    uint32_t r10_mdest_2 = 0;
    uint32_t r10_mdest_3 = 0;
    uint32_t r10_mdest_4 = 0;
    uint32_t r10_mdest_5 = 0;
    uint32_t r10_mdest_6 = 0;
    uint32_t r10_mdest_7 = 0;
    uint32_t r10_mdest_8 = 0;
    uint32_t r10_mdest_9 = 0;
    uint32_t r10_mrot_0 = 0;
    uint32_t r10_mrot_1 = 0;
    uint32_t r10_mrot_10 = 0;
    uint32_t r10_mrot_11 = 0;
    uint32_t r10_mrot_12 = 0;
    uint32_t r10_mrot_13 = 0;
    uint32_t r10_mrot_14 = 0;
    uint32_t r10_mrot_15 = 0;
    uint32_t r10_mrot_2 = 0;
    uint32_t r10_mrot_3 = 0;
    uint32_t r10_mrot_4 = 0;
    uint32_t r10_mrot_5 = 0;
    uint32_t r10_mrot_6 = 0;
    uint32_t r10_mrot_7 = 0;
    uint32_t r10_mrot_8 = 0;
    uint32_t r10_mrot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_10 = 0;
    uint32_t r10_rot_11 = 0;
    uint32_t r10_rot_12 = 0;
    uint32_t r10_rot_13 = 0;
    uint32_t r10_rot_14 = 0;
    uint32_t r10_rot_15 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r10_rot_6 = 0;
    uint32_t r10_rot_7 = 0;
    uint32_t r10_rot_8 = 0;
    uint32_t r10_rot_9 = 0;
    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mdest_1 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_mrot_1 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r9_addr_0 = 0;
    uint32_t r9_addr_1 = 0;
    uint32_t r9_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800FDE40;

loc_800FDE40:
{
}

loc_800FDE44:
{
    r10 = 0;
    r12 = 0;
    r11 = 5;
    if ((static_cast<uint32_t>(r5) > static_cast<uint32_t>(20))) {
        goto loc_800FDEE8;
    }
}

loc_800FDE54:
{
    r9 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r9 = (r9 + 20704);
    r9_addr_1 = (r9 + r0);
    r9 = MemoryInline::FlatRead32(r9_addr_1);
    ctr = r9;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800FDE6Cu:
        goto loc_800FDE6C;
        break;
    case 0x800FDE78u:
        goto loc_800FDE78;
        break;
    case 0x800FDE84u:
        goto loc_800FDE84;
        break;
    case 0x800FDE90u:
        goto loc_800FDE90;
        break;
    case 0x800FDEACu:
        goto loc_800FDEAC;
        break;
    case 0x800FDEB4u:
        goto loc_800FDEB4;
        break;
    case 0x800FDEBCu:
        goto loc_800FDEBC;
        break;
    case 0x800FDEC4u:
        goto loc_800FDEC4;
        break;
    case 0x800FDECCu:
        goto loc_800FDECC;
        break;
    case 0x800FDED4u:
        goto loc_800FDED4;
        break;
    case 0x800FDEDCu:
        goto loc_800FDEDC;
        break;
    case 0x800FDEE4u:
        goto loc_800FDEE4;
        break;
    case 0x800FDEE8u:
        goto loc_800FDEE8;
        break;
    case 0x800FDE9Cu:
        goto loc_800FDE9C;
        break;
    case 0x800FDEA4u:
        goto loc_800FDEA4;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800FDE6C:
{
    r11 = 0;
    r12 = 1;
    goto loc_800FDEE8;
}

loc_800FDE78:
{
    r11 = 1;
    r12 = 1;
    goto loc_800FDEE8;
}

loc_800FDE84:
{
    r11 = 3;
    r12 = 1;
    goto loc_800FDEE8;
}

loc_800FDE90:
{
    r11 = 4;
    r12 = 1;
    goto loc_800FDEE8;
}

loc_800FDE9C:
{
    r11 = 2;
    goto loc_800FDEE8;
}

loc_800FDEA4:
{
    r11 = 2;
    goto loc_800FDEE8;
}

loc_800FDEAC:
{
    r11 = 5;
    goto loc_800FDEE8;
}

loc_800FDEB4:
{
    r11 = 6;
    goto loc_800FDEE8;
}

loc_800FDEBC:
{
    r11 = 7;
    goto loc_800FDEE8;
}

loc_800FDEC4:
{
    r11 = 8;
    goto loc_800FDEE8;
}

loc_800FDECC:
{
    r11 = 9;
    goto loc_800FDEE8;
}

loc_800FDED4:
{
    r11 = 10;
    goto loc_800FDEE8;
}

loc_800FDEDC:
{
    r11 = 11;
    goto loc_800FDEE8;
}

loc_800FDEE4:
{
    r11 = 12;
}

loc_800FDEE8:
{
    r9 = (r4 + -2);
}

loc_800FDEF0:
{
    if ((static_cast<uint32_t>(r9) <= static_cast<uint32_t>(7))) {
        goto loc_800FDF34;
    }
}

loc_800FDEF4:
{
}

loc_800FDEF8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(1))) {
        goto loc_800FDF10;
    }
}

loc_800FDEFC:
{
}

loc_800FDF00:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800FDF20;
    }
}

loc_800FDF04:
{
}

loc_800FDF08:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(10))) {
        goto loc_800FDF58;
    }
}

loc_800FDF0C:
{
    goto loc_800FDF84;
}

loc_800FDF10:
{
    r10 = 0;
    r10_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(2));
    r10_mrot_8 = (r10_rot_8 & 4);
    r10_mdest_8 = (r10 & -5);
    r10 = (r10_mdest_8 | r10_mrot_8);
    r10_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(7));
    r10_mrot_9 = (r10_rot_9 & 3968);
    r10_mdest_9 = (r10 & -3969);
    r10 = (r10_mdest_9 | r10_mrot_9);
    goto loc_800FDF84;
}

loc_800FDF20:
{
    r0 = 0;
    r10 = (r0 | 2);
    r10_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(2));
    r10_mrot_6 = (r10_rot_6 & 4);
    r10_mdest_6 = (r10 & -5);
    r10 = (r10_mdest_6 | r10_mrot_6);
    r10_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(7));
    r10_mrot_7 = (r10_rot_7 & 3968);
    r10_mdest_7 = (r10 & -3969);
    r10 = (r10_mdest_7 | r10_mrot_7);
    goto loc_800FDF84;
}

loc_800FDF34:
{
    r4 = 1;
    r0 = (r5 + -12);
    r10 = 0;
    r10_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(2));
    r10_mrot_10 = (r10_rot_10 & 4);
    r10_mdest_10 = (r10 & -5);
    r10 = (r10_mdest_10 | r10_mrot_10);
    r10_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r10_mrot_11 = (r10_rot_11 & 112);
    r10_mdest_11 = (r10 & -113);
    r10 = (r10_mdest_11 | r10_mrot_11);
    r10_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(7));
    r10_mrot_12 = (r10_rot_12 & 3968);
    r10_mdest_12 = (r10 & -3969);
    r10 = (r10_mdest_12 | r10_mrot_12);
    r10_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r10_mrot_13 = (r10_rot_13 & 28672);
    r10_mdest_13 = (r10 & -28673);
    r10 = (r10_mdest_13 | r10_mrot_13);
    r10_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(15));
    r10_mrot_14 = (r10_rot_14 & 229376);
    r10_mdest_14 = (r10 & -229377);
    r10 = (r10_mdest_14 | r10_mrot_14);
    goto loc_800FDF84;
}

loc_800FDF58:
{
}

loc_800FDF5C:
{
    r10 = 0;
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(2));
    r10_mrot_1 = (r10_rot_1 & 4);
    r10_mdest_1 = (r10 & -5);
    r10 = (r10_mdest_1 | r10_mrot_1);
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(19))) {
        goto loc_800FDF74;
    }
}

loc_800FDF68:
{
    r0 = 2;
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r10_mrot_2 = (r10_rot_2 & 112);
    r10_mdest_2 = (r10 & -113);
    r10 = (r10_mdest_2 | r10_mrot_2);
    goto loc_800FDF7C;
}

loc_800FDF74:
{
    r0 = 3;
    r10_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r10_mrot_3 = (r10_rot_3 & 112);
    r10_mdest_3 = (r10 & -113);
    r10 = (r10_mdest_3 | r10_mrot_3);
}

loc_800FDF7C:
{
    r0 = 2;
    r10_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r10_mrot_5 = (r10_rot_5 & 3968);
    r10_mdest_5 = (r10 & -3969);
    r10 = (r10_mdest_5 | r10_mrot_5);
}

loc_800FDF84:
{
    r9 = MemoryInline::FlatRead32((r2 + -1696));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    r0 = (r8 + -64);
    r5 = 65536;
    r8 = (r9 + r4);
    r4 = 0;
    MemoryInline::FlatWrite32((r8 + 200), r10);
    r4_mrot_0 = (r0 & 63);
    r4_mdest_0 = (r4 & -64);
    r4 = (r4_mdest_0 | r4_mrot_0);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r3));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FDFAC:
{
    r5 = MemoryInline::FlatRead32((r9 + 1532));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r4_mrot_1 = (r4_rot_1 & 256);
    r4_mdest_1 = (r4 & -257);
    r4 = (r4_mdest_1 | r4_mrot_1);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite32((r9 + 1532), r0);
    MemoryInline::FlatWrite32((r8 + 232), r4);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FDFF8;
    }
}

loc_800FDFC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800FDFC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE008;
    }
}

loc_800FDFCC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_800FDFD0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE018;
    }
}

loc_800FDFD4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_800FDFD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE028;
    }
}

loc_800FDFDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4));
}

loc_800FDFE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE038;
    }
}

loc_800FDFE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_800FDFE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE048;
    }
}

loc_800FDFEC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(6));
}

loc_800FDFF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FE058;
    }
}

loc_800FDFF4:
{
    goto loc_800FE068;
}

loc_800FDFF8:
{
    r0 = MemoryInline::FlatRead32((r9 + 128));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(6));
    r0_mrot_7 = (r0_rot_9 & 4032);
    r0_mdest_7 = (r0 & -4033);
    r0 = (r0_mdest_7 | r0_mrot_7);
    MemoryInline::FlatWrite32((r9 + 128), r0);
    goto loc_800FE074;
}

loc_800FE008:
{
    r0 = MemoryInline::FlatRead32((r9 + 128));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(12));
    r0_mrot_6 = (r0_rot_8 & 258048);
    r0_mdest_6 = (r0 & -258049);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::FlatWrite32((r9 + 128), r0);
    goto loc_800FE074;
}

loc_800FE018:
{
    r0 = MemoryInline::FlatRead32((r9 + 128));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(18));
    r0_mrot_5 = (r0_rot_7 & 16515072);
    r0_mdest_5 = (r0 & -16515073);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::FlatWrite32((r9 + 128), r0);
    goto loc_800FE074;
}

loc_800FE028:
{
    r0 = MemoryInline::FlatRead32((r9 + 128));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(24));
    r0_mrot_4 = (r0_rot_6 & 1056964608);
    r0_mdest_4 = (r0 & -1056964609);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::FlatWrite32((r9 + 128), r0);
    goto loc_800FE074;
}

loc_800FE038:
{
    r0 = MemoryInline::FlatRead32((r9 + 132));
    r0_mrot_3 = (r6 & 63);
    r0_mdest_3 = (r0 & -64);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite32((r9 + 132), r0);
    goto loc_800FE074;
}

loc_800FE048:
{
    r0 = MemoryInline::FlatRead32((r9 + 132));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(6));
    r0_mrot_2 = (r0_rot_5 & 4032);
    r0_mdest_2 = (r0 & -4033);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWrite32((r9 + 132), r0);
    goto loc_800FE074;
}

loc_800FE058:
{
    r0 = MemoryInline::FlatRead32((r9 + 132));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(12));
    r0_mrot_1 = (r0_rot_4 & 258048);
    r0_mdest_1 = (r0 & -258049);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r9 + 132), r0);
    goto loc_800FE074;
}

loc_800FE068:
{
    r0 = MemoryInline::FlatRead32((r9 + 132));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(18));
    r0_mrot_0 = (r0_rot_3 & 16515072);
    r0_mdest_0 = (r0 & -16515073);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite32((r9 + 132), r0);
}

loc_800FE074:
{
    r0 = MemoryInline::FlatRead32((r9 + 1532));
    r0 = (r0 | 67108864);
    MemoryInline::FlatWrite32((r9 + 1532), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00001FFD gpr_write=0x00001F31 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800FDE40 func_800FDE40 preserves=true fpr_mask=0x00000000
