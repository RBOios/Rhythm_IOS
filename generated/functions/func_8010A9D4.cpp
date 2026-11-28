#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010A9D4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint32_t r4_addr_8 = 0;
    uint32_t r4_addr_9 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010A9D4;

loc_8010A9D4:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r6 = 0;
    r7 = 1;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = MemoryInline::FlatRead16((r3 + 2));
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = (r3 + 2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(37));
}

loc_8010A9F8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 40), r30);
    r30 = r5;
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 36), r29);
    r29 = r4;
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r1 + 8), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r1 + 9), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r1 + 10), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r1 + 11), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r1 + 12), static_cast<uint8_t>(r6));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 16), r6);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 20), r6);
    }
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AA4C;
    }
}

loc_8010AA28:
{
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    r3 = (r31 + 2);
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWrite32(r5, r4);
    MemoryInline::FlatWrite32((r5 + 4), r0);
    MemoryInline::FlatWrite32((r5 + 8), r6);
    MemoryInline::FlatWrite32((r5 + 12), r6);
    goto loc_8010AF48;
}

loc_8010AA4C:
{
    r3 = 2;
}

loc_8010AA50:
{
}

loc_8010AA54:
{
    r5 = 1;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(45))) {
        goto loc_8010AA80;
    }
}

loc_8010AA5C:
{
}

loc_8010AA60:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(43))) {
        goto loc_8010AA88;
    }
}

loc_8010AA64:
{
}

loc_8010AA68:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(32))) {
        goto loc_8010AA90;
    }
}

loc_8010AA6C:
{
}

loc_8010AA70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(35))) {
        goto loc_8010AAA4;
    }
}

loc_8010AA74:
{
}

loc_8010AA78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_8010AAAC;
    }
}

loc_8010AA7C:
{
    goto loc_8010AAC0;
}

loc_8010AA80:
{
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r6));
    goto loc_8010AAC4;
}

loc_8010AA88:
{
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r7));
    goto loc_8010AAC4;
}

loc_8010AA90:
{
    r4 = MemoryInline::FlatRead8((r1 + 9));
}

loc_8010AA98:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(1))) {
        goto loc_8010AAC4;
    }
}

loc_8010AA9C:
{
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r3));
    goto loc_8010AAC4;
}

loc_8010AAA4:
{
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r7));
    goto loc_8010AAC4;
}

loc_8010AAAC:
{
    r4 = MemoryInline::FlatRead8((r1 + 8));
}

loc_8010AAB4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010AAC4;
    }
}

loc_8010AAB8:
{
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    goto loc_8010AAC4;
}

loc_8010AAC0:
{
    r5 = 0;
}

loc_8010AAC4:
{
}

loc_8010AAC8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010AAD4;
    }
}

loc_8010AACC:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    goto loc_8010AA50;
}

loc_8010AAD4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(42));
}

loc_8010AAD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AB10;
    }
}

loc_8010AADC:
{
    r3 = r29;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034ECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
}

loc_8010AAF4:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_8010AB08;
    }
}

loc_8010AAF8:
{
    r0 = (0 - r0);
    r3 = 0;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
}

loc_8010AB08:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    goto loc_8010AB60;
}

loc_8010AB10:
{
    r3 = 0x80300000u;
    r3 = (r3 + 23184);
    r5 = MemoryInline::FlatRead32((r3 + 56));
    goto loc_8010AB38;
}

loc_8010AB20:
{
    r3 = MemoryInline::FlatRead32((r1 + 16));
    r3 = (r3 * 10);
    r3 = (r0 + r3);
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    r3 = (r3 + -48);
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
}

loc_8010AB38:
{
}

loc_8010AB3C:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(256))) {
        goto loc_8010AB54;
    }
}

loc_8010AB40:
{
    r4 = MemoryInline::FlatRead32((r5 + 20));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 131070);
    r4_addr_2 = (r4 + r3);
    r3 = MemoryInline::FlatRead16(r4_addr_2);
    r3 = (r3 & 8);
    goto loc_8010AB58;
}

