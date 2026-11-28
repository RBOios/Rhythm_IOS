#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80106DEC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80106DEC;

loc_80106DEC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r1 + 20), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 28), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 32), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r31);
    r27 = r4;
    r28 = r6;
    r26 = r3;
    r25 = r5;
    r4 = 0;
    r3 = r28;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CDF4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80106E1C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80106E2C;
    }
}

loc_80106E20:
{
    r3 = r28;
    r4 = -1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CDF4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_80106E2C:
{
    r30 = (r27 * r25);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80106E4C;
    }
}

loc_80106E34:
{
    r0 = MemoryInline::FlatRead8((r28 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80106E3C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80106E4C;
    }
}

loc_80106E40:
{
    r0 = MemoryInline::FlatRead32((r28 + 4));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
    r0 = (r0_rot_1 & 7);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80106E48:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80106E54;
    }
}

loc_80106E4C:
{
    r3 = 0;
    goto loc_801070E0;
}

loc_80106E54:
{
}

loc_80106E58:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80106E60;
    }
}

loc_80106E5C:
{
    // inline leaf 0x80107C20 (4 guest instruction(s))
    r3 = 0x80100000u;
    r3 = (r3 + 24968);
    MemoryInline::FlatWrite32((r13 + -25404), r3);
    // end of inlined leaf 0x80107C20
}

loc_80106E60:
{
    r3 = MemoryInline::FlatRead32((r28 + 4));
    r31 = 1;
    r4 = 0;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(13));
    r0 = (r0_rot_2 & 1);
}

loc_80106E70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80106E80;
    }
}

loc_80106E74:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
    r0 = (r0_rot_3 & 3);
}

loc_80106E7C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80106E84;
    }
}

loc_80106E80:
{
    r4 = 1;
}

loc_80106E84:
{
}

loc_80106E88:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80106EA0;
    }
}

loc_80106E8C:
{
    r0 = MemoryInline::FlatRead32((r28 + 4));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r0 = (r0_rot_6 & 3);
}

loc_80106E98:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_80106EA0;
    }
}

loc_80106E9C:
{
    r31 = 0;
}

loc_80106EA0:
{
    r0 = MemoryInline::FlatRead32((r28 + 8));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_8 & 7);
}

loc_80106EA8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80106EFC;
    }
}

loc_80106EAC:
{
    r3 = MemoryInline::FlatRead32((r28 + 4));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
    r0 = (r0_rot_9 & 2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80106EB4:
{
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
    r0 = (r0_rot_10 & 7);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80106EFC;
    }
}

loc_80106EBC:
{
    r0 = (r0 & 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80106EC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80106EE4;
    }
}

loc_80106EC4:
{
    r3 = r28;
    r4 = 0;
    r5 = 2;
    ctx->lr = 0x80106ED4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107390u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80106ED8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80106EE4;
    }
}

loc_80106EDC:
{
    r3 = 0;
    goto loc_801070E0;
}

loc_80106EE4:
{
    r0 = MemoryInline::FlatRead32((r28 + 8));
    r3 = 1;
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r0_mrot_1 = (r0_rot_11 & -536870912);
    r0_mdest_1 = (r0 & 536870911);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r28 + 8), r0);
    r3 = r28;
    // inline leaf 0x80106D0C (10 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 24));
    r0 = MemoryInline::FlatRead32((r3 + 44));
    r6 = MemoryInline::FlatRead32((r3 + 28));
    r5 = MemoryInline::FlatRead32((r3 + 32));
    r0 = (r4 & r0);
    MemoryInline::FlatWrite32((r3 + 36), r6);
    r0 = (r5 - r0);
    MemoryInline::FlatWrite32((r3 + 40), r0);
    MemoryInline::FlatWrite32((r3 + 52), r4);
    // end of inlined leaf 0x80106D0C
}

loc_80106EFC:
{
    r0 = MemoryInline::FlatRead32((r28 + 8));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_13 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80106F08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80106F24;
    }
}

loc_80106F0C:
{
    r3 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r28 + 10), static_cast<uint8_t>(r3));
    r3 = 0;
    MemoryInline::FlatWrite32((r28 + 40), r0);
    goto loc_801070E0;
}

loc_80106F24:
{
}

loc_80106F28:
{
    r29 = 0;
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_80107054;
    }
}

loc_80106F30:
{
    r3 = MemoryInline::FlatRead32((r28 + 28));
    r4 = MemoryInline::FlatRead32((r28 + 36));
}

loc_80106F3C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r3))) {
        goto loc_80106F48;
    }
}

loc_80106F40:
{
}

loc_80106F44:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(0))) {
        goto loc_80107054;
    }
}

loc_80106F48:
{
    r0 = MemoryInline::FlatRead32((r28 + 32));
    r3 = (r4 - r3);
    r0 = (r0 - r3);
    MemoryInline::FlatWrite32((r28 + 40), r0);
}

