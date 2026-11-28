#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80097304(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80097304;

loc_80097304:
{
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r3 = (r3 + 320);
    // inline leaf 0x801DA520 (7 guest instruction(s))
}

loc_inl0_0x801DA520:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_inl0_0x801DA528:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl0_0x801DA534;
    }
}

loc_inl0_0x801DA52C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 16));
    goto loc_inl0_cont_801DA520;
}

loc_inl0_0x801DA534:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1468));
}

loc_inl0_cont_801DA520:
{
    // end of inlined leaf 0x801DA520
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000002 fpr_return=0x00000002 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80097304 func_80097304 preserves=true fpr_mask=0x00000000
