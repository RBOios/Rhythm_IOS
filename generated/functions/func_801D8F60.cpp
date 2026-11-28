#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D8F60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r27_rot_0 = 0;
    uint32_t r27_rot_1 = 0;
    uint32_t r27_rot_10 = 0;
    uint32_t r27_rot_11 = 0;
    uint32_t r27_rot_12 = 0;
    uint32_t r27_rot_13 = 0;
    uint32_t r27_rot_14 = 0;
    uint32_t r27_rot_15 = 0;
    uint32_t r27_rot_16 = 0;
    uint32_t r27_rot_17 = 0;
    uint32_t r27_rot_18 = 0;
    uint32_t r27_rot_19 = 0;
    uint32_t r27_rot_2 = 0;
    uint32_t r27_rot_20 = 0;
    uint32_t r27_rot_3 = 0;
    uint32_t r27_rot_4 = 0;
    uint32_t r27_rot_5 = 0;
    uint32_t r27_rot_6 = 0;
    uint32_t r27_rot_7 = 0;
    uint32_t r27_rot_8 = 0;
    uint32_t r27_rot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801D8F60;

loc_801D8F60:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r11 = (r1 + 96);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r0 = MemoryInline::FlatRead8((r3 + 36));
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 38), static_cast<uint8_t>(r7));
    r28 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D8F88:
{
    r29 = r5;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r7));
    r30 = r6;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8FA0;
    }
}

loc_801D8F98:
{
    r3 = 0;
    goto loc_801D9558;
}

loc_801D8FA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D8FA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D8FAC;
    }
}

loc_801D8FA8:
{
    goto loc_801D8FBC;
}

loc_801D8FAC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1452));
    r4 = (r1 + 32);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
}

loc_801D8FBC:
{
    r31 = MemoryInline::FlatRead32((r3 + 4));
    r5 = r30;
    r6 = MemoryInline::FlatRead32(r4);
    r3 = (r1 + 48);
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r4 = r31;
    MemoryInline::FlatWriteRam32((r1 + 40), r6);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x8019B980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r30 + 80));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_1 & 1);
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D8FF8:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D9004;
    }
}

loc_801D8FFC:
{
    r27 = 0;
    goto loc_801D90D0;
}

loc_801D9004:
{
    r3 = MemoryInline::FlatRead32((r31 + 12));
}

loc_801D900C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801D901C;
    }
}

loc_801D9010:
{
    r0 = MemoryInline::FlatRead8((r31 + 187));
    r27_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_1 & 1);
    goto loc_801D90D0;
}

loc_801D901C:
{
    r0 = MemoryInline::FlatRead8((r31 + 187));
    r27_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_2 & 1);
}

loc_801D9024:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_801D90D0;
    }
}

loc_801D9028:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D9034;
    }
}

loc_801D902C:
{
    r27 = 0;
    goto loc_801D90D0;
}

loc_801D9034:
{
    r4 = MemoryInline::FlatRead32((r3 + 12));
}

loc_801D903C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801D904C;
    }
}

loc_801D9040:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r27_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_3 & 1);
    goto loc_801D90D0;
}

loc_801D904C:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r27_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_4 & 1);
}

loc_801D9054:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_801D90D0;
    }
}

loc_801D9058:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D9064;
    }
}

loc_801D905C:
{
    r27 = 0;
    goto loc_801D90D0;
}

loc_801D9064:
{
    r5 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801D906C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801D907C;
    }
}

loc_801D9070:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r27_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_5 & 1);
    goto loc_801D90D0;
}

loc_801D907C:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r27_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_6 & 1);
}

loc_801D9084:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_801D90D0;
    }
}

loc_801D9088:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D9094;
    }
}

loc_801D908C:
{
    r27 = 0;
    goto loc_801D90D0;
}

loc_801D9094:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_801D909C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801D90AC;
    }
}

loc_801D90A0:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r27_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_7 & 1);
    goto loc_801D90D0;
}

loc_801D90AC:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r27 = 0;
    r0 = (r0 & 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D90B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D90CC;
    }
}

loc_801D90BC:
{
    r4 = r30;
    ctx->lr = 0x801D90C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D848Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801D90C8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801D90D0;
    }
}

loc_801D90CC:
{
    r27 = 1;
}

loc_801D90D0:
{
}

loc_801D90D4:
{
    if ((static_cast<int32_t>(r27) == static_cast<int32_t>(0))) {
        goto loc_801D90F4;
    }
}

