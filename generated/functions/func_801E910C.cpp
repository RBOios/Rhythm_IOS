#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E910C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E910C;

loc_801E910C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 1065));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E9130:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9154;
    }
}

loc_801E9134:
{
    r12 = MemoryInline::FlatRead32((r30 + 2212));
    r3 = r31;
    ctr = r12;
    ctx->lr = 0x801E9144u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r30 + r3);
    r0 = MemoryInline::FlatRead8((r3 + 1066));
}

loc_801E9150:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E9160;
    }
}

loc_801E9154:
{
    r0 = MemoryInline::FlatRead8((r30 + 1156));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E915C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9298;
    }
}

loc_801E9160:
{
    r0 = 16;
    r3 = r30;
    r4 = (r30 + 16);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1900));
    r5 = 0;
    r6 = 0;
    ctr = r0;
}

loc_801E917C:
{
    r0 = MemoryInline::FlatRead8((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E9184:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9198;
    }
}

loc_801E9188:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & -16);
    r3 = (r30 + r0);
    r5 = (r3 + 16);
    goto loc_801E9264;
}

loc_801E9198:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 24));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E91A0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E91AC;
    }
}

loc_801E91A4:
{
    f1.d = f0.d;
    r5 = r4;
}

loc_801E91AC:
{
    r0 = MemoryInline::FlatRead8((r3 + 32));
    r4 = (r4 + 16);
    r6 = (r6 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E91BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E91D0;
    }
}

loc_801E91C0:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & -16);
    r3 = (r30 + r0);
    r5 = (r3 + 16);
    goto loc_801E9264;
}

loc_801E91D0:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 40));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E91D8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E91E4;
    }
}

loc_801E91DC:
{
    f1.d = f0.d;
    r5 = r4;
}

loc_801E91E4:
{
    r0 = MemoryInline::FlatRead8((r3 + 48));
    r4 = (r4 + 16);
    r6 = (r6 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E91F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9208;
    }
}

loc_801E91F8:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & -16);
    r3 = (r30 + r0);
    r5 = (r3 + 16);
    goto loc_801E9264;
}

loc_801E9208:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 56));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E9210:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E921C;
    }
}

loc_801E9214:
{
    f1.d = f0.d;
    r5 = r4;
}

loc_801E921C:
{
    r0 = MemoryInline::FlatRead8((r3 + 64));
    r4 = (r4 + 16);
    r6 = (r6 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E922C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9240;
    }
}

loc_801E9230:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_4 & -16);
    r3 = (r30 + r0);
    r5 = (r3 + 16);
    goto loc_801E9264;
}

loc_801E9240:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 72));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E9248:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E9254;
    }
}

loc_801E924C:
{
    f1.d = f0.d;
    r5 = r4;
}

loc_801E9254:
{
    r3 = (r3 + 64);
    r4 = (r4 + 16);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E917C;
    }
}

loc_801E9264:
{
    r0 = 1;
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    r0 = 1127219200;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1896));
    MemoryInline::FlatWrite32((r5 + 4), r31);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1904));
    MemoryInline::FlatWriteFloat32((r5 + 8), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 1040));
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r5 + 12), f0.d);
}

loc_801E9298:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E910C func_801E910C preserves=true fpr_mask=0x00000000
