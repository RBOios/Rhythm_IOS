#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80194FC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r10_addr_1 = 0;
    uint32_t r10_addr_2 = 0;
    uint32_t r10_addr_3 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r31_rot_1 = 0;
    uint32_t r31_rot_2 = 0;
    uint32_t r31_rot_3 = 0;
    uint32_t r31_rot_4 = 0;
    uint32_t r31_rot_5 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_10 = 0;
    uint32_t r8_rot_11 = 0;
    uint32_t r8_rot_12 = 0;
    uint32_t r8_rot_13 = 0;
    uint32_t r8_rot_14 = 0;
    uint32_t r8_rot_15 = 0;
    uint32_t r8_rot_16 = 0;
    uint32_t r8_rot_17 = 0;
    uint32_t r8_rot_18 = 0;
    uint32_t r8_rot_19 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_20 = 0;
    uint32_t r8_rot_21 = 0;
    uint32_t r8_rot_22 = 0;
    uint32_t r8_rot_23 = 0;
    uint32_t r8_rot_24 = 0;
    uint32_t r8_rot_25 = 0;
    uint32_t r8_rot_26 = 0;
    uint32_t r8_rot_27 = 0;
    uint32_t r8_rot_28 = 0;
    uint32_t r8_rot_29 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_30 = 0;
    uint32_t r8_rot_31 = 0;
    uint32_t r8_rot_32 = 0;
    uint32_t r8_rot_33 = 0;
    uint32_t r8_rot_34 = 0;
    uint32_t r8_rot_35 = 0;
    uint32_t r8_rot_36 = 0;
    uint32_t r8_rot_37 = 0;
    uint32_t r8_rot_38 = 0;
    uint32_t r8_rot_39 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_40 = 0;
    uint32_t r8_rot_41 = 0;
    uint32_t r8_rot_42 = 0;
    uint32_t r8_rot_43 = 0;
    uint32_t r8_rot_44 = 0;
    uint32_t r8_rot_45 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
    uint32_t r8_rot_8 = 0;
    uint32_t r8_rot_9 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_10 = 0;
    uint32_t r9_rot_11 = 0;
    uint32_t r9_rot_12 = 0;
    uint32_t r9_rot_13 = 0;
    uint32_t r9_rot_14 = 0;
    uint32_t r9_rot_15 = 0;
    uint32_t r9_rot_16 = 0;
    uint32_t r9_rot_17 = 0;
    uint32_t r9_rot_18 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
    uint32_t r9_rot_8 = 0;
    uint32_t r9_rot_9 = 0;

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
    uint32_t r12 = ctx->gpr[12];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80194FC0;

loc_80194FC0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r6 = 0x803B0000u;
    r6 = (r6 + 3456);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r0 = MemoryInline::FlatRead32((r6 + 1720));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80194FE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80195AA4;
    }
}

loc_80194FE4:
{
    r3 = 0x80310000u;
    r8 = 16;
    r4 = (r3 + 11656);
    r7 = 0;
    r5 = 65536;
    r0 = 0;
    r3 = 715849728;
    ctr = r8;
    // nop
}

loc_80195008:
{
    r10 = MemoryInline::FlatRead32((r6 + 116));
    r9 = 0;
    r10_addr_2 = (r10 + r7);
    r11 = MemoryInline::FlatRead32(r10_addr_2);
    r10 = r10_addr_2;
    r8 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r11), static_cast<int32_t>(0));
}

loc_8019501C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80195A9C;
    }
}

loc_80195020:
{
    r29 = MemoryInline::FlatRead32((r10 + 4));
    r12 = 0;
    r29 = (r29 & 536870912);
}

loc_8019502C:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_80195048;
    }
}

loc_80195030:
{
    r29 = MemoryInline::FlatRead16((r10 + 50));
    r9 = 1;
    MemoryInline::FlatWrite16((r10 + 48), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead32((r10 + 4));
    r29 = (r29 & -536870913);
    MemoryInline::FlatWrite32((r10 + 4), r29);
}

loc_80195048:
{
    r29 = MemoryInline::FlatRead32((r10 + 4));
    r29 = (r29 & 268435456);
}

loc_80195050:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_8019509C;
    }
}

loc_80195054:
{
    r9 = MemoryInline::FlatRead32((r10 + 8));
}

