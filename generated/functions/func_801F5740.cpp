#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F5740(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F5740;

loc_801F5740:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    // inline leaf 0x801EE0B0 (7 guest instruction(s))
}

loc_inl0_0x801EE0B0:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_inl0_0x801EE0B8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_inl0_0x801EE0C4;
    }
}

loc_inl0_0x801EE0BC:
{
    r3 = 0;
    goto loc_inl0_cont_801EE0B0;
}

loc_inl0_0x801EE0C4:
{
    r3 = (r3 + 364);
}

loc_inl0_cont_801EE0B0:
{
    // end of inlined leaf 0x801EE0B0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F5754:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F5764;
    }
}

loc_801F5758:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 52), r0);
    MemoryInline::FlatWrite32((r3 + 56), r0);
}

loc_801F5764:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000200B gpr_write=0x0000000B gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801F5740 func_801F5740 preserves=true fpr_mask=0x00000000