loc_8010AB54:
{
    r3 = 0;
}

loc_8010AB58:
{
}

loc_8010AB5C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010AB20;
    }
}

loc_8010AB60:
{
    r6 = MemoryInline::FlatRead32((r1 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(509));
}

loc_8010AB68:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010AB9C;
    }
}

loc_8010AB6C:
{
    r3 = 65536;
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r3 = (r31 + 2);
    r4 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWrite32(r30, r5);
    MemoryInline::FlatWrite32((r30 + 4), r4);
    MemoryInline::FlatWrite32((r30 + 8), r6);
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_8010AF48;
}

loc_8010AB9C:
{
}

loc_8010ABA0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(46))) {
        goto loc_8010AC34;
    }
}

loc_8010ABA4:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    r3 = 1;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r3));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(42));
}

loc_8010ABB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010ABE4;
    }
}

loc_8010ABB8:
{
    r3 = r29;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034ECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_8010ABD0:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_8010ABDC;
    }
}

loc_8010ABD4:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
}

loc_8010ABDC:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    goto loc_8010AC34;
}

loc_8010ABE4:
{
    r3 = 0x80300000u;
    r3 = (r3 + 23184);
    r5 = MemoryInline::FlatRead32((r3 + 56));
    goto loc_8010AC0C;
}

loc_8010ABF4:
{
    r3 = MemoryInline::FlatRead32((r1 + 20));
    r3 = (r3 * 10);
    r3 = (r0 + r3);
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    r3 = (r3 + -48);
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
}

loc_8010AC0C:
{
}

loc_8010AC10:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(256))) {
        goto loc_8010AC28;
    }
}

loc_8010AC14:
{
    r4 = MemoryInline::FlatRead32((r5 + 20));
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_6 & 131070);
    r4_addr_6 = (r4 + r3);
    r3 = MemoryInline::FlatRead16(r4_addr_6);
    r3 = (r3 & 8);
    goto loc_8010AC2C;
}

loc_8010AC28:
{
    r3 = 0;
}

loc_8010AC2C:
{
}

loc_8010AC30:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010ABF4;
    }
}

loc_8010AC34:
{
}

loc_8010AC38:
{
    r5 = 1;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(104))) {
        goto loc_8010AC6C;
    }
}

loc_8010AC40:
{
}

loc_8010AC44:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(108))) {
        goto loc_8010AC94;
    }
}

loc_8010AC48:
{
}

loc_8010AC4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(76))) {
        goto loc_8010ACBC;
    }
}

loc_8010AC50:
{
}

loc_8010AC54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(106))) {
        goto loc_8010ACC8;
    }
}

loc_8010AC58:
{
}

loc_8010AC5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(116))) {
        goto loc_8010ACD4;
    }
}

loc_8010AC60:
{
}

loc_8010AC64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(122))) {
        goto loc_8010ACE0;
    }
}

loc_8010AC68:
{
    goto loc_8010ACEC;
}

loc_8010AC6C:
{
    r3 = MemoryInline::FlatRead16((r31 + 2));
    r4 = 2;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r4));
}

loc_8010AC7C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(104))) {
        goto loc_8010ACF0;
    }
}

loc_8010AC80:
{
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    r0 = r3;
    r31 = (r31 + 2);
    goto loc_8010ACF0;
}

loc_8010AC94:
{
    r3 = MemoryInline::FlatRead16((r31 + 2));
    r4 = 3;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r4));
}

loc_8010ACA4:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(108))) {
        goto loc_8010ACF0;
    }
}

loc_8010ACA8:
{
    r0 = 4;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    r0 = r3;
    r31 = (r31 + 2);
    goto loc_8010ACF0;
}

loc_8010ACBC:
{
    r3 = 9;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    goto loc_8010ACF0;
}

loc_8010ACC8:
{
    r3 = 6;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    goto loc_8010ACF0;
}

loc_8010ACD4:
{
    r3 = 8;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    goto loc_8010ACF0;
}

loc_8010ACE0:
{
    r3 = 7;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    goto loc_8010ACF0;
}

