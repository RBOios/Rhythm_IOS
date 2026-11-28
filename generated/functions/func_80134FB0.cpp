#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80134FB0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80134FB0;

loc_80134FB0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r31 = 0x80370000u;
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r30 = (r30_rot_0 & -4);
    r31 = (r31 + 17040);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r4);
    r31_addr_0 = (r31 + r30);
    r29 = MemoryInline::FlatRead32(r31_addr_0);
    r25 = r3;
    r26 = r6;
    r27 = r7;
    r0 = MemoryInline::FlatRead8((r29 + 3001));
    r28 = r4;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_80134FF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013501C;
    }
}

loc_80134FF8:
{
    r0 = MemoryInline::FlatRead8((r4 + 41));
    r4 = r26;
    MemoryInline::FlatWrite8((r29 + 3001), static_cast<uint8_t>(r0));
    r5 = r27;
    r3 = (r29 + 3008);
    r0 = MemoryInline::FlatRead8((r29 + 2309));
    MemoryInline::FlatWrite8((r29 + 3003), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 3002), static_cast<uint8_t>(r7));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
}

loc_8013501C:
{
    r0 = MemoryInline::FlatRead8((r28 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801350C0;
    }
}

loc_80135028:
{
    r4 = 0x802E0000u;
    r3 = r26;
    r5 = r27;
    r4 = (r4 + -3344);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80135040:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80135050;
    }
}

loc_80135044:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    goto loc_801350C0;
}

loc_80135050:
{
    r4 = 0x802E0000u;
    r3 = r26;
    r5 = r27;
    r4 = (r4 + -3368);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80135068:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80135080;
    }
}

loc_8013506C:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    r0 = 3;
    MemoryInline::FlatWrite8((r29 + 3000), static_cast<uint8_t>(r0));
    goto loc_801350C0;
}

loc_80135080:
{
    r0 = MemoryInline::FlatRead32((r29 + 2112));
}

loc_80135088:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801350A0;
    }
}

loc_8013508C:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    r0 = 3;
    MemoryInline::FlatWrite8((r29 + 3000), static_cast<uint8_t>(r0));
    goto loc_801350C0;
}

loc_801350A0:
{
    r0 = MemoryInline::FlatRead8((r29 + 3000));
}

loc_801350A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801350C0;
    }
}

loc_801350AC:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r29 + 3000));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r29 + 3000), static_cast<uint8_t>(r0));
}

loc_801350C0:
{
    r0 = MemoryInline::FlatRead8((r29 + 3001));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801350E4;
    }
}

loc_801350CC:
{
    r0 = MemoryInline::FlatRead8((r28 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801350D8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-7))) {
        goto loc_801350E4;
    }
}

loc_801350DC:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r29 + 3001), static_cast<uint8_t>(r0));
}

loc_801350E4:
{
    r3 = MemoryInline::FlatRead8((r29 + 3003));
    r0 = MemoryInline::FlatRead8((r29 + 2309));
}

loc_801350F0:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_801350FC;
    }
}

loc_801350F4:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r29 + 3001), static_cast<uint8_t>(r0));
}

loc_801350FC:
{
    r0 = MemoryInline::FlatRead8((r29 + 3001));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80135510;
    }
}

loc_80135108:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 3000), static_cast<uint8_t>(r0));
    r3 = r25;
    r4 = (r29 + 3008);
    r5 = MemoryInline::FlatRead8((r29 + 3002));
    r6 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801369E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r29 + 2309));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_8013512C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80135414;
    }
}

loc_80135130:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80135164;
    }
}

loc_80135134:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80135138:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801354BC;
    }
}

loc_8013513C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80135150;
    }
}

loc_80135140:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80135144:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80135188;
    }
}

loc_80135148:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80135310;
    }
}

loc_8013514C:
{
    goto loc_80135510;
}

loc_80135150:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_80135154:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80135510;
    }
}

loc_80135158:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_8013515C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801354F8;
    }
}

loc_80135160:
{
    goto loc_801354D8;
}

loc_80135164:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
}

loc_80135168:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80135448;
    }
}