loc_8019505C:
{
    if ((static_cast<int32_t>(r9) > static_cast<int32_t>(-904))) {
        goto loc_80195068;
    }
}

loc_80195060:
{
    r9 = 0;
    goto loc_80195084;
}

loc_80195068:
{
}

loc_8019506C:
{
    if ((static_cast<int32_t>(r9) < static_cast<int32_t>(60))) {
        goto loc_80195078;
    }
}

loc_80195070:
{
    r9 = (r5 + -156);
    goto loc_80195084;
}

loc_80195078:
{
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r9 = (r9_rot_2 & -2);
    r9 = (r4 + r9);
    r9 = MemoryInline::FlatRead16((r9 + 1808));
}

loc_80195084:
{
    MemoryInline::FlatWrite16((r10 + 50), static_cast<uint16_t>(r9));
    r9 = 1;
    r29 = MemoryInline::FlatRead32((r10 + 4));
    r29 = (r29 & -268435457);
    r29 = (r29 | 536870912);
    MemoryInline::FlatWrite32((r10 + 4), r29);
}

loc_8019509C:
{
    r29 = MemoryInline::FlatRead32((r10 + 4));
    r29 = (r29 & -2147483648);
}

loc_801950A4:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_80195118;
    }
}

loc_801950A8:
{
    r29 = MemoryInline::FlatRead16((r10 + 54));
    r8 = 1;
    MemoryInline::FlatWrite16((r10 + 52), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 58));
    MemoryInline::FlatWrite16((r10 + 56), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 62));
    MemoryInline::FlatWrite16((r10 + 60), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 66));
    MemoryInline::FlatWrite16((r10 + 64), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 70));
    MemoryInline::FlatWrite16((r10 + 68), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 74));
    MemoryInline::FlatWrite16((r10 + 72), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 78));
    MemoryInline::FlatWrite16((r10 + 76), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 82));
    MemoryInline::FlatWrite16((r10 + 80), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 86));
    MemoryInline::FlatWrite16((r10 + 84), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 90));
    MemoryInline::FlatWrite16((r10 + 88), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 94));
    MemoryInline::FlatWrite16((r10 + 92), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead16((r10 + 98));
    MemoryInline::FlatWrite16((r10 + 96), static_cast<uint16_t>(r29));
    r29 = MemoryInline::FlatRead32((r10 + 4));
    r29 = (r29 & 2147483647);
    MemoryInline::FlatWrite32((r10 + 4), r29);
}

loc_80195118:
{
    r29 = MemoryInline::FlatRead32((r10 + 4));
    r29 = (r29 & 1073741824);
}

loc_80195120:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_80195714;
    }
}

loc_80195124:
{
    r8 = MemoryInline::FlatRead32((r6 + 112));
}

loc_8019512C:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195144;
    }
}

loc_80195130:
{
}

loc_80195134:
{
    if ((static_cast<uint32_t>(r8) == static_cast<uint32_t>(1))) {
        goto loc_801952E8;
    }
}

loc_80195138:
{
}

loc_8019513C:
{
    if ((static_cast<uint32_t>(r8) == static_cast<uint32_t>(2))) {
        goto loc_801954AC;
    }
}

loc_80195140:
{
    goto loc_80195700;
}

loc_80195144:
{
    r29 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 32));
    r8 = (r29 + r8);
}

loc_80195154:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195160;
    }
}

loc_80195158:
{
    r8 = 0;
    goto loc_8019517C;
}

loc_80195160:
{
}

loc_80195164:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195170;
    }
}

loc_80195168:
{
    r8 = (r5 + -156);
    goto loc_8019517C;
}

loc_80195170:
{
    r8_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_30 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_8019517C:
{
    MemoryInline::FlatWrite16((r10 + 54), static_cast<uint16_t>(r8));
    r29 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 32));
    r8 = (r29 + r8);
}

loc_80195190:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_8019519C;
    }
}

loc_80195194:
{
    r8 = 0;
    goto loc_801951B8;
}

loc_8019519C:
{
}

loc_801951A0:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801951AC;
    }
}

loc_801951A4:
{
    r8 = (r5 + -156);
    goto loc_801951B8;
}

loc_801951AC:
{
    r8_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_32 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_801951B8:
{
    MemoryInline::FlatWrite16((r10 + 58), static_cast<uint16_t>(r8));
    r29 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 36));
    r8 = (r29 + r8);
    r8 = (r8 + -30);
}

