#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80089EE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80089EE0;

loc_80089EE0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(64));
}

loc_80089EEC:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r5;
    r5 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8008A230;
    }
}

loc_80089F10:
{
    r3 = 0x802F0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + -12976);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80089F28u:
        goto loc_80089F28;
        break;
    case 0x8008A048u:
        goto loc_8008A048;
        break;
    case 0x8008A03Cu:
        goto loc_8008A03C;
        break;
    case 0x80089FC4u:
        goto loc_80089FC4;
        break;
    case 0x80089F40u:
        goto loc_80089F40;
        break;
    case 0x80089F34u:
        goto loc_80089F34;
        break;
    case 0x80089F88u:
        goto loc_80089F88;
        break;
    case 0x80089F58u:
        goto loc_80089F58;
        break;
    case 0x80089FD0u:
        goto loc_80089FD0;
        break;
    case 0x8008A00Cu:
        goto loc_8008A00C;
        break;
    case 0x8008A000u:
        goto loc_8008A000;
        break;
    case 0x8008A018u:
        goto loc_8008A018;
        break;
    case 0x8008A078u:
        goto loc_8008A078;
        break;
    case 0x8008A024u:
        goto loc_8008A024;
        break;
    case 0x80089F7Cu:
        goto loc_80089F7C;
        break;
    case 0x80089F4Cu:
        goto loc_80089F4C;
        break;
    case 0x80089FE8u:
        goto loc_80089FE8;
        break;
    case 0x80089FACu:
        goto loc_80089FAC;
        break;
    case 0x8008A060u:
        goto loc_8008A060;
        break;
    case 0x80089F64u:
        goto loc_80089F64;
        break;
    case 0x80089FDCu:
        goto loc_80089FDC;
        break;
    case 0x8008A06Cu:
        goto loc_8008A06C;
        break;
    case 0x80089FF4u:
        goto loc_80089FF4;
        break;
    case 0x80089F70u:
        goto loc_80089F70;
        break;
    case 0x80089F94u:
        goto loc_80089F94;
        break;
    case 0x80089FB8u:
        goto loc_80089FB8;
        break;
    case 0x8008A030u:
        goto loc_8008A030;
        break;
    case 0x80089FA0u:
        goto loc_80089FA0;
        break;
    case 0x8008A054u:
        goto loc_8008A054;
        break;
    case 0x8008A084u:
        goto loc_8008A084;
        break;
    case 0x8008A090u:
        goto loc_8008A090;
        break;
    case 0x8008A09Cu:
        goto loc_8008A09C;
        break;
    case 0x8008A0A8u:
        goto loc_8008A0A8;
        break;
    case 0x8008A0B4u:
        goto loc_8008A0B4;
        break;
    case 0x8008A0C0u:
        goto loc_8008A0C0;
        break;
    case 0x8008A0CCu:
        goto loc_8008A0CC;
        break;
    case 0x8008A0D8u:
        goto loc_8008A0D8;
        break;
    case 0x8008A0E4u:
        goto loc_8008A0E4;
        break;
    case 0x8008A0F0u:
        goto loc_8008A0F0;
        break;
    case 0x8008A0FCu:
        goto loc_8008A0FC;
        break;
    case 0x8008A108u:
        goto loc_8008A108;
        break;
    case 0x8008A114u:
        goto loc_8008A114;
        break;
    case 0x8008A120u:
        goto loc_8008A120;
        break;
    case 0x8008A12Cu:
        goto loc_8008A12C;
        break;
    case 0x8008A138u:
        goto loc_8008A138;
        break;
    case 0x8008A144u:
        goto loc_8008A144;
        break;
    case 0x8008A150u:
        goto loc_8008A150;
        break;
    case 0x8008A15Cu:
        goto loc_8008A15C;
        break;
    case 0x8008A168u:
        goto loc_8008A168;
        break;
    case 0x8008A174u:
        goto loc_8008A174;
        break;
    case 0x8008A180u:
        goto loc_8008A180;
        break;
    case 0x8008A18Cu:
        goto loc_8008A18C;
        break;
    case 0x8008A198u:
        goto loc_8008A198;
        break;
    case 0x8008A1A4u:
        goto loc_8008A1A4;
        break;
    case 0x8008A1B0u:
        goto loc_8008A1B0;
        break;
    case 0x8008A1BCu:
        goto loc_8008A1BC;
        break;
    case 0x8008A1C8u:
        goto loc_8008A1C8;
        break;
    case 0x8008A1D4u:
        goto loc_8008A1D4;
        break;
    case 0x8008A1E0u:
        goto loc_8008A1E0;
        break;
    case 0x8008A1ECu:
        goto loc_8008A1EC;
        break;
    case 0x8008A1F8u:
        goto loc_8008A1F8;
        break;
    case 0x8008A204u:
        goto loc_8008A204;
        break;
    case 0x8008A210u:
        goto loc_8008A210;
        break;
    case 0x8008A21Cu:
        goto loc_8008A21C;
        break;
    case 0x8008A228u:
        goto loc_8008A228;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[12] = r12;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80089F28:
{
    r5 = 0x80000000u;
    r5 = (r5 + 28416);
    goto loc_8008A230;
}

