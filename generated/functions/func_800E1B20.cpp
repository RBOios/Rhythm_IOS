#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E1B20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E1B20;

loc_800E1B20:
{
    r3 = 0x80350000u;
    r0 = MemoryInline::FlatRead32((r3 + -30656));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E1B2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E1B40;
    }
}

loc_800E1B30:
{
    r3 = (r3 + -30656);
    r0 = MemoryInline::FlatRead32((r3 + 4));
    r3 = (r0 | -2147483648);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_800E1B40:
{
    r3 = -872415232;
    r0 = MemoryInline::FlatRead32((r3 + 12324));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r3 = (r3_rot_0 & 536870911);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800E1B20 func_800E1B20 preserves=true fpr_mask=0x00000000