loc_801951D0:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_801951DC;
    }
}

loc_801951D4:
{
    r8 = 0;
    goto loc_801951F8;
}

loc_801951DC:
{
}

loc_801951E0:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801951EC;
    }
}

loc_801951E4:
{
    r8 = (r5 + -156);
    goto loc_801951F8;
}

loc_801951EC:
{
    r8_rot_34 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_34 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_801951F8:
{
    MemoryInline::FlatWrite16((r10 + 62), static_cast<uint16_t>(r8));
    r30 = MemoryInline::FlatRead32((r10 + 32));
    r8 = MemoryInline::FlatRead32((r10 + 20));
    r29 = MemoryInline::FlatRead32((r10 + 12));
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_80195214:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195220;
    }
}

loc_80195218:
{
    r8 = 0;
    goto loc_8019523C;
}

loc_80195220:
{
}

loc_80195224:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195230;
    }
}

loc_80195228:
{
    r8 = (r5 + -156);
    goto loc_8019523C;
}

loc_80195230:
{
    r8_rot_36 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_36 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_8019523C:
{
    MemoryInline::FlatWrite16((r10 + 66), static_cast<uint16_t>(r8));
    r30 = MemoryInline::FlatRead32((r10 + 32));
    r8 = MemoryInline::FlatRead32((r10 + 20));
    r29 = MemoryInline::FlatRead32((r10 + 12));
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_80195258:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195264;
    }
}

loc_8019525C:
{
    r8 = 0;
    goto loc_80195280;
}

loc_80195264:
{
}

loc_80195268:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195274;
    }
}

loc_8019526C:
{
    r8 = (r5 + -156);
    goto loc_80195280;
}

loc_80195274:
{
    r8_rot_38 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_38 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_80195280:
{
    MemoryInline::FlatWrite16((r10 + 70), static_cast<uint16_t>(r8));
    r30 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r29 = MemoryInline::FlatRead32((r10 + 36));
    r8 = (r30 + r8);
    r8 = (r8 + r29);
    r8 = (r8 + -30);
}

loc_801952A0:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_801952AC;
    }
}

loc_801952A4:
{
    r8 = 0;
    goto loc_801952C8;
}

loc_801952AC:
{
}

loc_801952B0:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801952BC;
    }
}

loc_801952B4:
{
    r8 = (r5 + -156);
    goto loc_801952C8;
}

loc_801952BC:
{
    r8_rot_40 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_40 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_801952C8:
{
    MemoryInline::FlatWrite16((r10 + 74), static_cast<uint16_t>(r8));
    MemoryInline::FlatWrite16((r10 + 78), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 82), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 86), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 90), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 94), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 98), static_cast<uint16_t>(r0));
    goto loc_80195700;
}

loc_801952E8:
{
    r30 = MemoryInline::FlatRead32((r10 + 32));
    r8 = MemoryInline::FlatRead32((r10 + 20));
    r29 = MemoryInline::FlatRead32((r10 + 24));
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_80195300:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_8019530C;
    }
}

loc_80195304:
{
    r8 = 0;
    goto loc_80195328;
}

loc_8019530C:
{
}

loc_80195310:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_8019531C;
    }
}

loc_80195314:
{
    r8 = (r5 + -156);
    goto loc_80195328;
}

loc_8019531C:
{
    r8_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_18 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_80195328:
{
    MemoryInline::FlatWrite16((r10 + 54), static_cast<uint16_t>(r8));
    r30 = MemoryInline::FlatRead32((r10 + 32));
    r8 = MemoryInline::FlatRead32((r10 + 20));
    r29 = MemoryInline::FlatRead32((r10 + 28));
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_80195344:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195350;
    }
}

loc_80195348:
{
    r8 = 0;
    goto loc_8019536C;
}

loc_80195350:
{
}

loc_80195354:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195360;
    }
}

loc_80195358:
{
    r8 = (r5 + -156);
    goto loc_8019536C;
}

loc_80195360:
{
    r8_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_20 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_8019536C:
{
    MemoryInline::FlatWrite16((r10 + 58), static_cast<uint16_t>(r8));
    r29 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 36));
    r8 = (r29 + r8);
    r8 = (r8 + -30);
}

loc_80195384:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195390;
    }
}

loc_80195388:
{
    r8 = 0;
    goto loc_801953AC;
}

