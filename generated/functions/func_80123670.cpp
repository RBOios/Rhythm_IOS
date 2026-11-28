#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80123670(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r22_addr_0 = 0;
    uint32_t r22_addr_1 = 0;
    uint32_t r22_addr_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80123670;

loc_80123670:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104028 (11 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104028
    r0 = MemoryInline::FlatRead32((r13 + -25084));
    r31 = 0x80370000u;
    r7 = 0x80310000u;
    r23 = r3;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80123698:
{
    r24 = r4;
    r25 = r5;
    r26 = r6;
    r31 = (r31 + -15776);
    r7 = (r7 + -31880);
    r29 = 1;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801238CC;
    }
}

loc_801236B4:
{
    r0 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801236BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801238CC;
    }
}

loc_801236C0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25088));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801236C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801238CC;
    }
}

loc_801236CC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25080));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801236D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801238CC;
    }
}

loc_801236D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(160));
}

loc_801236DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80123730;
    }
}

loc_801236E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80123708;
    }
}

loc_801236E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(96));
}

loc_801236E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80123720;
    }
}

loc_801236EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801236FC;
    }
}

loc_801236F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(64));
}

loc_801236F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80123740;
    }
}

loc_801236F8:
{
    goto loc_801238CC;
}

loc_801236FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(128));
}

loc_80123700:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80123728;
    }
}

loc_80123704:
{
    goto loc_801238CC;
}

loc_80123708:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(224));
}

loc_8012370C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80123720;
    }
}

loc_80123710:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801238CC;
    }
}

loc_80123714:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(192));
}

loc_80123718:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80123738;
    }
}

loc_8012371C:
{
    goto loc_801238CC;
}

loc_80123720:
{
    r26 = 1;
    goto loc_8012376C;
}

loc_80123728:
{
    r26 = 2;
    goto loc_8012376C;
}

loc_80123730:
{
    r26 = 4;
    goto loc_8012376C;
}

loc_80123738:
{
    r26 = 8;
    goto loc_8012376C;
}

loc_80123740:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80123744:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801238CC;
    }
}

loc_80123748:
{
    r0 = 65536;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_80123750:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801238CC;
    }
}

loc_80123754:
{
}

loc_80123758:
{
    if ((static_cast<uint32_t>(r6) <= static_cast<uint32_t>(256))) {
        goto loc_80123768;
    }
}

loc_8012375C:
{
    r24 = 32;
    r29 = 3;
    goto loc_8012376C;
}

loc_80123768:
{
    r29 = 2;
}

loc_8012376C:
{
    r29 = (r29 + r26);
    r0 = 0;
    goto loc_80123788;
}

loc_80123778:
{
    r4 = MemoryInline::FlatRead32((r7 + 4));
}

loc_80123780:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r3))) {
        goto loc_80123794;
    }
}

loc_80123784:
{
    r7 = (r7 + 8);
}

loc_80123788:
{
    r28 = MemoryInline::FlatRead32(r7);
}

loc_80123790:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80123778;
    }
}

loc_80123794:
{
    r0 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r0));
}

loc_8012379C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801238CC;
    }
}

loc_801237A0:
{
    r3 = r28;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(32));
}

loc_801237AC:
{
    r30 = r3;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801238CC;
    }
}

loc_801237B4:
{
    r29 = (r29 + r3);
    r3 = MemoryInline::FlatRead32((r13 + -25092));
    r0 = (r29 + 2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801237C4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801238CC;
    }
}

loc_801237C8:
{
    r3 = MemoryInline::FlatRead32((r13 + -25088));
    r22 = (r31 + 6);
    r0 = MemoryInline::FlatRead16((r31 + 6));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & -2);
    r22_addr_0 = (r22 + r3);
    r5 = MemoryInline::FlatRead16(r22_addr_0);
    r4 = (r0 + r31);
    r27 = (r22 + r3);
    r3 = (r4 + 2);
    r5 = (r5 - r0);
    ctx->lr = 0x801237F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010774Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801237F0:
{
    r3 = MemoryInline::FlatRead16(r22);
    r0 = (r3 + 2);
    MemoryInline::FlatWrite16(r22, static_cast<uint16_t>(r0));
    r22 = (r22 + 2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r22), static_cast<uint32_t>(r27));
}

loc_80123804:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801237F0;
    }
}

loc_80123808:
{
    r5 = MemoryInline::FlatRead16(r27);
    r0 = (r30 + -1);
    r4 = r28;
    r28 = (r31 + r5);
    r0 = (r24 | r0);
    MemoryInline::FlatWrite8(r28, static_cast<uint8_t>(r0));
    r5 = r30;
    r3 = (r28 + 1);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r24), static_cast<uint32_t>(64));
}

loc_80123830:
{
    r3 = (r30 + r28);
    r28 = (r3 + 1);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012384C;
    }
}

loc_8012383C:
{
    r0 = (r26 + -1);
    MemoryInline::FlatWrite8(r28, static_cast<uint8_t>(r0));
    r28 = (r28 + 1);
    goto loc_80123868;
}

loc_8012384C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r24), static_cast<uint32_t>(32));
}

loc_80123850:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80123868;
    }
}

loc_80123854:
{
    r3 = (r26 + -1);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_1 & 255);
    MemoryInline::FlatWrite8(r28, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r28 + 1), static_cast<uint8_t>(r3));
    r28 = (r28 + 2);
}

loc_80123868:
{
    r3 = r28;
    r4 = r25;
    r5 = r26;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r5 = MemoryInline::FlatRead32((r13 + -25080));
    r4 = (0 - r23);
    r0 = 1;
    r3 = MemoryInline::FlatRead32((r13 + -25088));
    r6 = (r31 + r5);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & -2);
    r5 = (r27 - r31);
    r6_addr_0 = (r6 + r4);
    MemoryInline::FlatWrite16(r6_addr_0, static_cast<uint16_t>(r5));
    r4 = (r3 + 1);
    r3 = MemoryInline::FlatRead32((r13 + -25092));
    r6 = MemoryInline::FlatRead16(r27);
    r5 = (r29 + 2);
    r3 = (r3 - r5);
    MemoryInline::FlatWrite32((r13 + -25092), r3);
    r5 = (r6 + r29);
    MemoryInline::FlatWrite16((r27 + 2), static_cast<uint16_t>(r5));
    r3 = 1;
    MemoryInline::FlatWrite32((r13 + -25088), r4);
    MemoryInline::FlatWriteRam16((r31 + 4), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite8((r13 + -25075), static_cast<uint8_t>(r0));
    goto loc_801238D0;
}

loc_801238CC:
{
    r3 = 0;
}

loc_801238D0:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104074 (11 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104074
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC03FFB gpr_write=0xFFC01FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80123670 func_80123670 preserves=true fpr_mask=0x00000000
