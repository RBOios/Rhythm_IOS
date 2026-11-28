#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800639D8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800639D8;

loc_800639D8:
{
    r0 = MemoryInline::FlatRead8((r3 + 1788));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800639E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_800639E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800639E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800639F8;
    }
}

loc_800639EC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19632));
    MemoryInline::FlatWriteFloat32((r3 + 1800), f0.d);
    goto loc_80063A00;
}

loc_800639F8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19652));
    MemoryInline::FlatWriteFloat32((r3 + 1800), f0.d);
}

loc_80063A00:
{
    MemoryInline::FlatWrite8((r3 + 1788), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001C gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800639D8 func_800639D8 preserves=true fpr_mask=0x00000000