loc_80195390:
{
}

loc_80195394:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801953A0;
    }
}

loc_80195398:
{
    r8 = (r5 + -156);
    goto loc_801953AC;
}

loc_801953A0:
{
    r8_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_22 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_801953AC:
{
    MemoryInline::FlatWrite16((r10 + 62), static_cast<uint16_t>(r8));
    r31 = MemoryInline::FlatRead32((r10 + 32));
    r29 = MemoryInline::FlatRead32((r10 + 24));
    r30 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r29 = (r31 + r29);
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_801953D0:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_801953DC;
    }
}

loc_801953D4:
{
    r8 = 0;
    goto loc_801953F8;
}

loc_801953DC:
{
}

loc_801953E0:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801953EC;
    }
}

loc_801953E4:
{
    r8 = (r5 + -156);
    goto loc_801953F8;
}

loc_801953EC:
{
    r8_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_24 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_801953F8:
{
    MemoryInline::FlatWrite16((r10 + 66), static_cast<uint16_t>(r8));
    r31 = MemoryInline::FlatRead32((r10 + 32));
    r29 = MemoryInline::FlatRead32((r10 + 28));
    r30 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r29 = (r31 + r29);
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_8019541C:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195428;
    }
}

loc_80195420:
{
    r8 = 0;
    goto loc_80195444;
}

loc_80195428:
{
}

loc_8019542C:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195438;
    }
}

loc_80195430:
{
    r8 = (r5 + -156);
    goto loc_80195444;
}

loc_80195438:
{
    r8_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_26 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_80195444:
{
    MemoryInline::FlatWrite16((r10 + 70), static_cast<uint16_t>(r8));
    r30 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r29 = MemoryInline::FlatRead32((r10 + 36));
    r8 = (r30 + r8);
    r8 = (r8 + r29);
    r8 = (r8 + -30);
}

loc_80195464:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195470;
    }
}

loc_80195468:
{
    r8 = 0;
    goto loc_8019548C;
}

loc_80195470:
{
}

loc_80195474:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195480;
    }
}

loc_80195478:
{
    r8 = (r5 + -156);
    goto loc_8019548C;
}

loc_80195480:
{
    r8_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_28 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_8019548C:
{
    MemoryInline::FlatWrite16((r10 + 74), static_cast<uint16_t>(r8));
    MemoryInline::FlatWrite16((r10 + 78), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 82), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 86), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 90), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 94), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 98), static_cast<uint16_t>(r0));
    goto loc_80195700;
}

loc_801954AC:
{
    r30 = MemoryInline::FlatRead32((r10 + 32));
    r8 = MemoryInline::FlatRead32((r10 + 20));
    r29 = MemoryInline::FlatRead32((r10 + 24));
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_801954C4:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_801954D0;
    }
}

loc_801954C8:
{
    r8 = 0;
    goto loc_801954EC;
}

loc_801954D0:
{
}

loc_801954D4:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801954E0;
    }
}

loc_801954D8:
{
    r8 = (r5 + -156);
    goto loc_801954EC;
}

loc_801954E0:
{
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_2 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_801954EC:
{
    MemoryInline::FlatWrite16((r10 + 54), static_cast<uint16_t>(r8));
    r30 = MemoryInline::FlatRead32((r10 + 32));
    r8 = MemoryInline::FlatRead32((r10 + 20));
    r29 = MemoryInline::FlatRead32((r10 + 28));
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_80195508:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195514;
    }
}

loc_8019550C:
{
    r8 = 0;
    goto loc_80195530;
}

loc_80195514:
{
}

loc_80195518:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195524;
    }
}

loc_8019551C:
{
    r8 = (r5 + -156);
    goto loc_80195530;
}

loc_80195524:
{
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_4 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_80195530:
{
    MemoryInline::FlatWrite16((r10 + 58), static_cast<uint16_t>(r8));
    r30 = MemoryInline::FlatRead32((r10 + 36));
    r8 = MemoryInline::FlatRead32((r10 + 20));
    r29 = MemoryInline::FlatRead32((r10 + 40));
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_8019554C:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195558;
    }
}

loc_80195550:
{
    r8 = 0;
    goto loc_80195574;
}

loc_80195558:
{
}

loc_8019555C:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195568;
    }
}

loc_80195560:
{
    r8 = (r5 + -156);
    goto loc_80195574;
}

