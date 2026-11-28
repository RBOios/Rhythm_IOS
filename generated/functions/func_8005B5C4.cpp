#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005B5C4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8005B5C4;

loc_8005B5C4:
{
    MemoryInline::FlatWriteRam32((r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -21496), 0, 3392u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r2 + -21420));
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    r4 = (r1 + 40);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -21496));
    r5 = (r1 + 36);
    MemoryInline::FlatWriteRam32((r1 + 124), r31);
    r31 = r3;
    r6 = (r1 + 32);
    f3.d = MemoryInline::FlatReadFloat32((r3 + 892));
    r3 = MemoryInline::FlatRead32(r3);
    r3 = MemoryInline::FlatRead32((r3 + 15412));
    // inline leaf 0x80072A54 (22 guest instruction(s))
    f6.d = MemoryInline::FlatReadFloat32((r3 + 20));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 3384u, (r2 + -18112));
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
    guest_range_1 = MemoryInline::ResolveRangeHost(r31, 0, 952u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, r31);
    r4 = (r1 + 28);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 896u, (r31 + 896));
    r5 = (r1 + 24);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r2 + -21420));
    r6 = (r1 + 20);
    r3 = MemoryInline::FlatRead32((r3 + 15412));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -21496));
    // inline leaf 0x80072A54 (22 guest instruction(s))
    f6.d = MemoryInline::FlatReadFloat32((r3 + 20));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 3384u, (r2 + -18112));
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
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, r31);
    r4 = (r1 + 16);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 900u, (r31 + 900));
    r5 = (r1 + 12);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r2 + -21420));
    r6 = (r1 + 8);
    r3 = MemoryInline::FlatRead32((r3 + 15412));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -21496));
    // inline leaf 0x80072A54 (22 guest instruction(s))
    f6.d = MemoryInline::FlatReadFloat32((r3 + 20));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 3384u, (r2 + -18112));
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
    f1.d = MemoryInline::FlatReadFloat32((r1 + 36));
    r4 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 40));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r31 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 88), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 28));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r31 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 92), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r31 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 80), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 32));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r31 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 84), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 20));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r31 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r31 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f1.d);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 888u, (r31 + 888));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f0.d);
}

loc_8005B6D8:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f1.d);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8005B700;
    }
}

loc_8005B6F0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, r31);
    r0 = MemoryInline::FlatRead8((r3 + 15664));
}

loc_8005B6FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8005B704;
    }
}

loc_8005B700:
{
    r4 = 1;
}

loc_8005B704:
{
}

loc_8005B708:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8005B718;
    }
}

loc_8005B70C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, r31);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 15596));
    goto loc_8005B71C;
}

loc_8005B718:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -21496));
}

loc_8005B71C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 108u, (r2 + -21388));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8005B724:
{
    r3 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r31 + 24));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005B740;
    }
}

loc_8005B734:
{
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, r31);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 15596));
    goto loc_8005B744;
}

loc_8005B740:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -21496));
}

loc_8005B744:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 108u, (r2 + -21388));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r31 + 28));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 112u, (r2 + -21384));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 176u, (r2 + -21320));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 168u, (r2 + -21328));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 948u, (r31 + 948));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r31 + 24));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f3.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 948u, (r31 + 948));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r31 + 28));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 32));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r31 + 12));
    f1.d = (f1.d - f2.d);
    f0.d = (f0.d * f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    fctiwzword2 = PPC_FprLowWordInline(f0.d);
    r4 = fctiwzword1;
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    r5 = fctiwzword2;
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r31 + 20));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r31 + 24));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r31 + 28));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r31 + 32));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r31 + 36));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r31 + 40));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r31 + 44));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 88u, (r31 + 88));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 92u, (r31 + 92));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 96u, (r31 + 96));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 100u, (r31 + 100));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 104u, (r31 + 104));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 108u, (r31 + 108));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 112u, (r31 + 112));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 116u, (r31 + 116));
    MemoryInline::FlatWrite8((r3 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 161), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 162), static_cast<uint8_t>(r5));
    r31 = MemoryInline::FlatRead32((r1 + 124));
    r0 = MemoryInline::FlatRead32((r1 + 132));
    ctx->lr = r0;
    r1 = (r1 + 128);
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000001F gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x00000007 fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8005B5C4 func_8005B5C4 preserves=true fpr_mask=0x00000000
