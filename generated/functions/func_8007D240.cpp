#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007D240(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8007D240;

loc_8007D240:
{
    MemoryInline::FlatWriteRam32((r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    r6 = 5;
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 112), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 92), r31);
    MemoryInline::FlatWriteRam32((r1 + 88), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 84), r29);
    r29 = r3;
    r3 = MemoryInline::FlatRead8((r13 + -27144));
    r4 = MemoryInline::FlatRead32((r29 + 5416));
    r5 = MemoryInline::FlatRead8((r29 + 5429));
    ctx->lr = 0x8007D284u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8007D100u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -16520));
    f31.d = MemoryInline::FlatReadFloat32((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_8007D298:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007D2A0;
    }
}

loc_8007D29C:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + -16528));
}

loc_8007D2A0:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -16504));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_8007D2A8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8007D2B0;
    }
}

loc_8007D2AC:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + -16512));
}

loc_8007D2B0:
{
    r3 = MemoryInline::FlatRead32((r29 + 5416));
    ctx->lr = 0x8007D2B8u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8007D44Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = r3;
    ctx->lr = 0x8007D2C0u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8007D2C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007D2E4;
    }
}

loc_8007D2CC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16496));
    r3 = MemoryInline::FlatRead32((r3 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 68));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    goto loc_8007D2E8;
}

loc_8007D2E4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16496));
}

loc_8007D2E8:
{
    r3 = (r31 & 255);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 60), r3);
    f1.d = (-(f0.d));
    f3.d = MemoryInline::FlatReadFloat64((r2 + -16448));
    MemoryInline::FlatWriteRam32((r1 + 56), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16492));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 56));
    r3 = MemoryInline::FlatRead32((r29 + 5416));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f30.d = PpcFmulsInline(f1.d, f0.d);
    ctx->lr = 0x8007D31Cu;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8007D4D8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = r3;
    ctx->lr = 0x8007D324u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
}

loc_8007D32C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8007D348;
    }
}

loc_8007D330:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16496));
    r3 = MemoryInline::FlatRead32((r3 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 68));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    goto loc_8007D34C;
}

loc_8007D348:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16496));
}

loc_8007D34C:
{
    r3 = (r31 & 255);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 68), r3);
    f3.d = (-(f0.d));
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -16512), 0, 72u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -16512));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_8007D364:
{
    MemoryInline::FlatWriteRam32((r1 + 64), r0);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 64u, (r2 + -16448));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f31.d));
    f4.d = MemoryInline::FlatReadFloat64((r1 + 64));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r2 + -16492));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f5.d));
    f0.d = PpcFmulsInline(f0.d, f3.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f30.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f2.d = PPC_Fmadds(f0.d, f2.d, f30.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007D3C0;
    }
}

loc_8007D394:
{
    r3 = MemoryInline::FlatRead32((r29 + 120));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -16488));
    MemoryInline::FlatWriteFloat32((r3 + 44), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 52), f0.d);
    goto loc_8007D420;
}

loc_8007D3C0:
{
    r3 = MemoryInline::FlatRead32((r29 + 120));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -16480));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 44));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r2 + -16464));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = (f2.d / f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8007D3E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007D3E8;
    }
}

loc_8007D3E4:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + -16472));
}

loc_8007D3E8:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -16480));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8007D3F0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8007D3F8;
    }
}

loc_8007D3F4:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 56u, (r2 + -16456));
}

loc_8007D3F8:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -16488));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 52), f0.d);
}

loc_8007D420:
{
    r0 = MemoryInline::FlatRead32((r1 + 132));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 96));
    r31 = MemoryInline::FlatRead32((r1 + 92));
    r30 = MemoryInline::FlatRead32((r1 + 88));
    r29 = MemoryInline::FlatRead32((r1 + 84));
    ctx->lr = r0;
    r1 = (r1 + 128);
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0003FFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xC000003F fpr_write=0xC000003F fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8007D240 func_8007D240 preserves=false fpr_mask=0xC0000000