loc_80195568:
{
    r8_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_6 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_80195574:
{
    MemoryInline::FlatWrite16((r10 + 62), static_cast<uint16_t>(r8));
    r30 = MemoryInline::FlatRead32((r10 + 36));
    r8 = MemoryInline::FlatRead32((r10 + 20));
    r29 = MemoryInline::FlatRead32((r10 + 44));
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_80195590:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_8019559C;
    }
}

loc_80195594:
{
    r8 = 0;
    goto loc_801955B8;
}

loc_8019559C:
{
}

loc_801955A0:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801955AC;
    }
}

loc_801955A4:
{
    r8 = (r5 + -156);
    goto loc_801955B8;
}

loc_801955AC:
{
    r8_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_8 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_801955B8:
{
    MemoryInline::FlatWrite16((r10 + 90), static_cast<uint16_t>(r8));
    r31 = MemoryInline::FlatRead32((r10 + 32));
    r29 = MemoryInline::FlatRead32((r10 + 24));
    r30 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r29 = (r31 + r29);
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_801955DC:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_801955E8;
    }
}

loc_801955E0:
{
    r8 = 0;
    goto loc_80195604;
}

loc_801955E8:
{
}

loc_801955EC:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801955F8;
    }
}

loc_801955F0:
{
    r8 = (r5 + -156);
    goto loc_80195604;
}

loc_801955F8:
{
    r8_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_10 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_80195604:
{
    MemoryInline::FlatWrite16((r10 + 66), static_cast<uint16_t>(r8));
    r31 = MemoryInline::FlatRead32((r10 + 32));
    r29 = MemoryInline::FlatRead32((r10 + 28));
    r30 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r29 = (r31 + r29);
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_80195628:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195634;
    }
}

loc_8019562C:
{
    r8 = 0;
    goto loc_80195650;
}

loc_80195634:
{
}

loc_80195638:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195644;
    }
}

loc_8019563C:
{
    r8 = (r5 + -156);
    goto loc_80195650;
}

loc_80195644:
{
    r8_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_12 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_80195650:
{
    MemoryInline::FlatWrite16((r10 + 70), static_cast<uint16_t>(r8));
    r31 = MemoryInline::FlatRead32((r10 + 36));
    r29 = MemoryInline::FlatRead32((r10 + 40));
    r30 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r29 = (r31 + r29);
    r8 = (r30 + r8);
    r8 = (r29 + r8);
}

loc_80195674:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_80195680;
    }
}

loc_80195678:
{
    r8 = 0;
    goto loc_8019569C;
}

loc_80195680:
{
}

loc_80195684:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_80195690;
    }
}

loc_80195688:
{
    r8 = (r5 + -156);
    goto loc_8019569C;
}

loc_80195690:
{
    r8_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_14 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_8019569C:
{
    MemoryInline::FlatWrite16((r10 + 74), static_cast<uint16_t>(r8));
    r29 = MemoryInline::FlatRead32((r10 + 36));
    r30 = MemoryInline::FlatRead32((r10 + 44));
    r31 = MemoryInline::FlatRead32((r10 + 20));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r30 = (r29 + r30);
    r8 = (r31 + r8);
    r8 = (r30 + r8);
}

loc_801956C0:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(-904))) {
        goto loc_801956CC;
    }
}

loc_801956C4:
{
    r8 = 0;
    goto loc_801956E8;
}

loc_801956CC:
{
}

loc_801956D0:
{
    if ((static_cast<int32_t>(r8) < static_cast<int32_t>(60))) {
        goto loc_801956DC;
    }
}

loc_801956D4:
{
    r8 = (r5 + -156);
    goto loc_801956E8;
}

loc_801956DC:
{
    r8_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_16 & -2);
    r8 = (r4 + r8);
    r8 = MemoryInline::FlatRead16((r8 + 1808));
}

loc_801956E8:
{
    MemoryInline::FlatWrite16((r10 + 94), static_cast<uint16_t>(r8));
    r12 = (r12 | -2147483648);
    MemoryInline::FlatWrite16((r10 + 78), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 82), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 86), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r10 + 98), static_cast<uint16_t>(r0));
}

loc_80195700:
{
    r30 = MemoryInline::FlatRead32((r10 + 4));
    r8 = 1;
    r30 = (r30 & -1073741825);
    r30 = (r30 | -2147483648);
    MemoryInline::FlatWrite32((r10 + 4), r30);
}

