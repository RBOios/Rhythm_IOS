#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E1D1C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_10 = 0;
    uint32_t r10_rot_11 = 0;
    uint32_t r10_rot_12 = 0;
    uint32_t r10_rot_13 = 0;
    uint32_t r10_rot_14 = 0;
    uint32_t r10_rot_15 = 0;
    uint32_t r10_rot_16 = 0;
    uint32_t r10_rot_17 = 0;
    uint32_t r10_rot_18 = 0;
    uint32_t r10_rot_19 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r10_rot_6 = 0;
    uint32_t r10_rot_7 = 0;
    uint32_t r10_rot_8 = 0;
    uint32_t r10_rot_9 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_10 = 0;
    uint32_t r6_rot_11 = 0;
    uint32_t r6_rot_12 = 0;
    uint32_t r6_rot_13 = 0;
    uint32_t r6_rot_14 = 0;
    uint32_t r6_rot_15 = 0;
    uint32_t r6_rot_16 = 0;
    uint32_t r6_rot_17 = 0;
    uint32_t r6_rot_18 = 0;
    uint32_t r6_rot_19 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_20 = 0;
    uint32_t r6_rot_21 = 0;
    uint32_t r6_rot_22 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r6_rot_8 = 0;
    uint32_t r6_rot_9 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_10 = 0;
    uint32_t r7_rot_11 = 0;
    uint32_t r7_rot_12 = 0;
    uint32_t r7_rot_13 = 0;
    uint32_t r7_rot_14 = 0;
    uint32_t r7_rot_15 = 0;
    uint32_t r7_rot_16 = 0;
    uint32_t r7_rot_17 = 0;
    uint32_t r7_rot_18 = 0;
    uint32_t r7_rot_19 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_20 = 0;
    uint32_t r7_rot_21 = 0;
    uint32_t r7_rot_22 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_rot_8 = 0;
    uint32_t r7_rot_9 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_10 = 0;
    uint32_t r8_rot_11 = 0;
    uint32_t r8_rot_12 = 0;
    uint32_t r8_rot_13 = 0;
    uint32_t r8_rot_14 = 0;
    uint32_t r8_rot_15 = 0;
    uint32_t r8_rot_16 = 0;
    uint32_t r8_rot_17 = 0;
    uint32_t r8_rot_18 = 0;
    uint32_t r8_rot_19 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
    uint32_t r8_rot_8 = 0;
    uint32_t r8_rot_9 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_10 = 0;
    uint32_t r9_rot_11 = 0;
    uint32_t r9_rot_12 = 0;
    uint32_t r9_rot_13 = 0;
    uint32_t r9_rot_14 = 0;
    uint32_t r9_rot_15 = 0;
    uint32_t r9_rot_16 = 0;
    uint32_t r9_rot_17 = 0;
    uint32_t r9_rot_18 = 0;
    uint32_t r9_rot_19 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
    uint32_t r9_rot_8 = 0;
    uint32_t r9_rot_9 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E1D1C;

loc_801E1D1C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r3 = MemoryInline::FlatRead32((r3 + 20));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    ctx->lr = 0x801E1D44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801EAA88u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 28));
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 20), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_801E1D54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E1F50;
    }
}

loc_801E1D58:
{
    MemoryInline::FlatWrite32((r31 + 28), r0);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801E1D6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E1D74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E1D80;
    }
}

loc_801E1D78:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    goto loc_801E1F48;
}

loc_801E1D80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E1D8C;
    }
}

loc_801E1D84:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 100));
    goto loc_801E1F08;
}

loc_801E1D8C:
{
}

loc_801E1D90:
{
    r3 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801E1D9C;
    }
}

loc_801E1D98:
{
    r3 = r0;
}

loc_801E1D9C:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E1DA0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r4 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E1EF0;
    }
}

loc_801E1DAC:
{
}

loc_801E1DB0:
{
    r6 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801E1EBC;
    }
}

loc_801E1DB8:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E1DD4;
    }
}

