#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EF7A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EF7A0;

loc_801EF7A0:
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
    r30 = r3;
    r3 = r4;
    r31 = 1;
    // inline leaf 0x8011FE40 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    // end of inlined leaf 0x8011FE40
    r29 = MemoryInline::FlatRead32((r3 + 4));
    r3 = r29;
    // inline leaf 0x801EE1C0 (9 guest instruction(s))
}

loc_inl2_0x801EE1C0:
{
    r4 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_inl2_0x801EE1C8:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl2_0x801EE1D4;
    }
}

loc_inl2_0x801EE1CC:
{
    r3 = 0;
    goto loc_inl2_cont_801EE1C0;
}

loc_inl2_0x801EE1D4:
{
    r0 = (r3 * 480);
    r3 = (r4 + r0);
    r3 = (r3 + 6976);
}

loc_inl2_cont_801EE1C0:
{
    // end of inlined leaf 0x801EE1C0
    r0 = (r30 + 4);
    r27 = r3;
}

loc_801EF7DC:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(3))) {
        goto loc_801EF93C;
    }
}

loc_801EF7E0:
{
}

loc_801EF7E4:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_801EF7FC;
    }
}

loc_801EF7E8:
{
}

loc_801EF7EC:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(-6))) {
        goto loc_801EF7FC;
    }
}

loc_801EF7F0:
{
}

loc_801EF7F4:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(-11))) {
        goto loc_801EF93C;
    }
}

loc_801EF7F8:
{
    goto loc_801EF984;
}

loc_801EF7FC:
{
    r3 = r29;
    // inline leaf 0x801EE1C0 (9 guest instruction(s))
}

loc_inl3_0x801EE1C0:
{
    r4 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_inl3_0x801EE1C8:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl3_0x801EE1D4;
    }
}

loc_inl3_0x801EE1CC:
{
    r3 = 0;
    goto loc_inl3_cont_801EE1C0;
}

loc_inl3_0x801EE1D4:
{
    r0 = (r3 * 480);
    r3 = (r4 + r0);
    r3 = (r3 + 6976);
}

loc_inl3_cont_801EE1C0:
{
    // end of inlined leaf 0x801EE1C0
    r28 = (r3 + 212);
    r3 = r29;
    // inline leaf 0x801EE1C0 (9 guest instruction(s))
}

loc_inl4_0x801EE1C0:
{
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_inl4_0x801EE1C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl4_0x801EE1D4;
    }
}

loc_inl4_0x801EE1CC:
{
    r3 = 0;
    goto loc_inl4_cont_801EE1C0;
}

loc_inl4_0x801EE1D4:
{
    r0 = (r3 * 480);
    r3 = (r4 + r0);
    r3 = (r3 + 6976);
}

loc_inl4_cont_801EE1C0:
{
    // end of inlined leaf 0x801EE1C0
    r0 = 11;
    MemoryInline::FlatWrite32((r3 + 400), r0);
    r4 = (r3 + 400);
    r3 = r28;
    MemoryInline::FlatWrite32((r4 + 4), r29);
    // inline leaf 0x8011FE30 (2 guest instruction(s))
    MemoryInline::FlatWrite32(r3, r4);
    // end of inlined leaf 0x8011FE30
    r3 = MemoryInline::FlatRead32((r27 + 468));
    r4 = 0;
    r5 = 8192;
    ctx->lr = 0x801EF838u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    // inline leaf 0x801EE040 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x801EE040
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EF840:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EF854;
    }
}

loc_801EF844:
{
    r3 = r29;
    // inline leaf 0x801EE1C0 (9 guest instruction(s))
}

loc_inl7_0x801EE1C0:
{
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_inl7_0x801EE1C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl7_0x801EE1D4;
    }
}

loc_inl7_0x801EE1CC:
{
    r3 = 0;
    goto loc_inl7_cont_801EE1C0;
}

loc_inl7_0x801EE1D4:
{
    r0 = (r3 * 480);
    r3 = (r4 + r0);
    r3 = (r3 + 6976);
}

loc_inl7_cont_801EE1C0:
{
    // end of inlined leaf 0x801EE1C0
    r4 = (r3 + 72);
    goto loc_801EF858;
}

loc_801EF854:
{
    r4 = 0;
}

loc_801EF858:
{
    r8 = 0x801F0000u;
    r5 = MemoryInline::FlatRead8((r27 + 69));
    r6 = MemoryInline::FlatRead32((r27 + 468));
    r9 = r28;
    r3 = (r27 + 4);
    r8 = (r8 + -2784);
    r7 = 8192;
    ctx->lr = 0x801EF878u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80120640u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r3 + 3);
    r28 = r3;
}

loc_801EF884:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_801EF8AC;
    }
}

loc_801EF888:
{
}

loc_801EF88C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EF8A4;
    }
}

loc_801EF890:
{
}

loc_801EF894:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-12))) {
        goto loc_801EF8AC;
    }
}

loc_801EF898:
{
}

loc_801EF89C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-10))) {
        goto loc_801EF8AC;
    }
}

loc_801EF8A0:
{
    goto loc_801EF8F4;
}

loc_801EF8A4:
{
    r31 = 0;
    goto loc_801EF9C8;
}

loc_801EF8AC:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EF8B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EF8C4;
    }
}

loc_801EF8BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801EF8C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EF9C8;
    }
}

loc_801EF8C4:
{
    ctx->lr = 0x801EF8C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r29 = 2;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r29);
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r28);
    r3 = r30;
    ctx->lr = 0x801EF8F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801EF9C8;
}

loc_801EF8F4:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EF900:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EF90C;
    }
}

loc_801EF904:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801EF908:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EF9C8;
    }
}

loc_801EF90C:
{
    ctx->lr = 0x801EF910u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r28 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r29 = 5;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r29);
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r30);
    r3 = r28;
    ctx->lr = 0x801EF938u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801EF9C8;
}

loc_801EF93C:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EF948:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EF954;
    }
}

loc_801EF94C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801EF950:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EF9C8;
    }
}

loc_801EF954:
{
    ctx->lr = 0x801EF958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r28 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r29 = 2;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r29);
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r30);
    r3 = r28;
    ctx->lr = 0x801EF980u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801EF9C8;
}

loc_801EF984:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EF990:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EF99C;
    }
}

loc_801EF994:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801EF998:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EF9C8;
    }
}

loc_801EF99C:
{
    ctx->lr = 0x801EF9A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r28 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r29 = 5;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r29);
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r30);
    r3 = r28;
    ctx->lr = 0x801EF9C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801EF9C8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801EF9CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EF9E4;
    }
}

loc_801EF9D0:
{
    r12 = MemoryInline::FlatRead32(r27);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801EF9D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EF9E4;
    }
}

loc_801EF9DC:
{
    ctr = r12;
    ctx->lr = 0x801EF9E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801EF9E4:
{
    r11 = (r1 + 32);
    ctx->gpr[1] = r1;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x80104088u>(ctx);
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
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
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801EF7A0 func_801EF7A0 preserves=true fpr_mask=0x00000000
