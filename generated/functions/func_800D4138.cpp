#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D4138(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_subfe_rb_0 = 0;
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
    uint32_t xer = ctx->xer;

    goto loc_800D4138;

loc_800D4138:
{
    MemoryInline::FlatWriteRam32((r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 76), r31);
    MemoryInline::FlatWriteRam32((r1 + 72), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 68), r29);
    r29 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -27980), 0, 837u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 7;
    // inline leaf 0x80077E18 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 224));
    // end of inlined leaf 0x80077E18
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800D417C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D4188;
    }
}

loc_800D4180:
{
    r31 = 7;
    goto loc_800D4264;
}

loc_800D4188:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 6;
    // inline leaf 0x80077E18 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 224));
    // end of inlined leaf 0x80077E18
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800D419C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D41A8;
    }
}

loc_800D41A0:
{
    r31 = 6;
    goto loc_800D4264;
}

loc_800D41A8:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 5;
    // inline leaf 0x80077E18 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 224));
    // end of inlined leaf 0x80077E18
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800D41BC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D41C8;
    }
}

loc_800D41C0:
{
    r31 = 5;
    goto loc_800D4264;
}

loc_800D41C8:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 4;
    // inline leaf 0x80077E18 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 224));
    // end of inlined leaf 0x80077E18
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800D41DC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D41E8;
    }
}

loc_800D41E0:
{
    r31 = 4;
    goto loc_800D4264;
}

loc_800D41E8:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 3;
    // inline leaf 0x80077E18 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 224));
    // end of inlined leaf 0x80077E18
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800D41FC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D4208;
    }
}

loc_800D4200:
{
    r31 = 3;
    goto loc_800D4264;
}

loc_800D4208:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 2;
    // inline leaf 0x80077E18 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 224));
    // end of inlined leaf 0x80077E18
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800D421C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D4228;
    }
}

loc_800D4220:
{
    r31 = 2;
    goto loc_800D4264;
}

loc_800D4228:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 1;
    // inline leaf 0x80077E18 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 224));
    // end of inlined leaf 0x80077E18
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800D423C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D4248;
    }
}

loc_800D4240:
{
    r31 = 1;
    goto loc_800D4264;
}

loc_800D4248:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 0;
    // inline leaf 0x80077E18 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 224));
    // end of inlined leaf 0x80077E18
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800D425C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D4264;
    }
}

loc_800D4260:
{
    r31 = 0;
}

loc_800D4264:
{
    r6 = MemoryInline::FlatRead8((r29 + 937));
    r0 = 8;
    r3 = MemoryInline::ReadResolved8(guest_range_0, 836u, (r13 + -27144));
    r4 = r31;
    r5 = (r6 - r0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r0) ? 1u : 0u) << 29);
    r0 = (r6 + 1);
    r5_subfe_rb_0 = r5;
    r5_not_0 = ~(r5);
    r5_ca_0 = (xer >> 29) & 1u;
    r5 = (r5_not_0 + r5_subfe_rb_0);
    r5 = (r5 + r5_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_0)) + static_cast<uint64_t>(static_cast<uint32_t>(r5_subfe_rb_0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r6 = 1;
    r0 = (r0 & r5);
    r5 = (r0 & 255);
    ctx->lr = 0x800D4290u;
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
    ctx->cr = cr;
    ctx->xer = xer;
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
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -2976));
    f30.d = MemoryInline::FlatReadFloat32((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    SetCRFloatResident(cr, 0, f30.d, f0.d);
}

loc_800D42A4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D42AC;
    }
}

loc_800D42A8:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + -2984));
}

loc_800D42AC:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -2960));
    SetCRFloatResident(cr, 0, f30.d, f0.d);
}

loc_800D42B4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D42BC;
    }
}

loc_800D42B8:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + -2968));
}

loc_800D42BC:
{
    r3 = r31;
    ctx->lr = 0x800D42C4u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8007D63Cu>(ctx);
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
    cr = ctx->cr;
    xer = ctx->xer;
    f31.d = f1.d;
    r3 = r31;
    ctx->lr = 0x800D42D0u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8007D6C0u>(ctx);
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
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -2968), 0, 52u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + -2968));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f31.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r2 + -2952));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_800D42E0:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f30.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f2.d = PPC_Fmadds(f1.d, f0.d, f31.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D431C;
    }
}

loc_800D42F0:
{
    r3 = MemoryInline::FlatRead32((r29 + 84));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r2 + -2948));
    MemoryInline::FlatWriteFloat32((r3 + 44), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 52), f0.d);
    goto loc_800D437C;
}

loc_800D431C:
{
    r3 = MemoryInline::FlatRead32((r29 + 84));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 24u, (r2 + -2944));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 44));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 40u, (r2 + -2928));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = (f2.d / f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800D433C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D4344;
    }
}

loc_800D4340:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r2 + -2936));
}

loc_800D4344:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 24u, (r2 + -2944));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800D434C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D4354;
    }
}

loc_800D4350:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 48u, (r2 + -2920));
}

loc_800D4354:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r2 + -2948));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 52), f0.d);
}

loc_800D437C:
{
    r0 = MemoryInline::FlatRead32((r1 + 116));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 80));
    r31 = MemoryInline::FlatRead32((r1 + 76));
    r30 = MemoryInline::FlatRead32((r1 + 72));
    r29 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 112);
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0003FFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xC000003F fpr_write=0xC000003F fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800D4138 func_800D4138 preserves=false fpr_mask=0xC0000000
