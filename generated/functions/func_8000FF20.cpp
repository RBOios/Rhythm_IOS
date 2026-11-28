#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8000FF20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_addic_src_0 = 0;
    uint32_t r0_addic_src_1 = 0;
    uint32_t r0_addic_src_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8000FF20;

loc_8000FF20:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r0 = MemoryInline::FlatRead8((r3 + 82));
}

loc_8000FF40:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8000FF98;
    }
}

loc_8000FF44:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -32064));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 140));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32056));
    f2.d = (f0.d * f2.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -32048));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 140), f2.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8000FF68:
{
    MemoryInline::FlatWriteFloat32((r4 + 144), f2.d);
    r4 = MemoryInline::FlatRead32((r3 + 52));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f2.d);
    f0.d = PPC_Fmadds(f1.d, f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8000FFF4;
    }
}

loc_8000FF8C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 82), static_cast<uint8_t>(r0));
    goto loc_8000FFF4;
}

loc_8000FF98:
{
    r0 = MemoryInline::FlatRead8((r3 + 83));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8000FFA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8000FFF4;
    }
}

loc_8000FFA4:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -32064));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 140));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32040));
    f2.d = (f2.d / f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -32032));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 140), f2.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8000FFC8:
{
    MemoryInline::FlatWriteFloat32((r4 + 144), f2.d);
    r4 = MemoryInline::FlatRead32((r3 + 52));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f2.d);
    f0.d = PPC_Fmadds(f1.d, f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8000FFF4;
    }
}

loc_8000FFEC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 83), static_cast<uint8_t>(r0));
}

loc_8000FFF4:
{
    r0 = MemoryInline::FlatRead8((r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8000FFFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80010164;
    }
}

loc_80010000:
{
    r4 = 0;
    r3 = (r3 + 92);
    ctx->lr = 0x8001000Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r31 + 152));
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 140));
    r4 = MemoryInline::FlatRead32((r31 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -32024));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f2.d);
    r4 = MemoryInline::FlatRead32((r31 + 72));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r4 + 148), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 129));
}

loc_80010048:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80010060;
    }
}

loc_8001004C:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 116));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 120));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80010058:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80010060;
    }
}

loc_8001005C:
{
    r3 = 1;
}

loc_80010060:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80010064:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001024C;
    }
}

loc_80010068:
{
    r0 = MemoryInline::FlatRead8((r31 + 80));
    r30 = 0;
    r3 = 3;
    MemoryInline::FlatWrite8((r31 + 84), static_cast<uint8_t>(r30));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001007C:
{
    MemoryInline::FlatWrite32((r31 + 88), r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800100F4;
    }
}

loc_80010084:
{
    r3 = MemoryInline::FlatRead32((r31 + 64));
    r4 = 11;
    ctx->lr = 0x80010090u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 68));
    r4 = 12;
    ctx->lr = 0x8001009Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f3.d = MemoryInline::FlatReadFloat32((r2 + -32080));
    r3 = (r31 + 92);
    r4 = MemoryInline::FlatRead32((r31 + 72));
    f4.d = f3.d;
    f5.d = MemoryInline::FlatReadFloat32((r2 + -32084));
    f6.d = f3.d;
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f7.d = MemoryInline::FlatReadFloat32((r2 + -32020));
    ctx->lr = 0x800100C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA7B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r31 + 104), r30);
    r3 = (r31 + 92);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32016));
    r4 = 1;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -32012));
    ctx->lr = 0x800100DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 1097;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32080));
    r5 = 0;
    ctx->lr = 0x800100F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8001024C;
}

loc_800100F4:
{
    r3 = MemoryInline::FlatRead32((r31 + 64));
    r4 = 13;
    ctx->lr = 0x80010100u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 68));
    r4 = 14;
    ctx->lr = 0x8001010Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f3.d = MemoryInline::FlatReadFloat32((r2 + -32080));
    r3 = (r31 + 92);
    r4 = MemoryInline::FlatRead32((r31 + 72));
    f6.d = f3.d;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -32112));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -32084));
    f7.d = MemoryInline::FlatReadFloat32((r2 + -32020));
    ctx->lr = 0x80010134u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA7B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r31 + 104), r30);
    r3 = (r31 + 92);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32080));
    r4 = 1;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -32008));
    ctx->lr = 0x8001014Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 1098;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32080));
    r5 = 0;
    ctx->lr = 0x80010160u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8001024C;
}

loc_80010164:
{
    r0 = MemoryInline::FlatRead32((r3 + 88));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001016C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8001024C;
    }
}

loc_80010170:
{
    r4 = 0;
    r3 = (r3 + 92);
    ctx->lr = 0x8001017Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r31 + 152));
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 140));
    r4 = MemoryInline::FlatRead32((r31 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -32024));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f2.d);
    r4 = MemoryInline::FlatRead32((r31 + 72));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r4 + 148), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 129));
}

loc_800101B8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800101D0;
    }
}

loc_800101BC:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 116));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 120));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800101C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800101D0;
    }
}

loc_800101CC:
{
    r3 = 1;
}

loc_800101D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800101D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001024C;
    }
}

loc_800101D8:
{
    r0 = MemoryInline::FlatRead32((r31 + 88));
    r0_addic_src_1 = r0;
    r0 = (r0_addic_src_1 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_addic_src_1)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800101E0:
{
    MemoryInline::FlatWrite32((r31 + 88), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800101F8;
    }
}

loc_800101E8:
{
    r3 = MemoryInline::FlatRead32((r31 + 72));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_8001024C;
}

loc_800101F8:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 168));
    r3 = (r31 + 92);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -32000));
    r4 = MemoryInline::FlatRead32((r31 + 72));
    f7.d = (f0.d * f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -32080));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f6.d = f3.d;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -32004));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d));
    f5.d = f2.d;
    ctx->lr = 0x80010230u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA7B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 104), r0);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32080));
    r3 = (r31 + 92);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -32008));
    r4 = 1;
    ctx->lr = 0x8001024Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8001024C:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8000FF20 func_8000FF20 preserves=true fpr_mask=0x00000000
