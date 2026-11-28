#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009CD4C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_addc_right_0 = 0;
    uint32_t r0_addc_right_1 = 0;
    uint32_t r0_addc_right_2 = 0;
    uint32_t r0_addc_right_3 = 0;
    uint32_t r0_adde_left_0 = 0;
    uint32_t r0_adde_left_1 = 0;
    uint32_t r0_adde_left_2 = 0;
    uint32_t r0_adde_left_3 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_ca_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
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
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8009CD4C;

loc_8009CD4C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r29 = r3;
    r30 = r4;
    r31 = r5;
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -27980), 0, 420u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077EE4 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 593));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    // end of inlined leaf 0x80077EE4
}

loc_8009CD78:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8009CDA4;
    }
}

loc_8009CD7C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009CD80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CD9C;
    }
}

loc_8009CD84:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 0;
    // inline leaf 0x80077CEC (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 593), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x80077CEC
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    ctx->lr = 0x8009CD9Cu;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80078F70u>(ctx);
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8009CD9C:
{
    r3 = 0;
    goto loc_8009D044;
}

loc_8009CDA4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077EF8 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 594));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x80077EF8
}

loc_8009CDB4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8009CDE0;
    }
}

loc_8009CDB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009CDBC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CDD8;
    }
}

loc_8009CDC0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = 0;
    // inline leaf 0x80077CF4 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 594), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x80077CF4
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    ctx->lr = 0x8009CDD8u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80078F70u>(ctx);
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8009CDD8:
{
    r3 = 6;
    goto loc_8009D044;
}

loc_8009CDE0:
{
    r0 = MemoryInline::FlatRead8((r29 + 4));
}

loc_8009CDE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8009CE04;
    }
}

loc_8009CDEC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009CDF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CDFC;
    }
}

loc_8009CDF4:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 4), static_cast<uint8_t>(r0));
}

loc_8009CDFC:
{
    r3 = 2;
    goto loc_8009D044;
}

loc_8009CE04:
{
    r28 = 0;
    goto loc_8009CE78;
}

loc_8009CE0C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 416u, (r13 + -27564));
    r4 = r28;
    // inline leaf 0x8009A954 (4 guest instruction(s))
    r0 = (r4 * 12);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x8009A954
    r0 = MemoryInline::FlatRead32((r3 + 4));
    r5 = r3;
}

loc_8009CE24:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8009CE74;
    }
}

loc_8009CE28:
{
    r4 = MemoryInline::FlatRead32(r3);
}

loc_8009CE30:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(46))) {
        goto loc_8009CE74;
    }
}

loc_8009CE34:
{
}

loc_8009CE38:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(49))) {
        goto loc_8009CE74;
    }
}

loc_8009CE3C:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_8009CE44:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(3))) {
        goto loc_8009CE74;
    }
}

loc_8009CE48:
{
}

loc_8009CE4C:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_8009CE54;
    }
}

loc_8009CE50:
{
    MemoryInline::FlatWrite32(r30, r4);
}

loc_8009CE54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009CE58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CE6C;
    }
}

loc_8009CE5C:
{
    r4 = MemoryInline::FlatRead32(r5);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 416u, (r13 + -27564));
    r5 = MemoryInline::FlatRead32((r5 + 4));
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8009A8C0u>(ctx);
    r0 = ctx->gpr[0];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8009CE6C:
{
    r3 = 1;
    goto loc_8009D044;
}

loc_8009CE74:
{
    r28 = (r28 + 1);
}

loc_8009CE78:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 416u, (r13 + -27564));
    // inline leaf 0x8009A94C (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 64));
    // end of inlined leaf 0x8009A94C
}

loc_8009CE84:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(r3))) {
        goto loc_8009CE0C;
    }
}

loc_8009CE88:
{
}

loc_8009CE8C:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_8009CEBC;
    }
}

loc_8009CE90:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 72u, (r13 + -27908));
    r0 = MemoryInline::FlatRead32((r29 + 8));
    r0 = (r0 - r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 31);
    r0 = (r3 ^ r0);
    r0 = (r0 - r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3600));
}

loc_8009CEAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8009CEB8;
    }
}

loc_8009CEB0:
{
    r3 = 9;
    goto loc_8009D044;
}

loc_8009CEB8:
{
    MemoryInline::FlatWrite32((r29 + 8), r4);
}

loc_8009CEBC:
{
    r27 = 0;
    goto loc_8009CFB4;
}

loc_8009CEC4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 416u, (r13 + -27564));
    r4 = r27;
    // inline leaf 0x8009A954 (4 guest instruction(s))
    r0 = (r4 * 12);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x8009A954
    r0 = MemoryInline::FlatRead32((r3 + 4));
    r28 = r3;
}

loc_8009CEDC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8009CEF4;
    }
}

loc_8009CEE0:
{
}

loc_8009CEE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8009CF24;
    }
}

loc_8009CEE8:
{
}

loc_8009CEEC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_8009CF60;
    }
}

loc_8009CEF0:
{
    goto loc_8009CFB0;
}

loc_8009CEF4:
{
}

loc_8009CEF8:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_8009CF04;
    }
}

loc_8009CEFC:
{
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite32(r30, r0);
}

loc_8009CF04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009CF08:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CF1C;
    }
}

