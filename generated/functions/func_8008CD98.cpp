#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008CD98(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8008CD98;

loc_8008CD98:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008CDB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008CDDC;
    }
}

loc_8008CDB8:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -15436));
    r4 = 112;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    f1.d = (-(f2.d));
    ctx->lr = 0x8008CDCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E92B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8008CDD0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008CDDC;
    }
}

loc_8008CDD4:
{
    r3 = 0;
    goto loc_8008CE70;
}

loc_8008CDDC:
{
    r0 = MemoryInline::FlatRead32((r31 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8008CDE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008CE0C;
    }
}

loc_8008CDE8:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -15436));
    r4 = 114;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    f1.d = (-(f2.d));
    ctx->lr = 0x8008CDFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E92B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8008CE00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008CE0C;
    }
}

loc_8008CE04:
{
    r3 = 0;
    goto loc_8008CE70;
}

loc_8008CE0C:
{
    r0 = MemoryInline::FlatRead32((r31 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8008CE14:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008CE3C;
    }
}

loc_8008CE18:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -15436));
    r4 = 116;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    f1.d = (-(f2.d));
    ctx->lr = 0x8008CE2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E92B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8008CE30:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008CE3C;
    }
}

loc_8008CE34:
{
    r3 = 0;
    goto loc_8008CE70;
}

loc_8008CE3C:
{
    r0 = MemoryInline::FlatRead32((r31 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8008CE44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008CE6C;
    }
}

loc_8008CE48:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -15436));
    r4 = 118;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    f1.d = (-(f2.d));
    ctx->lr = 0x8008CE5Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E92B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8008CE60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008CE6C;
    }
}

loc_8008CE64:
{
    r3 = 0;
    goto loc_8008CE70;
}

loc_8008CE6C:
{
    r3 = MemoryInline::FlatRead8((r31 + 8388));
}

loc_8008CE70:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000201F gpr_write=0xC000001B gpr_return=0x00000018 fpr_read=0xC000001F fpr_write=0xC000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008CD98 func_8008CD98 preserves=true fpr_mask=0x00000000