loc_8013516C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013517C;
    }
}

loc_80135170:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(21));
}

loc_80135174:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013532C;
    }
}

loc_80135178:
{
    goto loc_80135310;
}

loc_8013517C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(250));
}

loc_80135180:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801354F8;
    }
}

loc_80135184:
{
    goto loc_80135510;
}

loc_80135188:
{
    r31_addr_1 = (r31 + r30);
    r3 = MemoryInline::FlatRead32(r31_addr_1);
    r4 = MemoryInline::FlatRead32((r1 + 8));
    guest_range_1 = MemoryInline::ResolveRangeHost((r29 + 3008), 0, 6u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, (r29 + 3008));
    MemoryInline::FlatWrite8((r4 + 48), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r29 + 3009));
    MemoryInline::FlatWrite8((r4 + 49), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r29 + 3010));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r29 + 3013));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r7 = MemoryInline::FlatRead16((r3 + 2192));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r6 = (r4 & -4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(30));
    r0 = (r0_rot_2 & 3);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r6 | r0);
    r5 = (static_cast<int32_t>(r5) >> 2);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r4 + 42), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r29 + 3011));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r29 + 3013));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r7 = MemoryInline::FlatRead16((r3 + 2194));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r6 = (r4 & -4);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(28));
    r0 = (r0_rot_4 & 3);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r6 | r0);
    r5 = (static_cast<int32_t>(r5) >> 4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r4 + 44), static_cast<uint16_t>(r0));
    r4 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r29 + 3012));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r29 + 3013));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r6 = MemoryInline::FlatRead16((r3 + 2196));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(6) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = (r4 & -4);
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r5 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r6);
    MemoryInline::FlatWrite16((r4 + 46), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r29 + 3013));
    r4 = MemoryInline::FlatRead16(r5);
    r0 = ~(r0 | r0);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
    r0 = (r0_rot_5 & 24576);
    r0 = (r4 | r0);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_80135270:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013529C;
    }
}

loc_80135274:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2825), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r4 + 48));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite16((r3 + 2180), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r4 + 49));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite16((r3 + 2186), static_cast<uint16_t>(r0));
}

loc_8013529C:
{
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r4 = MemoryInline::FlatRead16((r3 + 2180));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = MemoryInline::FlatRead8((r5 + 48));
    r4 = (r4 & 255);
    r0 = (r0 - r4);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_801352B8:
{
    r0 = r4;
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(-128))) {
        goto loc_801352C4;
    }
}

loc_801352C0:
{
    r0 = -128;
}

loc_801352C4:
{
}

loc_801352C8:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(127))) {
        goto loc_801352D0;
    }
}

loc_801352CC:
{
    r0 = 127;
}

loc_801352D0:
{
    MemoryInline::FlatWrite8((r5 + 48), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead16((r3 + 2186));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead8((r4 + 49));
    r3 = (r3 & 255);
    r0 = (r0 - r3);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_801352F0:
{
    r0 = r3;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-128))) {
        goto loc_801352FC;
    }
}

loc_801352F8:
{
    r0 = -128;
}

loc_801352FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(127));
}

loc_80135300:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80135308;
    }
}

loc_80135304:
{
    r0 = 127;
}

loc_80135308:
{
    MemoryInline::FlatWrite8((r4 + 49), static_cast<uint8_t>(r0));
    goto loc_80135510;
}

loc_80135310:
{
    r5 = MemoryInline::FlatRead8((r29 + 2310));
    r3 = r25;
    r7 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = (r1 + 8);
    r6 = (r29 + 3008);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80133EE0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80135510;
}

loc_8013532C:
{
    r3 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80135338:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80135510;
    }
}

loc_8013533C:
{
}

loc_80135340:
{
    r5 = (r3 + -8);
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(8))) {
        goto loc_80135404;
    }
}

loc_80135348:
{
    goto loc_801353D8;
}

