#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800703C8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r28_rot_1 = 0;
    uint32_t r28_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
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
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800703C8;

loc_800703C8:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -144), 0, 152u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_1, 148u, (r1 + 148), r0);
    r11 = (r1 + 112);
    MemoryInline::WriteResolvedFloat64(guest_range_1, 128u, (r1 + 128), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_1, 112u, (r1 + 112), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 92u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_1, 92u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_1, 96u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_1, 100u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_1, 104u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_1, 108u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r29 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = 0;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    f31.d = MemoryInline::FlatReadFloat32((r29 + 4088));
    r3 = (r29 + 4048);
    r4 = 0;
    ctx->lr = 0x8007040Cu;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r29 + 4153));
    f3.d = MemoryInline::FlatReadFloat32((r29 + 4088));
}

loc_80070418:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80070590;
    }
}

loc_8007041C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18280));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -18276));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f31.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f1.d = PPC_Fctiwz(f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 72), f1.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f0.d);
    r0 = fctiwzword0;
    r4 = fctiwzword1;
}

loc_80070450:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(r4))) {
        goto loc_80070590;
    }
}

loc_80070454:
{
    r3 = 0x88890000u;
    r6 = (r4 + 2);
    r5 = (r3 + -30583);
    r4 = (r4 + 30);
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r5)) * static_cast<int64_t>(static_cast<int32_t>(r6))) >> 32));
    r0 = (r0 + r6);
    r3 = (static_cast<int32_t>(r0) >> 5);
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r5)) * static_cast<int64_t>(static_cast<int32_t>(r4))) >> 32));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r5 = (r5_rot_1 & 1);
    r3 = (r3 + r5);
    r3 = (r3 * 60);
    r0 = (r0 + r4);
    r5 = (r6 - r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 5);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    r3 = (r0 + r3);
    r31 = (r29 + r5);
    r0 = MemoryInline::FlatRead8((r31 + 4154));
    r3 = (r3 * 60);
}

loc_800704A4:
{
    r30 = (r4 - r3);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80070550;
    }
}

loc_800704AC:
{
    r0 = MemoryInline::FlatRead8((r29 + 4152));
}

loc_800704B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800704F4;
    }
}

loc_800704B8:
{
    r0 = MemoryInline::FlatRead8((r31 + 4214));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800704C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800704DC;
    }
}

loc_800704C4:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r0 = 3;
    r28 = (r29 + r4);
    r28 = (r28 + 704);
    r3 = MemoryInline::FlatRead32(r28);
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r0));
    goto loc_8007052C;
}

loc_800704DC:
{
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r4 = (r4_rot_2 & -4);
    r0 = 1;
    r28 = (r29 + r4);
    r28 = (r28 + 704);
    r3 = MemoryInline::FlatRead32(r28);
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r0));
    goto loc_8007052C;
}

loc_800704F4:
{
    r0 = MemoryInline::FlatRead8((r31 + 4214));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800704FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80070518;
    }
}

loc_80070500:
{
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r4 = (r4_rot_3 & -4);
    r0 = 2;
    r28 = (r29 + r4);
    r28 = (r28 + 704);
    r3 = MemoryInline::FlatRead32(r28);
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r0));
    goto loc_8007052C;
}

loc_80070518:
{
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r4 = (r4_rot_4 & -4);
    r0 = 0;
    r28 = (r29 + r4);
    r28 = (r28 + 704);
    r3 = MemoryInline::FlatRead32(r28);
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r0));
}

loc_8007052C:
{
    r3 = (r29 + r4);
    r4 = 6;
    r3 = MemoryInline::FlatRead32((r3 + 224));
    ctx->lr = 0x8007053Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32(r28);
    r4 = 12;
    ctx->lr = 0x80070548u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 4154), static_cast<uint8_t>(r0));
}

loc_80070550:
{
    r31 = (r29 + r30);
    r0 = MemoryInline::FlatRead8((r31 + 4154));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8007055C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80070590;
    }
}

loc_80070560:
{
    r28_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(2));
    r28 = (r28_rot_1 & -4);
    r4 = 7;
    r3 = (r29 + r28);
    r3 = MemoryInline::FlatRead32((r3 + 224));
    ctx->lr = 0x80070574u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = (r29 + r28);
    r4 = 13;
    r3 = MemoryInline::FlatRead32((r3 + 704));
    ctx->lr = 0x80070584u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 4154), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 4214), static_cast<uint8_t>(r0));
}