loc_801E1DC0:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_801E1DCC:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_801E1DD4;
    }
}

loc_801E1DD0:
{
    r7 = 1;
}

loc_801E1DD4:
{
}

loc_801E1DD8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E1EBC;
    }
}

loc_801E1DDC:
{
    r0 = (r6 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801E1DEC:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E1EBC;
    }
}

loc_801E1DF0:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r9 = (r4 + 1);
    r8 = (r4 + 2);
    r7 = (r4 + 3);
    r0 = (r5 + 31);
    r6 = (r4 + 4);
    r10 = (r0 - r4);
    r5 = (r4 + 5);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & 124);
    r9 = (r0 - r9);
    r10 = (r31 + r10);
    r8 = (r0 - r8);
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_2 & 124);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_2 & 124);
    r7 = (r0 - r7);
    r9 = (r31 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_2 & 124);
    r6 = (r0 - r6);
    r8 = (r31 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_2 & 124);
    r8 = (r31 + r6);
    r7 = (r31 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r5 = (r0 - r5);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_3 & 124);
    r6 = (r4 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r7 = (r31 + r7);
    r6 = (r0 - r6);
    r5 = (r4 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r0 = (r0 - r5);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_3 & 124);
    r4 = (r4 + 8);
    r5 = (r31 + r6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 112));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 124);
    r5 = (r31 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E1DF0;
    }
}

loc_801E1EBC:
{
    r0 = (r3 - r4);
    ctr = r0;
}

loc_801E1EC8:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801E1EF0;
    }
}

loc_801E1ECC:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r0 = (r5 + 31);
    r0 = (r0 - r4);
    r4 = (r4 + 1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & 124);
    r5 = (r31 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E1ECC;
    }
}

loc_801E1EF0:
{
    r0 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801E1F08:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r3 = 50;
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f3.d = PpcFmulsInline(f0.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E1F1C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E1F24;
    }
}

loc_801E1F20:
{
    r3 = 60;
}

loc_801E1F24:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801E1F48:
{
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    goto loc_801E234C;
}

loc_801E1F50:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_801E1F54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E2150;
    }
}

loc_801E1F58:
{
    MemoryInline::FlatWrite32((r31 + 28), r0);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801E1F6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E1F74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E1F80;
    }
}

loc_801E1F78:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    goto loc_801E2148;
}

loc_801E1F80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E1F8C;
    }
}

loc_801E1F84:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 100));
    goto loc_801E2108;
}

loc_801E1F8C:
{
}

loc_801E1F90:
{
    r3 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801E1F9C;
    }
}

loc_801E1F98:
{
    r3 = r0;
}

loc_801E1F9C:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E1FA0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r4 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E20F0;
    }
}

loc_801E1FAC:
{
}

loc_801E1FB0:
{
    r6 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801E20BC;
    }
}

loc_801E1FB8:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E1FD4;
    }
}

loc_801E1FC0:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_801E1FCC:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_801E1FD4;
    }
}

loc_801E1FD0:
{
    r7 = 1;
}

loc_801E1FD4:
{
}

loc_801E1FD8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E20BC;
    }
}

loc_801E1FDC:
{
    r0 = (r6 + 7);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_10 & 536870911);
    ctr = r0;
}

loc_801E1FEC:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E20BC;
    }
}

loc_801E1FF0:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r9 = (r4 + 1);
    r8 = (r4 + 2);
    r7 = (r4 + 3);
    r0 = (r5 + 31);
    r6 = (r4 + 4);
    r10 = (r0 - r4);
    r5 = (r4 + 5);
    r10_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_8 & 124);
    r9 = (r0 - r9);
    r10 = (r31 + r10);
    r8 = (r0 - r8);
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r9_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_8 & 124);
    r8_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_8 & 124);
    r7 = (r0 - r7);
    r9 = (r31 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_9 & 124);
    r6 = (r0 - r6);
    r8 = (r31 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_9 & 124);
    r8 = (r31 + r6);
    r7 = (r31 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r5 = (r0 - r5);
    r7_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_10 & 124);
    r6 = (r4 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r7 = (r31 + r7);
    r6 = (r0 - r6);
    r5 = (r4 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r0 = (r0 - r5);
    r6_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_10 & 124);
    r4 = (r4 + 8);
    r5 = (r31 + r6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 112));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & 124);
    r5 = (r31 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E1FF0;
    }
}

