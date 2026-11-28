#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8001E428(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint32_t r0_subfic_ra_3 = 0;
    uint32_t r0_subfic_ra_4 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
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
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8001E428;

loc_8001E428:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -112), 0, 120u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::WriteResolved32(guest_range_2, 116u, (r1 + 116), r0);
    r0 = 1127219200;
    MemoryInline::WriteResolvedFloat64(guest_range_2, 96u, (r1 + 96), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 80u, (r1 + 80), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 64u, (r1 + 64), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolved32(guest_range_2, 60u, (r1 + 60), r31);
    r31 = r3;
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_2, 56u, (r1 + 56), r30);
        MemoryInline::WriteResolved32(guest_range_2, 52u, (r1 + 52), r29);
    }
    MemoryInline::WriteResolved32(guest_range_2, 48u, (r1 + 48), r28);
    MemoryInline::WriteResolved32(guest_range_2, 32u, (r1 + 32), r0);
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    MemoryInline::WriteResolved32(guest_range_2, 40u, (r1 + 40), r0);
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r0 = MemoryInline::FlatRead8((r31 + 916));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001E480:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001E8C8;
    }
}

loc_8001E484:
{
    f29.d = MemoryInline::FlatReadFloat32((r31 + 852));
    r3 = (r31 + 812);
    f30.d = MemoryInline::FlatReadFloat32((r31 + 904));
    r4 = 0;
    ctx->lr = 0x8001E498u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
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
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r31 + 864);
    r4 = 0;
    ctx->lr = 0x8001E4A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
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
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 2;
    r6 = r31;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -30256));
    r7 = 0;
    ctr = r0;
}

loc_8001E4B8:
{
    r0 = MemoryInline::FlatRead8((r31 + 917));
    r4 = 1;
}

loc_8001E4C4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E4CC;
    }
}

loc_8001E4C8:
{
    r4 = r7;
}

loc_8001E4CC:
{
    r0 = (r4 * 120);
    f4.d = MemoryInline::FlatReadFloat32((r31 + 852));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 904));
    r4 = 1;
    r5 = MemoryInline::FlatRead32((r6 + 60));
    r3 = (220 - r0);
    r0 = (1 - r7);
    r7 = (r7 + 1);
    r0 = (r0 * 360);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f1.d);
    r0 = MemoryInline::FlatRead8((r31 + 917));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
}

loc_8001E530:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E538;
    }
}

loc_8001E534:
{
    r4 = r7;
}

loc_8001E538:
{
    r0 = (r4 * 120);
    r5 = MemoryInline::FlatRead32((r6 + 64));
    f4.d = MemoryInline::FlatReadFloat32((r31 + 852));
    r6 = (r6 + 8);
    f3.d = MemoryInline::FlatReadFloat32((r31 + 904));
    r3 = (220 - r0);
    r0 = (1 - r7);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(1) >= static_cast<uint32_t>(r7) ? 1u : 0u) << 29);
    r7 = (r7 + 1);
    r0 = (r0 * 360);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 132), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f1.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8001E4B8;
    }
}

loc_8001E598:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 852));
    r0 = MemoryInline::FlatRead8((r31 + 917));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
}

loc_8001E5A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E5B8;
    }
}

loc_8001E5AC:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 904));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f30.d));
    goto loc_8001E5BC;
}

loc_8001E5B8:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -30240));
}

loc_8001E5BC:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r0 = 16;
    r3 = r31;
    f3.d = MemoryInline::FlatReadFloat32((r2 + -30228));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -30232));
    r5 = 0;
    ctr = r0;
}

loc_8001E5D8:
{
    r4 = MemoryInline::FlatRead32((r3 + 208));
    r0 = MemoryInline::FlatRead8((r4 + 167));
}

loc_8001E5E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E620;
    }
}

loc_8001E5E8:
{
    r0 = MemoryInline::FlatRead8((r3 + 212));
}

loc_8001E5F0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E600;
    }
}

loc_8001E5F4:
{
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f4.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f4.d));
    goto loc_8001E608;
}

loc_8001E600:
{
    f5.d = PpcFmulsInline(f0.d, f3.d);
    f6.d = PpcFmulsInline(f1.d, f3.d);
}

loc_8001E608:
{
    f2.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f5.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f6.d));
    MemoryInline::FlatWriteFloat32((r4 + 136), f2.d);
}

loc_8001E620:
{
    r4 = MemoryInline::FlatRead32((r3 + 224));
    r0 = MemoryInline::FlatRead8((r4 + 167));
}

loc_8001E62C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E668;
    }
}

loc_8001E630:
{
    r0 = MemoryInline::FlatRead8((r3 + 228));
}

