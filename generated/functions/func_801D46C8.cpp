#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D46C8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r26_addr_0 = 0;
    uint32_t r26_addr_1 = 0;
    uint32_t r26_addr_2 = 0;
    uint32_t r26_addr_3 = 0;
    uint32_t r26_addr_4 = 0;
    uint32_t r26_addr_5 = 0;
    uint32_t r26_addr_6 = 0;
    uint32_t r26_addr_7 = 0;
    uint32_t r26_addr_8 = 0;
    uint32_t r27_addr_0 = 0;
    uint32_t r27_addr_1 = 0;
    uint32_t r27_addr_2 = 0;
    uint32_t r27_addr_3 = 0;
    uint32_t r27_addr_4 = 0;
    uint32_t r27_addr_5 = 0;
    uint32_t r27_addr_6 = 0;
    uint32_t r8_mdest_0 = 0;
    uint32_t r8_mdest_1 = 0;
    uint32_t r8_mdest_2 = 0;
    uint32_t r8_mdest_3 = 0;
    uint32_t r8_mrot_0 = 0;
    uint32_t r8_mrot_1 = 0;
    uint32_t r8_mrot_2 = 0;
    uint32_t r8_mrot_3 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801D46C8;

loc_801D46C8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -32), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 12), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r1 + 20), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 28), r31);
    }
    r27 = r4;
    r29 = r6;
    r26 = r3;
    r28 = r5;
    r30 = r7;
    r31 = r8;
    r3 = r27;
    r4 = r29;
    ctx->lr = 0x801D46FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 16;
    r0 = 0;
    r5 = 0;
    goto loc_801D4848;
}

loc_801D470C:
{
    r6 = (r0 & 255);
}

loc_801D4710:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_801D4720;
    }
}

loc_801D4714:
{
    r26_addr_2 = (r26 + r3);
    r4 = MemoryInline::FlatRead8(r26_addr_2);
    r0 = 128;
    r3 = (r3 + 1);
}

loc_801D4720:
{
    r6 = (r0 & 255);
    r6 = (r4 & r6);
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801D4740;
    }
}

loc_801D472C:
{
    r26_addr_4 = (r26 + r3);
    r6 = MemoryInline::FlatRead8(r26_addr_4);
    r3 = (r3 + 1);
    r27_addr_2 = (r27 + r5);
    MemoryInline::FlatWrite8(r27_addr_2, static_cast<uint8_t>(r6));
    r5 = (r5 + 1);
    goto loc_801D4844;
}

loc_801D4740:
{
    r7 = (r26 + r3);
    r26_addr_5 = (r26 + r3);
    r6 = MemoryInline::FlatRead8(r26_addr_5);
    r8 = MemoryInline::FlatRead8((r7 + 1));
    r3 = (r3 + 2);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r8_mrot_2 = (r8_rot_2 & 65280);
    r8_mdest_2 = (r8 & -65281);
    r8 = (r8_mdest_2 | r8_mrot_2);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r8);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(12) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r7 = (static_cast<int32_t>(r8) >> 12);
    r6 = (r8 & 4095);
    r6 = (r5 - r6);
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_801D4774;
    }
}

loc_801D4764:
{
    r26_addr_6 = (r26 + r3);
    r7 = MemoryInline::FlatRead8(r26_addr_6);
    r3 = (r3 + 1);
    r7 = (r7 + 18);
    goto loc_801D4778;
}

loc_801D4774:
{
    r7 = (r7 + 2);
}

loc_801D4778:
{
}

loc_801D477C:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(0))) {
        goto loc_801D4844;
    }
}

loc_801D4780:
{
}

loc_801D4784:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(8))) {
        goto loc_801D4814;
    }
}

loc_801D4788:
{
}

loc_801D478C:
{
    r8 = 0;
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(-1))) {
        goto loc_801D4798;
    }
}

loc_801D4794:
{
    r8 = 1;
}

loc_801D4798:
{
}

loc_801D479C:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801D4814;
    }
}

loc_801D47A0:
{
    r8 = (r7 + -1);
    r9 = (r27 + r5);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(29));
    r8 = (r8_rot_3 & 536870911);
    ctr = r8;
}

loc_801D47B4:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(8))) {
        goto loc_801D4814;
    }
}

loc_801D47B8:
{
    r11 = (r27 + r6);
    r10 = (r5 + r27);
    r8 = MemoryInline::FlatRead8((r11 + -1));
    r5 = (r5 + 8);
    MemoryInline::FlatWrite8(r9, static_cast<uint8_t>(r8));
    r9 = (r9 + 8);
    r7 = (r7 + -8);
    r27_addr_4 = (r27 + r6);
    r8 = MemoryInline::FlatRead8(r27_addr_4);
    r6 = (r6 + 8);
    MemoryInline::FlatWrite8((r10 + 1), static_cast<uint8_t>(r8));
    r8 = MemoryInline::FlatRead8((r11 + 1));
    MemoryInline::FlatWrite8((r10 + 2), static_cast<uint8_t>(r8));
    r8 = MemoryInline::FlatRead8((r11 + 2));
    MemoryInline::FlatWrite8((r10 + 3), static_cast<uint8_t>(r8));
    r8 = MemoryInline::FlatRead8((r11 + 3));
    MemoryInline::FlatWrite8((r10 + 4), static_cast<uint8_t>(r8));
    r8 = MemoryInline::FlatRead8((r11 + 4));
    MemoryInline::FlatWrite8((r10 + 5), static_cast<uint8_t>(r8));
    r8 = MemoryInline::FlatRead8((r11 + 5));
    MemoryInline::FlatWrite8((r10 + 6), static_cast<uint8_t>(r8));
    r8 = MemoryInline::FlatRead8((r11 + 6));
    MemoryInline::FlatWrite8((r10 + 7), static_cast<uint8_t>(r8));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D47B8;
    }
}

loc_801D4814:
{
    r8 = (r27 + r5);
    ctr = r7;
}

loc_801D4820:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(0))) {
        goto loc_801D4844;
    }
}

loc_801D4824:
{
    r9 = (r27 + r6);
    r6 = (r6 + 1);
    r9 = MemoryInline::FlatRead8((r9 + -1));
    r7 = (r7 + -1);
    MemoryInline::FlatWrite8(r8, static_cast<uint8_t>(r9));
    r8 = (r8 + 1);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D4824;
    }
}

loc_801D4844:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_2 & 127);
}

loc_801D4848:
{
}

loc_801D484C:
{
    if ((static_cast<uint32_t>(r5) < static_cast<uint32_t>(r28))) {
        goto loc_801D470C;
    }
}

loc_801D4850:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801D4854:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4860;
    }
}

loc_801D4858:
{
    r3 = r26;
    ctx->lr = 0x801D4860u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801D33B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801D4860:
{
    r3 = r27;
    r4 = r29;
    ctx->lr = 0x801D486Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801D4870:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801D488C;
    }
}

loc_801D4874:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r0 = (r30 * 48);
    r4 = 4;
    r3 = MemoryInline::FlatRead32((r3 + 28));
    r3 = (r3 + r0);
    MemoryInline::FlatWrite32((r3 + 44), r4);
}

loc_801D488C:
{
    r26 = MemoryInline::FlatRead32((r1 + 8));
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r3 = 0;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801D46C8 func_801D46C8 preserves=true fpr_mask=0x00000000
