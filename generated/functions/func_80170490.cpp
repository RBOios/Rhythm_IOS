#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170490(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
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
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80170490;

loc_80170490:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -96), 0, 104u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 100u, (r1 + 100), r0);
    r11 = (r1 + 64);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 80u, (r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r31 = 0x803B0000u;
    r7 = 1127219200;
    r31 = (r31 + -4104);
    r5 = MemoryInline::FlatRead32((r2 + 56));
    r0 = MemoryInline::FlatRead16((r2 + 60));
    r6 = (r3 * 1672);
    r4 = (r31 + 0);
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r7);
    r28 = r3;
    r30 = (r4 + r6);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 32), r7);
    r4 = (r1 + 8);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 12), r5);
    MemoryInline::WriteResolved16(guest_range_0, 16u, (r1 + 16), static_cast<uint16_t>(r0));
    ctx->lr = 0x801704F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80129AC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801704F4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-1))) {
        goto loc_80170E18;
    }
}

loc_801704F8:
{
    r3 = MemoryInline::FlatRead32((r30 + 1444));
    r27 = MemoryInline::FlatRead8((r30 + 378));
    r0 = (r3 + 16);
}

loc_80170508:
{
    if ((static_cast<uint32_t>(r27) < static_cast<uint32_t>(r0))) {
        goto loc_80170510;
    }
}

loc_8017050C:
{
    r27 = 0;
}

loc_80170510:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(16));
}

loc_80170514:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8017052C;
    }
}

loc_80170518:
{
    r0 = (r27 + -16);
    r3 = MemoryInline::FlatRead32((r30 + 1440));
    r0 = (r0 * 66);
    r29 = (r3 + r0);
    goto loc_80170538;
}

loc_8017052C:
{
    r0 = (r27 * 66);
    r3 = (r30 + r0);
    r29 = (r3 + 384);
}

loc_80170538:
{
    r3 = r28;
    r4 = r29;
    ctx->lr = 0x80170544u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012A450u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = r28;
    ctx->lr = 0x8017054Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80129CD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite8((r29 + 64), static_cast<uint8_t>(r3));
    r0 = (r27 + 1);
    MemoryInline::FlatWrite8((r30 + 378), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 1444));
    r4 = MemoryInline::FlatRead8((r30 + 379));
    r0 = (r3 + 16);
}

loc_80170568:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r0))) {
        goto loc_80170574;
    }
}

loc_8017056C:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r30 + 379), static_cast<uint8_t>(r0));
}

loc_80170574:
{
    r0 = MemoryInline::FlatRead32((r30 + 1648));
    MemoryInline::FlatWrite32((r30 + 1644), r0);
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    MemoryInline::FlatWrite32((r30 + 1648), r3);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r30 + 1628));
}

loc_80170590:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_801705A4;
    }
}

loc_80170594:
{
}

loc_80170598:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(1))) {
        goto loc_801705A4;
    }
}

loc_8017059C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 1662), static_cast<uint8_t>(r0));
}

loc_801705A4:
{
    r0 = MemoryInline::FlatRead8((r30 + 1662));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801705AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801706D0;
    }
}

loc_801705B0:
{
    r3 = r28;
    r5 = (r1 + 12);
    r4 = 0;
    ctx->lr = 0x801705C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801298F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r5 = MemoryInline::FlatRead16((r1 + 12));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r4 = MemoryInline::FlatRead16((r1 + 16));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r3 = MemoryInline::FlatRead16((r1 + 14));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r4 * r5);
    r0 = (r0 * r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170634;
    }
}

loc_801705D8:
{
    r0 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r0 = (r3 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r3 = (r4 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -76));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f2.d));
    MemoryInline::FlatWriteFloat32((r30 + 1532), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 1536), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 1540), f0.d);
    MemoryInline::FlatWrite8((r30 + 1662), static_cast<uint8_t>(r0));
    goto loc_80170644;
}

