#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C6878(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800C6878;

loc_800C6878:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -80), 0, 88u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 84u, (r1 + 84), r0);
    r11 = (r1 + 64);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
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
    r27 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = 0;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r0 = MemoryInline::FlatRead8((r27 + 845));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800C68AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C68D0;
    }
}

loc_800C68B0:
{
    r0 = MemoryInline::FlatRead8((r27 + 896));
    r3 = (r27 + 808);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r4 = (r4_rot_1 & 134217727);
    ctx->lr = 0x800C68C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r27 + 788));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 848));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
}

loc_800C68D0:
{
    r0 = MemoryInline::FlatRead32((r27 + 876));
}

loc_800C68D8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800C6B20;
    }
}

loc_800C68DC:
{
    r3 = 1431633920;
    r4 = MemoryInline::FlatRead32((r27 + 884));
    r0 = (r3 + 21846);
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r4))) >> 32));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r3 = (r3 + r0);
    r0 = (r3 * 3);
    r0 = (r4 - r0);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800C6B04;
    }
}

loc_800C6900:
{
    r3 = (r3 + 1);
    r0 = 1127219200;
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -4808));
    r31 = r27;
    MemoryInline::FlatWriteRam32((r1 + 32), r0);
    r29 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -4816));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f31.d = PpcFmulsInline(f0.d, f0.d);
    goto loc_800C6AE8;
}

loc_800C6938:
{
    r30 = r31;
    r28 = 0;
    goto loc_800C6AC4;
}

loc_800C6944:
{
    r3 = MemoryInline::FlatRead32((r30 + 52));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800C6950:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800C695C;
    }
}

loc_800C6954:
{
    r0 = 0;
    goto loc_800C6A50;
}

loc_800C695C:
{
    r4 = MemoryInline::FlatRead16((r3 + 14));
}

loc_800C6964:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(9))) {
        goto loc_800C6988;
    }
}

loc_800C6968:
{
}

loc_800C696C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(3))) {
        goto loc_800C697C;
    }
}

loc_800C6970:
{
}

loc_800C6974:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(0))) {
        goto loc_800C699C;
    }
}

loc_800C6978:
{
    goto loc_800C69C4;
}

loc_800C697C:
{
}

loc_800C6980:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(6))) {
        goto loc_800C69AC;
    }
}

loc_800C6984:
{
    goto loc_800C69A4;
}

loc_800C6988:
{
}

loc_800C698C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(16))) {
        goto loc_800C69C4;
    }
}

loc_800C6990:
{
}

loc_800C6994:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(12))) {
        goto loc_800C69BC;
    }
}

loc_800C6998:
{
    goto loc_800C69B4;
}

loc_800C699C:
{
    r0 = 0;
    goto loc_800C69C8;
}

loc_800C69A4:
{
    r0 = 1;
    goto loc_800C69C8;
}

loc_800C69AC:
{
    r0 = 2;
    goto loc_800C69C8;
}

loc_800C69B4:
{
    r0 = 3;
    goto loc_800C69C8;
}

loc_800C69BC:
{
    r0 = 4;
    goto loc_800C69C8;
}

loc_800C69C4:
{
    r0 = 6;
}

loc_800C69C8:
{
}

loc_800C69CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800C69F4;
    }
}

loc_800C69D0:
{
}

loc_800C69D4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_800C6A00;
    }
}

loc_800C69D8:
{
}

loc_800C69DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_800C6A10;
    }
}

loc_800C69E0:
{
}

loc_800C69E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_800C6A20;
    }
}

loc_800C69E8:
{
}

loc_800C69EC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(4))) {
        goto loc_800C6A30;
    }
}

loc_800C69F0:
{
    goto loc_800C6A4C;
}

loc_800C69F4:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r4));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_7 & 134217727);
    goto loc_800C6A50;
}

loc_800C6A00:
{
    r0 = (r4 + -3);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_6 & 134217727);
    goto loc_800C6A50;
}

loc_800C6A10:
{
    r0 = (r4 + -6);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 134217727);
    goto loc_800C6A50;
}

loc_800C6A20:
{
    r0 = (r4 + -9);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 134217727);
    goto loc_800C6A50;
}

loc_800C6A30:
{
}

loc_800C6A34:
{
    r0 = 0;
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(12))) {
        goto loc_800C6A44;
    }
}

loc_800C6A3C:
{
}

loc_800C6A40:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(14))) {
        goto loc_800C6A50;
    }
}

loc_800C6A44:
{
    r0 = 1;
    goto loc_800C6A50;
}

loc_800C6A4C:
{
    r0 = 0;
}

loc_800C6A50:
{
}

loc_800C6A54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800C6ABC;
    }
}

loc_800C6A58:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 892));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 888));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 28));
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    f1.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    f0.d = PPC_Fmadds(f0.d, f0.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_800C6AA4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C6ABC;
    }
}

loc_800C6AA8:
{
    r3 = r27;
    r4 = r28;
    r5 = r29;
    r6 = 1;
    ctx->lr = 0x800C6ABCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800C70E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800C6ABC:
{
    r30 = (r30 + 4);
    r28 = (r28 + 1);
}

loc_800C6AC4:
{
    r0 = MemoryInline::FlatRead32((r27 + 880));
    r3 = 11;
}

loc_800C6AD0:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(10))) {
        goto loc_800C6AD8;
    }
}

loc_800C6AD4:
{
    r3 = 23;
}

loc_800C6AD8:
{
}

loc_800C6ADC:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(r3))) {
        goto loc_800C6944;
    }
}

loc_800C6AE0:
{
    r31 = (r31 + 92);
    r29 = (r29 + 1);
}

loc_800C6AE8:
{
    r0 = MemoryInline::FlatRead32((r27 + 880));
    r3 = 4;
}

loc_800C6AF4:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(10))) {
        goto loc_800C6AFC;
    }
}

loc_800C6AF8:
{
    r3 = 8;
}

loc_800C6AFC:
{
}

loc_800C6B00:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(r3))) {
        goto loc_800C6938;
    }
}

loc_800C6B04:
{
    r3 = MemoryInline::FlatRead32((r27 + 884));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r27 + 884), r0);
}

loc_800C6B14:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(180))) {
        goto loc_800C6B20;
    }
}

loc_800C6B18:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r27 + 876), r0);
}

loc_800C6B20:
{
    r3 = MemoryInline::FlatRead32((r27 + 872));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800C6B28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C6B70;
    }
}

loc_800C6B2C:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r27 + 872), r0);
    r0 = (r0 & 7);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800C6B38:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C6B70;
    }
}

loc_800C6B3C:
{
    r3 = r27;
    r4 = 0;
    // inline leaf 0x8000A8C4 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 36), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8000A8C4
    r3 = MemoryInline::FlatRead32((r27 + 868));
    r4 = 1;
    ctx->lr = 0x800C6B54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x800839C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800C6B58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C6B70;
    }
}

loc_800C6B5C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 1227;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -4864));
    r5 = 0;
    ctx->lr = 0x800C6B70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800C6B70:
{
    r11 = (r1 + 64);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 84));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800C6878 func_800C6878 preserves=false fpr_mask=0x80000000
