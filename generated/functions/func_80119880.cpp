#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80119880(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80119880;

loc_80119880:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 60u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r3, r4);
    r0 = 0;
    r0_mrot_0 = (r7 & 255);
    r0_mdest_0 = (r0 & -256);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r27 = r3;
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 24), r5);
    r4 = 4;
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r3 + 28), r6);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 56), r0);
    r3 = (r3 + 12);
    // inline leaf 0x8011AB90 (6 guest instruction(s))
    r0 = 0;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, r3, r0);
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r3 + 4), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 20u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r4)))) {
        MemoryInline::WriteResolved16(guest_range_0, 20u, (r3 + 8), r0);
        MemoryInline::WriteResolved16(guest_range_0, 22u, (r3 + 10), r4);
    }
    // end of inlined leaf 0x8011AB90
    r0 = MemoryInline::FlatRead32((r13 + -25224));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801198C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801198EC;
    }
}

loc_801198C8:
{
    r3 = 0x80370000u;
    r4 = 4;
    r3 = (r3 + -32544);
    // inline leaf 0x8011AB90 (6 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
    MemoryInline::FlatWriteRam32((r3 + 4), r0);
    MemoryInline::FlatWriteRam16((r3 + 8), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteRam16((r3 + 10), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8011AB90
    r3 = 0x80370000u;
    r3 = (r3 + -32528);
    ctx->lr = 0x801198E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800E0E90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r31 = ctx->gpr[31];
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -25224), r0);
}

loc_801198EC:
{
    r3 = (r27 + 32);
    ctx->lr = 0x801198F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800E0E90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r31 = ctx->gpr[31];
    r3 = 0x80370000u;
    r3 = (r3 + -32528);
    ctx->lr = 0x80119900u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E0ED0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = 0x80370000u;
    r30 = 0;
    r28 = (r31 + -32544);
    goto loc_801199E8;
}

loc_80119910:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119918:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r27))) {
        goto loc_801199E8;
    }
}

loc_8011991C:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
}

loc_80119924:
{
    if ((static_cast<uint32_t>(r27) >= static_cast<uint32_t>(r0))) {
        goto loc_801199E8;
    }
}

loc_80119928:
{
    r31 = 0;
    goto loc_801199B8;
}

loc_80119930:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119938:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r27))) {
        goto loc_801199B8;
    }
}

loc_8011993C:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
}

loc_80119944:
{
    if ((static_cast<uint32_t>(r27) >= static_cast<uint32_t>(r0))) {
        goto loc_801199B8;
    }
}

loc_80119948:
{
    r29 = 0;
    goto loc_80119988;
}

loc_80119950:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119958:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r27))) {
        goto loc_80119988;
    }
}

loc_8011995C:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(r0));
}

loc_80119964:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80119988;
    }
}

loc_80119968:
{
    r4 = r27;
    r3 = (r3 + 12);
    ctx->lr = 0x80119974u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80119740u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80119978:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80119980;
    }
}

loc_8011997C:
{
    goto loc_801199A4;
}

loc_80119980:
{
    r3 = r29;
    goto loc_801199A4;
}

loc_80119988:
{
    r4 = r29;
    r3 = (r31 + 12);
    // inline leaf 0x8011AC90 (8 guest instruction(s))
}

loc_inl3_0x8011AC90:
{
}

loc_inl3_0x8011AC94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl3_0x8011ACA0;
    }
}

loc_inl3_0x8011AC98:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl3_cont_8011AC90;
}

loc_inl3_0x8011ACA0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl3_cont_8011AC90:
{
    // end of inlined leaf 0x8011AC90
}

loc_80119998:
{
    r29 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80119950;
    }
}

loc_801199A0:
{
    r3 = 0;
}

loc_801199A4:
{
}

loc_801199A8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801199B0;
    }
}

loc_801199AC:
{
    goto loc_801199D4;
}

loc_801199B0:
{
    r3 = r31;
    goto loc_801199D4;
}

loc_801199B8:
{
    r4 = r31;
    r3 = (r30 + 12);
    // inline leaf 0x8011AC90 (8 guest instruction(s))
}

loc_inl4_0x8011AC90:
{
}

loc_inl4_0x8011AC94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl4_0x8011ACA0;
    }
}

loc_inl4_0x8011AC98:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl4_cont_8011AC90;
}

loc_inl4_0x8011ACA0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl4_cont_8011AC90:
{
    // end of inlined leaf 0x8011AC90
}

loc_801199C8:
{
    r31 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80119930;
    }
}

loc_801199D0:
{
    r3 = 0;
}

loc_801199D4:
{
}

loc_801199D8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801199E0;
    }
}

loc_801199DC:
{
    goto loc_80119A04;
}

loc_801199E0:
{
    r3 = r30;
    goto loc_80119A04;
}

loc_801199E8:
{
    r4 = r30;
    r3 = (r31 + -32544);
    // inline leaf 0x8011AC90 (8 guest instruction(s))
}

loc_inl5_0x8011AC90:
{
}

loc_inl5_0x8011AC94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl5_0x8011ACA0;
    }
}

loc_inl5_0x8011AC98:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl5_cont_8011AC90;
}

loc_inl5_0x8011ACA0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl5_cont_8011AC90:
{
    // end of inlined leaf 0x8011AC90
}

loc_801199F8:
{
    r30 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80119910;
    }
}

loc_80119A00:
{
    r3 = 0;
}

loc_80119A04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80119A08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80119A10;
    }
}

loc_80119A0C:
{
    r28 = (r3 + 12);
}

loc_80119A10:
{
    r3 = r28;
    r4 = r27;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011ABB0u>(ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r3 = 0x80370000u;
    r3 = (r3 + -32528);
    ctx->lr = 0x80119A28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E0FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80119880 func_80119880 preserves=true fpr_mask=0x00000000
