#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80119A40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80119A40;

loc_80119A40:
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
    r4 = 0x80370000u;
    r27 = r3;
    r3 = (r4 + -32528);
    ctx->lr = 0x80119A64u;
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
    r11 = ctx->gpr[11];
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
    goto loc_80119B4C;
}

loc_80119A74:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119A7C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r27))) {
        goto loc_80119B4C;
    }
}

loc_80119A80:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
}

loc_80119A88:
{
    if ((static_cast<uint32_t>(r27) >= static_cast<uint32_t>(r0))) {
        goto loc_80119B4C;
    }
}

loc_80119A8C:
{
    r31 = 0;
    goto loc_80119B1C;
}

loc_80119A94:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119A9C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r27))) {
        goto loc_80119B1C;
    }
}

loc_80119AA0:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
}

loc_80119AA8:
{
    if ((static_cast<uint32_t>(r27) >= static_cast<uint32_t>(r0))) {
        goto loc_80119B1C;
    }
}

loc_80119AAC:
{
    r29 = 0;
    goto loc_80119AEC;
}

loc_80119AB4:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_80119ABC:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r27))) {
        goto loc_80119AEC;
    }
}

loc_80119AC0:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(r0));
}

loc_80119AC8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80119AEC;
    }
}

loc_80119ACC:
{
    r4 = r27;
    r3 = (r3 + 12);
    ctx->lr = 0x80119AD8u;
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

loc_80119ADC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80119AE4;
    }
}

loc_80119AE0:
{
    goto loc_80119B08;
}

loc_80119AE4:
{
    r3 = r29;
    goto loc_80119B08;
}

loc_80119AEC:
{
    r4 = r29;
    r3 = (r31 + 12);
    // inline leaf 0x8011AC90 (8 guest instruction(s))
}

loc_inl1_0x8011AC90:
{
}

loc_inl1_0x8011AC94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl1_0x8011ACA0;
    }
}

loc_inl1_0x8011AC98:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl1_cont_8011AC90;
}

loc_inl1_0x8011ACA0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl1_cont_8011AC90:
{
    // end of inlined leaf 0x8011AC90
}

loc_80119AFC:
{
    r29 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80119AB4;
    }
}

loc_80119B04:
{
    r3 = 0;
}

loc_80119B08:
{
}

loc_80119B0C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80119B14;
    }
}

loc_80119B10:
{
    goto loc_80119B38;
}

loc_80119B14:
{
    r3 = r31;
    goto loc_80119B38;
}

loc_80119B1C:
{
    r4 = r31;
    r3 = (r30 + 12);
    // inline leaf 0x8011AC90 (8 guest instruction(s))
}

loc_inl2_0x8011AC90:
{
}

loc_inl2_0x8011AC94:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl2_0x8011ACA0;
    }
}

loc_inl2_0x8011AC98:
{
    r3 = MemoryInline::FlatRead32(r3);
    goto loc_inl2_cont_8011AC90;
}

loc_inl2_0x8011ACA0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl2_cont_8011AC90:
{
    // end of inlined leaf 0x8011AC90
}

loc_80119B2C:
{
    r31 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80119A94;
    }
}

loc_80119B34:
{
    r3 = 0;
}

loc_80119B38:
{
}

loc_80119B3C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80119B44;
    }
}

loc_80119B40:
{
    goto loc_80119B68;
}

loc_80119B44:
{
    r3 = r30;
    goto loc_80119B68;
}

loc_80119B4C:
{
    r4 = r30;
    r3 = (r31 + -32544);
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

loc_80119B5C:
{
    r30 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80119A74;
    }
}

loc_80119B64:
{
    r3 = 0;
}

loc_80119B68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80119B6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80119B74;
    }
}

loc_80119B70:
{
    r28 = (r3 + 12);
}

loc_80119B74:
{
    r3 = r28;
    r4 = r27;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011AC20u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r3 = 0x80370000u;
    r3 = (r3 + -32528);
    ctx->lr = 0x80119B8Cu;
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
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32(r27, r0);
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
// RECOMP_REGISTRATION base 0x80119A40 func_80119A40 preserves=true fpr_mask=0x00000000
