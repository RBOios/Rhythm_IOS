#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DEBCC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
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
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint32_t r4_addr_8 = 0;
    uint32_t r4_addr_9 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DEBCC;

loc_801DEBCC:
{
    r0 = 16384;
    r3 = 0;
    r7 = 0;
    ctr = r0;
}

loc_801DEBDC:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4_addr_2 = (r4 + r0);
    r6 = MemoryInline::FlatRead32(r4_addr_2);
    r4_addr_3 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_3);
    r8 = (r6 & 1023);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(22));
    r6 = (r6_rot_2 & 15);
}

loc_801DEBF4:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r0 = (r0_rot_3 & 262143);
    if ((static_cast<uint32_t>(r8) != static_cast<uint32_t>(14))) {
        goto loc_801DEC04;
    }
}

loc_801DEBFC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_801DEC00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801DEC04:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(3));
}

loc_801DEC08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DECC4;
    }
}

loc_801DEC0C:
{
    r3 = (r3 + r6);
    r3 = (r3 + 1);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r4_addr_4 = (r4 + r0);
    r6 = MemoryInline::FlatRead32(r4_addr_4);
    r4_addr_5 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_5);
    r8 = (r6 & 1023);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(22));
    r6 = (r6_rot_3 & 15);
}

loc_801DEC2C:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r0 = (r0_rot_5 & 262143);
    if ((static_cast<uint32_t>(r8) != static_cast<uint32_t>(14))) {
        goto loc_801DEC3C;
    }
}

loc_801DEC34:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_801DEC38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801DEC3C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(3));
}

loc_801DEC40:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DECC4;
    }
}

loc_801DEC44:
{
    r3 = (r3 + r6);
    r3 = (r3 + 1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r4_addr_6 = (r4 + r0);
    r6 = MemoryInline::FlatRead32(r4_addr_6);
    r4_addr_7 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_7);
    r8 = (r6 & 1023);
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(22));
    r6 = (r6_rot_4 & 15);
}

loc_801DEC64:
{
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r0 = (r0_rot_7 & 262143);
    if ((static_cast<uint32_t>(r8) != static_cast<uint32_t>(14))) {
        goto loc_801DEC74;
    }
}

loc_801DEC6C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_801DEC70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801DEC74:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(3));
}

loc_801DEC78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DECC4;
    }
}

loc_801DEC7C:
{
    r3 = (r3 + r6);
    r3 = (r3 + 1);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & -4);
    r4_addr_8 = (r4 + r0);
    r6 = MemoryInline::FlatRead32(r4_addr_8);
    r4_addr_9 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_9);
    r8 = (r6 & 1023);
    r6_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(22));
    r6 = (r6_rot_5 & 15);
}

loc_801DEC9C:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r0 = (r0_rot_9 & 262143);
    if ((static_cast<uint32_t>(r8) != static_cast<uint32_t>(14))) {
        goto loc_801DECAC;
    }
}

loc_801DECA4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_801DECA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801DECAC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(3));
}

loc_801DECB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DECC4;
    }
}

loc_801DECB4:
{
    r3 = (r3 + r6);
    r7 = (r7 + 3);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DEBDC;
    }
}

loc_801DECC4:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F9 gpr_write=0x000001C9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DEBCC func_801DEBCC preserves=true fpr_mask=0x00000000
