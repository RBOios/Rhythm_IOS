#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80102CA0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mdest_3 = 0;
    uint32_t r3_mdest_4 = 0;
    uint32_t r3_mdest_5 = 0;
    uint32_t r3_mdest_6 = 0;
    uint32_t r3_mdest_7 = 0;
    uint32_t r3_mdest_8 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_mrot_3 = 0;
    uint32_t r3_mrot_4 = 0;
    uint32_t r3_mrot_5 = 0;
    uint32_t r3_mrot_6 = 0;
    uint32_t r3_mrot_7 = 0;
    uint32_t r3_mrot_8 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80102CA0;

loc_80102CA0:
{
    r5 = MemoryInline::FlatRead32((r2 + -1696));
    r6 = MemoryInline::FlatRead32((r5 + 1516));
    r0 = (r6 + -11);
}

loc_80102CB0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(15))) {
        goto loc_80102CF0;
    }
}

loc_80102CB4:
{
}

loc_80102CB8:
{
    if ((static_cast<uint32_t>(r6) <= static_cast<uint32_t>(10))) {
        goto loc_80102CD0;
    }
}

loc_80102CBC:
{
    r0 = (r6 + -27);
}

loc_80102CC4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(6))) {
        goto loc_80102D08;
    }
}

loc_80102CC8:
{
}

loc_80102CCC:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(34))) {
        goto loc_80102D1C;
    }
}

loc_80102CD0:
{
    r7 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r6 = 4102;
    r0 = 0;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r6));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_80102D1C;
}

loc_80102CF0:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 587202560;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_80102D1C;
}

loc_80102D08:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 603979776;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_80102D1C:
{
    r6 = MemoryInline::FlatRead32((r5 + 1520));
}

loc_80102D24:
{
    if ((static_cast<uint32_t>(r6) <= static_cast<uint32_t>(8))) {
        goto loc_80102D48;
    }
}

loc_80102D28:
{
    r0 = (r6 + -9);
}

loc_80102D30:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(7))) {
        goto loc_80102D60;
    }
}

loc_80102D34:
{
    r0 = (r6 + -17);
}

loc_80102D3C:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(3))) {
        goto loc_80102D8C;
    }
}

loc_80102D40:
{
}

loc_80102D44:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(21))) {
        goto loc_80102D98;
    }
}

loc_80102D48:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 1728053248;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_80102D98;
}

loc_80102D60:
{
    r8 = MemoryInline::FlatRead32((r5 + 1524));
    r6 = -872349696;
    r7 = 8;
    r0 = 32;
    r8 = (r8 & -241);
    MemoryInline::FlatWrite32((r5 + 1524), r8);
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r7));
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_80102D98;
}

loc_80102D8C:
{
    r6 = MemoryInline::FlatRead32((r13 + -25532));
    r0 = 0;
    MemoryInline::FlatWrite16((r6 + 6), static_cast<uint16_t>(r0));
}

loc_80102D98:
{
}

loc_80102D9C:
{
    MemoryInline::FlatWrite32((r5 + 1516), r3);
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(34))) {
        goto loc_801031BC;
    }
}