loc_8001E638:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E648;
    }
}

loc_8001E63C:
{
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f4.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f4.d));
    goto loc_8001E650;
}

loc_8001E648:
{
    f5.d = PpcFmulsInline(f0.d, f3.d);
    f6.d = PpcFmulsInline(f1.d, f3.d);
}

loc_8001E650:
{
    f2.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f5.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f6.d));
    MemoryInline::FlatWriteFloat32((r4 + 136), f2.d);
}

loc_8001E668:
{
    r3 = (r3 + 32);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8001E5D8;
    }
}

loc_8001E674:
{
    r0 = 4;
    r4 = r31;
    ctr = r0;
}

loc_8001E680:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r4 + 76), 0, 32u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r4 + 76));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r4 + 80));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r4 + 84));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r4 + 88));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r4 + 92));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r4 + 96));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r4 + 100));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r4 + 104));
    r4 = (r4 + 32);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8001E680;
    }
}

loc_8001E768:
{
    r0 = MemoryInline::FlatRead8((r31 + 849));
    r3 = 0;
}

loc_8001E774:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8001E78C;
    }
}

loc_8001E778:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 836));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 840));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8001E784:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001E78C;
    }
}

loc_8001E788:
{
    r3 = 1;
}

loc_8001E78C:
{
}

loc_8001E790:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8001E8C8;
    }
}

loc_8001E794:
{
    r0 = 2;
    r6 = r31;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -30256));
    r7 = 0;
    ctr = r0;
}

loc_8001E7A8:
{
    r0 = MemoryInline::FlatRead8((r31 + 917));
    r4 = 1;
}

loc_8001E7B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E7BC;
    }
}

loc_8001E7B8:
{
    r4 = r7;
}

loc_8001E7BC:
{
    r0 = (1 - r7);
    r5 = MemoryInline::FlatRead32((r6 + 60));
    r3 = (r0 * 360);
    r7 = (r7 + 1);
    r0 = (r4 * 120);
    r4 = 1;
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r0_subfic_ra_2 = r0;
    r0 = (220 - r0_subfic_ra_2);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    MemoryInline::FlatWriteFloat32((r5 + 132), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 917));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
}

loc_8001E810:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E818;
    }
}

loc_8001E814:
{
    r4 = r7;
}

loc_8001E818:
{
    r0 = (1 - r7);
    r5 = MemoryInline::FlatRead32((r6 + 64));
    r3 = (r0 * 360);
    r6 = (r6 + 8);
    r7 = (r7 + 1);
    r0 = (r4 * 120);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r0_subfic_ra_3 = r0;
    r0 = (220 - r0_subfic_ra_3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(220) >= static_cast<uint32_t>(r0_subfic_ra_3) ? 1u : 0u) << 29);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    MemoryInline::FlatWriteFloat32((r5 + 132), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8001E7A8;
    }
}

loc_8001E868:
{
    r3 = MemoryInline::FlatRead32((r31 + 920));
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 916), static_cast<uint8_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8001E878:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001E89C;
    }
}

loc_8001E87C:
{
    r3 = MemoryInline::FlatRead32((r31 + 64));
    r4 = 8;
    ctx->lr = 0x8001E888u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r4 = MemoryInline::FlatRead32((r31 + 52));
    r3 = MemoryInline::FlatRead32((r31 + 64));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 68));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_8001E8C0;
}

loc_8001E89C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_8001E8A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001E8C0;
    }
}

loc_8001E8A4:
{
    r3 = MemoryInline::FlatRead32((r31 + 64));
    r4 = 9;
    ctx->lr = 0x8001E8B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r4 = MemoryInline::FlatRead32((r31 + 52));
    r3 = MemoryInline::FlatRead32((r31 + 64));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 68));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
}

loc_8001E8C0:
{
    r0 = MemoryInline::FlatRead8((r31 + 918));
    MemoryInline::FlatWrite8((r31 + 917), static_cast<uint8_t>(r0));
}

loc_8001E8C8:
{
    r0 = MemoryInline::FlatRead8((r31 + 761));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001E8D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001E908;
    }
}

loc_8001E8D4:
{
    r3 = (r31 + 724);
    r4 = 0;
    ctx->lr = 0x8001E8E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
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
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 784));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 772));
    r3 = MemoryInline::FlatRead32((r31 + 56));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 56));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 796));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 148), f1.d);
}

loc_8001E908:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -30272), 0, 72u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -30248));
    r0 = 64;
    r5 = r31;
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -30272));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 52u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 52u, (r2 + -30220));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 56u, (r2 + -30216));
        }
    }
    r4 = 0;
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 48u, (r2 + -30224));
    ctr = r0;
}

