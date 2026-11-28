#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80087BB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80087BB0;

loc_80087BB0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r4 + -9961472);
}

loc_80087BC4:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r27 = r3;
    r28 = r4;
    r29 = r5;
    r30 = r6;
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(38529))) {
        goto loc_80087BE4;
    }
}

loc_80087BDC:
{
    r31 = (r2 + -16048);
    goto loc_80087C60;
}

loc_80087BE4:
{
    r8 = MemoryInline::FlatRead32((r3 + 20));
    r6 = 0;
    r7 = 0;
    r9 = MemoryInline::FlatRead16(r8);
    ctr = r9;
}

loc_80087BFC:
{
    if ((static_cast<uint32_t>(r9) <= static_cast<uint32_t>(0))) {
        goto loc_80087C1C;
    }
}

loc_80087C00:
{
    r5 = (r8 + r7);
    r0 = MemoryInline::FlatRead32((r5 + 8));
}

loc_80087C0C:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_80087C1C;
    }
}

loc_80087C10:
{
    r7 = (r7 + 4);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087C00;
    }
}

loc_80087C1C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r9));
}

loc_80087C20:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80087C5C;
    }
}

loc_80087C24:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r5 = MemoryInline::FlatRead32((r3 + 12));
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r0 = (r0 & -2);
    r31 = (r5 + r0);
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CCECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
}

loc_80087C4C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80087C54;
    }
}

loc_80087C50:
{
    goto loc_80087C60;
}

loc_80087C54:
{
    r31 = (r2 + -16040);
    goto loc_80087C60;
}

loc_80087C5C:
{
    r31 = (r2 + -16040);
}

loc_80087C60:
{
    r6 = MemoryInline::FlatRead32((r27 + 20));
    r4 = 0;
    r5 = 0;
    r0 = MemoryInline::FlatRead16(r6);
    ctr = r0;
}

loc_80087C78:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_80087C98;
    }
}

loc_80087C7C:
{
    r3 = (r6 + r5);
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_80087C88:
{
    if ((static_cast<uint32_t>(r28) == static_cast<uint32_t>(r0))) {
        goto loc_80087C98;
    }
}

loc_80087C8C:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087C7C;
    }
}

loc_80087C98:
{
    r5 = MemoryInline::FlatRead32((r27 + 8));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r7 = 0;
    r3 = 0x80000000u;
    r5 = (r5 + r0);
    r4 = MemoryInline::FlatRead32((r5 + 8));
    r0 = MemoryInline::FlatRead32((r5 + 16));
    r0 = (r0 - r4);
    r6 = (r31 + r0);
    goto loc_80087DBC;
}

loc_80087CC0:
{
    r4 = MemoryInline::FlatRead16(r31);
}

loc_80087CC8:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(26))) {
        goto loc_80087DA4;
    }
}

loc_80087CCC:
{
    r0 = MemoryInline::FlatRead8((r31 + 3));
    r8 = MemoryInline::FlatRead8((r31 + 2));
}

loc_80087CD8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80087D74;
    }
}

loc_80087CDC:
{
    r0 = (r7 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r29));
}

loc_80087CE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80087CF8;
    }
}

loc_80087CE8:
{
    r0 = 0;
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    r3 = r31;
    goto loc_80087DC8;
}

loc_80087CF8:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_80087CFC:
{
    r9 = 0;
    r7 = (r7 + 1);
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80087DBC;
    }
}

loc_80087D08:
{
}

loc_80087D0C:
{
    r4 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_80087D54;
    }
}

loc_80087D14:
{
    r5 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_80087D2C;
    }
}

loc_80087D1C:
{
    r0 = (r3 + -2);
}

loc_80087D24:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_80087D2C;
    }
}

loc_80087D28:
{
    r5 = 1;
}

loc_80087D2C:
{
}

loc_80087D30:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80087D54;
    }
}

loc_80087D34:
{
    r0 = (r4 + 7);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & 536870911);
    ctr = r0;
}

loc_80087D44:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(0))) {
        goto loc_80087D54;
    }
}

loc_80087D48:
{
    r31 = (r31 + 8);
    r9 = (r9 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087D48;
    }
}

loc_80087D54:
{
    r0 = (r8 - r9);
    ctr = r0;
}

loc_80087D60:
{
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(r8))) {
        goto loc_80087DBC;
    }
}

loc_80087D64:
{
    r31 = (r31 + 1);
    r9 = (r9 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087D64;
    }
}

loc_80087D70:
{
    goto loc_80087DBC;
}

loc_80087D74:
{
    r0 = (r7 & 255);
    ctr = r8;
}

loc_80087D80:
{
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(0))) {
        goto loc_80087DBC;
    }
}

loc_80087D84:
{
}

loc_80087D88:
{
    r4 = MemoryInline::FlatRead8(r31);
    r31 = (r31 + 1);
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r29))) {
        goto loc_80087D9C;
    }
}

loc_80087D94:
{
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r4));
    r30 = (r30 + 1);
}

loc_80087D9C:
{
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087D84;
    }
}

loc_80087DA0:
{
    goto loc_80087DBC;
}

loc_80087DA4:
{
    r0 = (r7 & 255);
    r31 = (r31 + 2);
}

loc_80087DB0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r29))) {
        goto loc_80087DBC;
    }
}

loc_80087DB4:
{
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r4));
    r30 = (r30 + 2);
}

loc_80087DBC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r6));
}

loc_80087DC0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80087CC0;
    }
}

loc_80087DC4:
{
    r3 = 0;
}

loc_80087DC8:
{
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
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

// RECOMP_GUEST_ABI gpr_read=0xF80003FF gpr_write=0xF80003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80087BB0 func_80087BB0 preserves=true fpr_mask=0x00000000
