#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80114364(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint32_t r0_subfic_ra_3 = 0;
    uint32_t r0_subfic_ra_4 = 0;
    uint32_t r0_subfic_ra_5 = 0;
    uint32_t r0_subfic_ra_6 = 0;
    uint32_t r0_subfic_ra_7 = 0;
    uint32_t r0_subfic_ra_8 = 0;
    uint32_t r0_subfic_ra_9 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80114364;

loc_80114364:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80114368:
{
    r8 = (r4 & 255);
    r7 = r3;
    r6 = 255;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80114378:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(30));
    r0 = (r0_rot_1 & 1073741823);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011437C:
{
    ctr = r0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80114450;
    }
}

loc_80114384:
{
    r10 = (r7 & -4);
    r0 = (r7 - r10);
    r4 = MemoryInline::FlatRead32(r10);
    r0_subfic_ra_2 = r0;
    r0 = (3 - r0_subfic_ra_2);
    r7 = (r7 + 1);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r9 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
    r4 = (r4 & ~r9);
    r0 = (r9 & r0);
    r0 = (r4 | r0);
    MemoryInline::FlatWrite32(r10, r0);
    r10 = (r7 & -4);
    r0 = (r7 - r10);
    r4 = MemoryInline::FlatRead32(r10);
    r0_subfic_ra_3 = r0;
    r0 = (3 - r0_subfic_ra_3);
    r7 = (r7 + 1);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_4 & -8);
    r9 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
    r4 = (r4 & ~r9);
    r0 = (r9 & r0);
    r0 = (r4 | r0);
    MemoryInline::FlatWrite32(r10, r0);
    r10 = (r7 & -4);
    r0 = (r7 - r10);
    r4 = MemoryInline::FlatRead32(r10);
    r0_subfic_ra_4 = r0;
    r0 = (3 - r0_subfic_ra_4);
    r7 = (r7 + 1);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_5 & -8);
    r9 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
    r4 = (r4 & ~r9);
    r0 = (r9 & r0);
    r0 = (r4 | r0);
    MemoryInline::FlatWrite32(r10, r0);
    r10 = (r7 & -4);
    r0 = (r7 - r10);
    r4 = MemoryInline::FlatRead32(r10);
    r0_subfic_ra_5 = r0;
    r0 = (3 - r0_subfic_ra_5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r0_subfic_ra_5) ? 1u : 0u) << 29);
    r7 = (r7 + 1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_6 & -8);
    r9 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
    r4 = (r4 & ~r9);
    r0 = (r9 & r0);
    r0 = (r4 | r0);
    MemoryInline::FlatWrite32(r10, r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80114384;
    }
}

loc_80114448:
{
    r5 = (r5 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8011444C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80114450:
{
    ctr = r5;
}

loc_80114454:
{
    r10 = (r7 & -4);
    r0 = (r7 - r10);
    r4 = MemoryInline::FlatRead32(r10);
    r0_subfic_ra_8 = r0;
    r0 = (3 - r0_subfic_ra_8);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r0_subfic_ra_8) ? 1u : 0u) << 29);
    r7 = (r7 + 1);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_9 & -8);
    r9 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
    r4 = (r4 & ~r9);
    r0 = (r9 & r0);
    r0 = (r4 | r0);
    MemoryInline::FlatWrite32(r10, r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80114454;
    }
}

loc_80114488:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007F9 gpr_write=0x000007F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80114364 func_80114364 preserves=true fpr_mask=0x00000000