loc_80106F58:
{
    r5 = MemoryInline::FlatRead32((r28 + 40));
    r25 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
}

loc_80106F68:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(r30))) {
        goto loc_80106F74;
    }
}

loc_80106F6C:
{
    r5 = r30;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
}

loc_80106F74:
{
    r0 = MemoryInline::FlatRead32((r28 + 4));
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r0 = (r0_rot_15 & 3);
}

loc_80106F80:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_80106FB0;
    }
}

loc_80106F84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80106F88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80106FB0;
    }
}

loc_80106F8C:
{
    r3 = r26;
    r4 = 10;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107844u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80106F9C:
{
    r25 = r3;
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80106FB0;
    }
}

loc_80106FA4:
{
    r0 = (r3 + 1);
    r5 = (r0 - r26);
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
}

loc_80106FB0:
{
    r5 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80106FB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80106FF0;
    }
}

loc_80106FBC:
{
    r3 = MemoryInline::FlatRead32((r28 + 36));
    r4 = r26;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r28 + 36));
    r0 = MemoryInline::FlatRead32((r28 + 40));
    r26 = (r26 + r4);
    r3 = (r3 + r4);
    MemoryInline::FlatWrite32((r28 + 36), r3);
    r30 = (r30 - r4);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r0 - r3);
    MemoryInline::FlatWrite32((r28 + 40), r0);
}

loc_80106FF0:
{
    r0 = MemoryInline::FlatRead32((r28 + 40));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80106FF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80107010;
    }
}

loc_80106FFC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(0));
}

loc_80107000:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80107010;
    }
}

loc_80107004:
{
    r0 = MemoryInline::FlatRead32((r28 + 4));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r0 = (r0_rot_16 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010700C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010703C;
    }
}

loc_80107010:
{
    r3 = r28;
    r4 = 0;
    ctx->lr = 0x8010701Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80106D34u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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

loc_80107020:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010703C;
    }
}

loc_80107024:
{
    r3 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r28 + 10), static_cast<uint8_t>(r3));
    r30 = 0;
    MemoryInline::FlatWrite32((r28 + 40), r0);
    goto loc_80107054;
}

loc_8010703C:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_80107044:
{
    r29 = (r29 + r0);
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_80107054;
    }
}

loc_8010704C:
{
}

loc_80107050:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_80106F58;
    }
}

loc_80107054:
{
}

loc_80107058:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_801070C4;
    }
}

loc_8010705C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80107060:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801070C4;
    }
}

loc_80107064:
{
    r25 = MemoryInline::FlatRead32((r28 + 28));
    r0 = (r26 + r30);
    r31 = MemoryInline::FlatRead32((r28 + 32));
    r3 = r28;
    MemoryInline::FlatWrite32((r28 + 28), r26);
    r4 = (r1 + 8);
    MemoryInline::FlatWrite32((r28 + 32), r30);
    MemoryInline::FlatWrite32((r28 + 36), r0);
    ctx->lr = 0x80107088u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80106D34u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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

loc_8010708C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801070A4;
    }
}

loc_80107090:
{
    r3 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r28 + 10), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite32((r28 + 40), r0);
    goto loc_801070AC;
}

loc_801070A4:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r29 = (r29 + r0);
}

loc_801070AC:
{
    MemoryInline::FlatWrite32((r28 + 28), r25);
    r3 = r28;
    MemoryInline::FlatWrite32((r28 + 32), r31);
    // inline leaf 0x80106D0C (10 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 24));
    r0 = MemoryInline::FlatRead32((r3 + 44));
    r6 = MemoryInline::FlatRead32((r3 + 28));
    r5 = MemoryInline::FlatRead32((r3 + 32));
    r0 = (r4 & r0);
    MemoryInline::FlatWrite32((r3 + 36), r6);
    r0 = (r5 - r0);
    MemoryInline::FlatWrite32((r3 + 40), r0);
    MemoryInline::FlatWrite32((r3 + 52), r4);
    // end of inlined leaf 0x80106D0C
    r0 = 0;
    MemoryInline::FlatWrite32((r28 + 40), r0);
}

loc_801070C4:
{
    r0 = MemoryInline::FlatRead32((r28 + 4));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r0 = (r0_rot_20 & 3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801070D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801070DC;
    }
}

loc_801070D4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r28 + 40), r0);
}

loc_801070DC:
{
    r3 = PPC_Divwu(static_cast<uint32_t>(r29), static_cast<uint32_t>(r27));
}

loc_801070E0:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r1 + 20));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r1 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r1 + 28));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r1 + 32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r1 + 36));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r1 + 40));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r1 + 44));
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[25] = r25;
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80106DEC func_80106DEC preserves=true fpr_mask=0x00000000
