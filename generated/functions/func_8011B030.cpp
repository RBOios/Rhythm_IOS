#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011B030(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011B030;

loc_8011B030:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r0 = MemoryInline::FlatRead32((r13 + -25200));
}

loc_8011B050:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8011B064;
    }
}

loc_8011B054:
{
    // inline leaf 0x8011C8A0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25172));
    // end of inlined leaf 0x8011C8A0
    MemoryInline::FlatWrite32((r13 + -25188), r3);
    // inline leaf 0x8011C890 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25168));
    // end of inlined leaf 0x8011C890
    MemoryInline::FlatWrite32((r13 + -25184), r3);
}

loc_8011B064:
{
    r3 = MemoryInline::FlatRead32((r13 + -25188));
    r0 = MemoryInline::FlatRead32((r13 + -25200));
    r3 = (r3 + 31);
    r3 = (r3 & -32);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011B078:
{
    MemoryInline::FlatWrite32((r13 + -25196), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011B0A8;
    }
}

loc_8011B080:
{
    r0 = MemoryInline::FlatRead32((r13 + -25184));
    r4 = (r3 + 64);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_8011B08C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8011B0A8;
    }
}

loc_8011B090:
{
    r3 = 0x80300000u;
    r3 = (r3 + 25568);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8011B0A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = -22;
    goto loc_8011B13C;
}

loc_8011B0A8:
{
    r4 = (r13 + -29248);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -25196));
    r4 = 0;
    ctx->lr = 0x8011B0BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011D1E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8011B0C0:
{
    MemoryInline::FlatWrite32((r13 + -29256), r3);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8011B0D0;
    }
}

loc_8011B0C8:
{
    r31 = r3;
    goto loc_8011B13C;
}

loc_8011B0D0:
{
    r4 = MemoryInline::FlatRead32((r13 + -25200));
    r30 = MemoryInline::FlatRead32((r13 + -25196));
}

loc_8011B0DC:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8011B108;
    }
}

loc_8011B0E0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25184));
    r3 = (r30 + 5440);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8011B0EC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8011B108;
    }
}

loc_8011B0F0:
{
    r3 = 0x80300000u;
    r3 = (r3 + 25568);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8011B100u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = -22;
    goto loc_8011B13C;
}

loc_8011B108:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8011B10C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011B120;
    }
}

loc_8011B110:
{
    r3 = (r30 + 5440);
    // inline leaf 0x8011C8B0 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r13 + -25172), r3);
    // end of inlined leaf 0x8011C8B0
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -25200), r0);
}

loc_8011B120:
{
    r3 = r30;
    r4 = 5440;
    ctx->lr = 0x8011B12Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011E320u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8011B130:
{
    MemoryInline::FlatWrite32((r13 + -25180), r3);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8011B13C;
    }
}

loc_8011B138:
{
    r31 = -22;
}

loc_8011B13C:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8011B030 func_8011B030 preserves=true fpr_mask=0x00000000
