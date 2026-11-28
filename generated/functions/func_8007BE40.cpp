#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007BE40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8007BE40;

loc_8007BE40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8007BE44:
{
    MemoryInline::FlatWrite32((r3 + 2684), r4);
    r5 = r3;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007BE5C;
    }
}

loc_8007BE50:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = 0;
    // inline leaf 0x801DC034 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 8200), r4);
    // end of inlined leaf 0x801DC034
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_8007BE5C:
{
    r0 = (r4 * 268);
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = (r5 + r0);
    r4 = MemoryInline::FlatRead32((r4 + 8));
    // inline leaf 0x801DC034 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 8200), r4);
    // end of inlined leaf 0x801DC034
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002018 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8007BE40 func_8007BE40 preserves=true fpr_mask=0x00000000
