#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011A000(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r10_rot_0 = 0;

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
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011A000;

loc_8011A000:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = (r3 + 60);
    r6 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (r5 + -1);
    r8 = ~(r0 | r0);
    r12 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = -1;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r5 = MemoryInline::FlatRead16((r3 + 18));
    r11 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r5 & 1);
    r5 = 0;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r10 = (r10_rot_0 & 134217727);
    goto loc_8011A08C;
}

loc_8011A048:
{
    r9 = MemoryInline::FlatRead32((r11 + 4));
    r7 = (r11 + 16);
    r0 = (r9 + r7);
    r0 = (r0 - r4);
    r30 = (r8 & r0);
    r0 = (r30 - r7);
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(0))) {
        goto loc_8011A088;
    }
}

loc_8011A064:
{
}

loc_8011A068:
{
    if ((static_cast<uint32_t>(r31) <= static_cast<uint32_t>(r9))) {
        goto loc_8011A088;
    }
}

loc_8011A06C:
{
}

loc_8011A070:
{
    r12 = r11;
    r31 = r9;
    r5 = r30;
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_8011A094;
    }
}

loc_8011A080:
{
}

loc_8011A084:
{
    if ((static_cast<uint32_t>(r9) == static_cast<uint32_t>(r4))) {
        goto loc_8011A094;
    }
}

loc_8011A088:
{
    r11 = MemoryInline::FlatRead32((r11 + 8));
}

loc_8011A08C:
{
}

loc_8011A090:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_8011A048;
    }
}

loc_8011A094:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8011A098:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011A0AC;
    }
}

loc_8011A09C:
{
    r4 = r12;
    r7 = 1;
    ctx->lr = 0x8011A0A8u;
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80119CF0u>(ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8011A0B0;
}

loc_8011A0AC:
{
    r3 = 0;
}

loc_8011A0B0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC001FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8011A000 func_8011A000 preserves=true fpr_mask=0x00000000
