#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801081EC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_stbu_ea_0 = 0;
    uint32_t r6_stbu_ea_1 = 0;
    uint32_t r6_stbu_ea_10 = 0;
    uint32_t r6_stbu_ea_2 = 0;
    uint32_t r6_stbu_ea_3 = 0;
    uint32_t r6_stbu_ea_4 = 0;
    uint32_t r6_stbu_ea_5 = 0;
    uint32_t r6_stbu_ea_6 = 0;
    uint32_t r6_stbu_ea_7 = 0;
    uint32_t r6_stbu_ea_8 = 0;
    uint32_t r6_stbu_ea_9 = 0;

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

    goto loc_801081EC;

loc_801081EC:
{
}

loc_801081F0:
{
    r8 = 0;
    MemoryInline::FlatWrite8((r4 + -1), static_cast<uint8_t>(r8));
    r6 = (r4 + -1);
    r7 = 0;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80108230;
    }
}

loc_80108204:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8010820C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80108230;
    }
}

loc_80108210:
{
    r0 = MemoryInline::FlatRead8((r5 + 3));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80108218:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80108228;
    }
}

loc_8010821C:
{
    r0 = MemoryInline::FlatRead8((r5 + 5));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(111));
}

loc_80108224:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80108230;
    }
}

loc_80108228:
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

loc_80108230:
{
    r9 = MemoryInline::FlatRead8((r5 + 5));
}

loc_80108238:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(100))) {
        goto loc_80108268;
    }
}

loc_8010823C:
{
}

loc_80108240:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(105))) {
        goto loc_80108268;
    }
}

loc_80108244:
{
}

loc_80108248:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(111))) {
        goto loc_80108294;
    }
}

loc_8010824C:
{
}

loc_80108250:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(117))) {
        goto loc_801082A4;
    }
}

loc_80108254:
{
}

loc_80108258:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(120))) {
        goto loc_801082B4;
    }
}

loc_8010825C:
{
}

loc_80108260:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(88))) {
        goto loc_801082B4;
    }
}

loc_80108264:
{
    goto loc_801082C0;
}

loc_80108268:
{
}

loc_8010826C:
{
    r0 = 10;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_801082C0;
    }
}

loc_80108274:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r9 = (static_cast<int32_t>(r3) >> 31);
    r8 = 0x80000000u;
    r8 = (r9 ^ r8);
    r8 = (r3 | r8);
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8010828C;
    }
}

loc_80108288:
{
    r3 = (0 - r3);
}

loc_8010828C:
{
    r8 = 1;
    goto loc_801082C0;
}

loc_80108294:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 8;
    goto loc_801082C0;
}

loc_801082A4:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 10;
    goto loc_801082C0;
}

loc_801082B4:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 16;
}

loc_801082C0:
{
    r9 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r9 = (r9 * r0);
    r11 = (r3 - r9);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801082D4:
{
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(10))) {
        goto loc_801082E0;
    }
}

loc_801082D8:
{
    r11 = (r11 + 48);
    goto loc_801082F8;
}

loc_801082E0:
{
    r9 = MemoryInline::FlatRead8((r5 + 5));
    r10 = (r11 + 55);
}

loc_801082EC:
{
    if ((static_cast<uint32_t>(r9) != static_cast<uint32_t>(120))) {
        goto loc_801082F4;
    }
}

loc_801082F0:
{
    r10 = (r11 + 87);
}

loc_801082F4:
{
    r11 = r10;
}

loc_801082F8:
{
}

loc_801082FC:
{
    MemoryInline::FlatWrite8((r6 + -1), static_cast<uint8_t>(r11));
    r6 = (r6 + -1);
    r7 = (r7 + 1);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801082C0;
    }
}

loc_8010830C:
{
}

loc_80108310:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(8))) {
        goto loc_80108338;
    }
}

loc_80108314:
{
    r3 = MemoryInline::FlatRead8((r5 + 3));
}

loc_8010831C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80108338;
    }
}

loc_80108320:
{
    r3 = MemoryInline::FlatRead8(r6);
}