loc_80170634:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 52));
    MemoryInline::FlatWriteFloat32((r30 + 1532), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 1536), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 1540), f0.d);
}

loc_80170644:
{
    r3 = r28;
    r5 = (r1 + 12);
    r4 = 1;
    ctx->lr = 0x80170654u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801298F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r5 = MemoryInline::FlatRead16((r1 + 12));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r4 = MemoryInline::FlatRead16((r1 + 16));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r3 = MemoryInline::FlatRead16((r1 + 14));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r4 * r5);
    r0 = (r0 * r3);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801706C0;
    }
}

loc_8017066C:
{
    r0 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r3 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r0 = (r4 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -76));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f2.d));
    MemoryInline::FlatWriteFloat32((r30 + 1544), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 1548), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 1552), f0.d);
    goto loc_801706D0;
}

loc_801706C0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 48));
    MemoryInline::FlatWriteFloat32((r30 + 1544), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 1548), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 1552), f0.d);
}

loc_801706D0:
{
    r0 = MemoryInline::FlatRead8((r30 + 1608));
}

loc_801706D8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80170790;
    }
}

loc_801706DC:
{
    r0 = MemoryInline::FlatRead8((r30 + 1609));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801706E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170708;
    }
}

loc_801706E8:
{
    ctx->lr = 0x801706ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80128590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801706F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170700;
    }
}

loc_801706F8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -24));
    goto loc_8017070C;
}

loc_80170700:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 64));
    goto loc_8017070C;
}

loc_80170708:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
}

loc_8017070C:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + -76));
    f2.d = (-(f0.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -68));
    f1.d = PpcFmulsInline(f30.d, f30.d);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f0.d = PpcFmulsInline(f31.d, f31.d);
    MemoryInline::FlatWriteFloat32((r30 + 292), f3.d);
    MemoryInline::FlatWriteFloat32((r30 + 296), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r30 + 292));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80170744:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170750;
    }
}

loc_80170748:
{
    f30.d = static_cast<double>(PpcForceSingleValueInline(f30.d + f2.d));
    goto loc_80170754;
}

loc_80170750:
{
    f30.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f2.d));
}

loc_80170754:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 296));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80170760:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017076C;
    }
}

loc_80170764:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f1.d));
    goto loc_80170770;
}

loc_8017076C:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f1.d));
}

loc_80170770:
{
    SetCRFloatResident(cr, 0, f30.d, f31.d);
}

loc_80170774:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017077C;
    }
}

loc_80170778:
{
    goto loc_80170780;
}

loc_8017077C:
{
    f30.d = f31.d;
}

loc_80170780:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f30.d));
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r30 + 300), f0.d);
    MemoryInline::FlatWrite8((r30 + 1608), static_cast<uint8_t>(r0));
}

loc_80170790:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(18));
}

loc_80170798:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170844;
    }
}

loc_8017079C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801707E8;
    }
}

loc_801707A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801707A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170E18;
    }
}

loc_801707A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801707D0;
    }
}

loc_801707AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801707B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017082C;
    }
}

loc_801707B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801707C4;
    }
}

loc_801707B8:
{
}

loc_801707BC:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_80170824;
    }
}

loc_801707C0:
{
    goto loc_80170E18;
}

loc_801707C4:
{
}

loc_801707C8:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(3))) {
        goto loc_8017084C;
    }
}

loc_801707CC:
{
    goto loc_80170834;
}

loc_801707D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(16));
}

loc_801707D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170854;
    }
}

loc_801707D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017083C;
    }
}

loc_801707DC:
{
}

loc_801707E0:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(8))) {
        goto loc_80170E18;
    }
}

loc_801707E4:
{
    goto loc_80170864;
}

loc_801707E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(250));
}

loc_801707EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170864;
    }
}

loc_801707F0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170810;
    }
}

loc_801707F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(29));
}

loc_801707F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170874;
    }
}

