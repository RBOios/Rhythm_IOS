#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80152F10(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_8 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80152F10;

loc_80152F10:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x803B0000u;
    r31 = (r31 + -27456);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = (r31 + 52);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r0 = MemoryInline::FlatRead8((r31 + 126));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80152F40:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015310C;
    }
}

loc_80152F44:
{
    r5 = MemoryInline::FlatRead16(r3);
}

loc_80152F4C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_8015305C;
    }
}

loc_80152F50:
{
    r0 = MemoryInline::FlatRead8((r31 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80152F58:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80152F74;
    }
}

loc_80152F5C:
{
    r3 = 917504;
    r4 = 0x80310000u;
    r6 = (r29 + 4);
    r3 = (r3 + 3);
    r4 = (r4 + -14824);
    ctx->lr = 0x80152F74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140460u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80152F74:
{
    r3 = (r30 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r5 = r3;
    r3 = (r30 + 8);
    r4 = (r29 + 4);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010A3F0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80152F90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80152FB4;
    }
}

loc_80152F94:
{
    r4 = MemoryInline::FlatRead32((r31 + 48));
    r3 = (r30 + 2);
    r5 = 6;
    r4 = (r4 + 2);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = 0;
    MemoryInline::FlatWriteRam16(r30, static_cast<uint16_t>(r0));
    goto loc_801530E4;
}

loc_80152FB4:
{
    r3 = MemoryInline::FlatRead32((r31 + 48));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014B3F4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80152FC0:
{
    MemoryInline::FlatWriteRam32((r31 + 48), r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80153050;
    }
}

loc_80152FC8:
{
    r4 = 0x80150000u;
    r3 = (r3 + 2);
    r4 = (r4 + 12048);
    ctx->lr = 0x80152FD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014B11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80152FE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015310C;
    }
}

loc_80152FE4:
{
    r0 = MemoryInline::FlatRead16(r29);
    r0 = (r0 & 255);
}

loc_80152FF0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(8))) {
        goto loc_80153044;
    }
}

loc_80152FF4:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + -14660);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8015300Cu:
        goto loc_8015300C;
        break;
    case 0x80153014u:
        goto loc_80153014;
        break;
    case 0x8015301Cu:
        goto loc_8015301C;
        break;
    case 0x80153044u:
        goto loc_80153044;
        break;
    case 0x80153024u:
        goto loc_80153024;
        break;
    case 0x8015302Cu:
        goto loc_8015302C;
        break;
    case 0x80153034u:
        goto loc_80153034;
        break;
    case 0x8015303Cu:
        goto loc_8015303C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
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

loc_8015300C:
{
    r0 = 0;
    goto loc_80153048;
}

loc_80153014:
{
    r0 = 267;
    goto loc_80153048;
}

loc_8015301C:
{
    r0 = 259;
    goto loc_80153048;
}

loc_80153024:
{
    r0 = 265;
    goto loc_80153048;
}

loc_8015302C:
{
    r0 = 268;
    goto loc_80153048;
}

loc_80153034:
{
    r0 = 269;
    goto loc_80153048;
}

loc_8015303C:
{
    r0 = 277;
    goto loc_80153048;
}

loc_80153044:
{
    r0 = 276;
}

loc_80153048:
{
    MemoryInline::FlatWriteRam16(r30, static_cast<uint16_t>(r0));
    goto loc_801530E4;
}

loc_80153050:
{
    r0 = 258;
    MemoryInline::FlatWriteRam16(r30, static_cast<uint16_t>(r0));
    goto loc_801530E4;
}

loc_8015305C:
{
    r0 = MemoryInline::FlatRead8((r31 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80153064:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8015307C;
    }
}

loc_80153068:
{
    r3 = 917504;
    r4 = 0x80310000u;
    r3 = (r3 + 3);
    r4 = (r4 + -14756);
    ctx->lr = 0x8015307Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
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
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8015307C:
{
    r0 = MemoryInline::FlatRead16(r29);
    r0 = (r0 & 255);
}

loc_80153088:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(8))) {
        goto loc_801530DC;
    }
}

loc_8015308C:
{
    r3 = 0x80310000u;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r3 + -14696);
    r3_addr_4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_4);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x801530A4u:
        goto loc_801530A4;
        break;
    case 0x801530ACu:
        goto loc_801530AC;
        break;
    case 0x801530B4u:
        goto loc_801530B4;
        break;
    case 0x801530DCu:
        goto loc_801530DC;
        break;
    case 0x801530BCu:
        goto loc_801530BC;
        break;
    case 0x801530C4u:
        goto loc_801530C4;
        break;
    case 0x801530CCu:
        goto loc_801530CC;
        break;
    case 0x801530D4u:
        goto loc_801530D4;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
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

loc_801530A4:
{
    r0 = 0;
    goto loc_801530E0;
}

loc_801530AC:
{
    r0 = 267;
    goto loc_801530E0;
}

loc_801530B4:
{
    r0 = 259;
    goto loc_801530E0;
}

loc_801530BC:
{
    r0 = 265;
    goto loc_801530E0;
}

loc_801530C4:
{
    r0 = 268;
    goto loc_801530E0;
}

loc_801530CC:
{
    r0 = 269;
    goto loc_801530E0;
}

loc_801530D4:
{
    r0 = 277;
    goto loc_801530E0;
}

loc_801530DC:
{
    r0 = 276;
}

loc_801530E0:
{
    MemoryInline::FlatWriteRam16(r30, static_cast<uint16_t>(r0));
}

loc_801530E4:
{
    r12 = MemoryInline::FlatRead32((r31 + 44));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801530EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80153100;
    }
}

loc_801530F0:
{
    r4 = r30;
    r3 = 5;
    ctr = r12;
    ctx->lr = 0x80153100u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80153100:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r31 + 126), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam32((r31 + 44), r0);
}

loc_8015310C:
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
// RECOMP_REGISTRATION base 0x80152F10 func_80152F10 preserves=true fpr_mask=0x00000000
