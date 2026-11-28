#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80052AB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80052AB0;

loc_80052AB0:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r3;
    r3 = (r3 + 136);
    ctx->lr = 0x80052AD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r31 + 224);
    r4 = 0;
    ctx->lr = 0x80052AE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 113), 0, 175u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 95u, (r31 + 208));
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -22152), 0, 128u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 112u, (r2 + -22040));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 83u, (r31 + 196));
    f3.d = (f0.d / f1.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 71u, (r31 + 184));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 15u, (r31 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 15u, (r31 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f3.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 15u, (r31 + 128));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 171u, (r31 + 284));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 151u, (r31 + 264));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 71u, (r31 + 184));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 19u, (r31 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 19u, (r31 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f3.d);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, (r31 + 113));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
}

loc_80052B6C:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f3.d);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052D98;
    }
}

loc_80052B74:
{
    r0 = MemoryInline::FlatRead8((r31 + 278));
}

loc_80052B7C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052D98;
    }
}

loc_80052B80:
{
    f31.d = MemoryInline::FlatReadFloat32((r31 + 280));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -22152));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80052B8C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80052EFC;
    }
}

loc_80052B90:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f2.d = MemoryInline::FlatReadFloat32((r31 + 280));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 120u, (r2 + -22032));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80052BA8:
{
    MemoryInline::FlatWriteFloat32((r31 + 280), f1.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80052D44;
    }
}

loc_80052BB0:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80052BB4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80052D44;
    }
}

loc_80052BBC:
{
    r4 = MemoryInline::FlatRead8((r31 + 277));
}

loc_80052BC4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80052BD8;
    }
}

loc_80052BC8:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 1102));
}

loc_80052BD4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052BF0;
    }
}

loc_80052BD8:
{
}

loc_80052BDC:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80052C8C;
    }
}

loc_80052BE0:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 1102));
}

loc_80052BEC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052C8C;
    }
}

loc_80052BF0:
{
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r31;
    // inline leaf 0x801E9C4C (1 guest instruction(s))
    // end of inlined leaf 0x801E9C4C
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 1100));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80052C14:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80052EFC;
    }
}

loc_80052C18:
{
    f31.d = MemoryInline::FlatReadFloat32((r31 + 280));
    r4 = 128;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    ctx->lr = 0x80052C28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9014u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80052C2C:
{
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80052C50;
    }
}

loc_80052C34:
{
    ctx->lr = 0x80052C38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    InvokeDirectCpu<0x801E7A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    r3 = 0x802F0000u;
    r3 = (r3 + -21616);
    MemoryInline::FlatWrite32(r31, r3);
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r31 + 124), r0);
}

loc_80052C50:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -22108));
    f1.d = f31.d;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -22136));
    r3 = r31;
    f3.d = f2.d;
    f5.d = f4.d;
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r31;
    r4 = 32;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r31;
    r5 = 0;
    ctx->lr = 0x80052C88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9028u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80052EFC;
}

loc_80052C8C:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 1100));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80052C98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80052CAC;
    }
}

loc_80052C9C:
{
    r3 = r31;
    r4 = 32;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    goto loc_80052CD0;
}

loc_80052CAC:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -22152));
    r3 = r31;
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 124u, (r2 + -22028));
    f3.d = f2.d;
    f4.d = f2.d;
    f5.d = f2.d;
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 276), static_cast<uint8_t>(r0));
}

loc_80052CD0:
{
    f31.d = MemoryInline::FlatReadFloat32((r31 + 280));
    r4 = 128;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    ctx->lr = 0x80052CE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9014u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80052CE4:
{
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80052D08;
    }
}

loc_80052CEC:
{
    ctx->lr = 0x80052CF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    InvokeDirectCpu<0x801E7A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    r3 = 0x802F0000u;
    r3 = (r3 + -21616);
    MemoryInline::FlatWrite32(r31, r3);
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r31 + 124), r0);
}

loc_80052D08:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -22108));
    f1.d = f31.d;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -22136));
    r3 = r31;
    f3.d = f2.d;
    f5.d = f4.d;
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r31;
    r5 = 0;
    ctx->lr = 0x80052D40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9028u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80052EFC;
}

