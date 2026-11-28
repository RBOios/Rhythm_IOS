#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C1A40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C1A40;

loc_801C1A40:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    // inline leaf 0x801ADF90 (13 guest instruction(s))
}

loc_inl0_0x801ADF90:
{
    r4 = MemoryInline::FlatRead32((r3 + 112));
    r0 = MemoryInline::FlatRead32((r3 + 108));
}

loc_inl0_0x801ADF9C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_inl0_0x801ADFA8;
    }
}

loc_inl0_0x801ADFA0:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 112), r0);
}

loc_inl0_0x801ADFA8:
{
    r4 = MemoryInline::FlatRead32((r3 + 172));
    r0 = MemoryInline::FlatRead32((r3 + 168));
}

loc_inl0_0x801ADFB4:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801ADFB8:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 172), r0);
    goto loc_inl0_cont_801ADF90;
}

loc_inl0_return:
{
}

loc_inl0_cont_801ADF90:
{
    // end of inlined leaf 0x801ADF90
    r31 = r29;
    r30 = 0;
}

loc_801C1A68:
{
    r4 = r30;
    r3 = (r29 + 272);
    // inline leaf 0x801C1330 (8 guest instruction(s))
}

loc_inl1_0x801C1330:
{
}

loc_inl1_0x801C1334:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(7))) {
        goto loc_inl1_0x801C1340;
    }
}

loc_inl1_0x801C1338:
{
    r3 = 0;
    goto loc_inl1_cont_801C1330;
}

loc_inl1_0x801C1340:
{
    r0 = (r4 * 56);
    r3 = (r3 + r0);
    r3 = (r3 + 2904);
}

loc_inl1_cont_801C1330:
{
    // end of inlined leaf 0x801C1330
}

loc_801C1A78:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801C1A94;
    }
}

loc_801C1A7C:
{
    r3 = MemoryInline::FlatRead32((r31 + 3644));
    r0 = MemoryInline::FlatRead32((r31 + 3640));
}

loc_801C1A88:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801C1A94;
    }
}

loc_801C1A8C:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 3644), r0);
}

loc_801C1A94:
{
    r30 = (r30 + 1);
    r31 = (r31 + 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(8));
}

loc_801C1AA0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C1A68;
    }
}

loc_801C1AA4:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000001B gpr_write=0xE000001B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C1A40 func_801C1A40 preserves=true fpr_mask=0x00000000