loc_801707FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170E18;
    }
}

loc_80170800:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(20));
}

loc_80170804:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170E18;
    }
}

loc_80170808:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017086C;
    }
}

loc_8017080C:
{
    goto loc_8017085C;
}

loc_80170810:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(255));
}

loc_80170814:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170824;
    }
}

loc_80170818:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170E18;
    }
}

loc_8017081C:
{
}

loc_80170820:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(253))) {
        goto loc_80170E18;
    }
}

loc_80170824:
{
    r27 = 0;
    goto loc_80170878;
}

loc_8017082C:
{
    r27 = 2;
    goto loc_80170878;
}

loc_80170834:
{
    r27 = 4;
    goto loc_80170878;
}

loc_8017083C:
{
    r27 = 6;
    goto loc_80170878;
}

loc_80170844:
{
    r27 = 8;
    goto loc_80170878;
}

loc_8017084C:
{
    r27 = 10;
    goto loc_80170878;
}

loc_80170854:
{
    r27 = 12;
    goto loc_80170878;
}

loc_8017085C:
{
    r27 = 14;
    goto loc_80170878;
}

loc_80170864:
{
    r27 = 16;
    goto loc_80170878;
}

loc_8017086C:
{
    r27 = 18;
    goto loc_80170878;
}

loc_80170874:
{
    r27 = 20;
}

loc_80170878:
{
    r0 = MemoryInline::FlatRead8((r30 + 1602));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170880:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170888;
    }
}

loc_80170884:
{
    r27 = (r27 + 1);
}

loc_80170888:
{
    r3 = r28;
    ctx->lr = 0x80170890u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8012C370u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80170894:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801708A0;
    }
}

loc_80170898:
{
    r4 = MemoryInline::FlatRead8((r30 + 1605));
    goto loc_801708A4;
}

loc_801708A0:
{
    r4 = 0;
}

loc_801708A4:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r3 = (r3 + -84);
    r27 = (r3 + r0);
    r3_addr_1 = (r3 + r0);
    r0 = MemoryInline::FlatRead8(r3_addr_1);
}

loc_801708BC:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_80170938;
    }
}

loc_801708C0:
{
    r0 = MemoryInline::FlatRead32((r30 + 1528));
}

loc_801708C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801708FC;
    }
}

loc_801708CC:
{
    r0 = MemoryInline::FlatRead8((r30 + 1606));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801708D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801708FC;
    }
}

loc_801708D8:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 1606), static_cast<uint8_t>(r0));
    r3 = r28;
    r4 = 0;
    r12 = MemoryInline::FlatRead32((r30 + 1528));
    ctr = r12;
    ctx->lr = 0x801708F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1607), static_cast<uint8_t>(r0));
}

loc_801708FC:
{
    r0 = MemoryInline::FlatRead8((r30 + 1604));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170904:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170950;
    }
}

loc_80170908:
{
    r0 = 1;
    r5 = 0x80170000u;
    MemoryInline::FlatWrite8((r30 + 1604), static_cast<uint8_t>(r0));
    r3 = r28;
    r4 = MemoryInline::FlatRead8(r27);
    r5 = (r5 + 784);
    ctx->lr = 0x80170924u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012C400u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170928:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80170950;
    }
}

loc_8017092C:
{
    r0 = MemoryInline::FlatRead8(r27);
    MemoryInline::FlatWrite8((r30 + 1605), static_cast<uint8_t>(r0));
    goto loc_80170950;
}

loc_80170938:
{
    r4 = MemoryInline::FlatRead8((r27 + 1));
    r0 = MemoryInline::FlatRead8((r29 + 64));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_80170944:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170950;
    }
}

loc_80170948:
{
    r3 = r28;
    ctx->lr = 0x80170950u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80129D20u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170950:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80170958:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_8017095C:
{
    r0 = MemoryInline::FlatRead8((r13 + -24718));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170964:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170968:
{
    r0 = MemoryInline::FlatRead8((r13 + -24719));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80170974:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80170B78;
    }
}

loc_80170978:
{
    r0 = MemoryInline::FlatRead8((r13 + -24725));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80170984:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801709B0;
    }
}