loc_80102DA4:
{
    r6 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r6 = (r6 + 21824);
    r6_addr_1 = (r6 + r0);
    r6 = MemoryInline::FlatRead32(r6_addr_1);
    ctr = r6;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80102DBCu:
        goto loc_80102DBC;
        break;
    case 0x80102DDCu:
        goto loc_80102DDC;
        break;
    case 0x80102DFCu:
        goto loc_80102DFC;
        break;
    case 0x80102E1Cu:
        goto loc_80102E1C;
        break;
    case 0x80102E3Cu:
        goto loc_80102E3C;
        break;
    case 0x80102E5Cu:
        goto loc_80102E5C;
        break;
    case 0x80102E7Cu:
        goto loc_80102E7C;
        break;
    case 0x80102E9Cu:
        goto loc_80102E9C;
        break;
    case 0x80102EBCu:
        goto loc_80102EBC;
        break;
    case 0x80102EDCu:
        goto loc_80102EDC;
        break;
    case 0x80102F1Cu:
        goto loc_80102F1C;
        break;
    case 0x80102F3Cu:
        goto loc_80102F3C;
        break;
    case 0x80102F58u:
        goto loc_80102F58;
        break;
    case 0x80102F74u:
        goto loc_80102F74;
        break;
    case 0x80102F90u:
        goto loc_80102F90;
        break;
    case 0x80102FACu:
        goto loc_80102FAC;
        break;
    case 0x80102FC8u:
        goto loc_80102FC8;
        break;
    case 0x80102FE4u:
        goto loc_80102FE4;
        break;
    case 0x80103000u:
        goto loc_80103000;
        break;
    case 0x8010301Cu:
        goto loc_8010301C;
        break;
    case 0x80103038u:
        goto loc_80103038;
        break;
    case 0x80103054u:
        goto loc_80103054;
        break;
    case 0x80103070u:
        goto loc_80103070;
        break;
    case 0x8010308Cu:
        goto loc_8010308C;
        break;
    case 0x801030A8u:
        goto loc_801030A8;
        break;
    case 0x801030C4u:
        goto loc_801030C4;
        break;
    case 0x801030E0u:
        goto loc_801030E0;
        break;
    case 0x801030FCu:
        goto loc_801030FC;
        break;
    case 0x80103118u:
        goto loc_80103118;
        break;
    case 0x80103134u:
        goto loc_80103134;
        break;
    case 0x80103150u:
        goto loc_80103150;
        break;
    case 0x8010316Cu:
        goto loc_8010316C;
        break;
    case 0x80103188u:
        goto loc_80103188;
        break;
    case 0x801031A4u:
        goto loc_801031A4;
        break;
    case 0x80102EFCu:
        goto loc_80102EFC;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80102DBC:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 627;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102DDC:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 330;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102DFC:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 363;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102E1C:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 132;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102E3C:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 198;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102E5C:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 528;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102E7C:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 594;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102E9C:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 561;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102EBC:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 429;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102EDC:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 462;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102EFC:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 33;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102F1C:
{
    r6 = -872349696;
    r0 = 16;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 4102;
    r0 = 339;
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r3));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102F3C:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -20865);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102F58:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -29057);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102F74:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -24961);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102F90:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587202560;
    r0 = (r3 + 7807);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102FAC:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -21441);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102FC8:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -21377);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80102FE4:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -21313);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80103000:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -21249);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_8010301C:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -21185);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80103038:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -21121);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80103054:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -21057);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80103070:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -20993);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_8010308C:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -20929);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_801030A8:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -23937);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_801030C4:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -22913);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_801030E0:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 587268096;
    r0 = (r3 + -21889);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_801030FC:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 604176384;
    r0 = (r3 + -16186);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80103118:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 604176384;
    r0 = (r3 + -16021);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80103134:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 604176384;
    r0 = (r3 + -16153);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80103150:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 604176384;
    r0 = (r3 + -16120);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_8010316C:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 604176384;
    r0 = (r3 + -16087);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_80103188:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 604176384;
    r0 = (r3 + -16054);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801031BC;
}

loc_801031A4:
{
    r6 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 604176384;
    r0 = (r3 + -15955);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
}

loc_801031BC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(21));
}

loc_801031C0:
{
    MemoryInline::FlatWrite32((r5 + 1520), r4);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801034B0;
    }
}

