#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F01D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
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

    goto loc_801F01D0;

loc_801F01D0:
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
    r29 = r3;
    r3 = r4;
    // inline leaf 0x8011FE40 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    // end of inlined leaf 0x8011FE40
    r27 = MemoryInline::FlatRead32((r3 + 4));
    r3 = r27;
    // inline leaf 0x801EE1C0 (9 guest instruction(s))
}

loc_inl2_0x801EE1C0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -24296), 0, 4u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -24296));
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
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r28 = r3;
    r31 = 1;
}

loc_801F020C:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(r0))) {
        goto loc_801F032C;
    }
}

loc_801F0210:
{
    r3 = r27;
    // inline leaf 0x801EE1C0 (9 guest instruction(s))
}

loc_inl3_0x801EE1C0:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -24296));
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
    r29 = (r3 + 212);
    r3 = r27;
    // inline leaf 0x801EE1C0 (9 guest instruction(s))
}

loc_inl4_0x801EE1C0:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -24296));
}

loc_inl4_0x801EE1C8:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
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
    r0 = 13;
    MemoryInline::FlatWrite32((r3 + 400), r0);
    r4 = (r3 + 400);
    r3 = r29;
    MemoryInline::FlatWrite32((r4 + 4), r27);
    // inline leaf 0x8011FE30 (2 guest instruction(s))
    MemoryInline::FlatWrite32(r3, r4);
    // end of inlined leaf 0x8011FE30
    // inline leaf 0x801EE040 (5 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -24296));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    // end of inlined leaf 0x801EE040
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F0244:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F0258;
    }
}

loc_801F0248:
{
    r3 = r27;
    // inline leaf 0x801EE1C0 (9 guest instruction(s))
}

loc_inl7_0x801EE1C0:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -24296));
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
    r3 = (r3 + 72);
    goto loc_801F025C;
}

loc_801F0258:
{
    r3 = 0;
}

loc_801F025C:
{
    r5 = MemoryInline::FlatRead32((r28 + 8));
    r6 = 0x801F0000u;
    r4 = MemoryInline::FlatRead32((r28 + 4));
    r7 = r29;
    r0 = (r5 + 31);
    r6 = (r6 + -80);
    r5 = (r0 & -32);
    ctx->lr = 0x801F027Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011F1A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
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
    r0 = (r3 + 5);
    r29 = r3;
}

loc_801F0288:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(4))) {
        goto loc_801F029C;
    }
}

loc_801F028C:
{
}

loc_801F0290:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801F02E4;
    }
}

loc_801F0294:
{
    r31 = 0;
    goto loc_801F0418;
}

loc_801F029C:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801F02A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F02B4;
    }
}

loc_801F02AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801F02B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F0418;
    }
}

loc_801F02B4:
{
    ctx->lr = 0x801F02B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r27 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r30 = 2;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r30);
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r29);
    r3 = r27;
    ctx->lr = 0x801F02E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    goto loc_801F0418;
}

loc_801F02E4:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801F02F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F02FC;
    }
}

loc_801F02F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801F02F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F0418;
    }
}

loc_801F02FC:
{
    ctx->lr = 0x801F0300u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r27 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r30 = 5;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r30);
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r29);
    r3 = r27;
    ctx->lr = 0x801F0328u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    goto loc_801F0418;
}

loc_801F032C:
{
}

loc_801F0330:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(0))) {
        goto loc_801F0380;
    }
}

loc_801F0334:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801F0340:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F034C;
    }
}

loc_801F0344:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801F0348:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F0418;
    }
}

loc_801F034C:
{
    ctx->lr = 0x801F0350u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r27 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r30 = 3;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r30);
    r30 = 0;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r30);
    r3 = r27;
    ctx->lr = 0x801F037Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    goto loc_801F0418;
}

loc_801F0380:
{
    r0 = (r29 + 3);
}

loc_801F0388:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(2))) {
        goto loc_801F03D4;
    }
}

loc_801F038C:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801F0398:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F03A4;
    }
}

loc_801F039C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801F03A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F0418;
    }
}

loc_801F03A4:
{
    ctx->lr = 0x801F03A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r27 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r30 = 2;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r30);
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r29);
    r3 = r27;
    ctx->lr = 0x801F03D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    goto loc_801F0418;
}

loc_801F03D4:
{
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -24296));
    // end of inlined leaf 0x801EE120
    r0 = MemoryInline::FlatRead32((r3 + 6956));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801F03E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F03EC;
    }
}

loc_801F03E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801F03E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F0418;
    }
}

loc_801F03EC:
{
    ctx->lr = 0x801F03F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r27 = r3;
    r3 = 0;
    // inline leaf 0x801EE110 (3 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r4 + 6944), r3);
    // end of inlined leaf 0x801EE110
    r30 = 5;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r30);
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6964), r29);
    r3 = r27;
    ctx->lr = 0x801F0418u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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

loc_801F0418:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801F041C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F0434;
    }
}

loc_801F0420:
{
    r12 = MemoryInline::FlatRead32(r28);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801F0428:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F0434;
    }
}

loc_801F042C:
{
    ctr = r12;
    ctx->lr = 0x801F0434u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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

loc_801F0434:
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
// RECOMP_REGISTRATION base 0x801F01D0 func_801F01D0 preserves=true fpr_mask=0x00000000