loc_80170988:
{
    r5 = 0x80170000u;
    r3 = r28;
    r5 = (r5 + 736);
    r4 = 0;
    ctx->lr = 0x8017099Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012D480u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801709A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_801709A4:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_801709B0:
{
}

loc_801709B4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_80170A08;
    }
}

loc_801709B8:
{
    r3 = MemoryInline::FlatRead8((r13 + -24724));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801709C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801709FC;
    }
}

loc_801709C4:
{
    r0 = MemoryInline::FlatRead8((r29 + 50));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(127));
}

loc_801709D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801709DC;
    }
}

loc_801709D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-128));
}

loc_801709D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801709E8;
    }
}

loc_801709DC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_801709E8:
{
    r3 = 3;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    goto loc_80170C4C;
}

loc_801709FC:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r13 + -24724), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170A08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80170A0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170A10:
{
    r0 = MemoryInline::FlatRead8((r29 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170A1C:
{
    r3 = MemoryInline::FlatRead16((r13 + -24728));
    r27 = (r31 + 6768);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    r4 = (r0 & 65535);
    f2.d = MemoryInline::FlatReadFloat64((r31 + 6768));
    r3 = (r4 + -1);
    r0 = MemoryInline::FlatRead16((r29 + 42));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    f0.d = MemoryInline::FlatReadFloat64((r2 + 24));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f4.d = (f3.d - f1.d);
    f6.d = MemoryInline::FlatReadFloat64((r27 + 8));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    f7.d = (f4.d * f2.d);
    f5.d = MemoryInline::FlatReadFloat64((r27 + 16));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f3.d = (f3.d - f0.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    f4.d = (f2.d - f0.d);
    f8.d = (f7.d + f3.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f3.d = MemoryInline::FlatReadFloat64((r27 + 24));
    f7.d = (f2.d - f1.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    f8.d = (f8.d / f4.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f2.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    MemoryInline::FlatWriteRamFloat64((r31 + 6768), f8.d);
    f8.d = (f7.d * f6.d);
    r0 = MemoryInline::FlatRead16((r29 + 44));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f7.d = (f4.d - f0.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f6.d = (f4.d - f0.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f8.d = (f8.d + f6.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    f6.d = (f4.d - f1.d);
    f7.d = (f8.d / f7.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRamFloat64((r27 + 8), f7.d);
    f7.d = (f6.d * f5.d);
    r0 = MemoryInline::FlatRead16((r29 + 46));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f5.d = (f4.d - f0.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f6.d = (f4.d - f0.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f6.d = (f7.d + f6.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    f4.d = (f4.d - f1.d);
    f5.d = (f6.d / f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteRamFloat64((r27 + 16), f5.d);
    f5.d = (f4.d * f3.d);
    r0 = MemoryInline::FlatRead16((r29 + 48));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f3.d = (f1.d - f0.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f4.d = (f1.d - f0.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f4.d = (f5.d + f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = (f4.d / f3.d);
    MemoryInline::FlatWriteRamFloat64((r27 + 24), f1.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_80170B44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170B48:
{
    r3 = 4;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r3));
    r3 = r29;
    r4 = (r31 + 6736);
    r5 = 4;
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    // inline leaf 0x80125F40 (2 guest instruction(s))
    r3 = -1;
    // end of inlined leaf 0x80125F40
    r3 = r27;
    r4 = 4;
    // inline leaf 0x80125F50 (2 guest instruction(s))
    r3 = -1;
    // end of inlined leaf 0x80125F50
    goto loc_80170C4C;
}

loc_80170B78:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170B7C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170BA8;
    }
}

loc_80170B80:
{
    r5 = 0x80170000u;
    r3 = r28;
    r5 = (r5 + 704);
    r4 = 170;
    ctx->lr = 0x80170B94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012D480u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80170B98:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170B9C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170BA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80170BAC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170BF8;
    }
}

loc_80170BB0:
{
    r0 = MemoryInline::FlatRead8((r13 + -24726));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80170BB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170BEC;
    }
}

loc_80170BBC:
{
    // inline leaf 0x80125F10 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x80125F10
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80170BC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170BDC;
    }
}

loc_80170BC8:
{
    r3 = 2;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24724), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170BDC:
{
    r3 = MemoryInline::FlatRead8((r13 + -24726));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r13 + -24726), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170BEC:
{
    r0 = -1;
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170BF8:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170BFC:
{
    // inline leaf 0x80125F20 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x80125F20
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80170C04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170C1C;
    }
}

loc_80170C08:
{
    r3 = 3;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24726), static_cast<uint8_t>(r0));
    goto loc_80170C4C;
}

loc_80170C1C:
{
    r3 = MemoryInline::FlatRead8((r13 + -24724));
    r0 = MemoryInline::FlatRead8((r13 + -28512));
    r3 = (r3 + 1);
    MemoryInline::FlatWrite8((r13 + -24724), static_cast<uint8_t>(r3));
    r3 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80170C34:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80170C4C;
    }
}

loc_80170C38:
{
    r3 = MemoryInline::FlatRead8((r13 + -24726));
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r0));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r13 + -24726), static_cast<uint8_t>(r0));
}

loc_80170C4C:
{
    r3 = r28;
    ctx->lr = 0x80170C54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8012D6B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r30 + 1658));
    r31 = r3;
}

loc_80170C60:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170E18;
    }
}

loc_80170C64:
{
    r0 = MemoryInline::FlatRead8((r30 + 1659));
}

loc_80170C6C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80170CD0;
    }
}