loc_80070590:
{
    r28 = r29;
    r30 = 0;
}

loc_80070598:
{
    r3 = MemoryInline::FlatRead32((r28 + 224));
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_800705A4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(6))) {
        goto loc_800705D0;
    }
}

loc_800705A8:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
}

loc_800705B0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800705D0;
    }
}

loc_800705B4:
{
    r0 = (r30 + -30);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(-30)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800705B8:
{
    r3 = MemoryInline::FlatRead32((r28 + 704));
    r4 = (0 - r0);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800705C8;
    }
}

loc_800705C4:
{
    r4 = r0;
}

loc_800705C8:
{
    r4 = (r4 + 1400);
    ctx->lr = 0x800705D0u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800705D0:
{
    r3 = MemoryInline::FlatRead32((r28 + 224));
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_800705DC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_80070608;
    }
}

loc_800705E0:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
}

loc_800705E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80070608;
    }
}

loc_800705EC:
{
    r0 = (r30 + -30);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(-30)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800705F0:
{
    r3 = MemoryInline::FlatRead32((r28 + 704));
    r4 = (0 - r0);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80070600;
    }
}

loc_800705FC:
{
    r4 = r0;
}

loc_80070600:
{
    r4 = (r4 + 2100);
    ctx->lr = 0x80070608u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80070608:
{
    r30 = (r30 + 1);
    r28 = (r28 + 4);
}

loc_80070614:
{
    if ((static_cast<int32_t>(r30) < static_cast<int32_t>(60))) {
        goto loc_80070598;
    }
}

loc_80070618:
{
    r31 = r29;
    r28 = (r29 + 976);
    r27 = 0;
    r30 = 0;
}

loc_80070628:
{
    r3 = MemoryInline::FlatRead32((r31 + 976));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80070634:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800706C0;
    }
}

loc_80070638:
{
    r3 = (r28 + 4);
    r4 = 0;
    ctx->lr = 0x80070644u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_2 = MemoryInline::ResolveRangeHost((r31 + 976), 0, 96u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 64u, (r31 + 1040));
    r3 = 0;
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 52u, (r31 + 1028));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r31 + 976));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 76u, (r31 + 1052));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r31 + 976));
    f0.d = PPC_Fctiwz(f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f1.d);
    fctiwzword2 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f0.d);
    r0 = fctiwzword2;
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r31 + 976));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 92u, (r31 + 1068));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 148));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 148), f0.d);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 41u, (r31 + 1017));
}

loc_80070698:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800706B0;
    }
}

loc_8007069C:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 1004));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1008));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800706A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800706B0;
    }
}

loc_800706AC:
{
    r3 = 1;
}

loc_800706B0:
{
}

loc_800706B4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800706C0;
    }
}

loc_800706B8:
{
    r3 = MemoryInline::FlatRead32((r31 + 976));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r30));
}

loc_800706C0:
{
    r27 = (r27 + 1);
    r28 = (r28 + 96);
}

loc_800706CC:
{
    r31 = (r31 + 96);
    if ((static_cast<int32_t>(r27) < static_cast<int32_t>(32))) {
        goto loc_80070628;
    }
}

loc_800706D4:
{
    r3 = MemoryInline::FlatRead32((r29 + 960));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800706E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80070900;
    }
}

loc_800706E4:
{
    f1.d = MemoryInline::FlatReadFloat32((r29 + 4288));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f2.d = MemoryInline::FlatReadFloat32((r29 + 4284));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18348));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    r0 = MemoryInline::FlatRead32((r1 + 44));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f1.d);
    r3 = MemoryInline::FlatRead32((r1 + 40));
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 68));
    MemoryInline::FlatWriteRam32((r1 + 64), r3);
    f2.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 64));
    MemoryInline::FlatWriteRam32((r1 + 56), r3);
    f31.d = PPC_Fmadds(f1.d, f1.d, f2.d);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80070734:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80070758;
    }
}

loc_8007073C:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r3 = (r3 + -16956);
    r4 = 627;
    r5 = (r5 + -16992);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80070758u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80199A50u>(ctx);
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80070758:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -18348));
    SetCRFloatResident(cr, 0, f31.d, f2.d);
}

loc_80070760:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007076C;
    }
}

loc_80070768:
{
    goto loc_80070778;
}

