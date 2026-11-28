#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80107C30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_11 = 0;
    uint32_t r3_addr_12 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80107C30;

loc_80107C30:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r7 = 0;
    r6 = MemoryInline::FlatRead8((r3 + 1));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r8 = 1;
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(37));
}

loc_80107C54:
{
    r31 = (r3 + 1);
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 40), r30);
    r30 = r5;
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 36), r29);
    r29 = r4;
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r1 + 8), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r1 + 9), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r1 + 10), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r1 + 11), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r1 + 12), static_cast<uint8_t>(r7));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 16), r7);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 20), r7);
    }
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80107CAC;
    }
}

loc_80107C88:
{
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r6));
    r3 = (r31 + 1);
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWrite32(r5, r4);
    MemoryInline::FlatWrite32((r5 + 4), r0);
    MemoryInline::FlatWrite32((r5 + 8), r7);
    MemoryInline::FlatWrite32((r5 + 12), r7);
    goto loc_801081D0;
}

loc_80107CAC:
{
    r0 = 2;
}

loc_80107CB0:
{
}

loc_80107CB4:
{
    r4 = 1;
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(45))) {
        goto loc_80107CE0;
    }
}

loc_80107CBC:
{
}

loc_80107CC0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(43))) {
        goto loc_80107CE8;
    }
}

loc_80107CC4:
{
}

loc_80107CC8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(32))) {
        goto loc_80107CF0;
    }
}

loc_80107CCC:
{
}

loc_80107CD0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(35))) {
        goto loc_80107D04;
    }
}

loc_80107CD4:
{
}

loc_80107CD8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(48))) {
        goto loc_80107D0C;
    }
}

loc_80107CDC:
{
    goto loc_80107D20;
}

loc_80107CE0:
{
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r7));
    goto loc_80107D24;
}

loc_80107CE8:
{
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r8));
    goto loc_80107D24;
}

loc_80107CF0:
{
    r3 = MemoryInline::FlatRead8((r1 + 9));
}

loc_80107CF8:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(1))) {
        goto loc_80107D24;
    }
}

loc_80107CFC:
{
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    goto loc_80107D24;
}

loc_80107D04:
{
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r8));
    goto loc_80107D24;
}

loc_80107D0C:
{
    r3 = MemoryInline::FlatRead8((r1 + 8));
}

loc_80107D14:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80107D24;
    }
}

loc_80107D18:
{
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    goto loc_80107D24;
}

loc_80107D20:
{
    r4 = 0;
}

loc_80107D24:
{
}

loc_80107D28:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80107D38;
    }
}

loc_80107D2C:
{
    r31 = (r31 + 1);
    r6 = MemoryInline::FlatRead8(r31);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    goto loc_80107CB0;
}

loc_80107D38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(42));
}

loc_80107D3C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80107D78;
    }
}

loc_80107D40:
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
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034ECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
}

loc_80107D58:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_80107D6C;
    }
}

loc_80107D5C:
{
    r0 = (0 - r0);
    r3 = 0;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
}

loc_80107D6C:
{
    r31 = (r31 + 1);
    r6 = MemoryInline::FlatRead8(r31);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    goto loc_80107DDC;
}

loc_80107D78:
{
    r3 = 0x80300000u;
    r3 = (r3 + 23184);
    r4 = MemoryInline::FlatRead32((r3 + 56));
    goto loc_80107DA4;
}

loc_80107D88:
{
    r0 = MemoryInline::FlatRead32((r1 + 16));
    r0 = (r0 * 10);
    r3 = (r6 + r0);
    r31 = (r31 + 1);
    r6 = MemoryInline::FlatRead8(r31);
    r0 = (r3 + -48);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
}

loc_80107DA4:
{
}

loc_80107DA8:
{
    r0 = 1;
    if ((static_cast<uint32_t>(r6) > static_cast<uint32_t>(255))) {
        goto loc_80107DB4;
    }
}

loc_80107DB0:
{
    r0 = 0;
}

loc_80107DB4:
{
}

loc_80107DB8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80107DC4;
    }
}

