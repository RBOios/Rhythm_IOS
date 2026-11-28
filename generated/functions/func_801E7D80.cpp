#include "rhf_timing_calibration.h"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7D80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7D80;

loc_801E7D80:
{
    r0 = MemoryInline::FlatRead8((r3 + 113));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7D88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7D94;
    }
}

loc_801E7D8C:
{
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    RhfRestorePressOffset();
    return;
}

loc_801E7D94:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E7D9C:
{
    f0.d = RhfCalibratedPressTargetTick((r3 + 88));
    f4.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 96));
    f5.d = MemoryInline::FlatReadFloat32((r3 + 100));
    f6.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 108), f0.d);
    RhfTraceJudgement(r3, static_cast<float>(f0.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7E00;
    }
}

loc_801E7DC0:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f2.d));
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1840));
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_801E7DCC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7E00;
    }
}

loc_801E7DD0:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f2.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1848));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1856));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f4.d = (f1.d - f3.d);
    f2.d = (f1.d - f0.d);
    f5.d = (f0.d + f1.d);
    f6.d = (f3.d + f1.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
}

loc_801E7E00:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 108));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801E7E08:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7EA8;
    }
}

loc_801E7E10:
{
    SetCRFloatResident(cr, 0, f0.d, f5.d);
}

loc_801E7E14:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7EA8;
    }
}

loc_801E7E1C:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1868));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 113), static_cast<uint8_t>(r0));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E7E30:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7E3C;
    }
}

loc_801E7E38:
{
    goto loc_801E7E44;
}

loc_801E7E3C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1864));
    f2.d = PPC_Fmadds(f1.d, f0.d, f2.d);
}

loc_801E7E44:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1868));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E7E4C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7E58;
    }
}

loc_801E7E54:
{
    goto loc_801E7E60;
}

loc_801E7E58:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1864));
    f5.d = PPC_Fnmsubs(f1.d, f0.d, f5.d);
}

loc_801E7E60:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 108));
    r0 = 0;
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801E7E6C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7E84;
    }
}

loc_801E7E74:
{
    SetCRFloatResident(cr, 0, f0.d, f5.d);
}

loc_801E7E78:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7E84;
    }
}

loc_801E7E80:
{
    r0 = 1;
}

loc_801E7E84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7E88:
{
    r0 = 95;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7E94;
    }
}

loc_801E7E90:
{
    r0 = 100;
}

loc_801E7E94:
{
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r0));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 116), r0);
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    RhfRestorePressOffset();
    return;
}

loc_801E7EA8:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 108));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_801E7EB0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7EE0;
    }
}

loc_801E7EB8:
{
    SetCRFloatResident(cr, 0, f0.d, f6.d);
}

loc_801E7EBC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7EE0;
    }
}

loc_801E7EC4:
{
    r5 = 1;
    MemoryInline::FlatWrite8((r3 + 113), static_cast<uint8_t>(r5));
    r0 = 80;
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r3 + 116), r5);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    RhfRestorePressOffset();
    return;
}

loc_801E7EE0:
{
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    RhfRestorePressOffset();
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003D gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x0000007F fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E7D80 func_801E7D80 preserves=true fpr_mask=0x00000000
