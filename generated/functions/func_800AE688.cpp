#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800AE688(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800AE688;

loc_800AE688:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 92));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(10));
}

loc_800AE6A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800AE6B4;
    }
}

loc_800AE6AC:
{
    r3 = 0;
    goto loc_800AE70C;
}

loc_800AE6B4:
{
    r3 = MemoryInline::FlatRead32((r31 + 92));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(20));
}

loc_800AE6C0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800AE6D8;
    }
}

loc_800AE6C4:
{
    r3 = 0x803D0000u;
    r4 = 2;
    r3 = (r3 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    InvokeDirectCpu<0x801DA7D8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    xer = ctx->xer;
    goto loc_800AE70C;
}

loc_800AE6D8:
{
    r3 = MemoryInline::FlatRead32((r31 + 92));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(30));
}

loc_800AE6E4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800AE6FC;
    }
}

loc_800AE6E8:
{
    r3 = 0x803D0000u;
    r4 = 3;
    r3 = (r3 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    InvokeDirectCpu<0x801DA7D8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    xer = ctx->xer;
    goto loc_800AE70C;
}

loc_800AE6FC:
{
    r3 = 0x803D0000u;
    r4 = 4;
    r3 = (r3 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    InvokeDirectCpu<0x801DA7D8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    xer = ctx->xer;
}

loc_800AE70C:
{
    r4 = MemoryInline::FlatRead32((r31 + 72));
    r0 = (r3 + 2);
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000001A gpr_write=0x80000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800AE688 func_800AE688 preserves=true fpr_mask=0x00000000