loc_80107DBC:
{
    r0 = 0;
    goto loc_80107DD4;
}

loc_80107DC4:
{
    r3 = MemoryInline::FlatRead32((r4 + 8));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & -2);
    r3_addr_2 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_2);
    r0 = (r0 & 8);
}

loc_80107DD4:
{
}

loc_80107DD8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80107D88;
    }
}

loc_80107DDC:
{
    r7 = MemoryInline::FlatRead32((r1 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(509));
}

loc_80107DE4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80107E14;
    }
}

loc_80107DE8:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r31 + 1);
    r4 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWrite32(r30, r5);
    MemoryInline::FlatWrite32((r30 + 4), r4);
    MemoryInline::FlatWrite32((r30 + 8), r7);
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_801081D0;
}

loc_80107E14:
{
}

loc_80107E18:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(46))) {
        goto loc_80107EC8;
    }
}

loc_80107E1C:
{
    r31 = (r31 + 1);
    r6 = MemoryInline::FlatRead8(r31);
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(42));
}

loc_80107E30:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80107E64;
    }
}

loc_80107E34:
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
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034ECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_80107E4C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_80107E58;
    }
}

loc_80107E50:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
}

loc_80107E58:
{
    r31 = (r31 + 1);
    r6 = MemoryInline::FlatRead8(r31);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    goto loc_80107EC8;
}

loc_80107E64:
{
    r3 = 0x80300000u;
    r3 = (r3 + 23184);
    r4 = MemoryInline::FlatRead32((r3 + 56));
    goto loc_80107E90;
}

loc_80107E74:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r0 = (r0 * 10);
    r3 = (r6 + r0);
    r31 = (r31 + 1);
    r6 = MemoryInline::FlatRead8(r31);
    r0 = (r3 + -48);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
}

loc_80107E90:
{
}

loc_80107E94:
{
    r0 = 1;
    if ((static_cast<uint32_t>(r6) > static_cast<uint32_t>(255))) {
        goto loc_80107EA0;
    }
}

loc_80107E9C:
{
    r0 = 0;
}

loc_80107EA0:
{
}

loc_80107EA4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80107EB0;
    }
}

loc_80107EA8:
{
    r0 = 0;
    goto loc_80107EC0;
}

loc_80107EB0:
{
    r3 = MemoryInline::FlatRead32((r4 + 8));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & -2);
    r3_addr_6 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_6);
    r0 = (r0 & 8);
}

loc_80107EC0:
{
}

loc_80107EC4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80107E74;
    }
}

loc_80107EC8:
{
}

loc_80107ECC:
{
    r4 = 1;
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(104))) {
        goto loc_80107F00;
    }
}

loc_80107ED4:
{
}

loc_80107ED8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(108))) {
        goto loc_80107F2C;
    }
}

loc_80107EDC:
{
}

loc_80107EE0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(76))) {
        goto loc_80107F58;
    }
}

loc_80107EE4:
{
}

loc_80107EE8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(106))) {
        goto loc_80107F64;
    }
}

loc_80107EEC:
{
}

loc_80107EF0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(116))) {
        goto loc_80107F70;
    }
}

loc_80107EF4:
{
}

loc_80107EF8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(122))) {
        goto loc_80107F7C;
    }
}

loc_80107EFC:
{
    goto loc_80107F88;
}

loc_80107F00:
{
    r0 = MemoryInline::FlatRead8((r31 + 1));
    r3 = 2;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_80107F14:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(104))) {
        goto loc_80107F8C;
    }
}

loc_80107F18:
{
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    r6 = r3;
    r31 = (r31 + 1);
    goto loc_80107F8C;
}

loc_80107F2C:
{
    r0 = MemoryInline::FlatRead8((r31 + 1));
    r3 = 3;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_80107F40:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(108))) {
        goto loc_80107F8C;
    }
}

loc_80107F44:
{
    r0 = 4;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    r6 = r3;
    r31 = (r31 + 1);
    goto loc_80107F8C;
}

loc_80107F58:
{
    r0 = 9;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_80107F8C;
}

loc_80107F64:
{
    r0 = 6;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_80107F8C;
}