loc_80195714:
{
}

loc_80195718:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_80195754;
    }
}

loc_8019571C:
{
    r9 = MemoryInline::FlatRead16((r10 + 48));
    r30 = (r3 + -21845);
    MemoryInline::FlatWrite16((r11 + 146), static_cast<uint16_t>(r9));
    r31 = MemoryInline::FlatRead16((r10 + 48));
    r9 = MemoryInline::FlatRead16((r10 + 50));
    r9 = (r9 - r31);
    r9 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r30)) * static_cast<int64_t>(static_cast<int32_t>(r9))) >> 32));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r9);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r9 = (static_cast<int32_t>(r9) >> 4);
    r31_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r31 = (r31_rot_2 & 1);
    r9 = (r9 + r31);
    MemoryInline::FlatWrite16((r11 + 148), static_cast<uint16_t>(r9));
    r9 = MemoryInline::FlatRead32((r11 + 28));
    r9 = (r9 | 256);
    MemoryInline::FlatWrite32((r11 + 28), r9);
}

loc_80195754:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_80195758:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80195A9C;
    }
}

loc_8019575C:
{
    r8 = MemoryInline::FlatRead16((r10 + 52));
    MemoryInline::FlatWrite16((r11 + 60), static_cast<uint16_t>(r8));
}

loc_80195768:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195770;
    }
}

loc_8019576C:
{
    r12 = (r12 | 1);
}

loc_80195770:
{
    r9 = MemoryInline::FlatRead16((r10 + 52));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 54));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_5 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 62), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_80195798:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801957A0;
    }
}

loc_8019579C:
{
    r12 = (r12 | 4);
}

loc_801957A0:
{
    r8 = MemoryInline::FlatRead16((r10 + 56));
    MemoryInline::FlatWrite16((r11 + 64), static_cast<uint16_t>(r8));
}

loc_801957AC:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801957B4;
    }
}

loc_801957B0:
{
    r12 = (r12 | 2);
}

loc_801957B4:
{
    r9 = MemoryInline::FlatRead16((r10 + 56));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 58));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_6 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 66), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_801957DC:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801957E4;
    }
}

loc_801957E0:
{
    r12 = (r12 | 4);
}

loc_801957E4:
{
    r8 = MemoryInline::FlatRead16((r10 + 64));
    MemoryInline::FlatWrite16((r11 + 68), static_cast<uint16_t>(r8));
}

loc_801957F0:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801957F8;
    }
}

loc_801957F4:
{
    r12 = (r12 | 65536);
}

loc_801957F8:
{
    r9 = MemoryInline::FlatRead16((r10 + 64));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 66));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_7 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 70), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_80195820:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195828;
    }
}

loc_80195824:
{
    r12 = (r12 | 262144);
}

loc_80195828:
{
    r8 = MemoryInline::FlatRead16((r10 + 68));
    MemoryInline::FlatWrite16((r11 + 72), static_cast<uint16_t>(r8));
}

loc_80195834:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8019583C;
    }
}

loc_80195838:
{
    r12 = (r12 | 131072);
}

loc_8019583C:
{
    r9 = MemoryInline::FlatRead16((r10 + 68));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 70));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_8 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 74), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_80195864:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8019586C;
    }
}

loc_80195868:
{
    r12 = (r12 | 262144);
}

loc_8019586C:
{
    r8 = MemoryInline::FlatRead16((r10 + 76));
    MemoryInline::FlatWrite16((r11 + 76), static_cast<uint16_t>(r8));
}

loc_80195878:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195880;
    }
}

loc_8019587C:
{
    r12 = (r12 | 2097152);
}

loc_80195880:
{
    r9 = MemoryInline::FlatRead16((r10 + 76));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 78));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_9 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 78), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_801958A8:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801958B0;
    }
}

loc_801958AC:
{
    r12 = (r12 | 8388608);
}

loc_801958B0:
{
    r8 = MemoryInline::FlatRead16((r10 + 80));
    MemoryInline::FlatWrite16((r11 + 80), static_cast<uint16_t>(r8));
}

loc_801958BC:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801958C4;
    }
}

loc_801958C0:
{
    r12 = (r12 | 4194304);
}

loc_801958C4:
{
    r9 = MemoryInline::FlatRead16((r10 + 80));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 82));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_10 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 82), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_801958EC:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801958F4;
    }
}