loc_80089F34:
{
    r5 = 0x80010000u;
    r5 = (r5 + 14068);
    goto loc_8008A230;
}

loc_80089F40:
{
    r5 = 0x80020000u;
    r5 = (r5 + 1264);
    goto loc_8008A230;
}

loc_80089F4C:
{
    r5 = 0x80020000u;
    r5 = (r5 + 11660);
    goto loc_8008A230;
}

loc_80089F58:
{
    r5 = 0x80020000u;
    r5 = (r5 + 32696);
    goto loc_8008A230;
}

loc_80089F64:
{
    r5 = 0x80030000u;
    r5 = (r5 + -23116);
    goto loc_8008A230;
}

loc_80089F70:
{
    r5 = 0x80030000u;
    r5 = (r5 + -12412);
    goto loc_8008A230;
}

loc_80089F7C:
{
    r5 = 0x80030000u;
    r5 = (r5 + 17236);
    goto loc_8008A230;
}

loc_80089F88:
{
    r5 = 0x80030000u;
    r5 = (r5 + 680);
    goto loc_8008A230;
}

loc_80089F94:
{
    r5 = 0x80030000u;
    r5 = (r5 + 26420);
    goto loc_8008A230;
}

loc_80089FA0:
{
    r5 = 0x80060000u;
    r5 = (r5 + -12488);
    goto loc_8008A230;
}

loc_80089FAC:
{
    r5 = 0x80050000u;
    r5 = (r5 + 13780);
    goto loc_8008A230;
}

loc_80089FB8:
{
    r5 = 0x80060000u;
    r5 = (r5 + -25284);
    goto loc_8008A230;
}

loc_80089FC4:
{
    r5 = 0x80040000u;
    r5 = (r5 + -16808);
    goto loc_8008A230;
}

loc_80089FD0:
{
    r5 = 0x80040000u;
    r5 = (r5 + 21680);
    goto loc_8008A230;
}

loc_80089FDC:
{
    r5 = 0x80050000u;
    r5 = (r5 + 27888);
    goto loc_8008A230;
}

loc_80089FE8:
{
    r5 = 0x80050000u;
    r5 = (r5 + 668);
    goto loc_8008A230;
}

loc_80089FF4:
{
    r5 = 0x80050000u;
    r5 = (r5 + 32088);
    goto loc_8008A230;
}

loc_8008A000:
{
    r5 = 0x80050000u;
    r5 = (r5 + -16816);
    goto loc_8008A230;
}

loc_8008A00C:
{
    r5 = 0x80040000u;
    r5 = (r5 + 31468);
    goto loc_8008A230;
}

loc_8008A018:
{
    r5 = 0x80050000u;
    r5 = (r5 + -8764);
    goto loc_8008A230;
}

loc_8008A024:
{
    r5 = 0x80070000u;
    r5 = (r5 + -26604);
    goto loc_8008A230;
}

loc_8008A030:
{
    r5 = 0x80070000u;
    r5 = (r5 + -10816);
    goto loc_8008A230;
}

loc_8008A03C:
{
    r5 = 0x80060000u;
    r5 = (r5 + 22452);
    goto loc_8008A230;
}

loc_8008A048:
{
    r5 = 0x80060000u;
    r5 = (r5 + 1332);
    goto loc_8008A230;
}

loc_8008A054:
{
    r5 = 0x80070000u;
    r5 = (r5 + -3184);
    goto loc_8008A230;
}

loc_8008A060:
{
    r5 = 0x80070000u;
    r5 = (r5 + -14628);
    goto loc_8008A230;
}

loc_8008A06C:
{
    r5 = 0x80070000u;
    r5 = (r5 + 22980);
    goto loc_8008A230;
}

loc_8008A078:
{
    r5 = 0x800B0000u;
    r5 = (r5 + 21352);
    goto loc_8008A230;
}

