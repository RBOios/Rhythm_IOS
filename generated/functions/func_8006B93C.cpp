#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8006B93C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8006B93C;

loc_8006B93C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r0 = MemoryInline::FlatRead8((r3 + 189));
}

loc_8006B960:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8006B9A8;
    }
}

loc_8006B964:
{
    r3 = MemoryInline::FlatRead32((r3 + 124));
    // inline leaf 0x8006D55C (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 52));
    r3 = MemoryInline::FlatRead8((r3 + 169));
    // end of inlined leaf 0x8006D55C
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8006B970:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006B9A8;
    }
}

loc_8006B974:
{
    r3 = (r31 + 152);
    r4 = 0;
    ctx->lr = 0x8006B980u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 136));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 192));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18632));
    r3 = MemoryInline::FlatRead32((r31 + 136));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8006B99C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8006B9A8;
    }
}

loc_8006B9A0:
{
    r3 = 1;
    goto loc_8006BD60;
}

loc_8006B9A8:
{
    r0 = MemoryInline::FlatRead8((r31 + 204));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006B9B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006BB34;
    }
}

loc_8006B9B4:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 88));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 216));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 212));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_8006B9C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8006BADC;
    }
}

loc_8006B9CC:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 84));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8006B9D4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006BADC;
    }
}

loc_8006B9DC:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r29 = MemoryInline::FlatRead32((r3 + 100));
}

loc_8006B9E8:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_8006BAB8;
    }
}

loc_8006B9EC:
{
    r0 = MemoryInline::FlatRead8((r29 + 207));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006B9F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006BAB8;
    }
}

loc_8006B9F8:
{
    r30 = 0;
    MemoryInline::FlatWrite8((r29 + 207), static_cast<uint8_t>(r30));
    r5 = 2;
    r3 = MemoryInline::FlatRead32((r13 + -27992));
    r4 = MemoryInline::FlatRead32((r29 + 136));
    ctx->lr = 0x8006BA10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x8007BE78u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 136));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18640));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18636));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r4 = MemoryInline::FlatRead8((r29 + 208));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    r0 = (0 - r4);
    r3 = MemoryInline::FlatRead32((r29 + 136));
    r0 = (r0 | r4);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    r0 = (r4 + 49);
    r4 = (r0 & 65535);
    ctx->lr = 0x8006BA4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18640));
    r3 = (r29 + 152);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -18632));
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18628));
    r3 = (r29 + 152);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -18624));
    r4 = 0;
    ctx->lr = 0x8006BA70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 124));
    r0 = MemoryInline::FlatRead32((r3 + 96));
}

loc_8006BA7C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r29))) {
        goto loc_8006BA84;
    }
}

loc_8006BA80:
{
    MemoryInline::FlatWrite32((r3 + 96), r30);
}

loc_8006BA84:
{
    r3 = MemoryInline::FlatRead32((r29 + 124));
    r0 = MemoryInline::FlatRead32((r3 + 100));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r29));
}

loc_8006BA90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006BA9C;
    }
}

loc_8006BA94:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 100), r0);
}

loc_8006BA9C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 0;
    // inline leaf 0x801E7A00 (4 guest instruction(s))
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = (r3 + r0);
    r3 = (r3 + 13044);
    // end of inlined leaf 0x801E7A00
    r5 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 0;
    ctx->lr = 0x8006BAB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8006BAB8:
{
    r0 = MemoryInline::FlatRead8((r31 + 204));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006BAC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006BAD0;
    }
}

loc_8006BAC4:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    MemoryInline::FlatWrite32((r3 + 96), r31);
    goto loc_8006BB34;
}

loc_8006BAD0:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    MemoryInline::FlatWrite32((r3 + 100), r31);
    goto loc_8006BB34;
}

loc_8006BADC:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 88));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 220));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 212));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_8006BAF0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8006BB34;
    }
}

loc_8006BAF4:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 84));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8006BAFC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006BB34;
    }
}

loc_8006BB04:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = MemoryInline::FlatRead32((r3 + 96));
}