loc_801958F0:
{
    r12 = (r12 | 8388608);
}

loc_801958F4:
{
    r8 = MemoryInline::FlatRead16((r10 + 88));
    MemoryInline::FlatWrite16((r11 + 84), static_cast<uint16_t>(r8));
}

loc_80195900:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195908;
    }
}

loc_80195904:
{
    r12 = (r12 | 67108864);
}

loc_80195908:
{
    r9 = MemoryInline::FlatRead16((r10 + 88));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 90));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_11 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 86), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_80195930:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195938;
    }
}

loc_80195934:
{
    r12 = (r12 | 268435456);
}

loc_80195938:
{
    r8 = MemoryInline::FlatRead16((r10 + 92));
    MemoryInline::FlatWrite16((r11 + 88), static_cast<uint16_t>(r8));
}

loc_80195944:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8019594C;
    }
}

loc_80195948:
{
    r12 = (r12 | 134217728);
}

loc_8019594C:
{
    r9 = MemoryInline::FlatRead16((r10 + 92));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 94));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_12 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 90), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_80195974:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8019597C;
    }
}

loc_80195978:
{
    r12 = (r12 | 268435456);
}

loc_8019597C:
{
    r8 = MemoryInline::FlatRead16((r10 + 60));
    MemoryInline::FlatWrite16((r11 + 92), static_cast<uint16_t>(r8));
}

loc_80195988:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195990;
    }
}

loc_8019598C:
{
    r12 = (r12 | 8);
}

loc_80195990:
{
    r9 = MemoryInline::FlatRead16((r10 + 60));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 62));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_13 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 94), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_801959B8:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801959C0;
    }
}

loc_801959BC:
{
    r12 = (r12 | 16);
}

loc_801959C0:
{
    r8 = MemoryInline::FlatRead16((r10 + 72));
    MemoryInline::FlatWrite16((r11 + 96), static_cast<uint16_t>(r8));
}

loc_801959CC:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801959D4;
    }
}

loc_801959D0:
{
    r12 = (r12 | 524288);
}

loc_801959D4:
{
    r9 = MemoryInline::FlatRead16((r10 + 72));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 74));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_14 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 98), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_801959FC:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195A04;
    }
}

loc_80195A00:
{
    r12 = (r12 | 1048576);
}

loc_80195A04:
{
    r8 = MemoryInline::FlatRead16((r10 + 84));
    MemoryInline::FlatWrite16((r11 + 100), static_cast<uint16_t>(r8));
}

loc_80195A10:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195A18;
    }
}

loc_80195A14:
{
    r12 = (r12 | 16777216);
}

loc_80195A18:
{
    r9 = MemoryInline::FlatRead16((r10 + 84));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 86));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_15 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 102), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
}

loc_80195A40:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195A48;
    }
}

loc_80195A44:
{
    r12 = (r12 | 33554432);
}

loc_80195A48:
{
    r8 = MemoryInline::FlatRead16((r10 + 96));
    MemoryInline::FlatWrite16((r11 + 104), static_cast<uint16_t>(r8));
}

loc_80195A54:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80195A5C;
    }
}

loc_80195A58:
{
    r12 = (r12 | 536870912);
}

loc_80195A5C:
{
    r9 = MemoryInline::FlatRead16((r10 + 96));
    r31 = (r3 + -21845);
    r8 = MemoryInline::FlatRead16((r10 + 98));
    r8 = (r8 - r9);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r31)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r8);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r8) >> 4);
    r9_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_16 & 1);
    r8 = (r8 + r9);
    MemoryInline::FlatWrite16((r11 + 106), static_cast<uint16_t>(r8));
    r8 = (r8 & 65535);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_80195A84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80195A8C;
    }
}

loc_80195A88:
{
    r12 = (r12 | 1073741824);
}

loc_80195A8C:
{
    MemoryInline::FlatWrite32((r11 + 52), r12);
    r8 = MemoryInline::FlatRead32((r11 + 28));
    r8 = (r8 | 18);
    MemoryInline::FlatWrite32((r11 + 28), r8);
}

loc_80195A9C:
{
    r7 = (r7 + 100);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80195008;
    }
}

loc_80195AA4:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0001FFB gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80194FC0 func_80194FC0 preserves=true fpr_mask=0x00000000
