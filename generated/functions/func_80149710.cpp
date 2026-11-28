#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80149710(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80149710;

loc_80149710:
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
    r31 = 0x803A0000u;
    r30 = 0x80310000u;
    r31 = (r31 + 27896);
    r0 = 0;
    r28 = MemoryInline::FlatRead32((r31 + 1420));
    r30 = (r30 + -20096);
    MemoryInline::FlatWriteRam32((r31 + 1420), r0);
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 9u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80149748:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80149BF4;
    }
}

loc_8014974C:
{
    r0 = 5;
    r4 = 24;
    MemoryInline::FlatWriteRam8((r31 + 1614), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r3 + 1));
    MemoryInline::FlatWriteRam8((r31 + 1600), static_cast<uint8_t>(r0));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80149764:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r3 + 2));
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 1601), 0, 21u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r31 + 1601), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r3 + 3));
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r31 + 1602), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r3 + 4));
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r31 + 1603), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r3 + 5));
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r31 + 1604), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r3 + 6));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r31 + 1605), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r3 + 7));
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r31 + 1606), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r3 + 8));
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r31 + 1607), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved16(guest_range_1, 19u, (r31 + 1620), static_cast<uint16_t>(r4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801497AC;
    }
}

loc_801497A4:
{
    r0 = (r4 | 3072);
    MemoryInline::FlatWriteRam16((r31 + 1620), static_cast<uint16_t>(r0));
}

loc_801497AC:
{
    r0 = MemoryInline::FlatRead8((r31 + 1600));
    r0 = (r0 & 2);
}

loc_801497B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801497CC;
    }
}

loc_801497B8:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1620));
    r0 = (r0 | 49152);
    MemoryInline::FlatWriteRam16((r3 + 1620), static_cast<uint16_t>(r0));
}

loc_801497CC:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 1590));
}

loc_801497DC:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(3))) {
        goto loc_8014986C;
    }
}

loc_801497E0:
{
    r0 = MemoryInline::FlatRead8((r31 + 1603));
    r0 = (r0 & 2);
}

loc_801497E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801497F8;
    }
}

loc_801497EC:
{
    r0 = MemoryInline::FlatRead16((r3 + 1620));
    r0 = (r0 | 4354);
    MemoryInline::FlatWriteRam16((r3 + 1620), static_cast<uint16_t>(r0));
}

loc_801497F8:
{
    r0 = MemoryInline::FlatRead8((r31 + 1603));
    r0 = (r0 & 4);
}

loc_80149800:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80149818;
    }
}

loc_80149804:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1620));
    r0 = (r0 | 8708);
    MemoryInline::FlatWriteRam16((r3 + 1620), static_cast<uint16_t>(r0));
}

loc_80149818:
{
    r3 = MemoryInline::FlatRead8((r31 + 1603));
    r0 = (r3 & 2);
}

loc_80149820:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8014982C;
    }
}

loc_80149824:
{
    r0 = (r3 & 4);
}

loc_80149828:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8014986C;
    }
}

loc_8014982C:
{
    r0 = MemoryInline::FlatRead8((r31 + 1604));
    r0 = (r0 & 128);
}

loc_80149834:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8014984C;
    }
}

loc_80149838:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1620));
    r0 = (r0 | 768);
    MemoryInline::FlatWriteRam16((r3 + 1620), static_cast<uint16_t>(r0));
}

loc_8014984C:
{
    r0 = MemoryInline::FlatRead8((r31 + 1605));
    r0 = (r0 & 1);
}

loc_80149854:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8014986C;
    }
}

loc_80149858:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1620));
    r0 = (r0 | 12288);
    MemoryInline::FlatWriteRam16((r3 + 1620), static_cast<uint16_t>(r0));
}

loc_8014986C:
{
    r4 = 0x803A0000u;
    r4 = (r4 + 27896);
    r0 = MemoryInline::FlatRead8((r4 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_8014987C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80149894;
    }
}

loc_80149880:
{
    r3 = 851968;
    r5 = MemoryInline::FlatRead16((r4 + 1620));
    r3 = (r3 + 4);
    r4 = (r30 + 68);
    ctx->lr = 0x80149894u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80149894:
{
    r3 = MemoryInline::FlatRead8((r31 + 1601));
    r4 = 0x803A0000u;
    r4 = (r4 + 27896);
    r5 = 0;
    r0 = (r3 & 8);
}

loc_801498A8:
{
    MemoryInline::FlatWriteRam16((r4 + 1622), static_cast<uint16_t>(r5));
    MemoryInline::FlatWriteRam8((r4 + 6408), static_cast<uint8_t>(r5));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801498EC;
    }
}

loc_801498B4:
{
    r0 = (r3 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801498B8:
{
    r0 = 1;
    MemoryInline::FlatWriteRam16((r4 + 1622), static_cast<uint16_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801498CC;
    }
}

loc_801498C4:
{
    r0 = (r0 | 2);
    MemoryInline::FlatWriteRam16((r4 + 1622), static_cast<uint16_t>(r0));
}

loc_801498CC:
{
    r0 = MemoryInline::FlatRead8((r31 + 1601));
    r0 = (r0 & 32);
}

loc_801498D4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801498EC;
    }
}

loc_801498D8:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1622));
    r0 = (r0 | 4);
    MemoryInline::FlatWriteRam16((r3 + 1622), static_cast<uint16_t>(r0));
}

