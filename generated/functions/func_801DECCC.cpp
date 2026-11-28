#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DECCC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;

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
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DECCC;

loc_801DECCC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r3 = 65536;
    r0 = (r3 + -32768);
    r12 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    r27 = MemoryInline::FlatRead32((r1 + 40));
    r28 = MemoryInline::FlatRead32((r1 + 44));
    r3 = MemoryInline::FlatRead32((r1 + 48));
    r29 = MemoryInline::FlatRead8((r1 + 55));
    ctr = r0;
}

loc_801DECF8:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
}

loc_801DED00:
{
    r4_addr_2 = (r4 + r0);
    r11 = MemoryInline::FlatRead32(r4_addr_2);
    r4_addr_3 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_3);
    r30 = (r11 & 1023);
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(22));
    r11 = (r11_rot_2 & 15);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r0 = (r0_rot_3 & 262143);
    if ((static_cast<int32_t>(r12) != static_cast<int32_t>(0))) {
        goto loc_801DED5C;
    }
}

loc_801DED18:
{
}

loc_801DED1C:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r5))) {
        goto loc_801DED28;
    }
}

loc_801DED20:
{
}

loc_801DED24:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r6))) {
        goto loc_801DED48;
    }
}

loc_801DED28:
{
}

loc_801DED2C:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r7))) {
        goto loc_801DED38;
    }
}

loc_801DED30:
{
}

loc_801DED34:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r8))) {
        goto loc_801DED48;
    }
}

loc_801DED38:
{
}

loc_801DED3C:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r9))) {
        goto loc_801DED5C;
    }
}

loc_801DED40:
{
}

loc_801DED44:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r10))) {
        goto loc_801DED5C;
    }
}

loc_801DED48:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801DED4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DEE0C;
    }
}

loc_801DED50:
{
    r3 = (r3 + r11);
    r3 = (r3 + 1);
    goto loc_801DEE0C;
}

loc_801DED5C:
{
}

loc_801DED60:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r27))) {
        goto loc_801DED68;
    }
}

loc_801DED64:
{
    r12 = (r12 + 1);
}

loc_801DED68:
{
}

loc_801DED6C:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r28))) {
        goto loc_801DED74;
    }
}

loc_801DED70:
{
    r12 = (r12 + -1);
}

loc_801DED74:
{
    r3 = (r3 + r11);
}

loc_801DED7C:
{
    r3 = (r3 + 1);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r4_addr_4 = (r4 + r0);
    r11 = MemoryInline::FlatRead32(r4_addr_4);
    r4_addr_5 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_5);
    r30 = (r11 & 1023);
    r11_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(22));
    r11 = (r11_rot_3 & 15);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
    r0 = (r0_rot_5 & 262143);
    if ((static_cast<int32_t>(r12) != static_cast<int32_t>(0))) {
        goto loc_801DEDE0;
    }
}

loc_801DED9C:
{
}

loc_801DEDA0:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r5))) {
        goto loc_801DEDAC;
    }
}

loc_801DEDA4:
{
}

loc_801DEDA8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r6))) {
        goto loc_801DEDCC;
    }
}

loc_801DEDAC:
{
}

loc_801DEDB0:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r7))) {
        goto loc_801DEDBC;
    }
}

loc_801DEDB4:
{
}

loc_801DEDB8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r8))) {
        goto loc_801DEDCC;
    }
}

loc_801DEDBC:
{
}

loc_801DEDC0:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r9))) {
        goto loc_801DEDE0;
    }
}

loc_801DEDC4:
{
}

loc_801DEDC8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r10))) {
        goto loc_801DEDE0;
    }
}

loc_801DEDCC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801DEDD0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DEE0C;
    }
}

loc_801DEDD4:
{
    r3 = (r3 + r11);
    r3 = (r3 + 1);
    goto loc_801DEE0C;
}

loc_801DEDE0:
{
}

loc_801DEDE4:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(r27))) {
        goto loc_801DEDEC;
    }
}

loc_801DEDE8:
{
    r12 = (r12 + 1);
}

loc_801DEDEC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r28));
}

loc_801DEDF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801DEDF8;
    }
}

loc_801DEDF4:
{
    r12 = (r12 + -1);
}

loc_801DEDF8:
{
    r3 = (r3 + r11);
    r31 = (r31 + 1);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DECF8;
    }
}

loc_801DEE08:
{
    r3 = 0;
}

loc_801DEE0C:
{
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF8001FFB gpr_write=0xF800180B gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DECCC func_801DECCC preserves=true fpr_mask=0x00000000
