#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C43A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_10 = 0;
    uint32_t r1_psq_tmp_11 = 0;
    uint32_t r1_psq_tmp_12 = 0;
    uint32_t r1_psq_tmp_13 = 0;
    uint32_t r1_psq_tmp_14 = 0;
    uint32_t r1_psq_tmp_15 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r1_psq_tmp_6 = 0;
    uint32_t r1_psq_tmp_7 = 0;
    uint32_t r1_psq_tmp_8 = 0;
    uint32_t r1_psq_tmp_9 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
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
    uint32_t r8 = ctx->gpr[8];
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
    PPC_FPR f16 = ctx->fpr[16];
    PPC_FPR f17 = ctx->fpr[17];
    PPC_FPR f18 = ctx->fpr[18];
    PPC_FPR f19 = ctx->fpr[19];
    PPC_FPR f20 = ctx->fpr[20];
    PPC_FPR f21 = ctx->fpr[21];
    PPC_FPR f22 = ctx->fpr[22];
    PPC_FPR f23 = ctx->fpr[23];
    PPC_FPR f24 = ctx->fpr[24];
    PPC_FPR f25 = ctx->fpr[25];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801C43A0;

loc_801C43A0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -352), 0, 360u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -352), r1);
    r1 = (r1 + -352);
    r0 = ctx->lr;
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 1112), 0, 44u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1116));
    MemoryInline::WriteResolved32(guest_range_2, 356u, (r1 + 356), r0);
    f3.d = f2.d;
    MemoryInline::WriteResolvedFloat64(guest_range_2, 336u, (r1 + 336), f31.d);
    f4.d = f2.d;
    f5.d = f2.d;
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 344);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f6.d = f2.d;
    MemoryInline::WriteResolvedFloat64(guest_range_2, 320u, (r1 + 320), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 328);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 304u, (r1 + 304), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 312);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 288u, (r1 + 288), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 296);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 272u, (r1 + 272), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 280);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 256u, (r1 + 256), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 264);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 240u, (r1 + 240), f25.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_6 = (r1 + 248);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_6, PPC_PsFromScalarInline(f25.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 224u, (r1 + 224), f24.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_7 = (r1 + 232);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_7, PPC_PsFromScalarInline(f24.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 208u, (r1 + 208), f23.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_8 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_8, PPC_PsFromScalarInline(f23.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 192u, (r1 + 192), f22.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_9 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_9, PPC_PsFromScalarInline(f22.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 176u, (r1 + 176), f21.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_10 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_10, PPC_PsFromScalarInline(f21.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 160u, (r1 + 160), f20.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_11 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_11, PPC_PsFromScalarInline(f20.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 144u, (r1 + 144), f19.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_12 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_12, PPC_PsFromScalarInline(f19.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 128u, (r1 + 128), f18.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_13 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_13, PPC_PsFromScalarInline(f18.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 112u, (r1 + 112), f17.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_14 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_14, PPC_PsFromScalarInline(f17.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 96u, (r1 + 96), f16.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_15 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_15, PPC_PsFromScalarInline(f16.d));
    MemoryInline::WriteResolved32(guest_range_2, 92u, (r1 + 92), r31);
    r31 = r7;
    MemoryInline::WriteResolved32(guest_range_2, 88u, (r1 + 88), r30);
    r30 = r6;
    MemoryInline::WriteResolved32(guest_range_2, 84u, (r1 + 84), r29);
    r29 = r5;
    MemoryInline::WriteResolved32(guest_range_2, 80u, (r1 + 80), r28);
    r28 = r3;
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 140), 0, 112u, true, false);
    r8 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r3 + 188));
    r0 = (r8 & 1);
}

loc_801C4468:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C449C;
    }
}

loc_801C446C:
{
    r0 = (r5 * 24);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 60u, (r3 + 200));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 52u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.first);
            f3.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 52u, (r3 + 192));
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 56u, (r3 + 196));
        }
    }
    r6 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r6 + 60));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    SetCRFloatResident(cr, 0, f4.d, f6.d);
}

loc_801C448C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4494;
    }
}

loc_801C4490:
{
    f4.d = f6.d;
}

loc_801C4494:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 64u);
        if (resolved_pair.valid) {
            f5.d = PpcBitCastToFloatInline(resolved_pair.first);
            f6.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f5.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 64u, (r3 + 204));
            f6.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 68u, (r3 + 208));
        }
    }
}

loc_801C449C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1112));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_801C44A4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C44AC;
    }
}

