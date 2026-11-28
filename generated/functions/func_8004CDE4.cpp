#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8004CDE4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8004CDE4;

loc_8004CDE4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 120), 0, 40u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r3 + 144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004CE04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004D084;
    }
}

loc_8004CE08:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 120));
    r5 = MemoryInline::FlatRead16((r4 + 14));
}

loc_8004CE14:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(29))) {
        goto loc_8004CE50;
    }
}

loc_8004CE18:
{
}

loc_8004CE1C:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(32))) {
        goto loc_8004CE50;
    }
}

loc_8004CE20:
{
}

loc_8004CE24:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(35))) {
        goto loc_8004CE50;
    }
}

loc_8004CE28:
{
}

loc_8004CE2C:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(38))) {
        goto loc_8004CE50;
    }
}

loc_8004CE30:
{
}

loc_8004CE34:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(30))) {
        goto loc_8004CE50;
    }
}

loc_8004CE38:
{
}

loc_8004CE3C:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(33))) {
        goto loc_8004CE50;
    }
}

loc_8004CE40:
{
}

loc_8004CE44:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(36))) {
        goto loc_8004CE50;
    }
}

loc_8004CE48:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(39));
}

loc_8004CE4C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004D070;
    }
}

loc_8004CE50:
{
    r4 = (r5 + 65536);
    r0 = (r4 + -29);
    r0 = (r0 & 65535);
}

loc_8004CE60:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_8004CE68;
    }
}

loc_8004CE64:
{
    r31 = 0;
}

loc_8004CE68:
{
    r4 = (r5 + 65536);
    r0 = (r4 + -32);
    r0 = (r0 & 65535);
}

loc_8004CE78:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_8004CE80;
    }
}

loc_8004CE7C:
{
    r31 = 1;
}

loc_8004CE80:
{
    r4 = (r5 + 65536);
    r0 = (r4 + -35);
    r0 = (r0 & 65535);
}

loc_8004CE90:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_8004CE98;
    }
}

loc_8004CE94:
{
    r31 = 2;
}

loc_8004CE98:
{
    r4 = (r5 + 65536);
    r0 = (r4 + -38);
    r0 = (r0 & 65535);
}

loc_8004CEA8:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_8004CEB0;
    }
}

loc_8004CEAC:
{
    r31 = 3;
}

loc_8004CEB0:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r3 + 156));
}

loc_8004CEB8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004CF80;
    }
}

loc_8004CEBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8004CEC0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 128));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CED0;
    }
}

loc_8004CEC8:
{
    r4 = 5;
    goto loc_8004CF04;
}

loc_8004CED0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8004CED4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CEE0;
    }
}

loc_8004CED8:
{
    r4 = 11;
    goto loc_8004CF04;
}

loc_8004CEE0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8004CEE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CEF0;
    }
}

loc_8004CEE8:
{
    r4 = 17;
    goto loc_8004CF04;
}

loc_8004CEF0:
{
    r4 = (r31 + -3);
    r0 = (3 - r31);
    r0 = ~(r4 | r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r4 = (r0 & 23);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8004CF04:
{
    ctx->lr = 0x8004CF08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8004CF0C:
{
    r3 = MemoryInline::FlatRead32((r30 + 132));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CF1C;
    }
}

loc_8004CF14:
{
    r4 = 5;
    goto loc_8004CF50;
}

loc_8004CF1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8004CF20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CF2C;
    }
}

loc_8004CF24:
{
    r4 = 11;
    goto loc_8004CF50;
}

loc_8004CF2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8004CF30:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CF3C;
    }
}

loc_8004CF34:
{
    r4 = 17;
    goto loc_8004CF50;
}

loc_8004CF3C:
{
    r4 = (r31 + -3);
    r0 = (3 - r31);
    r0 = ~(r4 | r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r4 = (r0 & 23);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8004CF50:
{
    ctx->lr = 0x8004CF54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r5 = 1;
    r4 = MemoryInline::FlatRead32((r30 + 120));
    r6 = 1;
    ctx->lr = 0x8004CF68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 132));
    r5 = 2;
    r4 = MemoryInline::FlatRead32((r30 + 120));
    r6 = 1;
    ctx->lr = 0x8004CF7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_8004D084;
}

loc_8004CF80:
{
}

loc_8004CF84:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_8004CFF8;
    }
}

loc_8004CF88:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8004CF8C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 128));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CF9C;
    }
}

loc_8004CF94:
{
    r4 = 5;
    goto loc_8004CFD0;
}

loc_8004CF9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8004CFA0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CFAC;
    }
}

loc_8004CFA4:
{
    r4 = 11;
    goto loc_8004CFD0;
}

loc_8004CFAC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8004CFB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004CFBC;
    }
}

loc_8004CFB4:
{
    r4 = 17;
    goto loc_8004CFD0;
}

loc_8004CFBC:
{
    r4 = (r31 + -3);
    r0 = (3 - r31);
    r0 = ~(r4 | r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r4 = (r0 & 23);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8004CFD0:
{
    ctx->lr = 0x8004CFD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r5 = 3;
    r4 = MemoryInline::FlatRead32((r30 + 120));
    r6 = 1;
    ctx->lr = 0x8004CFE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 132));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_8004D084;
}

loc_8004CFF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8004CFFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004D084;
    }
}

loc_8004D000:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 128));
    r0 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8004D00C:
{
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 132));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004D020;
    }
}

loc_8004D018:
{
    r4 = 5;
    goto loc_8004D054;
}

loc_8004D020:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8004D024:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004D030;
    }
}

loc_8004D028:
{
    r4 = 11;
    goto loc_8004D054;
}

loc_8004D030:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8004D034:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004D040;
    }
}

loc_8004D038:
{
    r4 = 17;
    goto loc_8004D054;
}

loc_8004D040:
{
    r4 = (r31 + -3);
    r0 = (3 - r31);
    r0 = ~(r4 | r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r4 = (r0 & 23);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8004D054:
{
    ctx->lr = 0x8004D058u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 132));
    r5 = 3;
    r4 = MemoryInline::FlatRead32((r30 + 120));
    r6 = 1;
    ctx->lr = 0x8004D06Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_8004D084;
}

loc_8004D070:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 128));
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 132));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_8004D084:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00027FF gpr_write=0xE00003FB gpr_return=0x00000018 fpr_read=0x00003FFE fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8004CDE4 func_8004CDE4 preserves=true fpr_mask=0x00000000
