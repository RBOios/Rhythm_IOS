#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010AF64(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r6_sthu_ea_0 = 0;
    uint32_t r6_sthu_ea_1 = 0;
    uint32_t r6_sthu_ea_10 = 0;
    uint32_t r6_sthu_ea_2 = 0;
    uint32_t r6_sthu_ea_3 = 0;
    uint32_t r6_sthu_ea_4 = 0;
    uint32_t r6_sthu_ea_5 = 0;
    uint32_t r6_sthu_ea_6 = 0;
    uint32_t r6_sthu_ea_7 = 0;
    uint32_t r6_sthu_ea_8 = 0;
    uint32_t r6_sthu_ea_9 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010AF64;

loc_8010AF64:
{
}

loc_8010AF68:
{
    r8 = 0;
    MemoryInline::FlatWrite16((r4 + -2), static_cast<uint16_t>(r8));
    r6 = (r4 + -2);
    r7 = 0;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010AFA8;
    }
}

loc_8010AF7C:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8010AF84:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010AFA8;
    }
}

loc_8010AF88:
{
    r0 = MemoryInline::FlatRead8((r5 + 3));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AF90:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AFA0;
    }
}

loc_8010AF94:
{
    r0 = MemoryInline::FlatRead16((r5 + 6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(111));
}

loc_8010AF9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AFA8;
    }
}

loc_8010AFA0:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8010AFA8:
{
    r9 = MemoryInline::FlatRead16((r5 + 6));
}

loc_8010AFB0:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(100))) {
        goto loc_8010AFE0;
    }
}

loc_8010AFB4:
{
}

loc_8010AFB8:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(105))) {
        goto loc_8010AFE0;
    }
}

loc_8010AFBC:
{
}

loc_8010AFC0:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(111))) {
        goto loc_8010B004;
    }
}

loc_8010AFC4:
{
}

loc_8010AFC8:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(117))) {
        goto loc_8010B014;
    }
}

loc_8010AFCC:
{
}

loc_8010AFD0:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(120))) {
        goto loc_8010B024;
    }
}

loc_8010AFD4:
{
}

loc_8010AFD8:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(88))) {
        goto loc_8010B024;
    }
}

loc_8010AFDC:
{
    goto loc_8010B030;
}

loc_8010AFE0:
{
}

loc_8010AFE4:
{
    r0 = 10;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_8010B030;
    }
}

loc_8010AFEC:
{
    r8 = (r3 + -2147483648);
}

loc_8010AFF4:
{
    if ((static_cast<uint32_t>(r8) == static_cast<uint32_t>(0))) {
        goto loc_8010AFFC;
    }
}

loc_8010AFF8:
{
    r3 = (0 - r3);
}

loc_8010AFFC:
{
    r8 = 1;
    goto loc_8010B030;
}

loc_8010B004:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 8;
    goto loc_8010B030;
}

loc_8010B014:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 10;
    goto loc_8010B030;
}

loc_8010B024:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 16;
}

loc_8010B030:
{
    r9 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r9 = (r9 * r0);
    r11 = (r3 - r9);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8010B044:
{
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(10))) {
        goto loc_8010B050;
    }
}

loc_8010B048:
{
    r11 = (r11 + 48);
    goto loc_8010B068;
}

loc_8010B050:
{
    r9 = MemoryInline::FlatRead16((r5 + 6));
    r10 = (r11 + 55);
}

loc_8010B05C:
{
    if ((static_cast<uint32_t>(r9) != static_cast<uint32_t>(120))) {
        goto loc_8010B064;
    }
}

loc_8010B060:
{
    r10 = (r11 + 87);
}

loc_8010B064:
{
    r11 = r10;
}

loc_8010B068:
{
}

loc_8010B06C:
{
    MemoryInline::FlatWrite16((r6 + -2), static_cast<uint16_t>(r11));
    r6 = (r6 + -2);
    r7 = (r7 + 1);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010B030;
    }
}