loc_80170C70:
{
    r0 = MemoryInline::FlatRead8((r30 + 1655));
    r4 = (r3 & 255);
}

loc_80170C7C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_80170CD0;
    }
}

loc_80170C80:
{
    r0 = MemoryInline::FlatRead8((r30 + 1656));
}

loc_80170C88:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_80170CD0;
    }
}

loc_80170C8C:
{
    r3 = MemoryInline::FlatRead8((r30 + 1657));
}

loc_80170C94:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_80170CC8;
    }
}

loc_80170C98:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1659), static_cast<uint8_t>(r0));
    r12 = MemoryInline::FlatRead32((r30 + 1664));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80170CA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170CBC;
    }
}

loc_80170CAC:
{
    r3 = r28;
    r4 = 1;
    ctr = r12;
    ctx->lr = 0x80170CBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170CBC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 1660), static_cast<uint8_t>(r0));
    goto loc_80170E00;
}

loc_80170CC8:
{
    MemoryInline::FlatWrite8((r30 + 1656), static_cast<uint8_t>(r3));
    goto loc_80170E00;
}

loc_80170CD0:
{
    r4 = MemoryInline::FlatRead8((r30 + 1661));
}

loc_80170CD8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80170CE8;
    }
}

loc_80170CDC:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8((r30 + 1661), static_cast<uint8_t>(r0));
    goto loc_80170E18;
}

loc_80170CE8:
{
    r0 = MemoryInline::FlatRead8((r30 + 1656));
    r4 = (r3 & 255);
}

loc_80170CF0:
{
    MemoryInline::FlatWrite8((r30 + 1654), static_cast<uint8_t>(r0));
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80170D0C;
    }
}

loc_80170CF8:
{
    r0 = MemoryInline::FlatRead8((r30 + 1654));
}

loc_80170D00:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_80170D0C;
    }
}

loc_80170D04:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1654), static_cast<uint8_t>(r0));
}

loc_80170D0C:
{
    r0 = MemoryInline::FlatRead8((r30 + 1654));
    r4 = (r3 & 255);
}

