#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8017FD30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8017FD30;

loc_8017FD30:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r31 = r3;
    r25 = 0;
    r26 = r31;
    r28 = 0x802E0000u;
    r29 = 1;
    r30 = 0;
    goto loc_8017FDD8;
}

loc_8017FD60:
{
    r0 = MemoryInline::FlatRead32((r26 + 32));
}

loc_8017FD68:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8017FDD0;
    }
}

loc_8017FD6C:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r31 + 16));
    r4 = (r28 + -2072);
    r3 = 0;
    ctr = r0;
}

loc_8017FD80:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_8017FDB0;
    }
}

loc_8017FD84:
{
    // nop
}

loc_8017FD88:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017FD90:
{
    if ((static_cast<int32_t>(r25) != static_cast<int32_t>(r0))) {
        goto loc_8017FDA4;
    }
}

loc_8017FD94:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017FD9C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_8017FDA4;
    }
}

loc_8017FDA0:
{
    goto loc_8017FDB4;
}

loc_8017FDA4:
{
    r4 = (r4 + 8);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017FD88;
    }
}

loc_8017FDB0:
{
    r3 = -1;
}

loc_8017FDB4:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r31 + r0);
    r27 = MemoryInline::FlatRead32((r3 + 608));
    r3 = r27;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl1_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl1_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_inl1_0x80174434;
    }
}

loc_inl1_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl1_0x80174438;
}

loc_inl1_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl1_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl1_cont_80174420:
{
    // end of inlined leaf 0x80174420
    MemoryInline::FlatWrite32((r27 + 20), r29);
    MemoryInline::FlatWrite32((r26 + 32), r30);
}

loc_8017FDD0:
{
    r26 = (r26 + 4);
    r25 = (r25 + 1);
}

loc_8017FDD8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 1004u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 12));
}

loc_8017FDE0:
{
    if ((static_cast<int32_t>(r25) < static_cast<int32_t>(r0))) {
        goto loc_8017FD60;
    }
}

loc_8017FDE4:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r31 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 32));
}

loc_8017FDF4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8017FE24;
    }
}

loc_8017FDF8:
{
    r27 = MemoryInline::ReadResolved32(guest_range_0, 1000u, (r31 + 1000));
    r3 = r27;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl2_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl2_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_inl2_0x80174434;
    }
}

loc_inl2_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl2_0x80174438;
}

loc_inl2_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl2_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl2_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r27 + 20), r0);
    r4 = 0;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 12));
    r0 = (r3 + 1);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r31 + r0);
    MemoryInline::FlatWrite32((r3 + 32), r4);
}

loc_8017FE24:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 12));
    r0 = (r3 + 1);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r3 = (r31 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017FE3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017FF84;
    }
}

loc_8017FE40:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r31);
}

loc_8017FE48:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_8017FEF0;
    }
}

loc_8017FE4C:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 28));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017FE54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017FF84;
    }
}

loc_8017FE58:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
    // nop
}

loc_8017FE70:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017FE78:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_8017FE8C;
    }
}

loc_8017FE7C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017FE84:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(20))) {
        goto loc_8017FE8C;
    }
}

loc_8017FE88:
{
    goto loc_8017FEBC;
}

loc_8017FE8C:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017FE98:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_8017FEAC;
    }
}

loc_8017FE9C:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017FEA4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(20))) {
        goto loc_8017FEAC;
    }
}

loc_8017FEA8:
{
    goto loc_8017FEBC;
}

loc_8017FEAC:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017FE70;
    }
}

loc_8017FEB8:
{
    r3 = -1;
}

loc_8017FEBC:
{
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & -4);
    r3 = (r31 + r0);
    r27 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r27;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl3_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl3_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl3_0x80174434;
    }
}

loc_inl3_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl3_0x80174438;
}

loc_inl3_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl3_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl3_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r27 + 20), r0);
    r4 = 0;
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 12));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r3 = (r31 + r0);
    MemoryInline::FlatWrite32((r3 + 32), r4);
    goto loc_8017FF84;
}

loc_8017FEF0:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
    // nop
}

loc_8017FF08:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017FF10:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_8017FF24;
    }
}

loc_8017FF14:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017FF1C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(3))) {
        goto loc_8017FF24;
    }
}

loc_8017FF20:
{
    goto loc_8017FF54;
}

loc_8017FF24:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017FF30:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_8017FF44;
    }
}

loc_8017FF34:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017FF3C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(3))) {
        goto loc_8017FF44;
    }
}

loc_8017FF40:
{
    goto loc_8017FF54;
}

loc_8017FF44:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017FF08;
    }
}

loc_8017FF50:
{
    r3 = -1;
}

loc_8017FF54:
{
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r3 = (r31 + r0);
    r27 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r27;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl4_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl4_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl4_0x80174434;
    }
}

loc_inl4_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl4_0x80174438;
}

loc_inl4_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl4_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl4_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r27 + 20), r0);
    r4 = 0;
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 12));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r3 = (r31 + r0);
    MemoryInline::FlatWrite32((r3 + 32), r4);
}

loc_8017FF84:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE00001B gpr_write=0xFE00081B gpr_return=0x00000018 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8017FD30 func_8017FD30 preserves=true fpr_mask=0x00000000
