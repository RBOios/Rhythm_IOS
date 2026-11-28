#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D3438(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D3438;

loc_801D3438:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r0 = MemoryInline::FlatRead8((r13 + -24344));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D3454:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D34EC;
    }
}

loc_801D3458:
{
    // inline leaf 0x800DAFC0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29720));
    // end of inlined leaf 0x800DAFC0
    r31 = r3;
    // inline leaf 0x800DAF90 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAF90
    r30 = r3;
    r3 = r31;
    r4 = (r30 - r31);
    r5 = 0;
    ctx->lr = 0x801D3478u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011A240u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r13 + -24352), r3);
    r3 = r30;
    // inline leaf 0x800DB020 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r13 + -29720), r3);
    // end of inlined leaf 0x800DB020
    // inline leaf 0x800DAFD0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -29716));
    // end of inlined leaf 0x800DAFD0
    r30 = r3;
    // inline leaf 0x800DAFA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26708));
    // end of inlined leaf 0x800DAFA0
    r4 = (r3 - r30);
    r0 = 67108864;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_801D349C:
{
    r31 = r3;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801D34AC;
    }
}

loc_801D34A4:
{
    r4 = (r4 + -67108864);
    r31 = (r3 + -67108864);
}

loc_801D34AC:
{
    r3 = r30;
    r5 = 0;
    ctx->lr = 0x801D34B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011A240u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r13 + -24348), r3);
    r3 = r31;
    // inline leaf 0x800DB030 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r13 + -29716), r3);
    // end of inlined leaf 0x800DB030
    r3 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24344), static_cast<uint8_t>(r3));
    r4 = 0;
    r3 = MemoryInline::FlatRead32((r13 + -24352));
    MemoryInline::FlatWrite8((r13 + -24343), static_cast<uint8_t>(r0));
    ctx->lr = 0x801D34E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011A600u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -24348));
    r4 = 0;
    ctx->lr = 0x801D34ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011A600u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801D34EC:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801D3438 func_801D3438 preserves=true fpr_mask=0x00000000