loc_8008A084:
{
    r5 = 0x800C0000u;
    r5 = (r5 + -14876);
    goto loc_8008A230;
}

loc_8008A090:
{
    r5 = 0x800C0000u;
    r5 = (r5 + -27532);
    goto loc_8008A230;
}

loc_8008A09C:
{
    r5 = 0x800D0000u;
    r5 = (r5 + 32316);
    goto loc_8008A230;
}

loc_8008A0A8:
{
    r5 = 0x800C0000u;
    r5 = (r5 + 24604);
    goto loc_8008A230;
}

loc_8008A0B4:
{
    r5 = 0x80040000u;
    r5 = (r5 + -3336);
    goto loc_8008A230;
}

loc_8008A0C0:
{
    r5 = 0x80010000u;
    r5 = (r5 + 23292);
    goto loc_8008A230;
}

loc_8008A0CC:
{
    r5 = 0x800D0000u;
    r5 = (r5 + 20832);
    goto loc_8008A230;
}

loc_8008A0D8:
{
    r5 = 0x800B0000u;
    r5 = (r5 + -11264);
    goto loc_8008A230;
}

loc_8008A0E4:
{
    r5 = 0x80010000u;
    r5 = (r5 + -1992);
    goto loc_8008A230;
}

loc_8008A0F0:
{
    r5 = 0x80090000u;
    r5 = (r5 + 2388);
    goto loc_8008A230;
}

loc_8008A0FC:
{
    r5 = 0x80020000u;
    r5 = (r5 + -9000);
    goto loc_8008A230;
}

loc_8008A108:
{
    r5 = 0x80010000u;
    r5 = (r5 + 1984);
    goto loc_8008A230;
}

loc_8008A114:
{
    r5 = 0x800A0000u;
    r5 = (r5 + -5944);
    goto loc_8008A230;
}

loc_8008A120:
{
    r5 = 0x800D0000u;
    r5 = (r5 + -31296);
    goto loc_8008A230;
}

loc_8008A12C:
{
    r5 = 0x800D0000u;
    r5 = (r5 + -20084);
    goto loc_8008A230;
}

loc_8008A138:
{
    r5 = 0x800A0000u;
    r5 = (r5 + -10828);
    goto loc_8008A230;
}

loc_8008A144:
{
    r5 = 0x800A0000u;
    r5 = (r5 + 30124);
    goto loc_8008A230;
}

loc_8008A150:
{
    r5 = 0x800A0000u;
    r5 = (r5 + 23084);
    goto loc_8008A230;
}

loc_8008A15C:
{
    r5 = 0x800B0000u;
    r5 = (r5 + -28992);
    goto loc_8008A230;
}

loc_8008A168:
{
    r5 = 0x800B0000u;
    r5 = (r5 + -18224);
    goto loc_8008A230;
}

loc_8008A174:
{
    r5 = 0x80080000u;
    r5 = (r5 + -27168);
    goto loc_8008A230;
}

loc_8008A180:
{
    r5 = 0x80080000u;
    r5 = (r5 + -19844);
    goto loc_8008A230;
}

loc_8008A18C:
{
    r5 = 0x800A0000u;
    r5 = (r5 + 2656);
    goto loc_8008A230;
}

loc_8008A198:
{
    r5 = 0x80090000u;
    r5 = (r5 + 8088);
    goto loc_8008A230;
}

loc_8008A1A4:
{
    r5 = 0x80010000u;
    r5 = (r5 + -5080);
    goto loc_8008A230;
}

loc_8008A1B0:
{
    r5 = 0x800A0000u;
    r5 = (r5 + 17788);
    goto loc_8008A230;
}

loc_8008A1BC:
{
    r5 = 0x80010000u;
    r5 = (r5 + -21196);
    goto loc_8008A230;
}

loc_8008A1C8:
{
    r5 = 0x80010000u;
    r5 = (r5 + -19276);
    goto loc_8008A230;
}

loc_8008A1D4:
{
    r5 = 0x80010000u;
    r5 = (r5 + -15644);
    goto loc_8008A230;
}

loc_8008A1E0:
{
    r5 = 0x800D0000u;
    r5 = (r5 + -2332);
    goto loc_8008A230;
}

loc_8008A1EC:
{
    r5 = 0x80080000u;
    r5 = (r5 + 12016);
    goto loc_8008A230;
}

loc_8008A1F8:
{
    r5 = 0x800A0000u;
    r5 = (r5 + -19812);
    goto loc_8008A230;
}