loc_8013534C:
{
    r0 = (r4 & 65535);
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 4u, true, false);
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r6 = (r29 + r0);
    r4 = (r4 + 8);
    r7 = (r7 + r0);
    guest_range_3 = MemoryInline::ResolveRangeHost((r6 + 3008), 0, 8u, true, false);
    r8 = MemoryInline::ReadResolved8(guest_range_3, 0u, (r6 + 3008));
    MemoryInline::FlatWrite8((r7 + 42), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 1u, (r6 + 3009));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 43), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 2u, (r6 + 3010));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 44), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 3u, (r6 + 3011));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 45), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 4u, (r6 + 3012));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 46), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 5u, (r6 + 3013));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 47), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 6u, (r6 + 3014));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 48), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 7u, (r6 + 3015));
    r6 = (r7 + r0);
    MemoryInline::FlatWrite8((r6 + 49), static_cast<uint8_t>(r8));
}

loc_801353D8:
{
    r0 = (r4 & 65535);
}

loc_801353E0:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r5))) {
        goto loc_8013534C;
    }
}

loc_801353E4:
{
    goto loc_80135404;
}

loc_801353E8:
{
    r5 = (r4 & 65535);
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r6 = (r29 + r5);
    r4 = (r4 + 1);
    r5 = (r0 + r5);
    r0 = MemoryInline::FlatRead8((r6 + 3008));
    MemoryInline::FlatWrite8((r5 + 42), static_cast<uint8_t>(r0));
}

loc_80135404:
{
    r0 = (r4 & 65535);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_8013540C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801353E8;
    }
}

loc_80135410:
{
    goto loc_80135510;
}

loc_80135414:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r29 + 3010));
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r29 + 3011));
    MemoryInline::FlatWrite8((r3 + 45), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead8((r29 + 3014));
    r0 = MemoryInline::FlatRead8((r29 + 3015));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_1 = (r0_rot_7 & 65280);
    r0_mdest_1 = (r0 & -65281);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r0 ^ 65535);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    goto loc_80135510;
}

loc_80135448:
{
    r4 = MemoryInline::FlatRead8((r29 + 3010));
    r0 = MemoryInline::FlatRead8((r29 + 3008));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_2 & 3840);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead8((r29 + 3010));
    r0 = MemoryInline::FlatRead8((r29 + 3009));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r4 = (r4_rot_3 & 3840);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    MemoryInline::FlatWrite16((r3 + 44), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead8((r29 + 3013));
    r0 = MemoryInline::FlatRead8((r29 + 3011));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(6));
    r4 = (r4_rot_4 & 768);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    MemoryInline::FlatWrite16((r3 + 46), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r29 + 3013));
    r3 = MemoryInline::FlatRead16(r4);
    r0 = ~(r0 | r0);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
    r0 = (r0_rot_6 & 24576);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    goto loc_80135510;
}

loc_801354BC:
{
    r5 = MemoryInline::FlatRead8((r29 + 2310));
    r3 = r25;
    r7 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = (r1 + 8);
    r6 = (r29 + 3008);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80134430u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    goto loc_80135510;
}

loc_801354D8:
{
    r0 = MemoryInline::FlatRead32((r29 + 2300));
    r3 = r25;
    r7 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = (r1 + 8);
    r5 = (r0 & 255);
    r6 = (r29 + 3008);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80134530u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80135510;
}

loc_801354F8:
{
    r5 = MemoryInline::FlatRead8((r29 + 2310));
    r3 = r25;
    r7 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = (r1 + 8);
    r6 = (r29 + 3008);
    ctx->lr = 0x80135510u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801346B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80135510:
{
    r6 = MemoryInline::FlatRead8((r28 + 41));
    r4 = r26;
    r0 = MemoryInline::FlatRead8((r29 + 3001));
    r5 = r27;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    r3 = (r29 + 3008);
    MemoryInline::FlatWrite8((r29 + 3001), static_cast<uint8_t>(r6));
    r0 = MemoryInline::FlatRead8((r29 + 2309));
    MemoryInline::FlatWrite8((r29 + 3003), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 3002), static_cast<uint8_t>(r27));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r11 = (r1 + 48);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_4 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_4, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_4, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_4, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_4, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_4, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_4, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_4, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80134FB0 func_80134FB0 preserves=true fpr_mask=0x00000000
