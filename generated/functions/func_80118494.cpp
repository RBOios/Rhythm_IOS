#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80118494(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80118494;

loc_80118494:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801184A0:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801184B0;
    }
}

loc_801184A8:
{
    r3 = 1795;
    goto loc_8011850C;
}

loc_801184B0:
{
    r4 = 0x80360000u;
    r7 = 0x80360000u;
    r4 = (r4 + 31920);
    r5 = 1;
    r0 = MemoryInline::FlatRead32((r4 + 504));
    r6 = (r7 + 31560);
    r8 = 0;
    MemoryInline::FlatWriteRam32((r6 + 4), r8);
    r0 = (r0 | 1024);
    r0 = (r0 & -32769);
    MemoryInline::FlatWriteRam32((r6 + 8), r3);
    MemoryInline::FlatWriteRam32((r7 + 31560), r5);
    MemoryInline::FlatWriteRam32((r4 + 504), r0);
}

loc_801184EC:
{
    r4 = 0x80360000u;
    r4 = (r4 + 31560);
    r3 = MemoryInline::FlatRead32((r4 + 8));
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam32((r4 + 8), r0);
    r3 = 0;
    // inline leaf 0x801187A4 (4 guest instruction(s))
    r4 = 0x80360000u;
    r4 = (r4 + 31752);
    MemoryInline::FlatWriteRam32((r4 + 152), r3);
    // end of inlined leaf 0x801187A4
    r3 = 0;
}

loc_8011850C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001FB gpr_write=0x000001FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80118494 func_80118494 preserves=true fpr_mask=0x00000000
