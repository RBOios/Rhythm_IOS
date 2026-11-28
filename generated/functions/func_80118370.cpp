#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80118370(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80118370;

loc_80118370:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = 0x80360000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r3 + 31560));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80118388:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011847C;
    }
}

loc_8011838C:
{
    r4 = 0x80360000u;
    r5 = 1;
    r4 = (r4 + 31920);
    r0 = MemoryInline::FlatRead32((r4 + 504));
    r0 = (r0 & -1025);
    r0 = (r0 | 32768);
    MemoryInline::FlatWriteRam32((r4 + 504), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011840C;
    }
}

loc_801183AC:
{
    r0 = MemoryInline::FlatRead32((r4 + 760));
    r0 = (r0 & 65535);
}

loc_801183B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(3328))) {
        goto loc_8011840C;
    }
}

loc_801183BC:
{
    r3 = (r3 + 31560);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801183C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801183D8;
    }
}

loc_801183CC:
{
}

loc_801183D0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801183EC;
    }
}

loc_801183D4:
{
    goto loc_8011840C;
}

loc_801183D8:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_801183E0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011840C;
    }
}

loc_801183E4:
{
    r5 = 0;
    goto loc_8011840C;
}

loc_801183EC:
{
    r4 = MemoryInline::FlatRead32((r4 + 128));
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_801183F8:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r0))) {
        goto loc_8011840C;
    }
}

loc_801183FC:
{
    r0 = MemoryInline::FlatRead32((r3 + 16));
}

loc_80118404:
{
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(r0))) {
        goto loc_8011840C;
    }
}

loc_80118408:
{
    r5 = 0;
}

loc_8011840C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80118410:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80118424;
    }
}

loc_80118414:
{
    r3 = 0x80360000u;
    r0 = 0;
    MemoryInline::FlatWriteRam32((r3 + 31560), r0);
    goto loc_8011847C;
}

loc_80118424:
{
    r5 = 0x80360000u;
    r4 = 0x80360000u;
    r4 = (r4 + 31920);
    r6 = 1;
    r3 = (r5 + 31560);
    r0 = MemoryInline::FlatRead32((r4 + 504));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r0 | 1024);
    MemoryInline::FlatWriteRam32((r5 + 31560), r6);
    r0 = (r0 & -32769);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80118450:
{
    MemoryInline::FlatWriteRam32((r4 + 504), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80118460;
    }
}

loc_80118458:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(16));
}

loc_8011845C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80118474;
    }
}

loc_80118460:
{
    r4 = 0x80360000u;
    r4 = (r4 + 31560);
    r3 = MemoryInline::FlatRead32((r4 + 8));
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam32((r4 + 8), r0);
}

loc_80118474:
{
    r3 = 0;
    // inline leaf 0x801187A4 (4 guest instruction(s))
    r4 = 0x80360000u;
    r4 = (r4 + 31752);
    MemoryInline::FlatWriteRam32((r4 + 152), r3);
    // end of inlined leaf 0x801187A4
}

loc_8011847C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r3 = 0x80360000u;
    r3 = MemoryInline::FlatRead32((r3 + 31560));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007B gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80118370 func_80118370 preserves=true fpr_mask=0x00000000
