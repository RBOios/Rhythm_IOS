#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80100190(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r8_addr_1 = 0;
    uint32_t r8_addr_2 = 0;
    uint32_t r8_addr_3 = 0;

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
    uint32_t r12 = ctx->gpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80100190;

loc_80100190:
{
}

loc_80100194:
{
    if ((static_cast<uint32_t>(r5) > static_cast<uint32_t>(60))) {
        goto loc_801001D4;
    }
}

loc_80100198:
{
    r8 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r8 = (r8 + 21032);
    r8_addr_1 = (r8 + r0);
    r8 = MemoryInline::FlatRead32(r8_addr_1);
    ctr = r8;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x801001B0u:
        goto loc_801001B0;
        break;
    case 0x801001BCu:
        goto loc_801001BC;
        break;
    case 0x801001C8u:
        goto loc_801001C8;
        break;
    case 0x801001D4u:
        goto loc_801001D4;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_801001B0:
{
    r10 = 3;
    r0 = 3;
    goto loc_801001DC;
}

loc_801001BC:
{
    r10 = 3;
    r0 = 2;
    goto loc_801001DC;
}

loc_801001C8:
{
    r10 = 2;
    r0 = 2;
    goto loc_801001DC;
}

loc_801001D4:
{
    r0 = 0;
    r10 = 0;
}

loc_801001DC:
{
}

loc_801001E0:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(6))) {
        goto loc_801001EC;
    }
}

loc_801001E4:
{
}

loc_801001E8:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(22))) {
        goto loc_801001F4;
    }
}

loc_801001EC:
{
    r11 = 64;
    goto loc_801001F8;
}

loc_801001F4:
{
    r11 = 32;
}

loc_801001F8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
}

loc_801001FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80100280;
    }
}

loc_80100200:
{
    r5 = 1;
    r12 = 0;
    r8 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r10));
    r9 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
    ctr = r7;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(0));
}

loc_80100218:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801002AC;
    }
}

loc_8010021C:
{
    r6 = (r3 + r8);
    r5 = (r4 + r9);
    r6 = (r6 + -1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_8010022C:
{
    r6 = PPC_Sraw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r10));
    r5 = (r5 + -1);
    r6 = (r11 * r6);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r0) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = PPC_Sraw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
    r5 = (r6 * r5);
    r12 = (r12 + r5);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80100250;
    }
}

loc_80100248:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_8010024C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801002AC;
    }
}

loc_80100250:
{
}

loc_80100254:
{
    r5 = 1;
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(1))) {
        goto loc_80100260;
    }
}

loc_8010025C:
{
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r5 = (r5_rot_2 & 32767);
}

loc_80100260:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_80100264:
{
    r3 = (r5 & 65535);
    r5 = 1;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80100274;
    }
}

loc_80100270:
{
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(31));
    r5 = (r5_rot_4 & 32767);
}

loc_80100274:
{
    r4 = (r5 & 65535);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010021C;
    }
}

loc_8010027C:
{
    goto loc_801002AC;
}

loc_80100280:
{
    r6 = 1;
    r5 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r10));
    r5 = (r3 + r5);
    r3 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
    r5 = (r5 + -1);
    r5 = PPC_Sraw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r10));
    r3 = (r4 + r3);
    r4 = (r11 * r5);
    r3 = (r3 + -1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r0) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = PPC_Sraw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r12 = (r4 * r0);
}

loc_801002AC:
{
    r3 = r12;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00001FF9 gpr_write=0x00001F79 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80100190 func_80100190 preserves=true fpr_mask=0x00000000