loc_801E20BC:
{
    r0 = (r3 - r4);
    ctr = r0;
}

loc_801E20C8:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801E20F0;
    }
}

loc_801E20CC:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r0 = (r5 + 31);
    r0 = (r0 - r4);
    r4 = (r4 + 1);
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_15 & 124);
    r5 = (r31 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E20CC;
    }
}

loc_801E20F0:
{
    r0 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801E2108:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r3 = 50;
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f3.d = PpcFmulsInline(f0.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E211C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E2124;
    }
}

loc_801E2120:
{
    r3 = 60;
}

loc_801E2124:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801E2148:
{
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    goto loc_801E234C;
}

loc_801E2150:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_801E2154:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E234C;
    }
}

loc_801E2158:
{
    MemoryInline::FlatWrite32((r31 + 28), r0);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801E216Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E2174:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E2180;
    }
}

loc_801E2178:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    goto loc_801E2348;
}

loc_801E2180:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E218C;
    }
}

loc_801E2184:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 100));
    goto loc_801E2308;
}

loc_801E218C:
{
}

loc_801E2190:
{
    r3 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801E219C;
    }
}

loc_801E2198:
{
    r3 = r0;
}

loc_801E219C:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E21A0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r4 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E22F0;
    }
}

loc_801E21AC:
{
}

loc_801E21B0:
{
    r6 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801E22BC;
    }
}

loc_801E21B8:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E21D4;
    }
}

loc_801E21C0:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_801E21CC:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_801E21D4;
    }
}

loc_801E21D0:
{
    r7 = 1;
}

loc_801E21D4:
{
}

loc_801E21D8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E22BC;
    }
}

loc_801E21DC:
{
    r0 = (r6 + 7);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_19 & 536870911);
    ctr = r0;
}

loc_801E21EC:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E22BC;
    }
}

loc_801E21F0:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r9 = (r4 + 1);
    r8 = (r4 + 2);
    r7 = (r4 + 3);
    r0 = (r5 + 31);
    r6 = (r4 + 4);
    r10 = (r0 - r4);
    r5 = (r4 + 5);
    r10_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_14 & 124);
    r9 = (r0 - r9);
    r10 = (r31 + r10);
    r8 = (r0 - r8);
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r9_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_14 & 124);
    r8_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_14 & 124);
    r7 = (r0 - r7);
    r9 = (r31 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_16 & 124);
    r6 = (r0 - r6);
    r8 = (r31 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_16 & 124);
    r8 = (r31 + r6);
    r7 = (r31 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r5 = (r0 - r5);
    r7_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_17 & 124);
    r6 = (r4 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r7 = (r31 + r7);
    r6 = (r0 - r6);
    r5 = (r4 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r0 = (r0 - r5);
    r6_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_17 & 124);
    r4 = (r4 + 8);
    r5 = (r31 + r6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 112));
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_21 & 124);
    r5 = (r31 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E21F0;
    }
}

loc_801E22BC:
{
    r0 = (r3 - r4);
    ctr = r0;
}

loc_801E22C8:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801E22F0;
    }
}

loc_801E22CC:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r0 = (r5 + 31);
    r0 = (r0 - r4);
    r4 = (r4 + 1);
    r0_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_24 & 124);
    r5 = (r31 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E22CC;
    }
}

loc_801E22F0:
{
    r0 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801E2308:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r3 = 50;
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f3.d = PpcFmulsInline(f0.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E231C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E2324;
    }
}

loc_801E2320:
{
    r3 = 60;
}

loc_801E2324:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801E2348:
{
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
}

loc_801E234C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E1D1C func_801E1D1C preserves=true fpr_mask=0x00000000
