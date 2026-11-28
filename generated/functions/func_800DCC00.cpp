#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DCC00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800DCC00;

loc_800DCC00:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800DCC04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DCD50;
    }
}

loc_800DCC08:
{
    r6 = 4;
    r0 = 2;
    goto loc_800DCD28;
}

loc_800DCC18:
{
    r10 = 0;
    ctr = r0;
}

loc_800DCC20:
{
    r9 = (r10 & 1);
}

loc_800DCC24:
{
    r8 = 240;
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800DCC30;
    }
}

loc_800DCC2C:
{
    r8 = 15;
}

loc_800DCC30:
{
    r5 = (0 - r9);
    r7 = MemoryInline::FlatRead8(r4);
    r5 = (r5 | r9);
    r5 = (static_cast<int32_t>(r5) >> 31);
    r7 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r5 = (r6 & ~r5);
    r7 = (r7 & r8);
    r5 = (r5 & 255);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = PPC_Sraw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r5));
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(0))) {
        goto loc_800DCC6C;
    }
}

loc_800DCC58:
{
}

loc_800DCC5C:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(10))) {
        goto loc_800DCC6C;
    }
}

loc_800DCC60:
{
    r5 = (r5 + 48);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r5));
    goto loc_800DCC90;
}

loc_800DCC6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(10));
}

loc_800DCC70:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800DCC88;
    }
}

loc_800DCC74:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(16));
}

loc_800DCC78:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800DCC88;
    }
}

loc_800DCC7C:
{
    r5 = (r5 + 87);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r5));
    goto loc_800DCC90;
}

loc_800DCC88:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_800DCC90:
{
}

loc_800DCC94:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800DCC9C;
    }
}

loc_800DCC98:
{
    r4 = (r4 + 1);
}

loc_800DCC9C:
{
    r10 = (r10 + 1);
    r8 = 240;
    r9 = (r10 & 1);
}

loc_800DCCA8:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800DCCB0;
    }
}

loc_800DCCAC:
{
    r8 = 15;
}

loc_800DCCB0:
{
    r5 = (0 - r9);
    r7 = MemoryInline::FlatRead8(r4);
    r5 = (r5 | r9);
    r5 = (static_cast<int32_t>(r5) >> 31);
    r7 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r5 = (r6 & ~r5);
    r7 = (r7 & r8);
    r5 = (r5 & 255);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = PPC_Sraw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r5));
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(0))) {
        goto loc_800DCCEC;
    }
}

loc_800DCCD8:
{
}

loc_800DCCDC:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(10))) {
        goto loc_800DCCEC;
    }
}

loc_800DCCE0:
{
    r5 = (r5 + 48);
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r5));
    goto loc_800DCD10;
}

loc_800DCCEC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(10));
}

loc_800DCCF0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800DCD08;
    }
}

loc_800DCCF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(16));
}

loc_800DCCF8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800DCD08;
    }
}

loc_800DCCFC:
{
    r5 = (r5 + 87);
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r5));
    goto loc_800DCD10;
}

loc_800DCD08:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_800DCD10:
{
}

loc_800DCD14:
{
    r3 = (r3 + 2);
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800DCD20;
    }
}

loc_800DCD1C:
{
    r4 = (r4 + 1);
}

loc_800DCD20:
{
    r10 = (r10 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800DCC20;
    }
}

loc_800DCD28:
{
    r5 = MemoryInline::FlatRead8(r4);
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800DCC18;
    }
}

loc_800DCD34:
{
    r5 = MemoryInline::FlatRead8((r4 + 1));
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DCC18;
    }
}

loc_800DCD40:
{
    r0 = 0;
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_800DCD50:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007F9 gpr_write=0x000007F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800DCC00 func_800DCC00 preserves=true fpr_mask=0x00000000
