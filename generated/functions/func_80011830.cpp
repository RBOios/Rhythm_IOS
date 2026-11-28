#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80011830(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80011830;

loc_80011830:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80200000u;
    r31 = (r31 + -24704);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 380));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80011864:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80011870;
    }
}

loc_80011868:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8001186C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011D98;
    }
}

loc_80011870:
{
    r4 = 0;
    r0 = 3;
    MemoryInline::FlatWrite8((r3 + 384), static_cast<uint8_t>(r4));
    r4 = 14;
    MemoryInline::FlatWriteFloat32((r3 + 388), f1.d);
    MemoryInline::FlatWrite32((r3 + 380), r0);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    ctx->lr = 0x80011890u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 68));
    r0 = 1;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -31800));
    r4 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31836));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -31864));
    goto loc_800118B8;
}

loc_800118B0:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    r4 = (r4 + 1);
}

loc_800118B8:
{
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800118BC:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800118B0;
    }
}

loc_800118C0:
{
    r0 = (r4 + -1);
    r5 = 1127219200;
    r6 = (r4 * r0);
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r0 = (r4 ^ -2147483648);
    f5.d = MemoryInline::FlatReadFloat64((r2 + -31856));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = 17;
    r6 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r6);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -31744));
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f4.d = (f1.d - f5.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -31760));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f5.d));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -31752));
    r3 = MemoryInline::FlatRead32((r30 + 56));
    f4.d = (f4.d * f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    r3 = MemoryInline::FlatRead32((r30 + 68));
    f1.d = PpcFnmsubInline(f1.d, f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 72));
    ctx->lr = 0x80011934u;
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
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31764));
    r3 = (r30 + 416);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -31864));
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31864));
    r3 = (r30 + 416);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -31736));
    ctx->lr = 0x80011954u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA3E4u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31800));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -31728));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f1.d));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011964:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011978;
    }
}

loc_8001196C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 400), r0);
    goto loc_800119F0;
}

loc_80011978:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -31720));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011980:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011994;
    }
}

loc_80011988:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r30 + 400), r0);
    goto loc_800119F0;
}

loc_80011994:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -31712));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_8001199C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800119B0;
    }
}

loc_800119A4:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r30 + 400), r0);
    goto loc_800119F0;
}

loc_800119B0:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -31704));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_800119B8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800119CC;
    }
}

loc_800119C0:
{
    r0 = 3;
    MemoryInline::FlatWrite32((r30 + 400), r0);
    goto loc_800119F0;
}

loc_800119CC:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -31696));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_800119D4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800119E8;
    }
}

loc_800119DC:
{
    r0 = 4;
    MemoryInline::FlatWrite32((r30 + 400), r0);
    goto loc_800119F0;
}

loc_800119E8:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r30 + 400), r0);
}

loc_800119F0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 140);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31864));
    ctx->lr = 0x80011A00u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -31864), 0, 280u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 176u, (r2 + -31688));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011A08:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011A2C;
    }
}

loc_80011A10:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 184u, (r2 + -31680));
    r4 = (r31 + 152);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = PpcFmulsInline(f0.d, f31.d);
    ctx->lr = 0x80011A24u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011A2C:
{
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011A30:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011A5C;
    }
}

loc_80011A34:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 192u, (r2 + -31672));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011A3C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011A5C;
    }
}

loc_80011A44:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 1840);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011A54u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011A5C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 192u, (r2 + -31672));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011A64:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011A90;
    }
}

loc_80011A68:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 200u, (r2 + -31664));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011A70:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011A90;
    }
}

loc_80011A78:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 2268);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011A88u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011A90:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 200u, (r2 + -31664));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011A98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011AC4;
    }
}

loc_80011A9C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 208u, (r2 + -31656));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011AA4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011AC4;
    }
}

loc_80011AAC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 2696);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011ABCu;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011AC4:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 208u, (r2 + -31656));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011ACC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011AF8;
    }
}

loc_80011AD0:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 216u, (r2 + -31648));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011AD8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011AF8;
    }
}

loc_80011AE0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 3124);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011AF0u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011AF8:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 216u, (r2 + -31648));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011B00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011B2C;
    }
}

loc_80011B04:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 224u, (r2 + -31640));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011B0C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011B2C;
    }
}

loc_80011B14:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 3552);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011B24u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011B2C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 224u, (r2 + -31640));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011B34:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011B60;
    }
}

loc_80011B38:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 136u, (r2 + -31728));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011B40:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011B60;
    }
}

loc_80011B48:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 3980);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011B58u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011B60:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 136u, (r2 + -31728));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011B68:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011B94;
    }
}

loc_80011B6C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 232u, (r2 + -31632));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011B74:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011B94;
    }
}

loc_80011B7C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 4408);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011B8Cu;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011B94:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 232u, (r2 + -31632));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011B9C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011BC8;
    }
}

loc_80011BA0:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 240u, (r2 + -31624));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011BA8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011BC8;
    }
}

loc_80011BB0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 4836);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011BC0u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011BC8:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 240u, (r2 + -31624));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011BD0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011BFC;
    }
}

loc_80011BD4:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 144u, (r2 + -31720));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011BDC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011BFC;
    }
}

loc_80011BE4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 5264);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011BF4u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011BFC:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 144u, (r2 + -31720));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011C04:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011C30;
    }
}

loc_80011C08:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 248u, (r2 + -31616));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011C10:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011C30;
    }
}

loc_80011C18:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 5692);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011C28u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011C30:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 248u, (r2 + -31616));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011C38:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011C64;
    }
}

loc_80011C3C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 152u, (r2 + -31712));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011C44:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011C64;
    }
}

loc_80011C4C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 6120);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011C5Cu;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011C64:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 152u, (r2 + -31712));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011C6C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011C98;
    }
}

loc_80011C70:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 160u, (r2 + -31704));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011C78:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011C98;
    }
}

loc_80011C80:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 6548);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011C90u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011C98:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 160u, (r2 + -31704));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011CA0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011CCC;
    }
}

loc_80011CA4:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 256u, (r2 + -31608));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011CAC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011CCC;
    }
}

loc_80011CB4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 6976);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011CC4u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011CCC:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 256u, (r2 + -31608));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011CD4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011D00;
    }
}

loc_80011CD8:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 168u, (r2 + -31696));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011CE0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011D00;
    }
}

loc_80011CE8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 7404);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011CF8u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011D00:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 168u, (r2 + -31696));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011D08:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011D34;
    }
}

loc_80011D0C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 264u, (r2 + -31600));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011D14:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011D34;
    }
}

loc_80011D1C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 7832);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011D2Cu;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011D34:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 264u, (r2 + -31600));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011D3C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011D68;
    }
}

loc_80011D40:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 272u, (r2 + -31592));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80011D48:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80011D68;
    }
}

loc_80011D50:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 8260);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011D60u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
    goto loc_80011D88;
}

loc_80011D68:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 272u, (r2 + -31592));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80011D70:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80011D88;
    }
}

loc_80011D74:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r31 + 8688);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31864));
    ctx->lr = 0x80011D84u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 404), r3);
}

loc_80011D88:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = (r30 + 408);
    r4 = 0;
    ctx->lr = 0x80011D98u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80011D98:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 48);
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80011830 func_80011830 preserves=false fpr_mask=0x80000000
