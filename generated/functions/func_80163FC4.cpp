#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80163FC4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80163FC4;

loc_80163FC4:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80310000u;
    r31 = (r31 + -4456);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r0 = MemoryInline::FlatRead16((r5 + 4));
    r8 = MemoryInline::FlatRead16((r5 + 2));
    r6 = (r5 + r0);
    r7 = (r6 + 8);
}

loc_80164000:
{
    r0 = r7;
    if ((static_cast<uint32_t>(r8) >= static_cast<uint32_t>(3))) {
        goto loc_80164034;
    }
}

loc_80164008:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80164018:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016402C;
    }
}

loc_8016401C:
{
    r5 = r8;
    r4 = (r31 + 0);
    r3 = 589824;
    ctx->lr = 0x8016402Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8016402C:
{
    r3 = 50;
    goto loc_8016451C;
}

loc_80164034:
{
    r8 = MemoryInline::FlatRead8(r7);
    r6 = (r8 & 2);
    r9 = (r8 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_80164040:
{
    r6 = (static_cast<int32_t>(r6) >> 1);
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r6));
    r6 = MemoryInline::FlatRead8(r7);
    r7 = (r7 + 1);
    r8 = (static_cast<int32_t>(r6) >> 2);
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r8));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80164074;
    }
}

loc_8016405C:
{
    r6 = MemoryInline::FlatRead8(r7);
    r8 = (r8 & 255);
    r7 = (r7 + 1);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(6));
    r6 = (r6_rot_1 & -64);
    r6 = (r8 + r6);
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r6));
}

loc_80164074:
{
    r6 = MemoryInline::FlatRead8(r7);
    r6 = (r6 & -17);
    MemoryInline::FlatWrite8((r4 + 1), static_cast<uint8_t>(r6));
    r6 = MemoryInline::FlatRead8(r7);
    r6 = (r6 & 16);
    r6 = (static_cast<int32_t>(r6) >> 4);
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r6));
    r6 = MemoryInline::FlatRead8((r7 + 1));
    r7 = (r7 + 2);
    r10 = (r6 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(0));
}

loc_8016409C:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r6) >> 1);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801640B8;
    }
}

loc_801640A4:
{
    r6 = MemoryInline::FlatRead8(r7);
    r7 = (r7 + 1);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(7));
    r6 = (r6_rot_3 & -128);
    r6 = (r8 + r6);
    r8 = (r6 & 65535);
}

loc_801640B8:
{
    r6 = PPC_CntlzwInline(static_cast<uint32_t>(r10));
    r9 = PPC_CntlzwInline(static_cast<uint32_t>(r9));
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r11 = (r11_rot_1 & 134217727);
    r6 = MemoryInline::FlatRead16((r5 + 4));
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(27));
    r10 = (r10_rot_1 & 134217727);
    r9 = MemoryInline::FlatRead16((r5 + 2));
    r11 = (r10 + r11);
    r10 = (r11 + 4);
    r6 = (r11 + r6);
    r9 = (r9 - r10);
    r6 = (r6 + 3);
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r9));
    MemoryInline::FlatWrite16((r5 + 4), static_cast<uint16_t>(r6));
    r6 = MemoryInline::FlatRead8((r3 + 114));
}

loc_801640F4:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(2))) {
        goto loc_80164144;
    }
}

loc_801640F8:
{
    r6 = MemoryInline::FlatRead8((r4 + 1));
}

loc_80164100:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(239))) {
        goto loc_80164144;
    }
}

loc_80164104:
{
    r6 = MemoryInline::FlatRead8(r4);
}

loc_8016410C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80164144;
    }
}

loc_80164110:
{
    r6 = MemoryInline::FlatRead8((r4 + 4));
}

loc_80164118:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(1))) {
        goto loc_80164144;
    }
}

loc_8016411C:
{
    r6 = MemoryInline::FlatRead8(r7);
    r7 = (r7 + 1);
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r6));
    r9 = MemoryInline::FlatRead16((r5 + 2));
    r6 = MemoryInline::FlatRead16((r5 + 4));
    r9 = (r9 + -1);
    r6 = (r6 + 1);
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r9));
    MemoryInline::FlatWrite16((r5 + 4), static_cast<uint16_t>(r6));
    goto loc_8016414C;
}