loc_8006BB10:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_8006BB1C;
    }
}

loc_8006BB14:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 96), r0);
}

loc_8006BB1C:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = MemoryInline::FlatRead32((r3 + 100));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r31));
}

loc_8006BB28:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006BB34;
    }
}

loc_8006BB2C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 100), r0);
}

loc_8006BB34:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 84));
    MemoryInline::FlatWriteFloat32((r31 + 212), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 112));
}

loc_8006BB48:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8006BBC4;
    }
}

loc_8006BB4C:
{
    r6 = MemoryInline::FlatRead8((r31 + 208));
    r3 = MemoryInline::FlatRead32((r31 + 136));
    r0 = (0 - r6);
    r0 = (r0 | r6);
    r5 = MemoryInline::FlatRead16((r3 + 14));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_4 & 1);
    r0 = (r4 + 55);
    r0 = (r0 & 65535);
}

loc_8006BB70:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_8006BB80;
    }
}

loc_8006BB74:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006BB7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006BBAC;
    }
}

loc_8006BB80:
{
    r0 = (0 - r6);
    r0 = (r0 | r6);
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_5 & 1);
    r0 = (r4 + 39);
    r0 = (r0 & 65535);
}

loc_8006BB98:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_8006BBC4;
    }
}

loc_8006BB9C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 68));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18576));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8006BBA8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8006BBC4;
    }
}

loc_8006BBAC:
{
    r0 = (0 - r6);
    r0 = (r0 | r6);
    r4_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_7 & 1);
    r0 = (r4 + 55);
    r4 = (r0 & 65535);
    ctx->lr = 0x8006BBC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8006BBC4:
{
    r0 = MemoryInline::FlatRead32((r13 + -27408));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8006BBCC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006BD5C;
    }
}

loc_8006BBD0:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 80));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006BBE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006BD40;
    }
}

loc_8006BBE4:
{
    r4 = MemoryInline::FlatRead32((r31 + 128));
    r3 = MemoryInline::FlatRead32((r31 + 140));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 68));
    r4 = MemoryInline::FlatRead16((r4 + 14));
    ctx->lr = 0x8006BBF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 132));
    r3 = MemoryInline::FlatRead32((r31 + 144));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 68));
    r4 = MemoryInline::FlatRead16((r4 + 14));
    ctx->lr = 0x8006BC0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 136));
    r3 = MemoryInline::FlatRead32((r31 + 148));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 68));
    r4 = MemoryInline::FlatRead16((r4 + 14));
    ctx->lr = 0x8006BC20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 128), 0, 24u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 128));
    r6 = 0;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 140));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 132));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r31 + 144));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r31 + 136));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 148));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 128));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 140));
    r4 = MemoryInline::FlatRead32((r5 + 176));
    r5 = MemoryInline::FlatRead16((r5 + 192));
    ctx->lr = 0x8006BC68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r5 = MemoryInline::FlatRead32((r31 + 132));
    r6 = 0;
    r3 = MemoryInline::FlatRead32((r31 + 144));
    r4 = MemoryInline::FlatRead32((r5 + 176));
    r5 = MemoryInline::FlatRead16((r5 + 192));
    ctx->lr = 0x8006BC80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r5 = MemoryInline::FlatRead32((r31 + 136));
    r6 = 0;
    r3 = MemoryInline::FlatRead32((r31 + 148));
    r4 = MemoryInline::FlatRead32((r5 + 176));
    r5 = MemoryInline::FlatRead16((r5 + 192));
    ctx->lr = 0x8006BC98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 128), 0, 24u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 128));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r31 + 140));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -18572));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18608));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r31 + 132));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r31 + 144));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r31 + 136));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r31 + 148));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r31 + 140));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r31 + 144));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r31 + 148));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    goto loc_8006BD5C;
}

loc_8006BD40:
{
    r3 = MemoryInline::FlatRead32((r31 + 140));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 144));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 148));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_8006BD5C:
{
    r3 = 0;
}

loc_8006BD60:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8006B93C func_8006B93C preserves=true fpr_mask=0x00000000
