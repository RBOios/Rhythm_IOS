#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80119740(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80119740;

loc_80119740:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = 0;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r4;
    goto loc_80119844;
}

loc_8011976C:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119774:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r28))) {
        goto loc_80119844;
    }
}

loc_80119778:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
}

loc_80119780:
{
    if ((static_cast<uint32_t>(r28) >= static_cast<uint32_t>(r0))) {
        goto loc_80119844;
    }
}

loc_80119784:
{
    r31 = 0;
    goto loc_80119814;
}

loc_8011978C:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119794:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r28))) {
        goto loc_80119814;
    }
}

loc_80119798:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
}

loc_801197A0:
{
    if ((static_cast<uint32_t>(r28) >= static_cast<uint32_t>(r0))) {
        goto loc_80119814;
    }
}

loc_801197A4:
{
    r30 = 0;
    goto loc_801197E4;
}

loc_801197AC:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_801197B4:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r28))) {
        goto loc_801197E4;
    }
}

loc_801197B8:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r0));
}

loc_801197C0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801197E4;
    }
}

loc_801197C4:
{
    r4 = r28;
    r3 = (r3 + 12);
    ctx->lr = 0x801197D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80119740u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801197D4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801197DC;
    }
}

loc_801197D8:
{
    goto loc_80119800;
}

loc_801197DC:
{
    r3 = r30;
    goto loc_80119800;
}

loc_801197E4:
{
    r4 = r30;
    r3 = (r31 + 12);
    // inline leaf 0x8011AC90 (8 guest instruction(s))
}

loc_inl0_0x8011AC90:
{
}

loc_inl0_0x8011AC94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl0_0x8011ACA0;
    }
}

loc_inl0_0x8011AC98:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl0_cont_8011AC90;
}

loc_inl0_0x8011ACA0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl0_cont_8011AC90:
{
    // end of inlined leaf 0x8011AC90
}

loc_801197F4:
{
    r30 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801197AC;
    }
}

loc_801197FC:
{
    r3 = 0;
}

loc_80119800:
{
}

loc_80119804:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8011980C;
    }
}

loc_80119808:
{
    goto loc_80119830;
}

loc_8011980C:
{
    r3 = r31;
    goto loc_80119830;
}

loc_80119814:
{
    r4 = r31;
    r3 = (r29 + 12);
    // inline leaf 0x8011AC90 (8 guest instruction(s))
}

loc_inl1_0x8011AC90:
{
}

loc_inl1_0x8011AC94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl1_0x8011ACA0;
    }
}

loc_inl1_0x8011AC98:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl1_cont_8011AC90;
}

loc_inl1_0x8011ACA0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl1_cont_8011AC90:
{
    // end of inlined leaf 0x8011AC90
}

loc_80119824:
{
    r31 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8011978C;
    }
}

loc_8011982C:
{
    r3 = 0;
}

loc_80119830:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80119834:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011983C;
    }
}

loc_80119838:
{
    goto loc_80119860;
}

loc_8011983C:
{
    r3 = r29;
    goto loc_80119860;
}

loc_80119844:
{
    r3 = r30;
    r4 = r29;
    // inline leaf 0x8011AC90 (8 guest instruction(s))
}

loc_inl2_0x8011AC90:
{
}

loc_inl2_0x8011AC94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl2_0x8011ACA0;
    }
}

loc_inl2_0x8011AC98:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl2_cont_8011AC90;
}

loc_inl2_0x8011ACA0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl2_cont_8011AC90:
{
    // end of inlined leaf 0x8011AC90
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80119854:
{
    r29 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011976C;
    }
}

loc_8011985C:
{
    r3 = 0;
}

loc_80119860:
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00007FB gpr_write=0xF000001B gpr_return=0x00000018 fpr_read=0x00003FFE fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80119740 func_80119740 preserves=true fpr_mask=0x00000000
