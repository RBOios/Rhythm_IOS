#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80050CE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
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
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80050CE0;

loc_80050CE0:
{
    MemoryInline::FlatWriteRam32((r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 92), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r3 = MemoryInline::FlatRead8((r31 + 81));
}

loc_80050D10:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80050D30;
    }
}

loc_80050D14:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r31 + 81), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80050D20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80050D30;
    }
}

loc_80050D24:
{
    r3 = MemoryInline::FlatRead32((r31 + 68));
    r4 = 19;
    ctx->lr = 0x80050D30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80050D30:
{
    r3 = MemoryInline::FlatRead8((r31 + 109));
}

loc_80050D38:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80050D58;
    }
}

loc_80050D3C:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r31 + 109), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80050D48:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80050D58;
    }
}

loc_80050D4C:
{
    r3 = MemoryInline::FlatRead32((r31 + 96));
    r4 = 19;
    ctx->lr = 0x80050D58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80050D58:
{
    r0 = MemoryInline::FlatRead8((r31 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80050D60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80050D70;
    }
}

loc_80050D64:
{
    r0 = MemoryInline::FlatRead8((r31 + 273));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80050D6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80050E7C;
    }
}

loc_80050D70:
{
    r3 = (r31 + 184);
    r4 = 0;
    ctx->lr = 0x80050D7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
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
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 236);
    r4 = 0;
    ctx->lr = 0x80050D88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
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
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 152), 0, 128u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 124u, (r31 + 276));
    r4 = (r1 + 8);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 72u, (r31 + 224));
    r5 = (r1 + 12);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 180));
    r6 = (r1 + 16);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22288));
    // inline leaf 0x80072A54 (22 guest instruction(s))
    f6.d = MemoryInline::FlatReadFloat32((r3 + 20));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -18112));
    f4.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f5.d = (f0.d - f6.d);
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f3.d = PpcFmaddInline(f5.d, f3.d, f6.d);
    f5.d = (f6.d / f3.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRamFloat32(r4, f0.d);
    f3.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteRamFloat32(r5, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f0.d = PpcFmulsInline(f5.d, f0.d);
    MemoryInline::FlatWriteRamFloat32(r6, f0.d);
    // end of inlined leaf 0x80072A54
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 152));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 152));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 140), f3.d);
    MemoryInline::FlatWriteFloat32((r4 + 144), f3.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r31 + 160));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f3.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r31 + 160));
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f3.d);
    MemoryInline::FlatWriteFloat32((r4 + 140), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 144), f0.d);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 69u, (r31 + 221));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f2.d);
}

loc_80050E10:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f0.d);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80050E34;
    }
}

loc_80050E20:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 208));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 212));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80050E2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80050E34;
    }
}

loc_80050E30:
{
    r3 = 1;
}

loc_80050E34:
{
}

loc_80050E38:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80050E7C;
    }
}

loc_80050E3C:
{
    r0 = MemoryInline::FlatRead8((r31 + 273));
    r3 = 0;
}

loc_80050E48:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80050E60;
    }
}

loc_80050E4C:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 260));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 264));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80050E58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80050E60;
    }
}

loc_80050E5C:
{
    r3 = 1;
}

loc_80050E60:
{
}

loc_80050E64:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80050E7C;
    }
}

loc_80050E68:
{
    r3 = MemoryInline::FlatRead32((r31 + 152));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 160));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_80050E7C:
{
    r0 = MemoryInline::FlatRead8((r31 + 325));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80050E84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80050FB8;
    }
}

loc_80050E88:
{
    r3 = (r31 + 288);
    r4 = 0;
    ctx->lr = 0x80050E94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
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
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 328));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22288));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80050EA0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80050EA8;
    }
}

loc_80050EA4:
{
    goto loc_80050EBC;
}

loc_80050EA8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22224));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80050EB0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80050EB8;
    }
}

loc_80050EB4:
{
    goto loc_80050EBC;
}

loc_80050EB8:
{
    f1.d = f0.d;
}