loc_80108328:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(48))) {
        goto loc_80108338;
    }
}

loc_8010832C:
{
    r3 = 48;
    r6_stbu_ea_1 = (r6 + -1);
    MemoryInline::FlatWrite8(r6_stbu_ea_1, static_cast<uint8_t>(r3));
    r6 = r6_stbu_ea_1;
    r7 = (r7 + 1);
}

loc_80108338:
{
    r3 = MemoryInline::FlatRead8(r5);
}

loc_80108340:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(2))) {
        goto loc_8010838C;
    }
}

loc_80108344:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
}

loc_8010834C:
{
    MemoryInline::FlatWrite32((r5 + 12), r3);
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80108360;
    }
}

loc_80108354:
{
    r3 = MemoryInline::FlatRead8((r5 + 1));
}

loc_8010835C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010836C;
    }
}

loc_80108360:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    r3 = (r3 + -1);
    MemoryInline::FlatWrite32((r5 + 12), r3);
}

loc_8010836C:
{
}

loc_80108370:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(16))) {
        goto loc_8010838C;
    }
}

loc_80108374:
{
    r3 = MemoryInline::FlatRead8((r5 + 3));
}

loc_8010837C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010838C;
    }
}

loc_80108380:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    r3 = (r3 + -2);
    MemoryInline::FlatWrite32((r5 + 12), r3);
}

loc_8010838C:
{
    r9 = MemoryInline::FlatRead32((r5 + 12));
    r3 = (r4 - r6);
    r3 = (r9 + r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(509));
}

loc_8010839C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801083A8;
    }
}

loc_801083A0:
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

loc_801083A8:
{
    r4 = 48;
    goto loc_801083B8;
}

loc_801083B0:
{
    r6_stbu_ea_4 = (r6 + -1);
    MemoryInline::FlatWrite8(r6_stbu_ea_4, static_cast<uint8_t>(r4));
    r6 = r6_stbu_ea_4;
    r7 = (r7 + 1);
}

loc_801083B8:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_801083C0:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(r3))) {
        goto loc_801083B0;
    }
}

loc_801083C4:
{
}

loc_801083C8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(16))) {
        goto loc_801083E8;
    }
}

loc_801083CC:
{
    r0 = MemoryInline::FlatRead8((r5 + 3));
}

loc_801083D4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801083E8;
    }
}

loc_801083D8:
{
    r3 = MemoryInline::FlatRead8((r5 + 5));
    r0 = 48;
    MemoryInline::FlatWrite8((r6 + -1), static_cast<uint8_t>(r3));
    r6_stbu_ea_5 = (r6 + -2);
    MemoryInline::FlatWrite8(r6_stbu_ea_5, static_cast<uint8_t>(r0));
    r6 = r6_stbu_ea_5;
}

loc_801083E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801083EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801083FC;
    }
}

loc_801083F0:
{
    r0 = 45;
    r6_stbu_ea_7 = (r6 + -1);
    MemoryInline::FlatWrite8(r6_stbu_ea_7, static_cast<uint8_t>(r0));
    r6 = r6_stbu_ea_7;
    goto loc_80108424;
}

loc_801083FC:
{
    r0 = MemoryInline::FlatRead8((r5 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80108404:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80108414;
    }
}

loc_80108408:
{
    r0 = 43;
    r6_stbu_ea_8 = (r6 + -1);
    MemoryInline::FlatWrite8(r6_stbu_ea_8, static_cast<uint8_t>(r0));
    r6 = r6_stbu_ea_8;
    goto loc_80108424;
}

loc_80108414:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80108418:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80108424;
    }
}

loc_8010841C:
{
    r0 = 32;
    r6_stbu_ea_9 = (r6 + -1);
    MemoryInline::FlatWrite8(r6_stbu_ea_9, static_cast<uint8_t>(r0));
    r6 = r6_stbu_ea_9;
}

loc_80108424:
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
// RECOMP_REGISTRATION base 0x801081EC func_801081EC preserves=true fpr_mask=0x00000000