loc_80052D44:
{
    r0 = MemoryInline::FlatRead8((r31 + 276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80052D4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80052EFC;
    }
}

loc_80052D50:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -22152));
    SetCRFloatResident(cr, 0, f31.d, f1.d);
}

loc_80052D58:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80052EFC;
    }
}

loc_80052D5C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 280));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80052D64:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80052EFC;
    }
}

loc_80052D6C:
{
    r12 = MemoryInline::FlatRead32(r31);
    r3 = r31;
    r4 = 32;
    r12 = MemoryInline::FlatRead32((r12 + 36));
    ctr = r12;
    ctx->lr = 0x80052D84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 113), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite32((r31 + 116), r0);
    goto loc_80052EFC;
}

loc_80052D98:
{
    r0 = MemoryInline::FlatRead8((r31 + 278));
}

loc_80052DA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80052E5C;
    }
}

loc_80052DA4:
{
    r0 = MemoryInline::FlatRead8((r31 + 277));
}

loc_80052DAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80052DC4;
    }
}

loc_80052DB0:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -22152));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80052DC0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80052DE0;
    }
}

loc_80052DC4:
{
}

loc_80052DC8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052DF4;
    }
}

loc_80052DCC:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -22152));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80052DDC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80052DF4;
    }
}

loc_80052DE0:
{
    r4 = 1500;
    ctx->lr = 0x80052DE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 132));
    r4 = 1600;
    ctx->lr = 0x80052DF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80052DF4:
{
    r0 = MemoryInline::FlatRead32((r31 + 288));
}

loc_80052DFC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052E28;
    }
}

loc_80052E00:
{
    r4 = MemoryInline::FlatRead32((r31 + 128));
    r3 = MemoryInline::FlatRead8((r4 + 166));
}

loc_80052E0C:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(4))) {
        goto loc_80052E28;
    }
}

loc_80052E10:
{
    r0 = (r3 + 252);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r31 + 132));
    r3 = MemoryInline::FlatRead8((r4 + 166));
    r0 = (r3 + 252);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
}

loc_80052E28:
{
    r0 = MemoryInline::FlatRead8((r31 + 173));
    r3 = 0;
}

loc_80052E34:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052E4C;
    }
}

loc_80052E38:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 160));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 164));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80052E44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80052E4C;
    }
}

loc_80052E48:
{
    r3 = 1;
}

loc_80052E4C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80052E50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80052EFC;
    }
}

loc_80052E54:
{
    r3 = 1;
    goto loc_80052F00;
}

loc_80052E5C:
{
    r0 = MemoryInline::FlatRead32((r31 + 116));
}

loc_80052E64:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052EC0;
    }
}

loc_80052E68:
{
    r4 = MemoryInline::FlatRead32((r31 + 132));
    r3 = MemoryInline::FlatRead8((r4 + 166));
}

loc_80052E74:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(32))) {
        goto loc_80052E84;
    }
}

loc_80052E78:
{
    r0 = (r3 + 224);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    goto loc_80052E8C;
}

loc_80052E84:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
}

loc_80052E8C:
{
    r0 = MemoryInline::FlatRead8((r31 + 173));
    r3 = 0;
}

loc_80052E98:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052EB0;
    }
}

loc_80052E9C:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 160));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 164));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80052EA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80052EB0;
    }
}

loc_80052EAC:
{
    r3 = 1;
}

loc_80052EB0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80052EB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80052EFC;
    }
}

loc_80052EB8:
{
    r3 = 1;
    goto loc_80052F00;
}

loc_80052EC0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80052EC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80052EFC;
    }
}

loc_80052EC8:
{
    r0 = MemoryInline::FlatRead8((r31 + 173));
    r3 = 0;
}

loc_80052ED4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80052EEC;
    }
}

loc_80052ED8:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 160));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 164));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80052EE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80052EEC;
    }
}

loc_80052EE8:
{
    r3 = 1;
}

loc_80052EEC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80052EF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80052EFC;
    }
}

loc_80052EF4:
{
    r3 = 1;
    goto loc_80052F00;
}

loc_80052EFC:
{
    r3 = 0;
}

loc_80052F00:
{
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80052AB0 func_80052AB0 preserves=false fpr_mask=0x80000000