loc_8008A204:
{
    r5 = 0x800A0000u;
    r5 = (r5 + -24376);
    goto loc_8008A230;
}

loc_8008A210:
{
    r5 = 0x800B0000u;
    r5 = (r5 + 10272);
    goto loc_8008A230;
}

loc_8008A21C:
{
    r5 = 0x800B0000u;
    r5 = (r5 + 16068);
    goto loc_8008A230;
}

loc_8008A228:
{
    r5 = 0x800C0000u;
    r5 = (r5 + 16680);
}

loc_8008A230:
{
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r4 = r5;
    r5 = 3;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x8008A24Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r4 = r29;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 52));
    ctr = r12;
    ctx->lr = 0x8008A264u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 31;
    r3 = (r30 + 1020);
    r4 = 255;
    ctr = r0;
}

loc_8008A274:
{
    r0 = MemoryInline::FlatRead32(r3);
    r4 = (r4 + -8);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    r0 = MemoryInline::FlatRead32((r3 + -4));
    MemoryInline::FlatWrite32(r3, r0);
    r0 = MemoryInline::FlatRead32((r3 + -8));
    MemoryInline::FlatWrite32((r3 + -4), r0);
    r0 = MemoryInline::FlatRead32((r3 + -12));
    MemoryInline::FlatWrite32((r3 + -8), r0);
    r0 = MemoryInline::FlatRead32((r3 + -16));
    MemoryInline::FlatWrite32((r3 + -12), r0);
    r0 = MemoryInline::FlatRead32((r3 + -20));
    MemoryInline::FlatWrite32((r3 + -16), r0);
    r0 = MemoryInline::FlatRead32((r3 + -24));
    MemoryInline::FlatWrite32((r3 + -20), r0);
    r0 = MemoryInline::FlatRead32((r3 + -28));
    MemoryInline::FlatWrite32((r3 + -24), r0);
    r3 = (r3 + -32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008A274;
    }
}

loc_8008A2C0:
{
    r0 = (r4 + -1);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r5 = (r4 + -2);
    r6 = (r30 + r0);
    r3 = (r30 + r3);
    r6 = MemoryInline::FlatRead32((r6 + 4));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r5 = (r5_rot_0 & -4);
    MemoryInline::FlatWrite32((r3 + 4), r6);
    r6 = (r30 + r5);
    r0 = (r4 + -3);
    r6 = MemoryInline::FlatRead32((r6 + 4));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_1 & -4);
    MemoryInline::FlatWrite32(r3, r6);
    r6 = (r30 + r5);
    r0 = (r4 + -4);
    r7 = MemoryInline::FlatRead32((r6 + 4));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_2 & -4);
    MemoryInline::FlatWrite32((r3 + -4), r7);
    r7 = (r30 + r5);
    r0 = (r4 + -5);
    r5 = (r4 + -6);
    r7 = MemoryInline::FlatRead32((r7 + 4));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r6 = (r6_rot_0 & -4);
    MemoryInline::FlatWrite32((r3 + -8), r7);
    r0 = (r4 + -7);
    r6 = (r30 + r6);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    r6 = MemoryInline::FlatRead32((r6 + 4));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    MemoryInline::FlatWrite32((r3 + -12), r6);
    r5 = (r30 + r4);
    r4 = (r30 + r0);
    r0 = MemoryInline::FlatRead32((r5 + 4));
    MemoryInline::FlatWrite32((r3 + -16), r0);
    r0 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r3 + -20), r0);
    r3 = MemoryInline::FlatRead32((r30 + 8));
    MemoryInline::FlatWrite32((r30 + 4), r31);
    r0 = (r3 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008A364:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008A38C;
    }
}

loc_8008A368:
{
    r4 = 0x802F0000u;
    r3 = 0x80250000u;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r4 = (r4 + -13240);
    r3 = (r3 + 21984);
    r4_addr_0 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_0);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8008A388u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8008A3B8;
}

loc_8008A38C:
{
    r5 = 0x802F0000u;
    r6 = 0x80250000u;
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r5 = (r5 + -13240);
    r6 = (r6 + 21984);
    r5_addr_1 = (r5 + r3);
    r4 = MemoryInline::FlatRead32(r5_addr_1);
    r3 = (r6 + 33);
    r5_addr_2 = (r5 + r0);
    r5 = MemoryInline::FlatRead32(r5_addr_2);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8008A3B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8008A3B8:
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80089EE0 func_80089EE0 preserves=true fpr_mask=0x00000000