loc_80170D18:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(r0))) {
        goto loc_80170DF8;
    }
}

loc_80170D1C:
{
    r0 = MemoryInline::FlatRead8((r30 + 1659));
}

loc_80170D24:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170D30;
    }
}

loc_80170D28:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1655), static_cast<uint8_t>(r0));
}

loc_80170D30:
{
    r4 = 1;
    MemoryInline::FlatWrite8((r30 + 1658), static_cast<uint8_t>(r4));
    r0 = MemoryInline::FlatRead8((r30 + 1659));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170D40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170DE0;
    }
}

loc_80170D44:
{
    MemoryInline::FlatWrite8((r30 + 1659), static_cast<uint8_t>(r4));
    r12 = MemoryInline::FlatRead32((r30 + 1664));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80170D50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170DD8;
    }
}

loc_80170D54:
{
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170D58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170D80;
    }
}

loc_80170D5C:
{
    r3 = MemoryInline::FlatRead8((r30 + 1656));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80170D64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170D80;
    }
}

loc_80170D68:
{
    r4 = MemoryInline::FlatRead32((r30 + 1628));
    r0 = (r4 + -5);
}

loc_80170D74:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_80170D88;
    }
}

loc_80170D78:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(250));
}

loc_80170D7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170D88;
    }
}

loc_80170D80:
{
    r27 = 0;
    goto loc_80170DA8;
}

loc_80170D88:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
}

loc_80170D8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170D98;
    }
}

loc_80170D90:
{
    r27 = -2;
    goto loc_80170DA8;
}

loc_80170D98:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
}

loc_80170D9C:
{
    r27 = -1;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170DA8;
    }
}

loc_80170DA4:
{
    r27 = -3;
}

loc_80170DA8:
{
    r3 = r28;
    r4 = r27;
    ctr = r12;
    ctx->lr = 0x80170DB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_80170DBC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80170DD8;
    }
}

loc_80170DC0:
{
    r0 = MemoryInline::FlatRead8((r30 + 1657));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170DC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170DD8;
    }
}

loc_80170DCC:
{
    MemoryInline::FlatWrite8((r30 + 1656), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r30 + 1657));
    MemoryInline::FlatWrite8((r30 + 1654), static_cast<uint8_t>(r0));
}

loc_80170DD8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 1660), static_cast<uint8_t>(r0));
}

loc_80170DE0:
{
    r5 = 0x80170000u;
    r4 = MemoryInline::FlatRead8((r30 + 1654));
    r3 = r28;
    r5 = (r5 + 944);
    ctx->lr = 0x80170DF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012E890u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80170E00;
}

loc_80170DF8:
{
    r0 = MemoryInline::FlatRead8((r30 + 1657));
    MemoryInline::FlatWrite8((r30 + 1656), static_cast<uint8_t>(r0));
}

loc_80170E00:
{
    r0 = (r31 & 255);
}

loc_80170E04:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170E18;
    }
}

loc_80170E08:
{
    r0 = MemoryInline::FlatRead8((r30 + 1657));
}

loc_80170E10:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170E18;
    }
}

loc_80170E14:
{
    MemoryInline::FlatWrite8((r30 + 1656), static_cast<uint8_t>(r0));
}

loc_80170E18:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWrite32((r30 + 1628), r0);
    r12 = MemoryInline::FlatRead32((r30 + 1592));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80170E28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170E38;
    }
}

loc_80170E2C:
{
    r3 = r28;
    ctr = r12;
    ctx->lr = 0x80170E38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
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
    f8 = ctx->fpr[8];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170E38:
{
    r11 = (r1 + 64);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 44), 0, 60u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 36u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 20u, (r1 + 64));
    // inline leaf 0x80104088 (6 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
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
    ctx->fpr[8] = f8;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80170490 func_80170490 preserves=false fpr_mask=0xC0000000