loc_801031C8:
{
    r3 = 0x80300000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r3 = (r3 + 21736);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x801031E0u:
        goto loc_801031E0;
        break;
    case 0x801031FCu:
        goto loc_801031FC;
        break;
    case 0x80103218u:
        goto loc_80103218;
        break;
    case 0x80103234u:
        goto loc_80103234;
        break;
    case 0x80103288u:
        goto loc_80103288;
        break;
    case 0x801032A4u:
        goto loc_801032A4;
        break;
    case 0x801032C0u:
        goto loc_801032C0;
        break;
    case 0x801032DCu:
        goto loc_801032DC;
        break;
    case 0x80103250u:
        goto loc_80103250;
        break;
    case 0x801032F8u:
        goto loc_801032F8;
        break;
    case 0x80103328u:
        goto loc_80103328;
        break;
    case 0x80103358u:
        goto loc_80103358;
        break;
    case 0x80103388u:
        goto loc_80103388;
        break;
    case 0x801033B8u:
        goto loc_801033B8;
        break;
    case 0x801033E8u:
        goto loc_801033E8;
        break;
    case 0x80103418u:
        goto loc_80103418;
        break;
    case 0x80103448u:
        goto loc_80103448;
        break;
    case 0x80103474u:
        goto loc_80103474;
        break;
    case 0x80103484u:
        goto loc_80103484;
        break;
    case 0x80103494u:
        goto loc_80103494;
        break;
    case 0x801034A4u:
        goto loc_801034A4;
        break;
    case 0x8010326Cu:
        goto loc_8010326C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_801031E0:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 66);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_801031FC:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 132);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103218:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 99);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103234:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 297);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103250:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 594);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_8010326C:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 33);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103288:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 331);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_801032A4:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 397);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_801032C0:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 463);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_801032DC:
{
    r4 = -872349696;
    r0 = 97;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r3 = 1728053248;
    r0 = (r3 + 529);
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_801032F8:
{
    r3 = MemoryInline::FlatRead32((r5 + 1524));
    r0 = 2;
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r3_mrot_1 = (r3_rot_1 & 240);
    r3_mdest_1 = (r3 & -241);
    r3 = (r3_mdest_1 | r3_mrot_1);
    MemoryInline::FlatWrite32((r5 + 1524), r3);
    r3 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 32;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103328:
{
    r3 = MemoryInline::FlatRead32((r5 + 1524));
    r0 = 3;
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r3_mrot_2 = (r3_rot_2 & 240);
    r3_mdest_2 = (r3 & -241);
    r3 = (r3_mdest_2 | r3_mrot_2);
    MemoryInline::FlatWrite32((r5 + 1524), r3);
    r3 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 32;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103358:
{
    r3 = MemoryInline::FlatRead32((r5 + 1524));
    r0 = 4;
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r3_mrot_3 = (r3_rot_3 & 240);
    r3_mdest_3 = (r3 & -241);
    r3 = (r3_mdest_3 | r3_mrot_3);
    MemoryInline::FlatWrite32((r5 + 1524), r3);
    r3 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 32;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103388:
{
    r3 = MemoryInline::FlatRead32((r5 + 1524));
    r0 = 5;
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r3_mrot_4 = (r3_rot_4 & 240);
    r3_mdest_4 = (r3 & -241);
    r3 = (r3_mdest_4 | r3_mrot_4);
    MemoryInline::FlatWrite32((r5 + 1524), r3);
    r3 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 32;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_801033B8:
{
    r3 = MemoryInline::FlatRead32((r5 + 1524));
    r0 = 6;
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r3_mrot_5 = (r3_rot_5 & 240);
    r3_mdest_5 = (r3 & -241);
    r3 = (r3_mdest_5 | r3_mrot_5);
    MemoryInline::FlatWrite32((r5 + 1524), r3);
    r3 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 32;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_801033E8:
{
    r3 = MemoryInline::FlatRead32((r5 + 1524));
    r0 = 7;
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r3_mrot_6 = (r3_rot_6 & 240);
    r3_mdest_6 = (r3 & -241);
    r3 = (r3_mdest_6 | r3_mrot_6);
    MemoryInline::FlatWrite32((r5 + 1524), r3);
    r3 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 32;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103418:
{
    r3 = MemoryInline::FlatRead32((r5 + 1524));
    r0 = 9;
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r3_mrot_7 = (r3_rot_7 & 240);
    r3_mdest_7 = (r3 & -241);
    r3 = (r3_mdest_7 | r3_mrot_7);
    MemoryInline::FlatWrite32((r5 + 1524), r3);
    r3 = -872349696;
    r0 = 8;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = 32;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103448:
{
    r4 = 8;
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0_mrot_1 = (r0_rot_4 & 240);
    r0_mdest_1 = (r0 & -241);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r5 + 1524), r0);
    r3 = -872349696;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r4));
    r0 = 32;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r5 + 1524));
    GX_HLE_FIFO_Write32(static_cast<uint32_t>(r0));
    goto loc_801034B0;
}

loc_80103474:
{
    r3 = MemoryInline::FlatRead32((r13 + -25532));
    r0 = 2;
    MemoryInline::FlatWrite16((r3 + 6), static_cast<uint16_t>(r0));
    goto loc_801034B0;
}

loc_80103484:
{
    r3 = MemoryInline::FlatRead32((r13 + -25532));
    r0 = 3;
    MemoryInline::FlatWrite16((r3 + 6), static_cast<uint16_t>(r0));
    goto loc_801034B0;
}

loc_80103494:
{
    r3 = MemoryInline::FlatRead32((r13 + -25532));
    r0 = 4;
    MemoryInline::FlatWrite16((r3 + 6), static_cast<uint16_t>(r0));
    goto loc_801034B0;
}

loc_801034A4:
{
    r3 = MemoryInline::FlatRead32((r13 + -25532));
    r0 = 5;
    MemoryInline::FlatWrite16((r3 + 6), static_cast<uint16_t>(r0));
}

loc_801034B0:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000021FD gpr_write=0x000001F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80102CA0 func_80102CA0 preserves=true fpr_mask=0x00000000