loc_801C44A8:
{
    goto loc_801C44C0;
}

loc_801C44AC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1116));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_801C44B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C44BC;
    }
}

loc_801C44B8:
{
    goto loc_801C44C0;
}

loc_801C44BC:
{
    f0.d = f3.d;
}

loc_801C44C0:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1112));
    f31.d = PpcFmulsInline(f2.d, f0.d);
    SetCRFloatResident(cr, 0, f4.d, f1.d);
}

loc_801C44CC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C44D4;
    }
}

loc_801C44D0:
{
    goto loc_801C44E8;
}

loc_801C44D4:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1116));
    SetCRFloatResident(cr, 0, f4.d, f1.d);
}

loc_801C44DC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C44E4;
    }
}

loc_801C44E0:
{
    goto loc_801C44E8;
}

loc_801C44E4:
{
    f1.d = f4.d;
}

loc_801C44E8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1112));
    f30.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f5.d, f0.d);
}

loc_801C44F4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C44FC;
    }
}

loc_801C44F8:
{
    goto loc_801C4510;
}

loc_801C44FC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1116));
    SetCRFloatResident(cr, 0, f5.d, f0.d);
}

loc_801C4504:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C450C;
    }
}

loc_801C4508:
{
    goto loc_801C4510;
}

loc_801C450C:
{
    f0.d = f5.d;
}

loc_801C4510:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1112));
    f29.d = PpcFmulsInline(f2.d, f0.d);
    SetCRFloatResident(cr, 0, f6.d, f1.d);
}

loc_801C451C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C4524;
    }
}

loc_801C4520:
{
    goto loc_801C4538;
}

loc_801C4524:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1116));
    SetCRFloatResident(cr, 0, f6.d, f1.d);
}

loc_801C452C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4534;
    }
}

loc_801C4530:
{
    goto loc_801C4538;
}

loc_801C4534:
{
    f1.d = f6.d;
}

loc_801C4538:
{
    r0 = 0;
    r6 = 2;
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    f28.d = PpcFmulsInline(f2.d, f1.d);
    r0 = (r8 & r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1116));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C4560;
    }
}

loc_801C4554:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 72u, (r3 + 212));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f1.d);
    goto loc_801C4564;
}

loc_801C4560:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f0.d);
}

loc_801C4564:
{
    r0 = 1;
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r0 = (r8 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C4580;
    }
}

loc_801C4574:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 76u, (r3 + 216));
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f1.d);
    goto loc_801C4584;
}

loc_801C4580:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f0.d);
}

loc_801C4584:
{
    r0 = 2;
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r0 = (r8 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C45A0;
    }
}

loc_801C4594:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 80u, (r3 + 220));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f1.d);
    goto loc_801C45A4;
}

loc_801C45A0:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f0.d);
}

loc_801C45A4:
{
    r0 = 3;
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r0 = (r8 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C45C0;
    }
}

loc_801C45B4:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 84u, (r3 + 224));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f1.d);
    goto loc_801C45C4;
}

loc_801C45C0:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f0.d);
}

loc_801C45C4:
{
    r7 = 0;
    MemoryInline::FlatWriteRam32((r1 + 40), r7);
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam8((r1 + 45), static_cast<uint8_t>(r7));
    r0 = MemoryInline::ReadResolved32(guest_range_1, 108u, (r3 + 248));
}

loc_801C45DC:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(8))) {
        goto loc_801C468C;
    }
}

loc_801C45E0:
{
    r6 = 0x80310000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r6 = (r6 + 22728);
    r6_addr_0 = (r6 + r0);
    r6 = MemoryInline::FlatRead32(r6_addr_0);
    ctr = r6;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x801C45F8u:
        goto loc_801C45F8;
        break;
    case 0x801C4600u:
        goto loc_801C4600;
        break;
    case 0x801C4610u:
        goto loc_801C4610;
        break;
    case 0x801C4624u:
        goto loc_801C4624;
        break;
    case 0x801C4630u:
        goto loc_801C4630;
        break;
    case 0x801C4640u:
        goto loc_801C4640;
        break;
    case 0x801C4654u:
        goto loc_801C4654;
        break;
    case 0x801C4660u:
        goto loc_801C4660;
        break;
    case 0x801C4674u:
        goto loc_801C4674;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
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
        ctx->fpr[16] = f16;
        ctx->fpr[17] = f17;
        ctx->fpr[18] = f18;
        ctx->fpr[19] = f19;
        ctx->fpr[20] = f20;
        ctx->fpr[21] = f21;
        ctx->fpr[22] = f22;
        ctx->fpr[23] = f23;
        ctx->fpr[24] = f24;
        ctx->fpr[25] = f25;
        ctx->fpr[26] = f26;
        ctx->fpr[27] = f27;
        ctx->fpr[28] = f28;
        ctx->fpr[29] = f29;
        ctx->fpr[30] = f30;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_801C45F8:
{
    MemoryInline::FlatWriteRam32((r1 + 40), r7);
    goto loc_801C4694;
}

loc_801C4600:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 40), r7);
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r0));
    goto loc_801C4694;
}