loc_80164144:
{
    r6 = 0;
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r6));
}

loc_8016414C:
{
    r5 = MemoryInline::FlatRead16((r5 + 2));
    r6 = (r8 & 65535);
}

loc_80164158:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(r6))) {
        goto loc_80164184;
    }
}

loc_8016415C:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8016416C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016417C;
    }
}

loc_80164170:
{
    r4 = (r31 + 16);
    r3 = 589824;
    ctx->lr = 0x8016417Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140460u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8016417C:
{
    r3 = 50;
    goto loc_8016451C;
}

loc_80164184:
{
    r9 = MemoryInline::FlatRead8((r4 + 1));
    r7_addr_1 = (r7 + r6);
    r5 = MemoryInline::FlatRead8(r7_addr_1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(67));
}

loc_80164190:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016439C;
    }
}

loc_80164194:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801641B0;
    }
}

loc_80164198:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(47));
}

loc_8016419C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801641C8;
    }
}

loc_801641A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80164518;
    }
}

loc_801641A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(15));
}

loc_801641A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80164308;
    }
}

loc_801641AC:
{
    goto loc_80164518;
}

loc_801641B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(239));
}

loc_801641B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016443C;
    }
}

loc_801641B8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80164518;
    }
}

loc_801641BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(99));
}

loc_801641C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80164268;
    }
}

loc_801641C4:
{
    goto loc_80164518;
}

loc_801641C8:
{
    r6 = MemoryInline::FlatRead8((r3 + 109));
}

loc_801641D0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801641E0;
    }
}

loc_801641D4:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
}

loc_801641DC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80164238;
    }
}

loc_801641E0:
{
}

loc_801641E4:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_801641F4;
    }
}

loc_801641E8:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
}

loc_801641F0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80164238;
    }
}

loc_801641F4:
{
    r3 = MemoryInline::FlatRead8((r4 + 4));
}

loc_801641FC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80164238;
    }
}

loc_80164200:
{
    r3 = (r8 & 65535);
}

loc_80164204:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80164238;
    }
}

loc_80164208:
{
    r3 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80164210:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80164224;
    }
}

loc_80164214:
{
}

loc_80164218:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(2))) {
        goto loc_80164238;
    }
}

loc_8016421C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(61));
}

loc_80164220:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80164238;
    }
}

loc_80164224:
{
    r4 = r0;
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80164B94u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80164234:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80164260;
    }
}

loc_80164238:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80164248:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80164258;
    }
}

loc_8016424C:
{
    r4 = (r31 + 36);
    r3 = 589824;
    ctx->lr = 0x80164258u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80164258:
{
    r3 = 50;
    goto loc_8016451C;
}

loc_80164260:
{
    r3 = 0;
    goto loc_8016451C;
}

loc_80164268:
{
    r6 = MemoryInline::FlatRead8((r3 + 109));
}

loc_80164270:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80164280;
    }
}

loc_80164274:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
}

loc_8016427C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801642D8;
    }
}

loc_80164280:
{
}

loc_80164284:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_80164294;
    }
}

loc_80164288:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
}

loc_80164290:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801642D8;
    }
}

loc_80164294:
{
    r3 = MemoryInline::FlatRead8((r4 + 4));
}

loc_8016429C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801642D8;
    }
}

loc_801642A0:
{
    r3 = (r8 & 65535);
}

loc_801642A4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801642D8;
    }
}

loc_801642A8:
{
    r3 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801642B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801642C4;
    }
}

loc_801642B4:
{
}

loc_801642B8:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(2))) {
        goto loc_801642D8;
    }
}

loc_801642BC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(61));
}

loc_801642C0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801642D8;
    }
}

loc_801642C4:
{
    r4 = r0;
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80164B94u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801642D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80164300;
    }
}

loc_801642D8:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801642E8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801642F8;
    }
}

loc_801642EC:
{
    r3 = 589824;
    r4 = (r13 + -28664);
    ctx->lr = 0x801642F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801642F8:
{
    r3 = 50;
    goto loc_8016451C;
}

loc_80164300:
{
    r3 = 1;
    goto loc_8016451C;
}

loc_80164308:
{
    r6 = MemoryInline::FlatRead8((r3 + 109));
}

loc_80164310:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80164320;
    }
}

loc_80164314:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
}

loc_8016431C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8016436C;
    }
}