loc_8010ACEC:
{
    r5 = 0;
}

loc_8010ACF0:
{
}

loc_8010ACF4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010ACFC;
    }
}

loc_8010ACF8:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
}

loc_8010ACFC:
{
    r3 = (r0 & 65535);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    r0 = (r3 + -65);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(55));
}

loc_8010AD0C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010AF18;
    }
}

loc_8010AD10:
{
    r3 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + 23816);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8010ADB8u:
        goto loc_8010ADB8;
        break;
    case 0x8010AF18u:
        goto loc_8010AF18;
        break;
    case 0x8010AE1Cu:
        goto loc_8010AE1C;
        break;
    case 0x8010AD6Cu:
        goto loc_8010AD6C;
        break;
    case 0x8010AE08u:
        goto loc_8010AE08;
        break;
    case 0x8010AD28u:
        goto loc_8010AD28;
        break;
    case 0x8010AE94u:
        goto loc_8010AE94;
        break;
    case 0x8010AF00u:
        goto loc_8010AF00;
        break;
    case 0x8010AE70u:
        goto loc_8010AE70;
        break;
    case 0x8010AED0u:
        goto loc_8010AED0;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8010AD28:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
}

loc_8010AD30:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(9))) {
        goto loc_8010AD3C;
    }
}

loc_8010AD34:
{
    r0 = 4;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
}

loc_8010AD3C:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AD44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AD54;
    }
}

loc_8010AD48:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_8010AF24;
}

loc_8010AD54:
{
    r0 = MemoryInline::FlatRead8((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010AD5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AD60:
{
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    goto loc_8010AF24;
}

loc_8010AD6C:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010AD7C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010AD90;
    }
}

loc_8010AD80:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_8010AD84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AD90;
    }
}

loc_8010AD88:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_8010AD8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010ADA0;
    }
}

loc_8010AD90:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010ADA0:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010ADA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010ADAC:
{
    r0 = 6;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_8010AF24;
}

loc_8010ADB8:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
}

loc_8010ADC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010ADCC;
    }
}

loc_8010ADC4:
{
    r0 = 13;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_8010ADCC:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010ADDC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010ADF8;
    }
}

loc_8010ADE0:
{
    r0 = (r3 + 255);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010ADEC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010ADF8;
    }
}

loc_8010ADF0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_8010ADF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010ADF8:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010AE08:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
}

loc_8010AE10:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010AE1C;
    }
}

loc_8010AE14:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_8010AE1C:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010AE2C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010AE48;
    }
}

loc_8010AE30:
{
    r0 = (r3 + 255);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010AE3C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010AE48;
    }
}

loc_8010AE40:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_8010AE44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AE58;
    }
}

loc_8010AE48:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010AE58:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AE60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AE64:
{
    r0 = 6;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_8010AF24;
}

loc_8010AE70:
{
    r5 = 3;
    r4 = 1;
    r3 = 120;
    r0 = 8;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_8010AF24;
}

loc_8010AE94:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
}

loc_8010AE9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AEAC;
    }
}

loc_8010AEA0:
{
    r0 = 5;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_8010AF24;
}

loc_8010AEAC:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AEB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AEC0;
    }
}

loc_8010AEB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010AEBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AEC0:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010AED0:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8010AED8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AEE8;
    }
}

loc_8010AEDC:
{
    r0 = 5;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_8010AF24;
}

loc_8010AEE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AEEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AEF0:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010AF00:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_8010AF08:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AF0C:
{
    r0 = 4;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_8010AF24;
}

loc_8010AF18:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
}

loc_8010AF24:
{
    r6 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r31 + 2);
    r5 = MemoryInline::FlatRead32((r1 + 12));
    r4 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWrite32(r30, r6);
    MemoryInline::FlatWrite32((r30 + 4), r5);
    MemoryInline::FlatWrite32((r30 + 8), r4);
    MemoryInline::FlatWrite32((r30 + 12), r0);
}

loc_8010AF48:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0000FFB gpr_write=0xE0000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8010A9D4 func_8010A9D4 preserves=true fpr_mask=0x00000000