loc_801D90D8:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 48));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 68));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 56));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f0.d);
}

loc_801D90F4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1440));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    goto loc_801D9254;
}

loc_801D9104:
{
    r4 = MemoryInline::FlatRead32((r31 + 12));
}

loc_801D910C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D9230;
    }
}

loc_801D9110:
{
    r0 = MemoryInline::FlatRead8((r30 + 80));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_3 & 1);
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & 1);
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D9128:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D9134;
    }
}

loc_801D912C:
{
    r27 = 0;
    goto loc_801D9200;
}

loc_801D9134:
{
    r3 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801D913C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801D914C;
    }
}

loc_801D9140:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r27_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_10 & 1);
    goto loc_801D9200;
}

loc_801D914C:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r27_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_11 & 1);
}

loc_801D9154:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_801D9200;
    }
}

loc_801D9158:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D9164;
    }
}

loc_801D915C:
{
    r27 = 0;
    goto loc_801D9200;
}

loc_801D9164:
{
    r4 = MemoryInline::FlatRead32((r3 + 12));
}

loc_801D916C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801D917C;
    }
}

loc_801D9170:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r27_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_12 & 1);
    goto loc_801D9200;
}

loc_801D917C:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r27_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_13 & 1);
}

loc_801D9184:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_801D9200;
    }
}

loc_801D9188:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D9194;
    }
}

loc_801D918C:
{
    r27 = 0;
    goto loc_801D9200;
}

loc_801D9194:
{
    r5 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801D919C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801D91AC;
    }
}

loc_801D91A0:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r27_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_14 & 1);
    goto loc_801D9200;
}

loc_801D91AC:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r27_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_15 & 1);
}

loc_801D91B4:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_801D9200;
    }
}

loc_801D91B8:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D91C4;
    }
}

loc_801D91BC:
{
    r27 = 0;
    goto loc_801D9200;
}

loc_801D91C4:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_801D91CC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801D91DC;
    }
}

loc_801D91D0:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r27_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r27 = (r27_rot_16 & 1);
    goto loc_801D9200;
}

loc_801D91DC:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r27 = 0;
    r0 = (r0 & 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D91E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D91FC;
    }
}

loc_801D91EC:
{
    r4 = r30;
    ctx->lr = 0x801D91F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D848Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801D91F8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801D9200;
    }
}

loc_801D91FC:
{
    r27 = 1;
}

loc_801D9200:
{
}

loc_801D9204:
{
    if ((static_cast<int32_t>(r27) == static_cast<int32_t>(0))) {
        goto loc_801D9230;
    }
}

loc_801D9208:
{
    f4.d = MemoryInline::FlatReadFloat32((r31 + 44));
    f3.d = MemoryInline::FlatReadFloat32((r30 + 68));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 48));
    f2.d = PPC_Fmadds(f4.d, f3.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    goto loc_801D9250;
}

loc_801D9230:
{
    f3.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 44));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 48));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
}

loc_801D9250:
{
    r31 = MemoryInline::FlatRead32((r31 + 12));
}

loc_801D9254:
{
}

loc_801D9258:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_801D9104;
    }
}

loc_801D925C:
{
    r4 = MemoryInline::FlatRead32((r1 + 24));
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r1 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 48));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 40));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 52));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 60));
    SetCRFloatResident(cr, 0, f5.d, f0.d);
}

loc_801D929C:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f3.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f1.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D92E4;
    }
}

loc_801D92C4:
{
    SetCRFloatResident(cr, 0, f0.d, f4.d);
}

loc_801D92C8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D92E4;
    }
}

loc_801D92D0:
{
    f0.d = MemoryInline::FlatReadFloat32((r1 + 44));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801D92D8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D92E4;
    }
}

loc_801D92E0:
{
    r0 = 1;
}

loc_801D92E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D92E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D9304;
    }
}

loc_801D92EC:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 44));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 52));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801D92F8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D9304;
    }
}

loc_801D9300:
{
    r5 = 1;
}

loc_801D9304:
{
    r0 = MemoryInline::FlatRead32((r28 + 8));
}

loc_801D930C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D932C;
    }
}

loc_801D9310:
{
}

loc_801D9314:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801D93D8;
    }
}

loc_801D9318:
{
}

loc_801D931C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_801D948C;
    }
}

loc_801D9320:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_801D9324:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D94E0;
    }
}

loc_801D9328:
{
    goto loc_801D9554;
}

loc_801D932C:
{
}

loc_801D9330:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801D9380;
    }
}

