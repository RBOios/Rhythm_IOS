#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80177BF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80177BF0;

loc_80177BF0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
}

loc_80177C0C:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80177C1C;
    }
}

loc_80177C14:
{
    r4 = 0;
    goto loc_80177C30;
}

loc_80177C1C:
{
    r0 = MemoryInline::FlatRead32((r3 + 16));
    r4 = 2;
}

loc_80177C28:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80177C30;
    }
}

loc_80177C2C:
{
    r4 = 1;
}

loc_80177C30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_80177C34:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80177C68;
    }
}

loc_80177C38:
{
    r3 = MemoryInline::FlatRead32((r3 + 16));
    r5 = 0;
    r4 = MemoryInline::FlatRead32((r31 + 44));
    ctx->lr = 0x80177C48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011A240u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = 0x803B0000u;
    r4 = r3;
    r3 = (r30 + 3152);
    r5 = 32;
    // inline leaf 0x8011AB70 (7 guest instruction(s))
    r6 = (r2 + -376);
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r6);
    MemoryInline::FlatWriteRam32((r3 + 4), r4);
    MemoryInline::FlatWriteRam32((r3 + 8), r5);
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    // end of inlined leaf 0x8011AB70
    r3 = 0x80310000u;
    r0 = (r30 + 3152);
    MemoryInline::FlatWriteRam32((r3 + 1828), r0);
}

loc_80177C68:
{
    r5 = MemoryInline::FlatRead32((r31 + 60));
}

loc_80177C70:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80177C7C;
    }
}

loc_80177C74:
{
    r3 = 0;
    goto loc_80177C90;
}

loc_80177C7C:
{
    r0 = MemoryInline::FlatRead32((r31 + 16));
    r3 = 2;
}

loc_80177C88:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80177C90;
    }
}

loc_80177C8C:
{
    r3 = 1;
}

loc_80177C90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80177C94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177CAC;
    }
}

loc_80177C98:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80177C9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177CC4;
    }
}

loc_80177CA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_80177CA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177CD8;
    }
}

loc_80177CA8:
{
    goto loc_80177CE8;
}

loc_80177CAC:
{
    r4 = 0x803B0000u;
    r0 = MemoryInline::FlatRead32((r31 + 60));
    r3 = 0x80310000u;
    MemoryInline::FlatWriteRam32((r4 + 3344), r5);
    MemoryInline::FlatWriteRam32((r3 + 1828), r0);
    goto loc_80177CE8;
}

loc_80177CC4:
{
    r4 = 0x80310000u;
    r3 = 0x803B0000u;
    r0 = MemoryInline::FlatRead32((r4 + 1828));
    MemoryInline::FlatWriteRam32((r3 + 3344), r0);
    goto loc_80177CE8;
}

loc_80177CD8:
{
    r4 = 0x803B0000u;
    r3 = 0x80310000u;
    r0 = MemoryInline::FlatRead32((r4 + 3344));
    MemoryInline::FlatWriteRam32((r3 + 1828), r0);
}

loc_80177CE8:
{
    r3 = r31;
    ctx->lr = 0x80177CF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801781F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    // inline leaf 0x80178240 (3 guest instruction(s))
    r3 = 0x803B0000u;
    r3 = MemoryInline::FlatRead32((r3 + 3168));
    // end of inlined leaf 0x80178240
    ctx->lr = 0x80177CF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80178250u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80177BF0 func_80177BF0 preserves=true fpr_mask=0x00000000
