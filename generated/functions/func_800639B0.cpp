#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800639B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;

    goto loc_800639B0;

loc_800639B0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -19652));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_800639B8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800639C8;
    }
}

loc_800639BC:
{
    MemoryInline::FlatWriteFloat32((r3 + 17600), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 17604), f1.d);
    ctx->fpr[0] = f0;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_800639C8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19632));
    MemoryInline::FlatWriteFloat32((r3 + 17600), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 17604), f2.d);
    ctx->fpr[0] = f0;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000006 fpr_write=0x00000005 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800639B0 func_800639B0 preserves=true fpr_mask=0x00000000
