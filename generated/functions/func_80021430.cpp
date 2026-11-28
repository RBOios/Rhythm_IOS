#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80021430(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80021430;

loc_80021430:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r4 = MemoryInline::FlatRead32((r13 + -27952));
    r28 = r3;
    r0 = MemoryInline::FlatRead8((r4 + 1070));
}

loc_80021474:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002153C;
    }
}

loc_80021478:
{
    // inline leaf 0x8000A6B4 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r13 + -27768));
    // end of inlined leaf 0x8000A6B4
}

loc_80021480:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8002153C;
    }
}

loc_80021484:
{
    // inline leaf 0x80009FB4 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r13 + -27871));
    // end of inlined leaf 0x80009FB4
}

loc_8002148C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8002153C;
    }
}

loc_80021490:
{
}

loc_80021494:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(4))) {
        goto loc_800214A4;
    }
}

loc_80021498:
{
    r0 = MemoryInline::FlatRead32((r28 + 4920));
    r0 = (r0 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800214A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800214B8;
    }
}

loc_800214A4:
{
}

loc_800214A8:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(5))) {
        goto loc_8002153C;
    }
}

loc_800214AC:
{
    r0 = MemoryInline::FlatRead32((r28 + 4920));
    r0 = (r0 & 2048);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800214B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002153C;
    }
}

loc_800214B8:
{
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r4 = 15;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    ctx->lr = 0x800214C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r28 = 1;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r28));
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r4 = MemoryInline::FlatRead32((r29 + 72));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r4 + 16));
    f3.d = MemoryInline::FlatReadFloat64((r2 + -29920));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 20));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 20), f1.d);
    r3 = MemoryInline::FlatRead32((r29 + 72));
    MemoryInline::FlatWrite32((r3 + 16), r0);
    MemoryInline::FlatWrite8((r29 + 106), static_cast<uint8_t>(r28));
    MemoryInline::FlatWrite8((r29 + 107), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteFloat32((r29 + 172), f0.d);
    MemoryInline::FlatWriteFloat32((r29 + 176), f0.d);
    MemoryInline::FlatWriteFloat32((r29 + 180), f0.d);
    goto loc_80021920;
}

loc_8002153C:
{
}

loc_80021540:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(18))) {
        goto loc_800215D4;
    }
}

loc_80021544:
{
    r0 = MemoryInline::FlatRead8((r29 + 106));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002154C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021920;
    }
}

loc_80021550:
{
    r0 = MemoryInline::FlatRead8((r29 + 104));
    r4 = 1;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80021560:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002156C;
    }
}

loc_80021568:
{
    r4 = 7;
}

loc_8002156C:
{
    ctx->lr = 0x80021570u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    f0.d = MemoryInline::FlatReadFloat32((r29 + 172));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -29904));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80021598:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800215B4;
    }
}

loc_800215A0:
{
    f0.d = MemoryInline::FlatReadFloat32((r29 + 176));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_800215A8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800215B4;
    }
}

loc_800215AC:
{
    MemoryInline::FlatWriteFloat32((r29 + 180), f0.d);
    goto loc_800215C8;
}

loc_800215B4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 471;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    r5 = 0;
    ctx->lr = 0x800215C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800215C8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 106), static_cast<uint8_t>(r0));
    goto loc_80021920;
}

loc_800215D4:
{
}

loc_800215D8:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(4))) {
        goto loc_8002172C;
    }
}

loc_800215DC:
{
    r0 = MemoryInline::FlatRead8((r29 + 104));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(1));
}

loc_800215E4:
{
    r3 = (r0 ^ 1);
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite8((r29 + 104), static_cast<uint8_t>(r0));
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800216A8;
    }
}

loc_800215FC:
{
    r3 = MemoryInline::FlatRead32((r29 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80021604:
{
    r4 = 2;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021614;
    }
}

loc_80021610:
{
    r4 = 8;
}

loc_80021614:
{
    ctx->lr = 0x80021618u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r28 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r28));
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r6 = MemoryInline::FlatRead32((r29 + 72));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = 1;
    r3 = MemoryInline::FlatRead32((r6 + 16));
    r4 = 470;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -29920));
    r5 = 0;
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f2.d = MemoryInline::FlatReadFloat32((r6 + 20));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -29924));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29896));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f4.d));
    MemoryInline::FlatWriteFloat32((r6 + 20), f2.d);
    r3 = MemoryInline::FlatRead32((r29 + 72));
    MemoryInline::FlatWrite32((r3 + 16), r28);
    f2.d = MemoryInline::FlatReadFloat32((r29 + 52));
    MemoryInline::FlatWrite8((r29 + 106), static_cast<uint8_t>(r0));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    MemoryInline::FlatWriteFloat32((r29 + 176), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteFloat32((r29 + 172), f0.d);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x800216A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80021920;
}

loc_800216A8:
{
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r4 = 13;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    ctx->lr = 0x800216B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r4 = MemoryInline::FlatRead32((r29 + 76));
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r3 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
}

loc_800216E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021704;
    }
}

loc_800216E8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
}

loc_800216EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021704;
    }
}