loc_801498EC:
{
    r0 = MemoryInline::FlatRead8((r31 + 1603));
    r0 = (r0 & 128);
}

loc_801498F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8014990C;
    }
}

loc_801498F8:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1622));
    r0 = (r0 | 8);
    MemoryInline::FlatWriteRam16((r3 + 1622), static_cast<uint16_t>(r0));
}

loc_8014990C:
{
    r0 = MemoryInline::FlatRead8((r31 + 1604));
    r0 = (r0 & 1);
}

loc_80149914:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8014992C;
    }
}

loc_80149918:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1622));
    r0 = (r0 | 16);
    MemoryInline::FlatWriteRam16((r3 + 1622), static_cast<uint16_t>(r0));
}

loc_8014992C:
{
    r0 = MemoryInline::FlatRead8((r31 + 1604));
    r0 = (r0 & 2);
}

loc_80149934:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8014994C;
    }
}

loc_80149938:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1622));
    r0 = (r0 | 32);
    MemoryInline::FlatWriteRam16((r3 + 1622), static_cast<uint16_t>(r0));
}

loc_8014994C:
{
    r4 = 0x803A0000u;
    r4 = (r4 + 27896);
    r3 = MemoryInline::FlatRead16((r4 + 1622));
    r0 = (r3 & 56);
}

loc_8014995C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801499D0;
    }
}

loc_80149960:
{
    r5 = MemoryInline::FlatRead8((r31 + 1605));
    r0 = 1;
    MemoryInline::FlatWriteRam8((r4 + 6408), static_cast<uint8_t>(r0));
    r0 = (r5 & 32);
}

loc_80149970:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80149988;
    }
}

loc_80149974:
{
    r0 = (r5 & 128);
}

loc_80149978:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80149990;
    }
}

loc_8014997C:
{
    r0 = (r3 | 256);
    MemoryInline::FlatWriteRam16((r4 + 1622), static_cast<uint16_t>(r0));
    goto loc_80149990;
}

loc_80149988:
{
    r0 = (r3 | 320);
    MemoryInline::FlatWriteRam16((r4 + 1622), static_cast<uint16_t>(r0));
}

loc_80149990:
{
    r3 = MemoryInline::FlatRead8((r31 + 1605));
    r0 = (r3 & 64);
}

loc_80149998:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801499BC;
    }
}

loc_8014999C:
{
    r0 = (r3 & 128);
}

loc_801499A0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801499D0;
    }
}

loc_801499A4:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1622));
    r0 = (r0 | 512);
    MemoryInline::FlatWriteRam16((r3 + 1622), static_cast<uint16_t>(r0));
    goto loc_801499D0;
}

loc_801499BC:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1622));
    r0 = (r0 | 640);
    MemoryInline::FlatWriteRam16((r3 + 1622), static_cast<uint16_t>(r0));
}

loc_801499D0:
{
    r4 = 0x803A0000u;
    r4 = (r4 + 27896);
    r0 = MemoryInline::FlatRead8((r4 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_801499E0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801499F8;
    }
}

loc_801499E4:
{
    r3 = 851968;
    r5 = MemoryInline::FlatRead16((r4 + 1622));
    r3 = (r3 + 4);
    r4 = (r30 + 112);
    ctx->lr = 0x801499F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801499F8:
{
    r0 = MemoryInline::FlatRead8((r31 + 1600));
    r0 = (r0 & 32);
}

loc_80149A00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80149A1C;
    }
}

loc_80149A04:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1220));
    r0 = (r0 | 1);
    MemoryInline::FlatWriteRam16((r3 + 1220), static_cast<uint16_t>(r0));
    goto loc_80149A30;
}

loc_80149A1C:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1220));
    r0 = (r0 & 65534);
    MemoryInline::FlatWriteRam16((r3 + 1220), static_cast<uint16_t>(r0));
}

loc_80149A30:
{
    r0 = MemoryInline::FlatRead8((r31 + 1600));
    r0 = (r0 & 64);
}

loc_80149A38:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80149A54;
    }
}