loc_8009CF0C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 416u, (r13 + -27564));
    r4 = MemoryInline::FlatRead32(r28);
    r5 = MemoryInline::FlatRead32((r28 + 4));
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8009A8C0u>(ctx);
    r0 = ctx->gpr[0];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8009CF1C:
{
    r3 = 5;
    goto loc_8009D044;
}

loc_8009CF24:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_8009CF2C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(3))) {
        goto loc_8009CFB0;
    }
}

loc_8009CF30:
{
}

loc_8009CF34:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_8009CF40;
    }
}

loc_8009CF38:
{
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite32(r30, r0);
}

loc_8009CF40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009CF44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CF58;
    }
}

loc_8009CF48:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 416u, (r13 + -27564));
    r4 = MemoryInline::FlatRead32(r28);
    r5 = MemoryInline::FlatRead32((r28 + 4));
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8009A8C0u>(ctx);
    r0 = ctx->gpr[0];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8009CF58:
{
    r3 = 8;
    goto loc_8009D044;
}

loc_8009CF60:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077DC8 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 167));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r3 = (-1 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r4 + 1);
    r0 = (r3 | r0);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_3 & 1);
    // end of inlined leaf 0x80077DC8
}

loc_8009CF70:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8009CFB0;
    }
}

loc_8009CF74:
{
    r0 = MemoryInline::FlatRead32((r28 + 8));
}

loc_8009CF7C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(3))) {
        goto loc_8009CFB0;
    }
}

loc_8009CF80:
{
}

loc_8009CF84:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_8009CF90;
    }
}

loc_8009CF88:
{
    r0 = MemoryInline::FlatRead32(r28);
    MemoryInline::FlatWrite32(r30, r0);
}

loc_8009CF90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009CF94:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CFA8;
    }
}

loc_8009CF98:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 416u, (r13 + -27564));
    r4 = MemoryInline::FlatRead32(r28);
    r5 = MemoryInline::FlatRead32((r28 + 4));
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8009A8C0u>(ctx);
    r0 = ctx->gpr[0];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8009CFA8:
{
    r3 = 7;
    goto loc_8009D044;
}

loc_8009CFB0:
{
    r27 = (r27 + 1);
}

loc_8009CFB4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 416u, (r13 + -27564));
    // inline leaf 0x8009A94C (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 64));
    // end of inlined leaf 0x8009A94C
}

loc_8009CFC0:
{
    if ((static_cast<int32_t>(r27) < static_cast<int32_t>(r3))) {
        goto loc_8009CEC4;
    }
}

loc_8009CFC4:
{
    r0 = MemoryInline::FlatRead8((r29 + 12));
}

loc_8009CFCC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8009D00C;
    }
}

loc_8009CFD0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077DC8 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 167));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r3 = (-1 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r4 + 1);
    r0 = (r3 | r0);
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_5 & 1);
    // end of inlined leaf 0x80077DC8
}

loc_8009CFE0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8009D00C;
    }
}

loc_8009CFE4:
{
}

loc_8009CFE8:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_8009CFF4;
    }
}

loc_8009CFEC:
{
    r0 = MemoryInline::FlatRead32((r29 + 16));
    MemoryInline::FlatWrite32(r30, r0);
}

loc_8009CFF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009CFF8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009D004;
    }
}

loc_8009CFFC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 12), static_cast<uint8_t>(r0));
}

loc_8009D004:
{
    r3 = 3;
    goto loc_8009D044;
}

loc_8009D00C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077DC8 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 167));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r3 = (-1 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r4 + 1);
    r0 = (r3 | r0);
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_7 & 1);
    // end of inlined leaf 0x80077DC8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8009D01C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009D040;
    }
}

loc_8009D020:
{
    r3 = 0x803D0000u;
    r4 = 10;
    r3 = (r3 + 7072);
    // inline leaf 0x801DA7D8 (23 guest instruction(s))
    r5 = -1293680640;
    r11 = MemoryInline::FlatRead32((r3 + 12));
    r8 = (r5 + -11215);
    r10 = MemoryInline::FlatRead32((r3 + 8));
    r5 = 5308416;
    r6 = 1761804288;
    r0 = (r5 + -28995);
    r7 = (static_cast<uint32_t>((static_cast<uint64_t>(r11) * static_cast<uint64_t>(r8)) >> 32));
    r9 = (r6 + 31154);
    r6 = 0;
    r5 = (r10 * r8);
    r8 = (r11 * r8);
    r7 = (r7 + r5);
    r0_addc_right_1 = r0;
    r0 = (r8 + r0_addc_right_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r8)) + static_cast<uint64_t>(static_cast<uint32_t>(r0_addc_right_1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    r5 = (r11 * r9);
    r0 = (r7 + r5);
    r0_adde_left_1 = r0;
    r0_ca_1 = (xer >> 29) & 1u;
    r0 = (r0_adde_left_1 + r6);
    r0 = (r0 + r0_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_adde_left_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r6)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r4)) >> 32));
    r3 = (r6 * r4);
    r3 = (r0 + r3);
    // end of inlined leaf 0x801DA7D8
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
}

loc_8009D034:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8009D040;
    }
}

loc_8009D038:
{
    r3 = 4;
    goto loc_8009D044;
}

loc_8009D040:
{
    r3 = 10;
}

loc_8009D044:
{
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF8003FFB gpr_write=0xF8001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8009CD4C func_8009CD4C preserves=true fpr_mask=0x00000000
