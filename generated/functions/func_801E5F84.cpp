#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E5F84(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E5F84;

loc_801E5F84:
{
}

loc_801E5F88:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801E5F90;
    }
}

loc_801E5F8C:
{
    r4 = (r3 + 11324);
}

loc_801E5F90:
{
    r3 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E5F98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E5F9C:
{
    // inline leaf 0x801AD570 (6 guest instruction(s))
}

loc_inl0_0x801AD570:
{
    r0 = MemoryInline::FlatRead8((r3 + 133));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_inl0_0x801AD578:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801AD57C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 132), static_cast<uint8_t>(r0));
    goto loc_inl0_cont_801AD570;
}

loc_inl0_return:
{
}

loc_inl0_cont_801AD570:
{
    // end of inlined leaf 0x801AD570
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E5F84 func_801E5F84 preserves=true fpr_mask=0x00000000