loc_80164320:
{
}

loc_80164324:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_80164334;
    }
}

loc_80164328:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
}

loc_80164330:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8016436C;
    }
}

loc_80164334:
{
    r3 = (r8 & 65535);
}

loc_80164338:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8016436C;
    }
}

loc_8016433C:
{
    r3 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80164344:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80164358;
    }
}

loc_80164348:
{
}

loc_8016434C:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(2))) {
        goto loc_8016436C;
    }
}

loc_80164350:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(61));
}

loc_80164354:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016436C;
    }
}

loc_80164358:
{
    r4 = r0;
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80164B94u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80164368:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80164394;
    }
}

loc_8016436C:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8016437C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016438C;
    }
}

loc_80164380:
{
    r3 = 589824;
    r4 = (r13 + -28656);
    ctx->lr = 0x8016438Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8016438C:
{
    r3 = 50;
    goto loc_8016451C;
}

loc_80164394:
{
    r3 = 2;
    goto loc_8016451C;
}

loc_8016439C:
{
    r6 = MemoryInline::FlatRead8((r3 + 109));
}

loc_801643A4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801643B4;
    }
}

loc_801643A8:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
}

loc_801643B0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8016440C;
    }
}

loc_801643B4:
{
}

loc_801643B8:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_801643C8;
    }
}

loc_801643BC:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
}

loc_801643C4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8016440C;
    }
}

loc_801643C8:
{
    r3 = MemoryInline::FlatRead8((r4 + 4));
}

loc_801643D0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8016440C;
    }
}

loc_801643D4:
{
    r3 = (r8 & 65535);
}

loc_801643D8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8016440C;
    }
}

loc_801643DC:
{
    r3 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801643E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801643F8;
    }
}

loc_801643E8:
{
}

loc_801643EC:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(2))) {
        goto loc_8016440C;
    }
}

loc_801643F0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(61));
}

loc_801643F4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016440C;
    }
}

loc_801643F8:
{
    r4 = r0;
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80164B94u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80164408:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80164434;
    }
}

loc_8016440C:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8016441C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016442C;
    }
}

loc_80164420:
{
    r4 = (r31 + 48);
    r3 = 589824;
    ctx->lr = 0x8016442Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8016442C:
{
    r3 = 50;
    goto loc_8016451C;
}

loc_80164434:
{
    r3 = 3;
    goto loc_8016451C;
}

loc_8016443C:
{
    r3 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80164444:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80164480;
    }
}

loc_80164448:
{
}

loc_8016444C:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(2))) {
        goto loc_80164458;
    }
}

loc_80164450:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(61));
}

loc_80164454:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80164480;
    }
}

loc_80164458:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80164468:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80164478;
    }
}

loc_8016446C:
{
    r4 = (r31 + 60);
    r3 = 589824;
    ctx->lr = 0x80164478u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80164478:
{
    r3 = 50;
    goto loc_8016451C;
}

loc_80164480:
{
    r4 = r0;
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80164B94u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = (r3 & 255);
}

loc_80164490:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801644BC;
    }
}

loc_80164494:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801644A4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801644B4;
    }
}

loc_801644A8:
{
    r4 = (r31 + 84);
    r3 = 589824;
    ctx->lr = 0x801644B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801644B4:
{
    r3 = 50;
    goto loc_8016451C;
}

loc_801644BC:
{
    r3 = MemoryInline::FlatRead8((r29 + 109));
}

loc_801644C4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801644D4;
    }
}

loc_801644C8:
{
    r0 = MemoryInline::FlatRead8((r30 + 2));
}

loc_801644D0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801644E8;
    }
}

loc_801644D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801644D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80164510;
    }
}

loc_801644DC:
{
    r0 = MemoryInline::FlatRead8((r30 + 2));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801644E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80164510;
    }
}

loc_801644E8:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801644F8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80164508;
    }
}

loc_801644FC:
{
    r4 = (r31 + 100);
    r3 = 589824;
    ctx->lr = 0x80164508u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80164508:
{
    r3 = 4;
    goto loc_8016451C;
}

loc_80164510:
{
    r3 = 4;
    goto loc_8016451C;
}

loc_80164518:
{
    r3 = 50;
}

loc_8016451C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80163FC4 func_80163FC4 preserves=true fpr_mask=0x00000000