loc_8007076C:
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
    f2.d = PpcFmulsInline(f31.d, f1.d);
}

loc_80070778:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18272));
    f31.d = MemoryInline::FlatReadFloat32((r29 + 4292));
    f0.d = PpcFmulsInline(f1.d, f31.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80070788:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80070790;
    }
}

loc_8007078C:
{
    goto loc_80070794;
}

loc_80070790:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
}

loc_80070794:
{
    f2.d = MemoryInline::FlatReadFloat32((r1 + 64));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 68));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801A79C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -18376), 0, 128u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 108u, (r2 + -18268));
    f2.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    f3.d = PpcFmulsInline(f0.d, f1.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 96u, (r2 + -18280));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 112u, (r2 + -18264));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    goto loc_800707C0;
}

loc_800707BC:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
}

loc_800707C0:
{
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800707C4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800707BC;
    }
}

loc_800707C8:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 96u, (r2 + -18280));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 116u, (r2 + -18260));
    goto loc_800707D8;
}

loc_800707D4:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
}

loc_800707D8:
{
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800707DC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800707D4;
    }
}

loc_800707E0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r2 + -18348));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800707E8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800707F4;
    }
}

loc_800707EC:
{
    f1.d = f2.d;
    goto loc_800707F8;
}

loc_800707F4:
{
    f1.d = (-(f2.d));
}

loc_800707F8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -18376));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80070800:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007080C;
    }
}

loc_80070804:
{
    MemoryInline::FlatWriteFloat32((r29 + 4296), f3.d);
    goto loc_80070878;
}

loc_8007080C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r2 + -18348));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80070814:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80070820;
    }
}

loc_80070818:
{
    f1.d = f2.d;
    goto loc_80070824;
}

loc_80070820:
{
    f1.d = (-(f2.d));
}

loc_80070824:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 120u, (r2 + -18256));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8007082C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070844;
    }
}

loc_80070830:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 124u, (r2 + -18252));
    f0.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    f0.d = PPC_Fmadds(f1.d, f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r29 + 4296), f0.d);
    goto loc_80070878;
}

loc_80070844:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r2 + -18348));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8007084C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80070864;
    }
}

loc_80070850:
{
    f1.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -18376));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r29 + 4296), f0.d);
    goto loc_80070878;
}

loc_80070864:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80070878;
    }
}

loc_80070868:
{
    f1.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -18376));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r29 + 4296), f0.d);
}

loc_80070878:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 96u, (r2 + -18280));
    goto loc_8007088C;
}

loc_80070880:
{
    f0.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r29 + 4296), f0.d);
}

loc_8007088C:
{
    f0.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80070894:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80070880;
    }
}

loc_80070898:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 96u, (r2 + -18280));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r2 + -18348));
    goto loc_800708B0;
}

loc_800708A4:
{
    f1.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r29 + 4296), f1.d);
}

loc_800708B0:
{
    f1.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800708B8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800708A4;
    }
}

loc_800708BC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r2 + -18332));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 960));
    f3.d = MemoryInline::FlatReadFloat32((r29 + 4296));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18332));
    f30.d = PPC_Fmadds(f31.d, f1.d, f2.d);
    f1.d = PpcFmulsInline(f0.d, f3.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 960));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f30.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = PPC_Fmadds(f31.d, f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f30.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80070900:
{
    r0 = MemoryInline::FlatRead8((r29 + 4137));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80070908:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007097C;
    }
}

loc_8007090C:
{
    r3 = (r29 + 4100);
    r4 = 0;
    ctx->lr = 0x80070918u;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = MemoryInline::FlatReadFloat32((r29 + 4140));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18244));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18240));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f4.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -18248));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18236));
    r3 = MemoryInline::FlatRead32((r29 + 964));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f5.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 144), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    r3 = MemoryInline::FlatRead32((r29 + 968));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f5.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f5.d);
    r3 = MemoryInline::FlatRead32((r29 + 972));
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
}

loc_8007097C:
{
    r3 = r29;
    ctx->lr = 0x80070984u;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80071024u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r11 = (r1 + 112);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 92), 0, 60u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 36u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 20u, (r1 + 112));
    // inline leaf 0x80104088 (6 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::ReadResolved32(guest_range_3, 56u, (r1 + 148));
    ctx->lr = r0;
    r1 = (r1 + 144);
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800703C8 func_800703C8 preserves=false fpr_mask=0xC0000000
