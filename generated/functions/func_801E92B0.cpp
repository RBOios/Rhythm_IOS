#include "rhf_timing_calibration.h"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E92B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f30_entry = 0.0;
    double leaf_stack_saved_f31_entry = 0.0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E92B0;

loc_801E92B0:
{
    leaf_stack_saved_f30_entry = f30.d;
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f31.d = f2.d;
    f30.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    r31 = MemoryInline::FlatRead32((r3 + 12));
    goto loc_801E9318;
}

loc_801E92E0:
{
    r3 = r31;
    r4 = r30;
    // inline leaf 0x801E7D2C (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r4 - r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_2 & 134217727);
    // end of inlined leaf 0x801E7D2C
}

loc_801E92F0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E9314;
    }
}

loc_801E92F4:
{
    f1.d = f30.d;
    r3 = r31;
    f2.d = f31.d;
    // inline leaf 0x801E7EE8 (15 guest instruction(s))
}

loc_inl1_0x801E7EE8:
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

loc_inl1_0x801E7F0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl1_0x801E7F1C;
    }
}

loc_inl1_0x801E7F10:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl1_0x801E7F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl1_0x801E7F1C;
    }
}

loc_inl1_0x801E7F18:
{
    r0 = 1;
}

loc_inl1_0x801E7F1C:
{
    r3 = r0;
}

loc_inl1_cont_801E7EE8:
{
    // end of inlined leaf 0x801E7EE8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E9308:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9314;
    }
}

loc_801E930C:
{
    r3 = 1;
    goto loc_801E9324;
}

loc_801E9314:
{
    r31 = MemoryInline::FlatRead32((r31 + 4));
}

loc_801E9318:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E931C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E92E0;
    }
}

loc_801E9320:
{
    r3 = 0;
}

loc_801E9324:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    f31.d = leaf_stack_saved_f31_entry;
    f30.d = leaf_stack_saved_f30_entry;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000001B gpr_write=0xC000001B gpr_return=0x00000018 fpr_read=0xC000001F fpr_write=0xC000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E92B0 func_801E92B0 preserves=true fpr_mask=0x00000000