loc_801D9334:
{
    r4 = MemoryInline::FlatRead32((r28 + 16));
    r3 = 0;
}

loc_801D9340:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D9354;
    }
}

loc_801D9344:
{
    r0 = MemoryInline::FlatRead8((r4 + 24));
}

loc_801D934C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D9354;
    }
}

loc_801D9350:
{
    r3 = 1;
}

loc_801D9354:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D9358:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D9380;
    }
}

loc_801D935C:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = 1;
    r5 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x801D9378u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
    goto loc_801D9558;
}

loc_801D9380:
{
    r27 = MemoryInline::FlatRead32((r28 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_801D9388:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D9554;
    }
}

loc_801D938C:
{
    r0 = MemoryInline::FlatRead8((r27 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D9394:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D9554;
    }
}

loc_801D9398:
{
    r4 = MemoryInline::FlatRead32((r28 + 16));
    r3 = 0;
}

loc_801D93A4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D93B8;
    }
}

loc_801D93A8:
{
    r0 = MemoryInline::FlatRead8((r4 + 24));
}

loc_801D93B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D93B8;
    }
}

loc_801D93B4:
{
    r3 = 1;
}

loc_801D93B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D93BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D9554;
    }
}

loc_801D93C0:
{
    r3 = r27;
    ctx->lr = 0x801D93C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DA0DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite8((r27 + 24), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r27 + 27), static_cast<uint8_t>(r0));
    goto loc_801D9554;
}

loc_801D93D8:
{
}

loc_801D93DC:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801D9428;
    }
}

loc_801D93E0:
{
    r4 = MemoryInline::FlatRead32((r28 + 16));
    r3 = 0;
}

loc_801D93EC:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D9400;
    }
}

loc_801D93F0:
{
    r0 = MemoryInline::FlatRead8((r4 + 24));
}

loc_801D93F8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D9400;
    }
}

loc_801D93FC:
{
    r3 = 1;
}

loc_801D9400:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D9404:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D9428;
    }
}

loc_801D9408:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = 0;
    r5 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x801D9424u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801D9554;
}

loc_801D9428:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801D942C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D9554;
    }
}

loc_801D9430:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801D9434:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D9554;
    }
}

loc_801D9438:
{
    r4 = MemoryInline::FlatRead32((r28 + 20));
    r3 = 0;
}

loc_801D9444:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D9458;
    }
}

loc_801D9448:
{
    r0 = MemoryInline::FlatRead8((r4 + 24));
}

loc_801D9450:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D9458;
    }
}

loc_801D9454:
{
    r3 = 1;
}

loc_801D9458:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D945C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D9554;
    }
}

loc_801D9460:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = 2;
    r5 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x801D947Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite8((r28 + 38), static_cast<uint8_t>(r0));
    r3 = 2;
    goto loc_801D9558;
}

loc_801D948C:
{
    r4 = MemoryInline::FlatRead32((r28 + 20));
    r3 = 0;
}

loc_801D9498:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D94AC;
    }
}

loc_801D949C:
{
    r0 = MemoryInline::FlatRead8((r4 + 24));
}

loc_801D94A4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D94AC;
    }
}

loc_801D94A8:
{
    r3 = 1;
}

loc_801D94AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D94B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D9554;
    }
}

loc_801D94B4:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = 3;
    r5 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x801D94D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite8((r28 + 39), static_cast<uint8_t>(r0));
    r3 = 3;
    goto loc_801D9558;
}

loc_801D94E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801D94E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D9538;
    }
}

loc_801D94E8:
{
    r0 = MemoryInline::FlatRead8((r28 + 37));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D94F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D9538;
    }
}

loc_801D94F4:
{
    r29 = MemoryInline::FlatRead8((r28 + 41));
    r3 = 0;
    r27 = MemoryInline::FlatRead32((r28 + 28));
    r0 = -1;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r3));
    r3 = r28;
    r4 = 1;
    r5 = 1;
    MemoryInline::FlatWrite32((r28 + 28), r0);
    r12 = MemoryInline::FlatRead32(r28);
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x801D9528u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r29));
    r3 = 1;
    MemoryInline::FlatWrite32((r28 + 28), r27);
    goto loc_801D9558;
}

loc_801D9538:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r4 = 0;
    r5 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x801D9554u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801D9554:
{
    r3 = 0;
}

loc_801D9558:
{
    r11 = (r1 + 96);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801D8F60 func_801D8F60 preserves=true fpr_mask=0x00000000