loc_800216F0:
{
    r3 = (r3 + 65536);
    r0 = (r3 + -1);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80021700:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8002170C;
    }
}

loc_80021704:
{
    r3 = MemoryInline::FlatRead32((r4 + 8));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
}

loc_8002170C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 106), static_cast<uint8_t>(r0));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    r4 = 480;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = 0;
    ctx->lr = 0x80021728u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80021920;
}

loc_8002172C:
{
}

loc_80021730:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(6))) {
        goto loc_800217E8;
    }
}

loc_80021734:
{
    r0 = MemoryInline::FlatRead8((r29 + 104));
    r4 = 3;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r5 = (r0 ^ 1);
    r0 = (0 - r5);
    r0 = (r0 | r5);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80021750:
{
    MemoryInline::FlatWrite8((r29 + 104), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021760;
    }
}

loc_8002175C:
{
    r4 = 9;
}

loc_80021760:
{
    ctx->lr = 0x80021764u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r28 = 1;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r28));
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r6 = MemoryInline::FlatRead32((r29 + 72));
    r3 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = 0;
    r4 = MemoryInline::FlatRead32((r6 + 16));
    r5 = 0;
    f3.d = MemoryInline::FlatReadFloat64((r2 + -29920));
    r3 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f0.d = MemoryInline::FlatReadFloat32((r6 + 20));
    r4 = 473;
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteFloat32((r6 + 20), f0.d);
    r3 = MemoryInline::FlatRead32((r29 + 72));
    MemoryInline::FlatWrite32((r3 + 16), r0);
    MemoryInline::FlatWrite8((r29 + 106), static_cast<uint8_t>(r28));
    MemoryInline::FlatWrite8((r29 + 107), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteFloat32((r29 + 172), f1.d);
    MemoryInline::FlatWriteFloat32((r29 + 176), f1.d);
    MemoryInline::FlatWriteFloat32((r29 + 180), f1.d);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x800217E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80021920;
}

loc_800217E8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(20));
}

loc_800217EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80021920;
    }
}

loc_800217F0:
{
    r0 = MemoryInline::FlatRead8((r29 + 107));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800217F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021908;
    }
}

loc_800217FC:
{
}

loc_80021800:
{
    if ((static_cast<uint32_t>(r31) > static_cast<uint32_t>(1))) {
        goto loc_80021878;
    }
}

loc_80021804:
{
    r0 = MemoryInline::FlatRead8((r29 + 104));
    r4 = 4;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80021814:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021820;
    }
}

loc_8002181C:
{
    r4 = 10;
}

loc_80021820:
{
    ctx->lr = 0x80021824u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r28 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r28));
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r6 = MemoryInline::FlatRead32((r29 + 72));
    r4 = 474;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    r5 = 0;
    r3 = MemoryInline::FlatRead32((r6 + 16));
    r0 = (r3 + 18);
    MemoryInline::FlatWrite32((r6 + 16), r0);
    MemoryInline::FlatWrite8((r29 + 107), static_cast<uint8_t>(r28));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x80021868u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    r4 = 0;
    ctx->lr = 0x80021874u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80009F24u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80021908;
}

loc_80021878:
{
    r0 = MemoryInline::FlatRead8((r29 + 104));
    r4 = 5;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80021888:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021894;
    }
}

loc_80021890:
{
    r4 = 11;
}

loc_80021894:
{
    ctx->lr = 0x80021898u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r4 = 13;
    r5 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 4));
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
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r4 = MemoryInline::FlatRead32((r29 + 76));
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r3 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
}

loc_800218D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800218F8;
    }
}

loc_800218DC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
}

loc_800218E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800218F8;
    }
}

loc_800218E4:
{
    r3 = (r3 + 65536);
    r0 = (r3 + -1);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800218F4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80021900;
    }
}

loc_800218F8:
{
    r3 = MemoryInline::FlatRead32((r4 + 8));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
}

loc_80021900:
{
    r0 = 12;
    MemoryInline::FlatWrite32((r13 + -27640), r0);
}

loc_80021908:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 106), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r29 + 172), f0.d);
    MemoryInline::FlatWriteFloat32((r29 + 176), f0.d);
    MemoryInline::FlatWriteFloat32((r29 + 180), f0.d);
}

loc_80021920:
{
}

loc_80021924:
{
    if ((static_cast<uint32_t>(r30) == static_cast<uint32_t>(4))) {
        goto loc_80021930;
    }
}

loc_80021928:
{
}

loc_8002192C:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(6))) {
        goto loc_8002193C;
    }
}

loc_80021930:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_80021934:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002193C;
    }
}

loc_80021938:
{
    ctx->lr = 0x8002193Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80009ABCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8002193C:
{
    r0 = MemoryInline::FlatRead8((r29 + 104));
    r4 = 3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80021948:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80021950;
    }
}

loc_8002194C:
{
    r4 = -3;
}

loc_80021950:
{
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r0 = MemoryInline::FlatRead32((r3 + 116));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r4 = (r0 + r4);
    ctx->lr = 0x80021964u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80021430 func_80021430 preserves=true fpr_mask=0x00000000
