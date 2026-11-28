#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80119BB0(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_80119BB0;

loc_80119BB0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80370000u;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = 0;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    goto loc_80119CB4;
}

loc_80119BDC:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119BE4:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r28))) {
        goto loc_80119CB4;
    }
}

loc_80119BE8:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
}

loc_80119BF0:
{
    if ((static_cast<uint32_t>(r28) >= static_cast<uint32_t>(r0))) {
        goto loc_80119CB4;
    }
}

loc_80119BF4:
{
    r30 = 0;
    goto loc_80119C84;
}

loc_80119BFC:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119C04:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r28))) {
        goto loc_80119C84;
    }
}

loc_80119C08:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
}

loc_80119C10:
{
    if ((static_cast<uint32_t>(r28) >= static_cast<uint32_t>(r0))) {
        goto loc_80119C84;
    }
}

loc_80119C14:
{
    r31 = 0;
    goto loc_80119C54;
}

loc_80119C1C:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119C24:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r28))) {
        goto loc_80119C54;
    }
}

loc_80119C28:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r0));
}

loc_80119C30:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80119C54;
    }
}

loc_80119C34:
{
    r4 = r28;
    r3 = (r3 + 12);
    ctx->lr = 0x80119C40u;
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

loc_80119C44:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80119C4C;
    }
}

loc_80119C48:
{
    goto loc_80119C70;
}

loc_80119C4C:
{
    r3 = r31;
    goto loc_80119C70;
}

loc_80119C54:
{
    r4 = r31;
    r3 = (r30 + 12);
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

loc_80119C64:
{
    r31 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80119C1C;
    }
}

loc_80119C6C:
{
    r3 = 0;
}

loc_80119C70:
{
}

loc_80119C74:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80119C7C;
    }
}

loc_80119C78:
{
    goto loc_80119CA0;
}

loc_80119C7C:
{
    r3 = r30;
    goto loc_80119CA0;
}

loc_80119C84:
{
    r4 = r30;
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

loc_80119C94:
{
    r30 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80119BFC;
    }
}

loc_80119C9C:
{
    r3 = 0;
}

loc_80119CA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80119CA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80119CAC;
    }
}

loc_80119CA8:
{
    goto loc_80119CD0;
}

loc_80119CAC:
{
    r3 = r29;
    goto loc_80119CD0;
}

loc_80119CB4:
{
    r4 = r29;
    r3 = (r31 + -32544);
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

loc_80119CC4:
{
    r29 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80119BDC;
    }
}

loc_80119CCC:
{
    r3 = 0;
}

loc_80119CD0:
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
// RECOMP_REGISTRATION base 0x80119BB0 func_80119BB0 preserves=true fpr_mask=0x00000000
