#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D5E78(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D5E78;

loc_800D5E78:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r0 = MemoryInline::FlatRead8((r3 + 312));
}

loc_800D5E98:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D5EA8;
    }
}

loc_800D5E9C:
{
    r0 = MemoryInline::FlatRead8((r3 + 313));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D5EA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D6210;
    }
}

loc_800D5EA8:
{
    r0 = MemoryInline::FlatRead32((r3 + 52));
}

loc_800D5EB0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D5EE4;
    }
}

loc_800D5EB4:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 292), static_cast<uint8_t>(r0));
    r3 = -236;
    r4 = 74;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->xer = xer;
    InvokeDirectCpu<0x800099A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r3 = 0;
    // inline leaf 0x80009A4C (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -27804));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r3));
    // end of inlined leaf 0x80009A4C
    r3 = 236;
    r4 = 74;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->xer = xer;
    InvokeDirectCpu<0x800099F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r3 = 0;
    // inline leaf 0x80009A58 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -27800));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r3));
    // end of inlined leaf 0x80009A58
}

loc_800D5EE4:
{
    r3 = MemoryInline::FlatRead8((r31 + 312));
}

loc_800D5EEC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800D6104;
    }
}

loc_800D5EF0:
{
    r0 = MemoryInline::FlatRead8((r31 + 313));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D5EF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D6104;
    }
}

loc_800D5EFC:
{
    r3 = 0x802D0000u;
    r3 = (r3 + 23868);
    r3 = (r3 + 229);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D5F10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 52));
}

loc_800D5F18:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_800D6010;
    }
}

loc_800D5F1C:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D5F24:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D5F48;
    }
}

loc_800D5F28:
{
    r3 = MemoryInline::FlatRead32((r31 + 80));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 80), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D5F38:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D5F50;
    }
}

loc_800D5F3C:
{
    r0 = 8;
    MemoryInline::FlatWrite32((r31 + 80), r0);
    goto loc_800D5F50;
}

loc_800D5F48:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 80), r0);
}

loc_800D5F50:
{
    r3 = 0x802D0000u;
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r3 = (r3 + 23868);
    r3 = (r3 + 236);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D5F68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r30);
    r3 = (r31 + 264);
    r4 = 0;
    ctx->lr = 0x800D5F7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D6EE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D5F80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D6204;
    }
}

loc_800D5F84:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D5F8C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D5FB0;
    }
}

loc_800D5F90:
{
    r3 = MemoryInline::FlatRead32((r31 + 80));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 80), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D5FA0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D5FB4;
    }
}

loc_800D5FA4:
{
    r0 = 8;
    MemoryInline::FlatWrite32((r31 + 80), r0);
    goto loc_800D5FB4;
}

loc_800D5FB0:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
}

loc_800D5FB4:
{
    r3 = 0x802D0000u;
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r3 = (r3 + 23868);
    r3 = (r3 + 236);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D5FCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = (r31 + 248);
    r4 = 0;
    ctx->lr = 0x800D5FE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D6EE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D5FE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D6204;
    }
}

loc_800D5FE8:
{
    r3 = MemoryInline::FlatRead32((r31 + 268));
    r30 = 1;
    r4 = 1;
    r5 = 0;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r30));
    r3 = MemoryInline::FlatRead32((r31 + 268));
    // inline leaf 0x801DCDB8 (12 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 32));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r6 = (r3 + r0);
    MemoryInline::FlatWrite16((r6 + 16), static_cast<uint16_t>(r4));
    r0 = MemoryInline::FlatRead8((r3 + 32));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 36), r5);
    r4 = MemoryInline::FlatRead8((r3 + 32));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 32), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801DCDB8
    r3 = MemoryInline::FlatRead32((r31 + 268));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r30));
    goto loc_800D6204;
}

loc_800D6010:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D6018:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D603C;
    }
}

