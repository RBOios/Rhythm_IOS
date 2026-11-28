#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA590(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_801EA590;

loc_801EA590:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    // inline leaf 0x801EA954 (7 guest instruction(s))
    r4 = 0x80320000u;
    r0 = 0;
    r4 = (r4 + -22376);
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 38u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, r3, r4);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 4), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 8), r0);
    // end of inlined leaf 0x801EA954
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    r3 = 0x80320000u;
    r31 = 0;
    r0 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1924));
    r3 = (r3 + -22416);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r30, r3);
    r3 = r30;
    MemoryInline::WriteResolved8(guest_range_0, 37u, (r30 + 37), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r30 + 12), r31);
    MemoryInline::WriteResolved8(guest_range_0, 16u, (r30 + 16), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r30 + 20), f1.d);
    MemoryInline::WriteResolved8(guest_range_0, 36u, (r30 + 36), static_cast<uint8_t>(r0));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r30 + 28), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r30 + 24), f1.d);
    }
    ctx->lr = 0x801EA5F4u;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9D8Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    r3 = 0x80320000u;
    r3 = (r3 + -22512);
    MemoryInline::FlatWrite8((r30 + 37), static_cast<uint8_t>(r31));
    SetCRFloatResident(cr, 0, f0.d, f0.d);
}

loc_801EA608:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f0.d));
    guest_range_1 = MemoryInline::ResolveRangeHost(r30, 0, 80u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r30, r3);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 40u, (r30 + 40), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 52u, (r30 + 52), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 64u, (r30 + 64), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 44u, (r30 + 44), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 56u, (r30 + 56), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r30 + 68), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r30 + 76), f0.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA63C;
    }
}

loc_801EA630:
{
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_801EA634:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA63C;
    }
}

loc_801EA638:
{
    MemoryInline::FlatWriteFloat32((r30 + 76), f3.d);
}

loc_801EA63C:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801EA648:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA658;
    }
}

loc_801EA64C:
{
    SetCRFloatResident(cr, 0, f1.d, f3.d);
}

loc_801EA650:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA658;
    }
}

loc_801EA654:
{
    MemoryInline::FlatWriteFloat32((r30 + 76), f3.d);
}

loc_801EA658:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 76));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801EA664:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA680;
    }
}

loc_801EA668:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 52));
    MemoryInline::FlatWriteFloat32((r30 + 80), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 84), f0.d);
    goto loc_801EA710;
}

loc_801EA680:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1944));
    f31.d = (f0.d - f1.d);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d));
    SetCRFloatResident(cr, 0, f31.d, f2.d);
}

loc_801EA694:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA6B8;
    }
}

loc_801EA69C:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r3 = (r3 + -16956);
    r4 = 627;
    r5 = (r5 + -16992);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801EA6B8u;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80199A50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
}

loc_801EA6B8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    SetCRFloatResident(cr, 0, f31.d, f1.d);
}

loc_801EA6C0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA6CC;
    }
}

loc_801EA6C8:
{
    goto loc_801EA6D8;
}

loc_801EA6CC:
{
    f1.d = f31.d;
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
    f1.d = PpcFmulsInline(f31.d, f1.d);
}

loc_801EA6D8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1944));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1936));
    f1.d = (f0.d + f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r30 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1964));
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = PpcFmulsInline(f0.d, f3.d);
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 84), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = (-(f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
}

loc_801EA710:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1924));
    r3 = r30;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    MemoryInline::FlatWriteFloat32((r30 + 28), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    ctx->lr = 0x801EA728u;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9D8Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 37), static_cast<uint8_t>(r0));
    r3 = r30;
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801EA590 func_801EA590 preserves=false fpr_mask=0x80000000
