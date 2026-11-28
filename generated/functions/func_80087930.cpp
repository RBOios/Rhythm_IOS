#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80087930(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;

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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80087930;

loc_80087930:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r4 + -9961472);
}

loc_80087944:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(38529))) {
        goto loc_8008796C;
    }
}

loc_80087964:
{
    r31 = (r2 + -16048);
    goto loc_800879E8;
}

loc_8008796C:
{
    r8 = MemoryInline::FlatRead32((r3 + 20));
    r6 = 0;
    r7 = 0;
    r9 = MemoryInline::FlatRead16(r8);
    ctr = r9;
}

loc_80087984:
{
    if ((static_cast<uint32_t>(r9) <= static_cast<uint32_t>(0))) {
        goto loc_800879A4;
    }
}

loc_80087988:
{
    r5 = (r8 + r7);
    r0 = MemoryInline::FlatRead32((r5 + 8));
}

loc_80087994:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_800879A4;
    }
}

loc_80087998:
{
    r7 = (r7 + 4);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087988;
    }
}

loc_800879A4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r9));
}

loc_800879A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800879E4;
    }
}

loc_800879AC:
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

loc_800879D4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800879DC;
    }
}

loc_800879D8:
{
    goto loc_800879E8;
}

loc_800879DC:
{
    r31 = (r2 + -16040);
    goto loc_800879E8;
}

loc_800879E4:
{
    r31 = (r2 + -16040);
}

loc_800879E8:
{
    r6 = MemoryInline::FlatRead32((r28 + 20));
    r4 = 0;
    r5 = 0;
    r0 = MemoryInline::FlatRead16(r6);
    ctr = r0;
}

loc_80087A00:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_80087A20;
    }
}

loc_80087A04:
{
    r3 = (r6 + r5);
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_80087A10:
{
    if ((static_cast<uint32_t>(r29) == static_cast<uint32_t>(r0))) {
        goto loc_80087A20;
    }
}

loc_80087A14:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087A04;
    }
}

loc_80087A20:
{
    r5 = MemoryInline::FlatRead32((r28 + 8));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r3 = 0;
    r8 = 0;
    r6 = (r5 + r0);
    r4 = 0x80000000u;
    r5 = MemoryInline::FlatRead32((r6 + 8));
    r0 = MemoryInline::FlatRead32((r6 + 16));
    r0 = (r0 - r5);
    r7 = (r31 + r0);
    goto loc_80087B88;
}

loc_80087A4C:
{
    r0 = MemoryInline::FlatRead16(r31);
}

loc_80087A54:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(26))) {
        goto loc_80087B80;
    }
}

loc_80087A58:
{
    r0 = MemoryInline::FlatRead8((r31 + 3));
    r9 = MemoryInline::FlatRead8((r31 + 2));
}

loc_80087A64:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80087B00;
    }
}

loc_80087A68:
{
    r0 = (r8 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r30));
}

loc_80087A70:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80087A80;
    }
}

loc_80087A74:
{
    r0 = (r3 + 2);
    r3 = (r0 & 65535);
    goto loc_80087B90;
}

loc_80087A80:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_80087A84:
{
    r3 = 0;
    r10 = 0;
    r8 = (r8 + 1);
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80087B88;
    }
}

loc_80087A94:
{
}

loc_80087A98:
{
    r5 = (r9 + -8);
    if ((static_cast<int32_t>(r9) <= static_cast<int32_t>(8))) {
        goto loc_80087AE0;
    }
}

loc_80087AA0:
{
    r6 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_80087AB8;
    }
}

loc_80087AA8:
{
    r0 = (r4 + -2);
}

loc_80087AB0:
{
    if ((static_cast<int32_t>(r9) > static_cast<int32_t>(r0))) {
        goto loc_80087AB8;
    }
}

loc_80087AB4:
{
    r6 = 1;
}

loc_80087AB8:
{
}

loc_80087ABC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80087AE0;
    }
}

loc_80087AC0:
{
    r0 = (r5 + 7);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & 536870911);
    ctr = r0;
}

loc_80087AD0:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_80087AE0;
    }
}

loc_80087AD4:
{
    r31 = (r31 + 8);
    r10 = (r10 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087AD4;
    }
}

loc_80087AE0:
{
    r0 = (r9 - r10);
    ctr = r0;
}

loc_80087AEC:
{
    if ((static_cast<int32_t>(r10) >= static_cast<int32_t>(r9))) {
        goto loc_80087B88;
    }
}

loc_80087AF0:
{
    r31 = (r31 + 1);
    r10 = (r10 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087AF0;
    }
}

loc_80087AFC:
{
    goto loc_80087B88;
}

loc_80087B00:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_80087B04:
{
    r10 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80087B88;
    }
}

loc_80087B0C:
{
}

loc_80087B10:
{
    r5 = (r9 + -8);
    if ((static_cast<int32_t>(r9) <= static_cast<int32_t>(8))) {
        goto loc_80087B5C;
    }
}

loc_80087B18:
{
    r6 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_80087B30;
    }
}

loc_80087B20:
{
    r0 = (r4 + -2);
}

loc_80087B28:
{
    if ((static_cast<int32_t>(r9) > static_cast<int32_t>(r0))) {
        goto loc_80087B30;
    }
}

loc_80087B2C:
{
    r6 = 1;
}

loc_80087B30:
{
}

loc_80087B34:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80087B5C;
    }
}

loc_80087B38:
{
    r0 = (r5 + 7);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_7 & 536870911);
    ctr = r0;
}

loc_80087B48:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_80087B5C;
    }
}

loc_80087B4C:
{
    r31 = (r31 + 8);
    r3 = (r3 + 8);
    r10 = (r10 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087B4C;
    }
}

loc_80087B5C:
{
    r0 = (r9 - r10);
    ctr = r0;
}

loc_80087B68:
{
    if ((static_cast<int32_t>(r10) >= static_cast<int32_t>(r9))) {
        goto loc_80087B88;
    }
}

loc_80087B6C:
{
    r31 = (r31 + 1);
    r3 = (r3 + 1);
    r10 = (r10 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087B6C;
    }
}

loc_80087B7C:
{
    goto loc_80087B88;
}

loc_80087B80:
{
    r31 = (r31 + 2);
    r3 = (r3 + 2);
}

loc_80087B88:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r7));
}

loc_80087B8C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80087A4C;
    }
}

loc_80087B90:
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00007FF gpr_write=0xF00007FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80087930 func_80087930 preserves=true fpr_mask=0x00000000
