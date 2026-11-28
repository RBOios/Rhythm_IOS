#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DF6A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DF6A0;

loc_800DF6A0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
}

loc_800DF6B8:
{
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r26 = r3;
    r27 = r4;
    r28 = r5;
    r29 = r6;
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800DF6F8;
    }
}

loc_800DF6D4:
{
}

loc_800DF6D8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_800DF710;
    }
}

loc_800DF6DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_800DF6E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DF794;
    }
}

loc_800DF6E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4));
}

loc_800DF6E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DF7A8;
    }
}

loc_800DF6EC:
{
}

loc_800DF6F0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(5))) {
        goto loc_800DF7BC;
    }
}

loc_800DF6F4:
{
    goto loc_800DF7D0;
}

loc_800DF6F8:
{
    r30 = MemoryInline::FlatRead8(r4);
    r31 = MemoryInline::FlatRead32((r13 + -26668));
}

loc_800DF704:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_800DF7D0;
    }
}

loc_800DF708:
{
    r27 = (r4 + 1);
    goto loc_800DF7D0;
}

loc_800DF710:
{
    r30 = MemoryInline::FlatRead8(r4);
    r31 = MemoryInline::FlatRead32((r13 + -26672));
}

loc_800DF71C:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_800DF7D0;
    }
}

loc_800DF720:
{
}

loc_800DF724:
{
    r27 = (r4 + 1);
    r0 = 0;
    if ((static_cast<uint32_t>(r30) < static_cast<uint32_t>(129))) {
        goto loc_800DF738;
    }
}

loc_800DF730:
{
}

loc_800DF734:
{
    if ((static_cast<uint32_t>(r30) <= static_cast<uint32_t>(159))) {
        goto loc_800DF748;
    }
}

loc_800DF738:
{
}

loc_800DF73C:
{
    if ((static_cast<uint32_t>(r30) < static_cast<uint32_t>(224))) {
        goto loc_800DF74C;
    }
}

loc_800DF740:
{
}

loc_800DF744:
{
    if ((static_cast<uint32_t>(r30) > static_cast<uint32_t>(252))) {
        goto loc_800DF74C;
    }
}

loc_800DF748:
{
    r0 = 1;
}

loc_800DF74C:
{
}

loc_800DF750:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800DF7D0;
    }
}

loc_800DF754:
{
    r3 = MemoryInline::FlatRead8(r27);
    r0 = 0;
}

loc_800DF760:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(64))) {
        goto loc_800DF778;
    }
}

loc_800DF764:
{
}

loc_800DF768:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(252))) {
        goto loc_800DF778;
    }
}

loc_800DF76C:
{
}

loc_800DF770:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(127))) {
        goto loc_800DF778;
    }
}

loc_800DF774:
{
    r0 = 1;
}

loc_800DF778:
{
}

loc_800DF77C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800DF7D0;
    }
}

loc_800DF780:
{
    r0 = MemoryInline::FlatRead8(r27);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(8));
    r0_mrot_1 = (r0_rot_1 & 16776960);
    r0_mdest_1 = (r0 & -16776961);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r27 = (r27 + 1);
    r30 = (r0 & 65535);
    goto loc_800DF7D0;
}

loc_800DF794:
{
    r3 = r27;
    r4 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E4160u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r27 = r3;
    goto loc_800DF7D0;
}

loc_800DF7A8:
{
    r3 = r27;
    r4 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E4280u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r27 = r3;
    goto loc_800DF7D0;
}

loc_800DF7BC:
{
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
}

loc_800DF7C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800DF7D0;
    }
}

loc_800DF7CC:
{
    r27 = (r4 + 4);
}

loc_800DF7D0:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800DF7D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DF824;
    }
}

loc_800DF7DC:
{
    r31 = MemoryInline::FlatRead32((r13 + -26668));
    r26 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E42F0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r30 = (r3 & 255);
}

loc_800DF7EC:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_800DF808;
    }
}

loc_800DF7F0:
{
    r0 = MemoryInline::FlatRead32((r13 + -26676));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DF7F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DF824;
    }
}

loc_800DF7FC:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(127));
}

loc_800DF804:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800DF824;
    }
}

loc_800DF808:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    // inline leaf 0x800E4370 (16 guest instruction(s))
}

loc_inl1_0x800E4370:
{
    r0 = 65536;
}

loc_inl1_0x800E4378:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r0))) {
        goto loc_inl1_0x800E4384;
    }
}

loc_inl1_0x800E437C:
{
    r3 = 0;
    goto loc_inl1_cont_800E4370;
}

loc_inl1_0x800E4384:
{
    r4 = 0x80300000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(26));
    r0 = (r0_rot_3 & 1020);
    r4 = (r4 + -6048);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
}

loc_inl1_0x800E4398:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_inl1_0x800E43A8;
    }
}

loc_inl1_0x800E439C:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & 510);
    r4_addr_2 = (r4 + r0);
    r3 = MemoryInline::FlatRead16(r4_addr_2);
    goto loc_inl1_cont_800E4370;
}

loc_inl1_0x800E43A8:
{
    r3 = 0;
}

loc_inl1_cont_800E4370:
{
    // end of inlined leaf 0x800E4370
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DF814:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DF824;
    }
}

loc_800DF81C:
{
    r26 = 1;
    r31 = MemoryInline::FlatRead32((r13 + -26672));
}

loc_800DF824:
{
    MemoryInline::FlatWrite32(r28, r31);
    r3 = r26;
    r4 = (r30 & 65535);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DEE00u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    MemoryInline::FlatWrite32(r29, r3);
    r11 = (r1 + 48);
    r3 = r27;
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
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

// RECOMP_GUEST_ABI gpr_read=0xFC0020FB gpr_write=0xFC0008FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800DF6A0 func_800DF6A0 preserves=true fpr_mask=0x00000000
