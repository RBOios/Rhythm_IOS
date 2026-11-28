#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8012ECE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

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
    uint32_t r12 = ctx->gpr[12];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8012ECE0;

loc_8012ECE0:
{
    MemoryInline::FlatWriteRam32((r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    r8 = 18;
    r7 = 2;
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    r0 = (0 - r5);
    r5 = (r0 | r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
}

loc_8012ED00:
{
    MemoryInline::FlatWriteRam32((r1 + 124), r31);
    r0 = 4;
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r5) >> 31);
    MemoryInline::FlatWriteRam32((r1 + 120), r30);
    r0 = (r0 & ~r5);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 116), r29);
    MemoryInline::FlatWriteRam32((r1 + 56), r8);
    MemoryInline::FlatWriteRam16((r1 + 82), static_cast<uint16_t>(r7));
    MemoryInline::FlatWriteRam8((r1 + 60), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam32((r1 + 100), r6);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8012EE34;
    }
}

loc_8012ED30:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + -30804);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8012ED48u:
        goto loc_8012ED48;
        break;
    case 0x8012ED54u:
        goto loc_8012ED54;
        break;
    case 0x8012ED60u:
        goto loc_8012ED60;
        break;
    case 0x8012ED6Cu:
        goto loc_8012ED6C;
        break;
    case 0x8012ED78u:
        goto loc_8012ED78;
        break;
    case 0x8012ED84u:
        goto loc_8012ED84;
        break;
    case 0x8012ED90u:
        goto loc_8012ED90;
        break;
    case 0x8012ED9Cu:
        goto loc_8012ED9C;
        break;
    case 0x8012EDA8u:
        goto loc_8012EDA8;
        break;
    case 0x8012EDB4u:
        goto loc_8012EDB4;
        break;
    case 0x8012EDC0u:
        goto loc_8012EDC0;
        break;
    case 0x8012EDCCu:
        goto loc_8012EDCC;
        break;
    case 0x8012EE08u:
        goto loc_8012EE08;
        break;
    case 0x8012EE14u:
        goto loc_8012EE14;
        break;
    case 0x8012EE34u:
        goto loc_8012EE34;
        break;
    case 0x8012EDD8u:
        goto loc_8012EDD8;
        break;
    case 0x8012EE2Cu:
        goto loc_8012EE2C;
        break;
    case 0x8012EE20u:
        goto loc_8012EE20;
        break;
    case 0x8012EDE4u:
        goto loc_8012EDE4;
        break;
    case 0x8012EDF0u:
        goto loc_8012EDF0;
        break;
    case 0x8012EDFCu:
        goto loc_8012EDFC;
        break;
    default:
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
        ctx->gpr[12] = r12;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8012ED48:
{
    r0 = 48;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012ED54:
{
    r0 = 49;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012ED60:
{
    r0 = 51;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012ED6C:
{
    r0 = 50;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012ED78:
{
    r0 = 53;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012ED84:
{
    r0 = 55;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012ED90:
{
    r0 = 50;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012ED9C:
{
    r0 = 53;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EDA8:
{
    r0 = 55;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EDB4:
{
    r0 = 62;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EDC0:
{
    r0 = 50;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EDCC:
{
    r0 = 55;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EDD8:
{
    r0 = 55;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EDE4:
{
    r0 = 55;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EDF0:
{
    r0 = 53;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EDFC:
{
    r0 = 53;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EE08:
{
    r0 = 52;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EE14:
{
    r0 = 53;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EE20:
{
    r0 = 55;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
    goto loc_8012EE34;
}

loc_8012EE2C:
{
    r0 = 55;
    MemoryInline::FlatWriteRam8((r1 + 61), static_cast<uint8_t>(r0));
}

loc_8012EE34:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 56), 0, 48u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.first;
            r12 = resolved_pair.second;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r1 + 56));
            r12 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r1 + 60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r11 = resolved_pair.first;
            r10 = resolved_pair.second;
        } else {
            r11 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r1 + 64));
            r10 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r1 + 68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r8 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r1 + 72));
            r8 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r1 + 76));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 24u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r1 + 80));
            r6 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r1 + 84));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 32u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r1 + 88));
            r4 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r1 + 92));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 40u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r1 + 96));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r1 + 100));
        }
    }
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 48u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r12)))) {
        MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + 8), r31);
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r1 + 12), r12);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r11)) << 32) | static_cast<uint32_t>(r10)))) {
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r1 + 16), r11);
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r1 + 20), r10);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r1 + 24), r9);
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r1 + 28), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r1 + 32), r7);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r1 + 36), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r1 + 40), r5);
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r1 + 44), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r1 + 48), r3);
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r1 + 52), r0);
    }
    ctx->lr = 0x8012EE98u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = r3;
    ctx->lr = 0x8012EEA0u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead8(r30);
    r0 = MemoryInline::FlatRead8((r30 + 1));
    r0 = (r0 - r4);
    r29 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8012EEC0;
    }
}

loc_8012EEB4:
{
    r0 = MemoryInline::FlatRead32((r30 + 8));
    r0 = (r29 + r0);
    r29 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_8012EEC0:
{
    ctx->lr = 0x8012EEC4u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 8));
    r0 = (r3 + -1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r29));
}

loc_8012EED0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012EEE4;
    }
}

loc_8012EED4:
{
    r3 = r31;
    ctx->lr = 0x8012EEDCu;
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_8012EF5C;
}

loc_8012EEE4:
{
    r0 = MemoryInline::FlatRead8((r30 + 1));
    r4 = 0;
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r5 = 48;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 * 48);
    r3 = (r3 + r0);
    ctx->lr = 0x8012EF04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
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
    r0 = MemoryInline::FlatRead8((r30 + 1));
    r4 = (r1 + 8);
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r5 = 48;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 * 48);
    r3 = (r3 + r0);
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
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = MemoryInline::FlatRead8((r30 + 1));
    r3 = r31;
    r4 = MemoryInline::FlatRead32((r30 + 8));
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r4 = (r4 + -1);
    r5 = (r6 - r4);
    r0 = (r6 + 1);
    r4 = (r4 - r6);
    r4 = ~(r5 | r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r4) >> 31);
    r0 = (r0 & ~r4);
    MemoryInline::FlatWrite8((r30 + 1), static_cast<uint8_t>(r0));
    ctx->lr = 0x8012EF58u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
}

loc_8012EF5C:
{
    r0 = MemoryInline::FlatRead32((r1 + 132));
    r31 = MemoryInline::FlatRead32((r1 + 124));
    r30 = MemoryInline::FlatRead32((r1 + 120));
    r29 = MemoryInline::FlatRead32((r1 + 116));
    ctx->lr = r0;
    r1 = (r1 + 128);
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
    ctx->gpr[12] = r12;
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
// RECOMP_REGISTRATION base 0x8012ECE0 func_8012ECE0 preserves=true fpr_mask=0x00000000
