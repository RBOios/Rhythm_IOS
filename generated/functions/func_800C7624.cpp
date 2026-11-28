#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C7624(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800C7624;

loc_800C7624:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -96), 0, 104u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_1, 100u, (r1 + 100), r0);
    r11 = (r1 + 64);
    MemoryInline::WriteResolvedFloat64(guest_range_1, 80u, (r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_1, 64u, (r1 + 64), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 48u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_1, 52u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_1, 56u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_1, 60u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r27 = r3;
    r0 = 4;
    r5 = 0;
    MemoryInline::FlatWrite32((r3 + 876), r5);
    r6 = r27;
    r7 = 0;
    MemoryInline::FlatWrite32((r3 + 880), r4);
    ctr = r0;
}

loc_800C7668:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r6 + 52), 0, 184u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 52));
    r7 = (r7 + 1);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r6 + 56));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r6 + 60));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r6 + 64));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r6 + 68));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r6 + 72));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r6 + 76));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r6 + 80));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r6 + 84));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r6 + 88));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r6 + 92));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r6 + 96));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r6 + 100));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r6 + 104));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r6 + 108));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r6 + 112));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 64u, (r6 + 116));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 68u, (r6 + 120));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 72u, (r6 + 124));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 76u, (r6 + 128));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 80u, (r6 + 132));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 84u, (r6 + 136));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 88u, (r6 + 140));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 92u, (r6 + 144));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r6 + 148));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 100u, (r6 + 152));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 104u, (r6 + 156));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 108u, (r6 + 160));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 112u, (r6 + 164));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 116u, (r6 + 168));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 120u, (r6 + 172));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 124u, (r6 + 176));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 128u, (r6 + 180));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 132u, (r6 + 184));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 136u, (r6 + 188));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 140u, (r6 + 192));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 144u, (r6 + 196));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 148u, (r6 + 200));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 152u, (r6 + 204));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 156u, (r6 + 208));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 160u, (r6 + 212));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 164u, (r6 + 216));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 168u, (r6 + 220));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 172u, (r6 + 224));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 176u, (r6 + 228));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 180u, (r6 + 232));
    r6 = (r6 + 184);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800C7668;
    }
}

loc_800C77E4:
{
    f31.d = MemoryInline::FlatReadFloat64((r2 + -4808));
    r31 = r27;
    r29 = 0;
    r26 = 1127219200;
    goto loc_800C799C;
}

loc_800C77F8:
{
}

loc_800C77FC:
{
    r0 = 24;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(10))) {
        goto loc_800C7808;
    }
}

loc_800C7804:
{
    r0 = 48;
}

loc_800C7808:
{
    r0 = (r29 * r0);
    MemoryInline::FlatWriteRam32((r1 + 24), r26);
    r30 = r31;
    r28 = 0;
    r0_subfic_ra_2 = r0;
    r0 = (40 - r0_subfic_ra_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(40) >= static_cast<uint32_t>(r0_subfic_ra_2) ? 1u : 0u) << 29);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f30.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    goto loc_800C7978;
}

loc_800C7830:
{
}

loc_800C7834:
{
    r4 = 23;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(10))) {
        goto loc_800C7840;
    }
}

loc_800C783C:
{
    r4 = 11;
}

loc_800C7840:
{
}

loc_800C7844:
{
    r0 = 24;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(10))) {
        goto loc_800C7850;
    }
}

loc_800C784C:
{
    r0 = 48;
}

loc_800C7850:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(10));
}

loc_800C7854:
{
    r5 = 24;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C7860;
    }
}

loc_800C785C:
{
    r5 = 48;
}

loc_800C7860:
{
    r3 = (0 - r0);
    r0 = (r4 + -1);
    r3 = (r3 * r0);
    MemoryInline::FlatWriteRam32((r1 + 24), r26);
    r6 = MemoryInline::FlatRead32((r30 + 52));
    r4 = 1000;
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f30.d);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & 1);
    r0 = (r0 + r3);
    r3 = (r28 * r5);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r3 + r0);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    MemoryInline::FlatWriteFloat32((r6 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r6 + 136), f30.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 52));
    ctx->lr = 0x800C78B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r27 + 880));
    r3 = 8;
}

loc_800C78C0:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(10))) {
        goto loc_800C78C8;
    }
}

loc_800C78C4:
{
    r3 = 4;
}

loc_800C78C8:
{
    r0 = (r3 + -1);
}

loc_800C78D0:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(r0))) {
        goto loc_800C7918;
    }
}

loc_800C78D4:
{
}

loc_800C78D8:
{
    r3 = 23;
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(10))) {
        goto loc_800C78E4;
    }
}

loc_800C78E0:
{
    r3 = 11;
}

loc_800C78E4:
{
    r3 = (r3 + -1);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 1);
}

loc_800C78F8:
{
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(r0))) {
        goto loc_800C7918;
    }
}

loc_800C78FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(10));
}

loc_800C7900:
{
    r3 = MemoryInline::FlatRead32((r30 + 52));
    r4 = 14;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C7910;
    }
}

loc_800C790C:
{
    r4 = 12;
}

loc_800C7910:
{
    ctx->lr = 0x800C7914u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_800C7970;
}

loc_800C7918:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(10));
}

loc_800C791C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C7930;
    }
}

loc_800C7920:
{
    r3 = MemoryInline::FlatRead32((r30 + 52));
    r4 = 0;
    ctx->lr = 0x800C792Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_800C7970;
}

loc_800C7930:
{
    r0 = 0;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800C7944;
    }
}

loc_800C7938:
{
}

loc_800C793C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(20))) {
        goto loc_800C7944;
    }
}

loc_800C7940:
{
    r0 = 1;
}

loc_800C7944:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800C7948:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C795C;
    }
}

loc_800C794C:
{
    r3 = MemoryInline::FlatRead32((r30 + 52));
    r4 = 3;
    ctx->lr = 0x800C7958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_800C7970;
}

loc_800C795C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(20));
}

loc_800C7960:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800C7970;
    }
}

loc_800C7964:
{
    r3 = MemoryInline::FlatRead32((r30 + 52));
    r4 = 6;
    ctx->lr = 0x800C7970u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_800C7970:
{
    r30 = (r30 + 4);
    r28 = (r28 + 1);
}

loc_800C7978:
{
    r3 = MemoryInline::FlatRead32((r27 + 880));
    r0 = 11;
}

loc_800C7984:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(10))) {
        goto loc_800C798C;
    }
}

loc_800C7988:
{
    r0 = 23;
}

loc_800C798C:
{
}

loc_800C7990:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(r0))) {
        goto loc_800C7830;
    }
}

loc_800C7994:
{
    r31 = (r31 + 92);
    r29 = (r29 + 1);
}

loc_800C799C:
{
    r3 = MemoryInline::FlatRead32((r27 + 880));
    r0 = 4;
}

loc_800C79A8:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(10))) {
        goto loc_800C79B0;
    }
}

loc_800C79AC:
{
    r0 = 8;
}

loc_800C79B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r0));
}

loc_800C79B4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800C77F8;
    }
}

loc_800C79B8:
{
    r3 = MemoryInline::FlatRead32((r27 + 788));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -4800));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -4796));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 40), 0, 64u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 40u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_2, 24u, (r1 + 64));
    r11 = (r1 + 64);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    // inline leaf 0x80104084 (7 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::ReadResolved32(guest_range_2, 60u, (r1 + 100));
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
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFC001BFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xC0000003 fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800C7624 func_800C7624 preserves=false fpr_mask=0xC0000000
