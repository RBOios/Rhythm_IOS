#include "rhf_timing_calibration.h"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7EE8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;

    goto loc_801E7EE8;

loc_801E7EE8:
{
    f4.d = RhfCalibratedTargetTick((r3 + 88));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_801E7F0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E7F1C;
    }
}

loc_801E7F10:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E7F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E7F1C;
    }
}

loc_801E7F18:
{
    r0 = 1;
}

loc_801E7F1C:
{
    r3 = r0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000009 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000007 fpr_write=0x00000019 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E7EE8 func_801E7EE8 preserves=true fpr_mask=0x00000000