loc_80050EBC:
{
    f0.d = PPC_Fctiwz(f1.d);
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 60), 0, 88u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 60));
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f0.d);
    r0 = fctiwzword0;
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r31 + 64));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r31 + 68));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r31 + 72));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r31 + 76));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r31 + 88));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r31 + 92));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r31 + 96));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r31 + 100));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r31 + 104));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r31 + 112));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r31 + 116));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r31 + 120));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r31 + 124));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 84u, (r31 + 144));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
}

loc_80050FB8:
{
    r0 = MemoryInline::FlatRead8((r31 + 377));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80050FC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80051014;
    }
}

loc_80050FC4:
{
    r3 = (r31 + 340);
    r4 = 0;
    ctx->lr = 0x80050FD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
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
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 380));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22288));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80050FDC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80050FE4;
    }
}

loc_80050FE0:
{
    goto loc_80050FF8;
}

loc_80050FE4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22224));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80050FEC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80050FF4;
    }
}

loc_80050FF0:
{
    goto loc_80050FF8;
}

loc_80050FF4:
{
    f1.d = f0.d;
}

loc_80050FF8:
{
    f0.d = PPC_Fctiwz(f1.d);
    r3 = MemoryInline::FlatRead32((r31 + 132));
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f0.d);
    r0 = fctiwzword1;
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
}

loc_80051014:
{
    r0 = MemoryInline::FlatRead8((r31 + 429));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005101C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80051050;
    }
}

loc_80051020:
{
    r3 = (r31 + 392);
    r4 = 0;
    ctx->lr = 0x8005102Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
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
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 156));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 432));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 429));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80051040:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80051050;
    }
}

loc_80051044:
{
    r3 = MemoryInline::FlatRead32((r31 + 156));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_80051050:
{
    r3 = (r31 + 448);
    r4 = 0;
    ctx->lr = 0x8005105Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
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
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 488));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22288));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80051068:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80051070;
    }
}

loc_8005106C:
{
    goto loc_80051084;
}

loc_80051070:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22224));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80051078:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80051080;
    }
}

loc_8005107C:
{
    goto loc_80051084;
}

loc_80051080:
{
    f1.d = f0.d;
}

loc_80051084:
{
    f0.d = PPC_Fctiwz(f1.d);
    r3 = MemoryInline::FlatRead32((r31 + 140));
    fctiwzword2 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f0.d);
    r0 = fctiwzword2;
    r0_subfic_ra_0 = r0;
    r0 = (255 - r0_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(255) >= static_cast<uint32_t>(r0_subfic_ra_0) ? 1u : 0u) << 29);
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 537));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800510A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800510D8;
    }
}

loc_800510A8:
{
    r3 = (r31 + 500);
    r4 = 0;
    ctx->lr = 0x800510B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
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
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 172));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 172));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 540));
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
}

loc_800510D8:
{
    r0 = MemoryInline::FlatRead8((r31 + 589));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800510E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80051158;
    }
}

loc_800510E4:
{
    r3 = (r31 + 552);
    r4 = 0;
    ctx->lr = 0x800510F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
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
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 592));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22208));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    f2.d = (-(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22276));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 592));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22208));
    f31.d = PpcFmulsInline(f1.d, f2.d);
    f1.d = PpcFmulsInline(f0.d, f3.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22284));
    r3 = MemoryInline::FlatRead32((r31 + 144));
    f2.d = PPC_Fmsubs(f0.d, f1.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f31.d);
    f1.d = f31.d;
    MemoryInline::FlatWriteFloat32((r3 + 132), f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::FlatRead32((r31 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f31.d);
    r3 = MemoryInline::FlatRead32((r31 + 604));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->xer = xer;
    InvokeDirectCpu<0x80073198u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f3 = ctx->fpr[3];
}

loc_80051158:
{
    r0 = MemoryInline::FlatRead32((r1 + 116));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 96));
    r31 = MemoryInline::FlatRead32((r1 + 92));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x8000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80050CE0 func_80050CE0 preserves=false fpr_mask=0x80000000
