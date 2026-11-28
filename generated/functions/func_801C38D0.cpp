#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C38D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;

    goto loc_801C38D0;

loc_801C38D0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1112));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801C38E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C38E8;
    }
}

loc_801C38E4:
{
    f1.d = f0.d;
}

loc_801C38E8:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 196));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801C38F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801C38F4:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 196), f1.d);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000003 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C38D0 func_801C38D0 preserves=true fpr_mask=0x00000000
