#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DC1E4(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DC1E4;

loc_801DC1E4:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -80), 0, 88u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    r4 = 1127219200;
    MemoryInline::WriteResolved32(guest_range_0, 84u, (r1 + 84), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 48), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r31);
    r31 = r3;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r29);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 32), r28);
    r0 = MemoryInline::FlatRead8((r3 + 169));
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DC224:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DC400;
    }
}

loc_801DC22C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 68));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1576));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801DC238:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801DC244;
    }
}

loc_801DC23C:
{
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_801DC2D0;
}

loc_801DC244:
{
    r0 = MemoryInline::FlatRead8((r3 + 174));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DC24C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DC2A0;
    }
}

loc_801DC250:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E2B78u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = MemoryInline::FlatRead16((r31 + 80));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1608));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1584));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_801DC278:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801DC290;
    }
}

loc_801DC27C:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1592));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_801DC284:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801DC290;
    }
}

loc_801DC288:
{
    f30.d = MemoryInline::FlatReadFloat32((r31 + 76));
    goto loc_801DC2A4;
}

loc_801DC290:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 76));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f30.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    goto loc_801DC2A4;
}

loc_801DC2A0:
{
    f30.d = MemoryInline::FlatReadFloat32((r3 + 76));
}

loc_801DC2A4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E4048 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 300));
    // end of inlined leaf 0x801E4048
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801DC2B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DC2C0;
    }
}

loc_801DC2B4:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 68));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f30.d));
    goto loc_801DC2CC;
}

loc_801DC2C0:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1600));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 68));
    f0.d = PPC_Fmadds(f1.d, f30.d, f0.d);
}

loc_801DC2CC:
{
    MemoryInline::FlatWriteFloat32((r31 + 68), f0.d);
}

loc_801DC2D0:
{
    r28 = MemoryInline::FlatRead16((r31 + 72));
    r30 = 1;
    f31.d = MemoryInline::FlatReadFloat64((r2 + 1608));
    f30.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    goto loc_801DC3E4;
}

loc_801DC2E4:
{
    r0 = MemoryInline::FlatRead8((r31 + 32));
}

loc_801DC2EC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801DC378;
    }
}

loc_801DC2F0:
{
    r12 = MemoryInline::FlatRead32((r31 + 36));
    r4 = MemoryInline::FlatRead16((r31 + 14));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801DC2FC:
{
    r29 = MemoryInline::FlatRead16((r31 + 16));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DC314;
    }
}

loc_801DC304:
{
    r3 = r31;
    r5 = r29;
    ctr = r12;
    ctx->lr = 0x801DC314u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[30] = f30;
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
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801DC314:
{
    r3 = MemoryInline::FlatRead8((r31 + 32));
    r5 = r31;
    r6 = r31;
    r4 = 0;
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r31 + 32), static_cast<uint8_t>(r0));
    goto loc_801DC34C;
}

loc_801DC330:
{
    r0 = MemoryInline::FlatRead16((r5 + 18));
    r4 = (r4 + 1);
    MemoryInline::FlatWrite16((r5 + 16), static_cast<uint16_t>(r0));
    r5 = (r5 + 2);
    r0 = MemoryInline::FlatRead32((r6 + 40));
    MemoryInline::FlatWrite32((r6 + 36), r0);
    r6 = (r6 + 4);
}

loc_801DC34C:
{
    r0 = MemoryInline::FlatRead8((r31 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801DC354:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801DC330;
    }
}

loc_801DC358:
{
    MemoryInline::FlatWrite16((r31 + 14), static_cast<uint16_t>(r29));
    r4 = r31;
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DBA28u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    MemoryInline::FlatWrite16((r31 + 72), static_cast<uint16_t>(r3));
    MemoryInline::FlatWrite8((r31 + 169), static_cast<uint8_t>(r30));
    MemoryInline::FlatWriteFloat32((r31 + 68), f30.d);
    goto loc_801DC3E4;
}

loc_801DC378:
{
    r0 = MemoryInline::FlatRead8((r31 + 170));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DC380:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DC3A0;
    }
}

loc_801DC384:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r28);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 68));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f31.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 68), f0.d);
    goto loc_801DC3E4;
}

loc_801DC3A0:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r28);
    r3 = 0;
    r0 = MemoryInline::FlatRead8((r31 + 172));
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1608));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DC3B8:
{
    MemoryInline::FlatWrite8((r31 + 169), static_cast<uint8_t>(r3));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 68), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DC3D0;
    }
}

loc_801DC3C8:
{
    r3 = 1;
    goto loc_801DC404;
}

loc_801DC3D0:
{
    r0 = MemoryInline::FlatRead8((r31 + 173));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DC3D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DC400;
    }
}

loc_801DC3DC:
{
    MemoryInline::FlatWrite8((r31 + 167), static_cast<uint8_t>(r3));
    goto loc_801DC400;
}

loc_801DC3E4:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r28);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 68));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801DC3F8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DC2E4;
    }
}

loc_801DC400:
{
    r3 = 0;
}

loc_801DC404:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 48));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r28 = MemoryInline::FlatRead32((r1 + 32));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801DC1E4 func_801DC1E4 preserves=false fpr_mask=0xC0000000
