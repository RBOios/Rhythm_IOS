#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D1464(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r29 = ctx->gpr[29];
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
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_800D1464;

loc_800D1464:
{
    MemoryInline::FlatWriteRam32((r1 + -160), r1);
    r1 = (r1 + -160);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 164), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 144), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRamFloat64((r1 + 128), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 124), r31);
    r31 = r6;
    MemoryInline::FlatWriteRam32((r1 + 120), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 116), r29);
    r29 = r4;
    f2.d = MemoryInline::FlatReadFloat32((r4 + 36));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 36));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 32));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 32));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3552));
    r0 = MemoryInline::FlatRead32((r1 + 44));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f1.d);
    r3 = MemoryInline::FlatRead32((r1 + 40));
    MemoryInline::FlatWriteRam32((r1 + 108), r0);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 108));
    MemoryInline::FlatWriteRam32((r1 + 104), r3);
    f2.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 104));
    MemoryInline::FlatWriteRam32((r1 + 80), r3);
    f30.d = PPC_Fmadds(f1.d, f1.d, f2.d);
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    SetCRFloatResident(cr, 0, f30.d, f0.d);
}

loc_800D14EC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D1510;
    }
}

loc_800D14F4:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r3 = (r3 + -16956);
    r4 = 627;
    r5 = (r5 + -16992);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D1510u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199A50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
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
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
}

loc_800D1510:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -3552), 0, 100u, true, false);
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -3552));
    SetCRFloatResident(cr, 0, f30.d, f7.d);
}

loc_800D1518:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D1524;
    }
}

loc_800D1520:
{
    goto loc_800D1530;
}

loc_800D1524:
{
    f1.d = f30.d;
    // inline leaf 0x801A7860 (9 guest instruction(s))
    f0.d = PPC_Frsqrte(f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 564));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 568));
    f4.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f4.d = PPC_Fnmsubs(f4.d, f1.d, f3.d);
    f0.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = f0.d;
    // end of inlined leaf 0x801A7860
    f7.d = PpcFmulsInline(f30.d, f1.d);
}

loc_800D1530:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 96u, (r2 + -3456));
    SetCRFloatResident(cr, 0, f7.d, f0.d);
}

loc_800D1538:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D16A0;
    }
}

loc_800D153C:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + -3540));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f7.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 108));
    f9.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f7.d));
    f5.d = MemoryInline::FlatReadFloat32((r29 + 20));
    f4.d = MemoryInline::FlatReadFloat32((r30 + 20));
    f6.d = MemoryInline::FlatReadFloat32((r1 + 104));
    f3.d = MemoryInline::FlatReadFloat32((r29 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f8.d = PpcFmulsInline(f9.d, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -3552));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f8.d);
    f4.d = PpcFmulsInline(f9.d, f6.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    r4 = MemoryInline::FlatRead32((r1 + 36));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f5.d);
    r0 = MemoryInline::FlatRead32((r1 + 28));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f4.d);
    r5 = MemoryInline::FlatRead32((r1 + 32));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    r3 = MemoryInline::FlatRead32((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 100), r4);
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 100));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 92));
    MemoryInline::FlatWriteRam32((r1 + 96), r5);
    f4.d = PpcFmulsInline(f3.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 88), r3);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 88));
    MemoryInline::FlatWriteRam32((r1 + 72), r5);
    f1.d = PPC_Fmadds(f3.d, f1.d, f4.d);
    MemoryInline::FlatWriteRam32((r1 + 76), r4);
    f1.d = (-(f1.d));
    MemoryInline::FlatWriteRam32((r1 + 64), r3);
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f1.d));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_800D15DC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D15F8;
    }
}

loc_800D15E0:
{
    f0.d = MemoryInline::FlatReadFloat32(r31);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800D15E8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D15F8;
    }
}

loc_800D15EC:
{
    MemoryInline::FlatWriteFloat32(r31, f1.d);
    r3 = 1;
    goto loc_800D16A4;
}

loc_800D15F8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -3552));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800D1600:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D16A0;
    }
}

loc_800D1608:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 96u, (r2 + -3456));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + -3540));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f0.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + -3544));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 100));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f3.d = MemoryInline::FlatReadFloat32((r29 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r29 + 20));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f6.d));
    f5.d = PpcFmulsInline(f4.d, f5.d);
    f4.d = PpcFmulsInline(f5.d, f2.d);
    f5.d = PpcFmulsInline(f5.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f5.d);
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r3 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 56), r3);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 60));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f4.d);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWriteRam32((r1 + 48), r3);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 48));
    MemoryInline::FlatWriteFloat32((r29 + 16), f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 52));
    MemoryInline::FlatWriteFloat32((r29 + 20), f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 20));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 16), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
}

loc_800D16A0:
{
    r3 = 0;
}

loc_800D16A4:
{
    r0 = MemoryInline::FlatRead32((r1 + 164));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 128));
    r31 = MemoryInline::FlatRead32((r1 + 124));
    r30 = MemoryInline::FlatRead32((r1 + 120));
    r29 = MemoryInline::FlatRead32((r1 + 116));
    ctx->lr = r0;
    r1 = (r1 + 160);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800D1464 func_800D1464 preserves=false fpr_mask=0xC0000000
