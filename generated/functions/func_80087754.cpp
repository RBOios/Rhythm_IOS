#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80087754(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80087754;

loc_80087754:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r4 + -9961472);
}

loc_80087768:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(38529))) {
        goto loc_80087788;
    }
}

loc_80087780:
{
    r31 = (r2 + -16048);
    goto loc_80087804;
}

loc_80087788:
{
    r8 = MemoryInline::FlatRead32((r3 + 20));
    r6 = 0;
    r7 = 0;
    r9 = MemoryInline::FlatRead16(r8);
    ctr = r9;
}

loc_800877A0:
{
    if ((static_cast<uint32_t>(r9) <= static_cast<uint32_t>(0))) {
        goto loc_800877C0;
    }
}

loc_800877A4:
{
    r5 = (r8 + r7);
    r0 = MemoryInline::FlatRead32((r5 + 8));
}

loc_800877B0:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_800877C0;
    }
}

loc_800877B4:
{
    r7 = (r7 + 4);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800877A4;
    }
}

loc_800877C0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r9));
}

loc_800877C4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80087800;
    }
}

loc_800877C8:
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

loc_800877F0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800877F8;
    }
}

loc_800877F4:
{
    goto loc_80087804;
}

loc_800877F8:
{
    r31 = (r2 + -16040);
    goto loc_80087804;
}

loc_80087800:
{
    r31 = (r2 + -16040);
}

loc_80087804:
{
    r6 = MemoryInline::FlatRead32((r29 + 20));
    r4 = 0;
    r5 = 0;
    r0 = MemoryInline::FlatRead16(r6);
    ctr = r0;
}

loc_8008781C:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_8008783C;
    }
}

loc_80087820:
{
    r3 = (r6 + r5);
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_8008782C:
{
    if ((static_cast<uint32_t>(r30) == static_cast<uint32_t>(r0))) {
        goto loc_8008783C;
    }
}

loc_80087830:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80087820;
    }
}

loc_8008783C:
{
    r5 = MemoryInline::FlatRead32((r29 + 8));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r7 = 0;
    r3 = 0x80000000u;
    r5 = (r5 + r0);
    r4 = MemoryInline::FlatRead32((r5 + 8));
    r0 = MemoryInline::FlatRead32((r5 + 16));
    r0 = (r0 - r4);
    r6 = (r31 + r0);
    goto loc_80087904;
}

loc_80087864:
{
    r0 = MemoryInline::FlatRead16(r31);
}

loc_8008786C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(26))) {
        goto loc_80087900;
    }
}

loc_80087870:
{
    r0 = MemoryInline::FlatRead8((r31 + 3));
    r8 = MemoryInline::FlatRead8((r31 + 2));
}

loc_8008787C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80087888;
    }
}

loc_80087880:
{
    r0 = (r7 + 1);
    r7 = (r0 & 255);
}

loc_80087888:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_8008788C:
{
    r9 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80087904;
    }
}

loc_80087894:
{
}

loc_80087898:
{
    r4 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_800878E0;
    }
}

loc_800878A0:
{
    r5 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_800878B8;
    }
}

loc_800878A8:
{
    r0 = (r3 + -2);
}

loc_800878B0:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_800878B8;
    }
}

loc_800878B4:
{
    r5 = 1;
}

loc_800878B8:
{
}

loc_800878BC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800878E0;
    }
}

loc_800878C0:
{
    r0 = (r4 + 7);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & 536870911);
    ctr = r0;
}

loc_800878D0:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(0))) {
        goto loc_800878E0;
    }
}

loc_800878D4:
{
    r31 = (r31 + 8);
    r9 = (r9 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800878D4;
    }
}

loc_800878E0:
{
    r0 = (r8 - r9);
    ctr = r0;
}

loc_800878EC:
{
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(r8))) {
        goto loc_80087904;
    }
}

loc_800878F0:
{
    r31 = (r31 + 1);
    r9 = (r9 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800878F0;
    }
}

loc_800878FC:
{
    goto loc_80087904;
}

loc_80087900:
{
    r31 = (r31 + 2);
}

loc_80087904:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r6));
}

loc_80087908:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80087864;
    }
}

loc_8008790C:
{
    r0 = (r7 + 1);
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r3 = (r0 & 255);
    r29 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00003FF gpr_write=0xE00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80087754 func_80087754 preserves=true fpr_mask=0x00000000