loc_801C4610:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 40), r7);
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 45), static_cast<uint8_t>(r0));
    goto loc_801C4694;
}

loc_801C4624:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 40), r0);
    goto loc_801C4694;
}

loc_801C4630:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 40), r0);
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r0));
    goto loc_801C4694;
}

loc_801C4640:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 40), r0);
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 45), static_cast<uint8_t>(r0));
    goto loc_801C4694;
}

loc_801C4654:
{
    r0 = 2;
    MemoryInline::FlatWriteRam32((r1 + 40), r0);
    goto loc_801C4694;
}

loc_801C4660:
{
    r6 = 2;
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 40), r6);
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r0));
    goto loc_801C4694;
}

loc_801C4674:
{
    r0 = 1;
    r6 = 2;
    MemoryInline::FlatWriteRam32((r1 + 40), r6);
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 45), static_cast<uint8_t>(r0));
    goto loc_801C4694;
}

loc_801C468C:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 40), r0);
}

loc_801C4694:
{
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 140));
}

loc_801C469C:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(1))) {
        goto loc_801C472C;
    }
}

loc_801C46A0:
{
    r0 = MemoryInline::ReadResolved32(guest_range_1, 104u, (r3 + 244));
}

loc_801C46A8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_801C472C;
    }
}

loc_801C46AC:
{
    r0 = (r5 * 24);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            f3.d = PpcBitCastToFloatInline(resolved_pair.first);
            f2.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r3 + 172));
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 36u, (r3 + 176));
        }
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801C46BC:
{
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 56));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f16.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C46E8;
    }
}

loc_801C46D4:
{
    r3 = (r1 + 40);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f27.d = f1.d;
    f26.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    goto loc_801C4704;
}

loc_801C46E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_801C46EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4704;
    }
}

loc_801C46F0:
{
    f1.d = (-(f1.d));
    f27.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1116));
    r3 = (r1 + 40);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f26.d = f1.d;
}

loc_801C4704:
{
    f1.d = f16.d;
    r3 = (r1 + 40);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5A60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1144));
    f24.d = f1.d;
    r3 = (r1 + 40);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f16.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5A60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f16.d = f1.d;
    goto loc_801C4810;
}

loc_801C472C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(2));
}

loc_801C4730:
{
    f16.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1116));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4750;
    }
}

loc_801C4738:
{
}

loc_801C473C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801C4744;
    }
}

loc_801C4740:
{
    f16.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + 1152));
}

loc_801C4744:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_801C4748:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4750;
    }
}

loc_801C474C:
{
    f16.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1112));
}

loc_801C4750:
{
    ctx->lr = 0x801C4754u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->fpr[16] = f16;
    ctx->fpr[17] = f17;
    ctx->fpr[18] = f18;
    ctx->fpr[19] = f19;
    ctx->fpr[20] = f20;
    ctx->fpr[21] = f21;
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801A7F00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    f16 = ctx->fpr[16];
    f17 = ctx->fpr[17];
    f18 = ctx->fpr[18];
    f19 = ctx->fpr[19];
    f20 = ctx->fpr[20];
    f21 = ctx->fpr[21];
    f22 = ctx->fpr[22];
    f23 = ctx->fpr[23];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    // inline leaf 0x801A8750 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    // end of inlined leaf 0x801A8750
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_801C475C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4798;
    }
}

loc_801C4760:
{
    r0 = (r29 * 24);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 172));
    f2.d = MemoryInline::FlatReadFloat32((r28 + 176));
    r3 = r28;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f16.d));
    r4 = (r1 + 36);
    r6 = (r28 + r0);
    r5 = (r1 + 32);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 56));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C4200u>(ctx);
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    goto loc_801C47C4;
}

loc_801C4798:
{
    r0 = (r29 * 24);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 172));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f16.d));
    r3 = (r28 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 52));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r28 + 176));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 56));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
}