loc_80107F70:
{
    r0 = 8;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_80107F8C;
}

loc_80107F7C:
{
    r0 = 7;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_80107F8C;
}

loc_80107F88:
{
    r4 = 0;
}

loc_80107F8C:
{
}

loc_80107F90:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80107F9C;
    }
}

loc_80107F94:
{
    r31 = (r31 + 1);
    r6 = MemoryInline::FlatRead8(r31);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
}

loc_80107F9C:
{
    r0 = (r6 + -65);
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(55));
}

loc_80107FA8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801081A4;
    }
}

loc_80107FAC:
{
    r3 = 0x80300000u;
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r3 = (r3 + 23256);
    r3_addr_9 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_9);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80108054u:
        goto loc_80108054;
        break;
    case 0x801081A4u:
        goto loc_801081A4;
        break;
    case 0x801080B4u:
        goto loc_801080B4;
        break;
    case 0x8010800Cu:
        goto loc_8010800C;
        break;
    case 0x801080A0u:
        goto loc_801080A0;
        break;
    case 0x80107FC4u:
        goto loc_80107FC4;
        break;
    case 0x80108128u:
        goto loc_80108128;
        break;
    case 0x8010818Cu:
        goto loc_8010818C;
        break;
    case 0x80108104u:
        goto loc_80108104;
        break;
    case 0x80108160u:
        goto loc_80108160;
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
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80107FC4:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80107FCC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80107FDC;
    }
}

loc_80107FD0:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_80107FDC:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80107FE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80107FF4;
    }
}

loc_80107FE8:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_801081AC;
}

loc_80107FF4:
{
    r0 = MemoryInline::FlatRead8((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80107FFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801081AC;
    }
}

loc_80108000:
{
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_8010800C:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010801C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80108030;
    }
}

loc_80108020:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_80108024:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80108030;
    }
}

loc_80108028:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_8010802C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010803C;
    }
}

loc_80108030:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_8010803C:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80108044:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801081AC;
    }
}

loc_80108048:
{
    r0 = 6;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_801081AC;
}

loc_80108054:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
}

loc_8010805C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80108068;
    }
}

loc_80108060:
{
    r0 = 13;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_80108068:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80108078:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80108094;
    }
}

loc_8010807C:
{
    r0 = (r3 + 255);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80108088:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80108094;
    }
}

loc_8010808C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_80108090:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801081AC;
    }
}

loc_80108094:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_801080A0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
}

loc_801080A8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801080B4;
    }
}

loc_801080AC:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_801080B4:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801080C4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801080E0;
    }
}

loc_801080C8:
{
    r0 = (r3 + 255);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801080D4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801080E0;
    }
}

loc_801080D8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_801080DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801080EC;
    }
}

loc_801080E0:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_801080EC:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801080F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801081AC;
    }
}

loc_801080F8:
{
    r0 = 6;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_801081AC;
}

loc_80108104:
{
    r5 = 120;
    r4 = 1;
    r3 = 3;
    r0 = 8;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_801081AC;
}

loc_80108128:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
}

loc_80108130:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80108140;
    }
}

loc_80108134:
{
    r0 = 5;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_80108140:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80108148:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80108154;
    }
}

loc_8010814C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80108150:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801081AC;
    }
}

loc_80108154:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_80108160:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80108168:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80108178;
    }
}

loc_8010816C:
{
    r0 = 5;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_80108178:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010817C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801081AC;
    }
}

loc_80108180:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_8010818C:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80108194:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801081AC;
    }
}

loc_80108198:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    goto loc_801081AC;
}

loc_801081A4:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
}

loc_801081AC:
{
    r6 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r31 + 1);
    r5 = MemoryInline::FlatRead32((r1 + 12));
    r4 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWrite32(r30, r6);
    MemoryInline::FlatWrite32((r30 + 4), r5);
    MemoryInline::FlatWrite32((r30 + 8), r4);
    MemoryInline::FlatWrite32((r30 + 12), r0);
}

loc_801081D0:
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
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0000FFB gpr_write=0xE0000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80107C30 func_80107C30 preserves=true fpr_mask=0x00000000