loc_8001E938:
{
    r0 = MemoryInline::FlatRead8((r5 + 929));
}

loc_8001E940:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001EA1C;
    }
}

loc_8001E944:
{
    f1.d = MemoryInline::FlatReadFloat32((r5 + 940));
    SetCRFloatResident(cr, 0, f1.d, f5.d);
}

loc_8001E94C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8001E95C;
    }
}

loc_8001E950:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f7.d));
    MemoryInline::FlatWriteFloat32((r5 + 940), f1.d);
    goto loc_8001EA1C;
}

loc_8001E95C:
{
    r0 = MemoryInline::FlatRead8((r5 + 928));
}

loc_8001E964:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001E9CC;
    }
}

loc_8001E968:
{
    f1.d = MemoryInline::FlatReadFloat32((r5 + 932));
    r3 = MemoryInline::FlatRead32((r5 + 924));
    f6.d = PpcFmulsInline(f7.d, f1.d);
    f4.d = MemoryInline::FlatReadFloat32((r5 + 936));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f4.d = PpcFmulsInline(f7.d, f4.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f6.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f4.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r5 + 932));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    MemoryInline::FlatWriteFloat32((r5 + 932), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r5 + 936));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    MemoryInline::FlatWriteFloat32((r5 + 936), f1.d);
    r3 = MemoryInline::FlatRead32((r5 + 924));
    r0 = MemoryInline::FlatRead8((r3 + 169));
}

loc_8001E9B8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8001EA1C;
    }
}

loc_8001E9BC:
{
    MemoryInline::FlatWrite8((r5 + 929), static_cast<uint8_t>(r4));
    r3 = MemoryInline::FlatRead32((r5 + 924));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    goto loc_8001EA1C;
}

loc_8001E9CC:
{
    f1.d = MemoryInline::FlatReadFloat32((r5 + 936));
    f1.d = PPC_Fmadds(f2.d, f7.d, f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 936), f1.d);
    f6.d = PpcFmulsInline(f7.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r5 + 932));
    r3 = MemoryInline::FlatRead32((r5 + 924));
    f4.d = PpcFmulsInline(f7.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f4.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f6.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    r3 = MemoryInline::FlatRead32((r5 + 924));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 136));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8001EA0C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8001EA1C;
    }
}

loc_8001EA10:
{
    MemoryInline::FlatWrite8((r5 + 929), static_cast<uint8_t>(r4));
    r3 = MemoryInline::FlatRead32((r5 + 924));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
}

loc_8001EA1C:
{
    r5 = (r5 + 20);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8001E938;
    }
}

loc_8001EA24:
{
    f30.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 64u, (r2 + -30208));
    r29 = r31;
    f29.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 60u, (r2 + -30212));
    r28 = 0;
    f31.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r2 + -30204));
    r30 = 0;
}

loc_8001EA3C:
{
    r3 = MemoryInline::FlatRead32((r29 + 208));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_8001EA48:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001EAB0;
    }
}

loc_8001EA4C:
{
    f1.d = MemoryInline::FlatReadFloat32((r29 + 216));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r29 + 220));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r3 = MemoryInline::FlatRead32((r29 + 208));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    SetCRFloatResident(cr, 0, f0.d, f29.d);
}

loc_8001EA78:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8001EA80;
    }
}

loc_8001EA7C:
{
    MemoryInline::FlatWriteFloat32((r3 + 136), f30.d);
}

loc_8001EA80:
{
    r3 = MemoryInline::FlatRead32((r29 + 208));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_8001EA8C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8001EAB0;
    }
}

loc_8001EA90:
{
    r0 = MemoryInline::FlatRead32((r31 + 720));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r0));
}

loc_8001EA98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8001EAAC;
    }
}

loc_8001EA9C:
{
    r3 = r31;
    r4 = r28;
    ctx->lr = 0x8001EAA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8001F00Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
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
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8001EAB0;
}

loc_8001EAAC:
{
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r30));
}

loc_8001EAB0:
{
    r28 = (r28 + 1);
    r29 = (r29 + 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(32));
}

loc_8001EABC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8001EA3C;
    }
}

loc_8001EAC0:
{
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 48), 0, 72u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_3, 68u, (r1 + 116));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 48u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 32u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 16u, (r1 + 64));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r1 + 60));
            r30 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r1 + 56));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.second;
            r28 = resolved_pair.first;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r1 + 52));
            r28 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r1 + 48));
        }
    }
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xF8001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xF80000FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8001E428 func_8001E428 preserves=false fpr_mask=0x60000000