loc_801C47C4:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 36));
    r3 = (r1 + 40);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 36));
    f27.d = f1.d;
    r3 = (r1 + 40);
    f1.d = (-(f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f26.d = f1.d;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 32));
    r3 = (r1 + 40);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5A60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1144));
    f24.d = f1.d;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 32));
    r3 = (r1 + 40);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5A60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f16.d = f1.d;
}

loc_801C4810:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1156));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5920u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f26.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1128));
    f17.d = f1.d;
    f25.d = PpcFmulsInline(f0.d, f2.d);
    ctx->lr = 0x801C482Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->fpr[16] = f16;
    ctx->fpr[17] = f17;
    ctx->fpr[18] = f18;
    ctx->fpr[19] = f19;
    ctx->fpr[20] = f20;
    ctx->fpr[21] = f21;
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801A7F00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    f16 = ctx->fpr[16];
    f17 = ctx->fpr[17];
    f18 = ctx->fpr[18];
    f19 = ctx->fpr[19];
    f20 = ctx->fpr[20];
    f21 = ctx->fpr[21];
    f22 = ctx->fpr[22];
    f23 = ctx->fpr[23];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    // inline leaf 0x801A8750 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    // end of inlined leaf 0x801A8750
}

loc_801C4834:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801C4854;
    }
}

loc_801C4838:
{
}

loc_801C483C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(3))) {
        goto loc_801C4894;
    }
}

loc_801C4840:
{
}

loc_801C4844:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_801C48D0;
    }
}

loc_801C4848:
{
}

loc_801C484C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(2))) {
        goto loc_801C4928;
    }
}

loc_801C4850:
{
    goto loc_801C4980;
}

loc_801C4854:
{
    f1.d = PpcFmulsInline(f28.d, f27.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    f0.d = PpcFmulsInline(f28.d, f26.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f2.d);
    f23.d = PpcFmulsInline(f31.d, f27.d);
    f22.d = PpcFmulsInline(f31.d, f26.d);
    f21.d = PpcFmulsInline(f30.d, f27.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f2.d);
    f20.d = PpcFmulsInline(f30.d, f26.d);
    f19.d = PpcFmulsInline(f29.d, f27.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    f18.d = PpcFmulsInline(f29.d, f26.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    goto loc_801C4980;
}

loc_801C4894:
{
    f23.d = PpcFmulsInline(f31.d, f25.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    f21.d = PpcFmulsInline(f30.d, f25.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f1.d);
    f0.d = PpcFmulsInline(f28.d, f25.d);
    f19.d = PpcFmulsInline(f29.d, f25.d);
    f22.d = f23.d;
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    f20.d = f21.d;
    f18.d = f19.d;
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    goto loc_801C4980;
}

loc_801C48D0:
{
    f5.d = PpcFmulsInline(f27.d, f24.d);
    f6.d = PpcFmulsInline(f26.d, f24.d);
    f7.d = PpcFmulsInline(f17.d, f16.d);
    f0.d = PpcFmulsInline(f28.d, f5.d);
    f1.d = PpcFmulsInline(f28.d, f6.d);
    f4.d = PpcFmulsInline(f31.d, f7.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    f3.d = PpcFmulsInline(f30.d, f7.d);
    f2.d = PpcFmulsInline(f29.d, f7.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f4.d);
    f0.d = PpcFmulsInline(f28.d, f7.d);
    f23.d = PpcFmulsInline(f31.d, f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f3.d);
    f22.d = PpcFmulsInline(f31.d, f6.d);
    f21.d = PpcFmulsInline(f30.d, f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    f20.d = PpcFmulsInline(f30.d, f6.d);
    f19.d = PpcFmulsInline(f29.d, f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
    f18.d = PpcFmulsInline(f29.d, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    goto loc_801C4980;
}

loc_801C4928:
{
    f6.d = PpcFmulsInline(f27.d, f16.d);
    f7.d = PpcFmulsInline(f26.d, f16.d);
    f4.d = PpcFmulsInline(f27.d, f24.d);
    f5.d = PpcFmulsInline(f26.d, f24.d);
    f1.d = PpcFmulsInline(f31.d, f6.d);
    f0.d = PpcFmulsInline(f31.d, f7.d);
    f3.d = PpcFmulsInline(f30.d, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f1.d);
    f2.d = PpcFmulsInline(f30.d, f7.d);
    f1.d = PpcFmulsInline(f29.d, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    f0.d = PpcFmulsInline(f29.d, f7.d);
    f23.d = PpcFmulsInline(f31.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f3.d);
    f22.d = PpcFmulsInline(f31.d, f5.d);
    f21.d = PpcFmulsInline(f30.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f20.d = PpcFmulsInline(f30.d, f5.d);
    f19.d = PpcFmulsInline(f29.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    f18.d = PpcFmulsInline(f29.d, f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
}

loc_801C4980:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 64));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 68));
    f4.d = PpcFmulsInline(f25.d, f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 72));
    f3.d = PpcFmulsInline(f25.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    f2.d = PpcFmulsInline(f25.d, f2.d);
    f1.d = PpcFmulsInline(f25.d, f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f4.d);
    SetCRFloatResident(cr, 0, f23.d, f0.d);
}

loc_801C49AC:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f1.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C49C8;
    }
}

loc_801C49C0:
{
    r0 = 0;
    goto loc_801C49F8;
}

loc_801C49C8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f23.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C49D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C49EC;
    }
}

loc_801C49DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f23.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C49F4;
}

loc_801C49EC:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C49F4:
{
    r0 = (r3 & 65535);
}

loc_801C49F8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f22.d, f0.d);
}