loc_800D601C:
{
    r3 = MemoryInline::FlatRead32((r31 + 80));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 80), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D602C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D6044;
    }
}

loc_800D6030:
{
    r0 = 8;
    MemoryInline::FlatWrite32((r31 + 80), r0);
    goto loc_800D6044;
}

loc_800D603C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 80), r0);
}

loc_800D6044:
{
    r3 = 0x802D0000u;
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r3 = (r3 + 23868);
    r3 = (r3 + 236);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D605Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r30);
    r3 = (r31 + 248);
    r4 = 0;
    ctx->lr = 0x800D6070u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D6EE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D6074:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D6204;
    }
}

loc_800D6078:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D6080:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D60A4;
    }
}

loc_800D6084:
{
    r3 = MemoryInline::FlatRead32((r31 + 80));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 80), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D6094:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D60A8;
    }
}

loc_800D6098:
{
    r0 = 8;
    MemoryInline::FlatWrite32((r31 + 80), r0);
    goto loc_800D60A8;
}

loc_800D60A4:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
}

loc_800D60A8:
{
    r3 = 0x802D0000u;
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r3 = (r3 + 23868);
    r3 = (r3 + 236);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D60C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = (r31 + 264);
    r4 = 0;
    ctx->lr = 0x800D60D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D6EE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D60D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D6204;
    }
}

loc_800D60DC:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    r30 = 1;
    r4 = 1;
    r5 = 0;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r30));
    r3 = MemoryInline::FlatRead32((r31 + 252));
    // inline leaf 0x801DCDB8 (12 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 32));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & -2);
    r6 = (r3 + r0);
    MemoryInline::FlatWrite16((r6 + 16), static_cast<uint16_t>(r4));
    r0 = MemoryInline::FlatRead8((r3 + 32));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 36), r5);
    r4 = MemoryInline::FlatRead8((r3 + 32));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 32), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801DCDB8
    r3 = MemoryInline::FlatRead32((r31 + 252));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r30));
    goto loc_800D6204;
}

loc_800D6104:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D6108:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D6184;
    }
}

loc_800D610C:
{
    r3 = 0x802D0000u;
    r3 = (r3 + 23868);
    r3 = (r3 + 255);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D6120u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D6128:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D614C;
    }
}

loc_800D612C:
{
    r3 = MemoryInline::FlatRead32((r31 + 80));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 80), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D613C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D6154;
    }
}

loc_800D6140:
{
    r0 = 8;
    MemoryInline::FlatWrite32((r31 + 80), r0);
    goto loc_800D6154;
}

loc_800D614C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 80), r0);
}

loc_800D6154:
{
    r3 = 0x802D0000u;
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r3 = (r3 + 23868);
    r3 = (r3 + 236);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D616Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = (r31 + 248);
    r4 = 1;
    ctx->lr = 0x800D6180u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D6EE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800D6204;
}

loc_800D6184:
{
    r0 = MemoryInline::FlatRead8((r31 + 313));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D618C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D6204;
    }
}

loc_800D6190:
{
    r3 = 0x802D0000u;
    r3 = (r3 + 23868);
    r3 = (r3 + 259);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D61A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D61AC:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D61D0;
    }
}

loc_800D61B0:
{
    r3 = MemoryInline::FlatRead32((r31 + 80));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 80), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D61C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D61D8;
    }
}

loc_800D61C4:
{
    r0 = 8;
    MemoryInline::FlatWrite32((r31 + 80), r0);
    goto loc_800D61D8;
}

loc_800D61D0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 80), r0);
}

loc_800D61D8:
{
    r3 = 0x802D0000u;
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r3 = (r3 + 23868);
    r3 = (r3 + 236);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D61F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = (r31 + 264);
    r4 = 1;
    ctx->lr = 0x800D6204u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D6EE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800D6204:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 312), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 313), static_cast<uint8_t>(r0));
}

loc_800D6210:
{
    r3 = MemoryInline::FlatRead32((r31 + 76));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 76), r0);
}

