#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DA224(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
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
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DA224;

loc_801DA224:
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
    MemoryInline::WriteResolvedFloat64(guest_range_0, 32u, (r1 + 32), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 28), r31);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r30);
    }
    r30 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 24));
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DA264:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA430;
    }
}

loc_801DA26C:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DA274:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA430;
    }
}

loc_801DA278:
{
    r0 = MemoryInline::FlatRead8((r3 + 27));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DA280:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA290;
    }
}

loc_801DA284:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 27), static_cast<uint8_t>(r0));
    goto loc_801DA430;
}

loc_801DA290:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E4048 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 300));
    // end of inlined leaf 0x801E4048
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801DA29C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA2B0;
    }
}

loc_801DA2A0:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 20));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    goto loc_801DA2C0;
}

loc_801DA2B0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1488));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f29.d = PPC_Fmadds(f2.d, f1.d, f0.d);
}

loc_801DA2C0:
{
    f30.d = MemoryInline::FlatReadFloat64((r2 + 1480));
    r31 = 0;
    f31.d = MemoryInline::FlatReadFloat64((r2 + 1472));
    goto loc_801DA340;
}

loc_801DA2D0:
{
    r0 = MemoryInline::FlatRead8((r30 + 25));
}

loc_801DA2D8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801DA30C;
    }
}

loc_801DA2DC:
{
    r3 = MemoryInline::FlatRead32((r30 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801DA2E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA300;
    }
}

loc_801DA2E8:
{
    // inline leaf 0x801A52A0 (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r3 = MemoryInline::FlatRead16((r3 + 8));
    // end of inlined leaf 0x801A52A0
    r0 = (r3 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f30.d));
    goto loc_801DA304;
}

loc_801DA300:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1468));
}

loc_801DA304:
{
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f0.d));
    goto loc_801DA340;
}

loc_801DA30C:
{
    r3 = MemoryInline::FlatRead32((r30 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801DA314:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA330;
    }
}

loc_801DA318:
{
    // inline leaf 0x801A52A0 (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r3 = MemoryInline::FlatRead16((r3 + 8));
    // end of inlined leaf 0x801A52A0
    r0 = (r3 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f30.d));
    goto loc_801DA334;
}

loc_801DA330:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1468));
}

loc_801DA334:
{
    f29.d = (f0.d - f31.d);
    MemoryInline::FlatWrite8((r30 + 24), static_cast<uint8_t>(r31));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d));
}

loc_801DA340:
{
    r3 = MemoryInline::FlatRead32((r30 + 12));
}

loc_801DA348:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801DA364;
    }
}

loc_801DA34C:
{
    // inline leaf 0x801A52A0 (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r3 = MemoryInline::FlatRead16((r3 + 8));
    // end of inlined leaf 0x801A52A0
    r0 = (r3 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f30.d));
    goto loc_801DA368;
}

loc_801DA364:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1468));
}

loc_801DA368:
{
    SetCRFloatResident(cr, 0, f29.d, f0.d);
}

loc_801DA36C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA2D0;
    }
}

loc_801DA374:
{
    r4 = MemoryInline::FlatRead32((r30 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801DA37C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA430;
    }
}

loc_801DA380:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA3CC;
    }
}

loc_801DA384:
{
    r3 = MemoryInline::FlatRead32((r30 + 8));
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 26), static_cast<uint8_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801DA394:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DA3B4;
    }
}

loc_801DA398:
{
    r12 = MemoryInline::FlatRead32(r3);
    r5 = 1;
    r6 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 92));
    ctr = r12;
    ctx->lr = 0x801DA3B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801DA3CC;
}

loc_801DA3B4:
{
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r5 = 1;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 44));
    ctr = r12;
    ctx->lr = 0x801DA3CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801DA3CC:
{
    r0 = MemoryInline::FlatRead32((r30 + 28));
    MemoryInline::FlatWriteFloat32((r30 + 16), f29.d);
}

loc_801DA3D8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801DA3E4;
    }
}

loc_801DA3DC:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f29.d));
    goto loc_801DA414;
}

loc_801DA3E4:
{
    r3 = MemoryInline::FlatRead32((r30 + 12));
    // inline leaf 0x801A52A0 (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r3 = MemoryInline::FlatRead16((r3 + 8));
    // end of inlined leaf 0x801A52A0
    r0 = (r3 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1480));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1472));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = (f1.d - f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
}

loc_801DA414:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1468));
    r3 = MemoryInline::FlatRead32((r30 + 12));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801DA420:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801DA428;
    }
}

loc_801DA424:
{
    goto loc_801DA42C;
}

loc_801DA428:
{
    f1.d = f0.d;
}

loc_801DA42C:
{
    MemoryInline::FlatWriteFloat32((r3 + 16), f1.d);
}

loc_801DA430:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801DA224 func_801DA224 preserves=false fpr_mask=0xE0000000