loc_801C4A04:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4A14;
    }
}

loc_801C4A0C:
{
    r0 = 0;
    goto loc_801C4A44;
}

loc_801C4A14:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f22.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4A24:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4A38;
    }
}

loc_801C4A28:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f22.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4A40;
}

loc_801C4A38:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4A40:
{
    r0 = (r3 & 65535);
}

loc_801C4A44:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 2), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4A54:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4A64;
    }
}

loc_801C4A5C:
{
    r0 = 0;
    goto loc_801C4A94;
}

loc_801C4A64:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4A74:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4A88;
    }
}

loc_801C4A78:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4A90;
}

loc_801C4A88:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4A90:
{
    r0 = (r3 & 65535);
}

loc_801C4A94:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 4), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f21.d, f0.d);
}

loc_801C4AA0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4AB0;
    }
}

loc_801C4AA8:
{
    r0 = 0;
    goto loc_801C4AE0;
}

loc_801C4AB0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f21.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4AC0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4AD4;
    }
}

loc_801C4AC4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f21.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4ADC;
}

loc_801C4AD4:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4ADC:
{
    r0 = (r3 & 65535);
}

loc_801C4AE0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 6), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f20.d, f0.d);
}

loc_801C4AEC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4AFC;
    }
}

loc_801C4AF4:
{
    r0 = 0;
    goto loc_801C4B2C;
}

loc_801C4AFC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f20.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4B0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4B20;
    }
}

loc_801C4B10:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f20.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4B28;
}

loc_801C4B20:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4B28:
{
    r0 = (r3 & 65535);
}

loc_801C4B2C:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 8), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4B3C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4B4C;
    }
}

loc_801C4B44:
{
    r0 = 0;
    goto loc_801C4B7C;
}

loc_801C4B4C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4B5C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4B70;
    }
}

loc_801C4B60:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4B78;
}

loc_801C4B70:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4B78:
{
    r0 = (r3 & 65535);
}

loc_801C4B7C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 10), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f19.d, f0.d);
}

loc_801C4B88:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4B98;
    }
}

loc_801C4B90:
{
    r0 = 0;
    goto loc_801C4BC8;
}

loc_801C4B98:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f19.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4BA8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4BBC;
    }
}

loc_801C4BAC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f19.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4BC4;
}

loc_801C4BBC:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4BC4:
{
    r0 = (r3 & 65535);
}

loc_801C4BC8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 12), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f18.d, f0.d);
}

loc_801C4BD4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4BE4;
    }
}

loc_801C4BDC:
{
    r0 = 0;
    goto loc_801C4C14;
}

loc_801C4BE4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f18.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4BF4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4C08;
    }
}

loc_801C4BF8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f18.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4C10;
}

loc_801C4C08:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4C10:
{
    r0 = (r3 & 65535);
}

loc_801C4C14:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 14), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4C24:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4C34;
    }
}

loc_801C4C2C:
{
    r0 = 0;
    goto loc_801C4C64;
}

loc_801C4C34:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4C44:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4C58;
    }
}

loc_801C4C48:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4C60;
}

loc_801C4C58:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4C60:
{
    r0 = (r3 & 65535);
}

loc_801C4C64:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 16), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4C74:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4C84;
    }
}

loc_801C4C7C:
{
    r0 = 0;
    goto loc_801C4CB4;
}

loc_801C4C84:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4C94:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4CA8;
    }
}