loc_80149A3C:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1220));
    r0 = (r0 | 2);
    MemoryInline::FlatWriteRam16((r3 + 1220), static_cast<uint16_t>(r0));
    goto loc_80149A68;
}

loc_80149A54:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1220));
    r0 = (r0 & -3);
    MemoryInline::FlatWriteRam16((r3 + 1220), static_cast<uint16_t>(r0));
}

loc_80149A68:
{
    r0 = MemoryInline::FlatRead8((r31 + 1600));
    r0 = (r0 & 128);
}

loc_80149A70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80149A8C;
    }
}

loc_80149A74:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1220));
    r0 = (r0 | 4);
    MemoryInline::FlatWriteRam16((r3 + 1220), static_cast<uint16_t>(r0));
    goto loc_80149AA0;
}

loc_80149A8C:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1220));
    r0 = (r0 & -5);
    MemoryInline::FlatWriteRam16((r3 + 1220), static_cast<uint16_t>(r0));
}

loc_80149AA0:
{
    r0 = MemoryInline::FlatRead8((r31 + 1601));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80149AA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80149AC4;
    }
}

loc_80149AAC:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1220));
    r0 = (r0 | 8);
    MemoryInline::FlatWriteRam16((r3 + 1220), static_cast<uint16_t>(r0));
    goto loc_80149AD8;
}

loc_80149AC4:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead16((r3 + 1220));
    r0 = (r0 & -9);
    MemoryInline::FlatWriteRam16((r3 + 1220), static_cast<uint16_t>(r0));
}

loc_80149AD8:
{
    ctx->lr = 0x80149ADCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014F0B4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x803A0000u;
    r4 = (r4 + 27896);
    r29 = MemoryInline::FlatRead8((r4 + 10174));
}

loc_80149AEC:
{
    if ((static_cast<uint32_t>(r29) == static_cast<uint32_t>(255))) {
        goto loc_80149B98;
    }
}

loc_80149AF0:
{
    r0 = MemoryInline::FlatRead8((r4 + 10176));
    r3 = 255;
    r27 = MemoryInline::FlatRead8((r4 + 10173));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80149B00:
{
    MemoryInline::FlatWriteRam8((r4 + 10174), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r4 + 10173), static_cast<uint8_t>(r3));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80149B2C;
    }
}

loc_80149B0C:
{
    r3 = 851968;
    r5 = r27;
    r7 = r29;
    r4 = (r30 + 0);
    r3 = (r3 + 2);
    r6 = 255;
    r8 = 255;
    ctx->lr = 0x80149B2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801404A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80149B2C:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r4 = MemoryInline::FlatRead8((r3 + 1605));
    r0 = (r4 & 8);
}

loc_80149B3C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80149B54;
    }
}

loc_80149B40:
{
    r0 = MemoryInline::FlatRead8((r3 + 1604));
    r0 = (r0 & 16);
}

loc_80149B48:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80149B54;
    }
}

loc_80149B4C:
{
    r0 = (r4 & 16);
}

loc_80149B50:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80149B98;
    }
}

loc_80149B54:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10173));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r27));
}

loc_80149B64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80149B74;
    }
}

loc_80149B68:
{
    r0 = MemoryInline::FlatRead8((r3 + 10174));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r29));
}

loc_80149B70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80149B98;
    }
}

loc_80149B74:
{
    r3 = r27;
    r4 = r29;
    ctx->lr = 0x80149B80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801554B4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r3 & 255);
}

loc_80149B84:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80149B98;
    }
}

loc_80149B88:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    MemoryInline::FlatWriteRam8((r3 + 10173), static_cast<uint8_t>(r27));
    MemoryInline::FlatWriteRam8((r3 + 10174), static_cast<uint8_t>(r29));
}

loc_80149B98:
{
    r0 = MemoryInline::FlatRead8((r31 + 1603));
    r0 = (r0 & 64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80149BA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80149BAC;
    }
}

loc_80149BA4:
{
    r3 = 1;
    ctx->lr = 0x80149BACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014AC30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80149BAC:
{
    r3 = 1;
    ctx->lr = 0x80149BB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014AB80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
    ctx->lr = 0x80149BBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014AAD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r12 = MemoryInline::FlatRead32((r3 + 1384));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80149BCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80149BDC;
    }
}

loc_80149BD0:
{
    r3 = 0;
    ctr = r12;
    ctx->lr = 0x80149BDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80149BDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80149BE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80149BF4;
    }
}

loc_80149BE4:
{
    r12 = r28;
    r3 = 0;
    ctr = r12;
    ctx->lr = 0x80149BF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80149BF4:
{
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
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
// RECOMP_REGISTRATION base 0x80149710 func_80149710 preserves=true fpr_mask=0x00000000
