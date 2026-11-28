#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005AAD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r5_addic_src_0 = 0;
    uint32_t r5_addic_src_1 = 0;
    uint32_t r5_addic_src_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8005AAD0;

loc_8005AAD0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -21452));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 15544));
    r3 = (r3 + 15504);
    f1.d = f0.d;
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
    f2.d = f31.d;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21496));
    r3 = (r31 + 15504);
    ctx->lr = 0x8005AB14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA3E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21496));
    r3 = (r31 + 15416);
    f2.d = MemoryInline::FlatReadFloat32((r31 + 15476));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -21444));
    f3.d = f1.d;
    f4.d = f1.d;
    f7.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f2.d));
    f6.d = f1.d;
    ctx->lr = 0x8005AB38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA7B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = f31.d;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21496));
    r3 = (r31 + 15416);
    ctx->lr = 0x8005AB48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA3E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21496));
    f6.d = MemoryInline::FlatReadFloat32((r31 + 15544));
    f2.d = f1.d;
    f4.d = MemoryInline::FlatReadFloat32((r31 + 15476));
    f5.d = f1.d;
    r3 = MemoryInline::FlatRead32((r31 + 15412));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -21440));
    // inline leaf 0x80072A14 (16 guest instruction(s))
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d / f3.d));
    MemoryInline::FlatWriteFloat32(r3, f1.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -18112));
    MemoryInline::FlatWriteFloat32((r3 + 8), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 20), f6.d);
    f3.d = (f0.d - f6.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f5.d));
    f1.d = (f1.d / f3.d);
    f0.d = (f0.d / f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 16), f0.d);
    // end of inlined leaf 0x80072A14
    r0 = 8;
    r5 = 0;
    r4 = 1;
    ctr = r0;
}

loc_8005AB78:
{
}

loc_8005AB7C:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8005ABD0;
    }
}

loc_8005AB80:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 56), 0, 44u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 56));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 60));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r31 + 64));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r31 + 72));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 76));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r31 + 80));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 84));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r31 + 88));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r31 + 92));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r31 + 96));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
}

loc_8005ABD0:
{
    r5_addic_src_2 = r5;
    r5 = (r5_addic_src_2 + 1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8005ABD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005AC28;
    }
}

loc_8005ABD8:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 1016), 0, 44u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 1016));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r31 + 1020));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r31 + 1024));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r31 + 1032));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r31 + 1036));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r31 + 1040));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r31 + 1044));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r31 + 1048));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r31 + 1052));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r31 + 1056));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
}

loc_8005AC28:
{
    r31 = (r31 + 1920);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8005AB78;
    }
}

loc_8005AC34:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFA fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8005AAD0 func_8005AAD0 preserves=false fpr_mask=0x80000000