loc_801C4C98:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4CB0;
}

loc_801C4CA8:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4CB0:
{
    r0 = (r3 & 65535);
}

loc_801C4CB4:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 18), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4CC4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4CD4;
    }
}

loc_801C4CCC:
{
    r0 = 0;
    goto loc_801C4D04;
}

loc_801C4CD4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4CE4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4CF8;
    }
}

loc_801C4CE8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4D00;
}

loc_801C4CF8:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4D00:
{
    r0 = (r3 & 65535);
}

loc_801C4D04:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 20), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4D14:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4D24;
    }
}

loc_801C4D1C:
{
    r0 = 0;
    goto loc_801C4D54;
}

loc_801C4D24:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4D34:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4D48;
    }
}

loc_801C4D38:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4D50;
}

loc_801C4D48:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4D50:
{
    r0 = (r3 & 65535);
}

loc_801C4D54:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 48));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r30 + 22), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4D64:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4D74;
    }
}

loc_801C4D6C:
{
    r0 = 0;
    goto loc_801C4DA4;
}

loc_801C4D74:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4D84:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4D98;
    }
}

loc_801C4D88:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4DA0;
}

loc_801C4D98:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4DA0:
{
    r0 = (r3 & 65535);
}

loc_801C4DA4:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 52));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16(r31, static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4DB8:
{
    MemoryInline::FlatWrite16((r31 + 2), static_cast<uint16_t>(r3));
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4DC8;
    }
}

loc_801C4DC4:
{
    goto loc_801C4DF8;
}

loc_801C4DC8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4DD8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4DEC;
    }
}

loc_801C4DDC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4DF4;
}

loc_801C4DEC:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4DF4:
{
    r3 = (r3 & 65535);
}

loc_801C4DF8:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 56));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r31 + 4), static_cast<uint16_t>(r3));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4E0C:
{
    MemoryInline::FlatWrite16((r31 + 6), static_cast<uint16_t>(r0));
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4E1C;
    }
}

loc_801C4E18:
{
    goto loc_801C4E4C;
}

loc_801C4E1C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4E2C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4E40;
    }
}

loc_801C4E30:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4E48;
}

loc_801C4E40:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4E48:
{
    r0 = (r3 & 65535);
}

loc_801C4E4C:
{
    f17.d = MemoryInline::FlatReadFloat32((r1 + 60));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    MemoryInline::FlatWrite16((r31 + 8), static_cast<uint16_t>(r0));
    SetCRFloatResident(cr, 0, f17.d, f0.d);
}

loc_801C4E60:
{
    MemoryInline::FlatWrite16((r31 + 10), static_cast<uint16_t>(r3));
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C4E70;
    }
}

loc_801C4E6C:
{
    goto loc_801C4EA0;
}

loc_801C4E70:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65535));
}

loc_801C4E80:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C4E94;
    }
}

loc_801C4E84:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1160));
    f1.d = PpcFmulsInline(f0.d, f17.d);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_801C4E9C;
}

loc_801C4E94:
{
    r3 = 65536;
    r3 = (r3 + -1);
}

loc_801C4E9C:
{
    r3 = (r3 & 65535);
}

loc_801C4EA0:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r31 + 12), static_cast<uint16_t>(r3));
    MemoryInline::FlatWrite16((r31 + 14), static_cast<uint16_t>(r0));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 80), 0, 280u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 256u, (r1 + 336));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 240u, (r1 + 320));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 224u, (r1 + 304));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 208u, (r1 + 288));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 192u, (r1 + 272));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 176u, (r1 + 256));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 160u, (r1 + 240));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 144u, (r1 + 224));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f23.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 128u, (r1 + 208));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f22.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 112u, (r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f21.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 96u, (r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f20.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 80u, (r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f19.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 64u, (r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f18.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 48u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f17.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 32u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f16.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 16u, (r1 + 96));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r1 + 92));
            r30 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r1 + 88));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.second;
            r28 = resolved_pair.first;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r1 + 84));
            r28 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r1 + 80));
        }
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 276u, (r1 + 356));
    ctx->lr = r0;
    r1 = (r1 + 352);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->fpr[16] = f16;
    ctx->fpr[17] = f17;
    ctx->fpr[18] = f18;
    ctx->fpr[19] = f19;
    ctx->fpr[20] = f20;
    ctx->fpr[21] = f21;
    ctx->fpr[22] = f22;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801C43A0 func_801C43A0 preserves=false fpr_mask=0xFFFF0000