loc_800D6220:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(60))) {
        goto loc_800D622C;
    }
}

loc_800D6224:
{
    r0 = 60;
    MemoryInline::FlatWrite32((r31 + 76), r0);
}

loc_800D622C:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D6234:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D6250;
    }
}

loc_800D6238:
{
    r3 = MemoryInline::FlatRead32((r31 + 80));
    r0 = (r3 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D6240:
{
    MemoryInline::FlatWrite32((r31 + 80), r0);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D6250;
    }
}

loc_800D6248:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 80), r0);
}

loc_800D6250:
{
    r3 = (r31 + 280);
    ctx->lr = 0x800D6258u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D6DD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 68));
}

loc_800D6260:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D62F8;
    }
}

loc_800D6264:
{
    r3 = MemoryInline::FlatRead8((r31 + 260));
}

loc_800D626C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800D6288;
    }
}

loc_800D6270:
{
    r0 = MemoryInline::FlatRead8((r31 + 276));
}

loc_800D6278:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D6288;
    }
}

loc_800D627C:
{
    r0 = MemoryInline::FlatRead8((r31 + 293));
}

loc_800D6284:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D62F8;
    }
}

loc_800D6288:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D628C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D629C;
    }
}

loc_800D6290:
{
    r0 = MemoryInline::FlatRead8((r31 + 276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D6298:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D62AC;
    }
}

loc_800D629C:
{
    r3 = r31;
    r4 = 0;
    ctx->lr = 0x800D62A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D67F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    goto loc_800D62C4;
}

loc_800D62AC:
{
    r0 = MemoryInline::FlatRead8((r31 + 293));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D62B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D62C4;
    }
}

loc_800D62B8:
{
    r3 = r31;
    r4 = 1;
    ctx->lr = 0x800D62C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D67F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_800D62C4:
{
    r3 = MemoryInline::FlatRead32((r31 + 60));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 60), r0);
}

loc_800D62D4:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(3))) {
        goto loc_800D62F0;
    }
}

loc_800D62D8:
{
    r0 = 3;
    MemoryInline::FlatWrite32((r31 + 68), r0);
    r3 = r31;
    r4 = 1;
    // inline leaf 0x8000A8C4 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 36), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8000A8C4
    goto loc_800D62F8;
}

loc_800D62F0:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r31 + 68), r0);
}

loc_800D62F8:
{
    r0 = MemoryInline::FlatRead8((r31 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D6300:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D6334;
    }
}

loc_800D6304:
{
    r0 = MemoryInline::FlatRead32((r31 + 80));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800D630C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D6334;
    }
}

loc_800D6310:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 0;
    // inline leaf 0x801E7A00 (4 guest instruction(s))
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_7 & -8);
    r3 = (r3 + r0);
    r3 = (r3 + 13044);
    // end of inlined leaf 0x801E7A00
    r5 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 0;
    ctx->lr = 0x800D632Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 72), static_cast<uint8_t>(r0));
}

loc_800D6334:
{
    r3 = (r31 + 88);
    r4 = 0;
    ctx->lr = 0x800D6340u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 236));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 160));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 213));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D6354:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D63B8;
    }
}

loc_800D6358:
{
    r3 = (r31 + 176);
    r4 = 0;
    ctx->lr = 0x800D6364u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r31 + 213));
    r3 = 0;
}

loc_800D6370:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D6388;
    }
}

loc_800D6374:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 200));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 204));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800D6380:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D6388;
    }
}

loc_800D6384:
{
    r3 = 1;
}

loc_800D6388:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D638C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D639C;
    }
}

loc_800D6390:
{
    r3 = MemoryInline::FlatRead32((r31 + 240));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
}

loc_800D639C:
{
    r3 = MemoryInline::FlatRead32((r31 + 240));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 216));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -2796));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_800D63B8:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800D5E78 func_800D5E78 preserves=true fpr_mask=0x00000000