loc_8010B07C:
{
}

loc_8010B080:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(8))) {
        goto loc_8010B0A8;
    }
}

loc_8010B084:
{
    r3 = MemoryInline::FlatRead8((r5 + 3));
}

loc_8010B08C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010B0A8;
    }
}

loc_8010B090:
{
    r3 = MemoryInline::FlatRead16(r6);
}

loc_8010B098:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(48))) {
        goto loc_8010B0A8;
    }
}

loc_8010B09C:
{
    r3 = 48;
    r6_sthu_ea_1 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_1, static_cast<uint16_t>(r3));
    r6 = r6_sthu_ea_1;
    r7 = (r7 + 1);
}

loc_8010B0A8:
{
    r3 = MemoryInline::FlatRead8(r5);
}

loc_8010B0B0:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(2))) {
        goto loc_8010B0FC;
    }
}

loc_8010B0B4:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
}

loc_8010B0BC:
{
    MemoryInline::FlatWrite32((r5 + 12), r3);
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_8010B0D0;
    }
}

loc_8010B0C4:
{
    r3 = MemoryInline::FlatRead8((r5 + 1));
}

loc_8010B0CC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010B0DC;
    }
}

loc_8010B0D0:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    r3 = (r3 + -1);
    MemoryInline::FlatWrite32((r5 + 12), r3);
}

loc_8010B0DC:
{
}

loc_8010B0E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(16))) {
        goto loc_8010B0FC;
    }
}

loc_8010B0E4:
{
    r3 = MemoryInline::FlatRead8((r5 + 3));
}

loc_8010B0EC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010B0FC;
    }
}

loc_8010B0F0:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    r3 = (r3 + -2);
    MemoryInline::FlatWrite32((r5 + 12), r3);
}

loc_8010B0FC:
{
    r4 = (r4 - r6);
    r9 = MemoryInline::FlatRead32((r5 + 12));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    r3 = (r3 + r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 1);
    r3 = (r9 + r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(509));
}

loc_8010B118:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010B124;
    }
}

loc_8010B11C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8010B124:
{
    r4 = 48;
    goto loc_8010B134;
}

loc_8010B12C:
{
    r6_sthu_ea_4 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_4, static_cast<uint16_t>(r4));
    r6 = r6_sthu_ea_4;
    r7 = (r7 + 1);
}

loc_8010B134:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8010B13C:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(r3))) {
        goto loc_8010B12C;
    }
}

loc_8010B140:
{
}

loc_8010B144:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(16))) {
        goto loc_8010B164;
    }
}

loc_8010B148:
{
    r0 = MemoryInline::FlatRead8((r5 + 3));
}

loc_8010B150:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B164;
    }
}

loc_8010B154:
{
    r3 = MemoryInline::FlatRead16((r5 + 6));
    r0 = 48;
    MemoryInline::FlatWrite16((r6 + -2), static_cast<uint16_t>(r3));
    r6_sthu_ea_5 = (r6 + -4);
    MemoryInline::FlatWrite16(r6_sthu_ea_5, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_5;
}

loc_8010B164:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_8010B168:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B178;
    }
}

loc_8010B16C:
{
    r0 = 45;
    r6_sthu_ea_7 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_7, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_7;
    goto loc_8010B1A0;
}

loc_8010B178:
{
    r0 = MemoryInline::FlatRead8((r5 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010B180:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B190;
    }
}

loc_8010B184:
{
    r0 = 43;
    r6_sthu_ea_8 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_8, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_8;
    goto loc_8010B1A0;
}

loc_8010B190:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010B194:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B1A0;
    }
}

loc_8010B198:
{
    r0 = 32;
    r6_sthu_ea_9 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_9, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_9;
}

loc_8010B1A0:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000FF9 gpr_write=0x00000FD9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8010AF64 func_8010AF64 preserves=true fpr_mask=0x00000000
