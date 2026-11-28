#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80088EEC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80088EEC;

loc_80088EEC:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r0 = (r5 + -9961472);
    r27 = r3;
}

loc_80088F0C:
{
    r28 = r4;
    r29 = r5;
    r30 = r6;
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(38529))) {
        goto loc_80088F24;
    }
}

loc_80088F1C:
{
    r31 = (r2 + -16048);
    goto loc_80088FB0;
}

loc_80088F24:
{
    r9 = (r6 * 24);
    r6 = 0;
    r7 = 0;
    r4 = (r3 + r9);
    r8 = MemoryInline::FlatRead32((r4 + 24));
    r0 = MemoryInline::FlatRead16(r8);
    ctr = r0;
}

loc_80088F44:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_80088F64;
    }
}

loc_80088F48:
{
    r4 = (r8 + r7);
    r0 = MemoryInline::FlatRead32((r4 + 8));
}

loc_80088F54:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(r0))) {
        goto loc_80088F64;
    }
}

loc_80088F58:
{
    r7 = (r7 + 4);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80088F48;
    }
}

loc_80088F64:
{
    r0 = MemoryInline::FlatRead16(r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_80088F6C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80088FAC;
    }
}

loc_80088F70:
{
    r4 = (r3 + r9);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = MemoryInline::FlatRead32((r4 + 12));
    r4 = MemoryInline::FlatRead32((r4 + 16));
    r3 = (r3 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r0 = (r0 & -2);
    r31 = (r4 + r0);
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CCECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
}

loc_80088F9C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80088FA4;
    }
}

loc_80088FA0:
{
    goto loc_80088FB0;
}

loc_80088FA4:
{
    r31 = (r2 + -16040);
    goto loc_80088FB0;
}

loc_80088FAC:
{
    r31 = (r2 + -16040);
}

loc_80088FB0:
{
    r7 = (r30 * 24);
    r6 = 0;
    r5 = 0;
    r3 = (r27 + r7);
    r4 = MemoryInline::FlatRead32((r3 + 24));
    r0 = MemoryInline::FlatRead16(r4);
    ctr = r0;
}

loc_80088FD0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_80088FF0;
    }
}

loc_80088FD4:
{
    r3 = (r4 + r5);
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_80088FE0:
{
    if ((static_cast<uint32_t>(r29) == static_cast<uint32_t>(r0))) {
        goto loc_80088FF0;
    }
}

loc_80088FE4:
{
    r5 = (r5 + 4);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80088FD4;
    }
}

loc_80088FF0:
{
    r5 = (r27 + r7);
    r3 = (r29 + -9961472);
    r0 = MemoryInline::FlatRead32((r5 + 12));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r5 = (r5_rot_0 & -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(38529));
}

loc_80089004:
{
    r3 = (r0 + r5);
    r5 = MemoryInline::FlatRead32((r3 + 8));
    r3 = MemoryInline::FlatRead32((r3 + 16));
    r6 = (r3 - r5);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80089020;
    }
}

loc_80089018:
{
    r3 = 100;
    goto loc_80089084;
}

loc_80089020:
{
    r3 = MemoryInline::FlatRead16(r4);
    r5 = 0;
    r7 = 0;
    ctr = r3;
}

loc_80089034:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(0))) {
        goto loc_80089054;
    }
}

loc_80089038:
{
    r3 = (r4 + r7);
    r3 = MemoryInline::FlatRead32((r3 + 8));
}

loc_80089044:
{
    if ((static_cast<uint32_t>(r29) == static_cast<uint32_t>(r3))) {
        goto loc_80089054;
    }
}

loc_80089048:
{
    r7 = (r7 + 4);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80089038;
    }
}

loc_80089054:
{
    r3 = MemoryInline::FlatRead16(r4);
}

loc_8008905C:
{
    if ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r3))) {
        goto loc_80089080;
    }
}

loc_80089060:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r3 = (r3_rot_1 & -8);
    r5 = (r0 + r3);
    r3 = MemoryInline::FlatRead8((r5 + 15));
}

loc_80089070:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80089078;
    }
}

loc_80089074:
{
    goto loc_80089084;
}

loc_80089078:
{
    r3 = MemoryInline::FlatRead16((r5 + 12));
    goto loc_80089084;
}

loc_80089080:
{
    r3 = 100;
}

loc_80089084:
{
    r5 = (r29 + -9961472);
}

loc_8008908C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(38529))) {
        goto loc_80089098;
    }
}

loc_80089090:
{
    r8 = 100;
    goto loc_800890EC;
}

loc_80089098:
{
    r5 = MemoryInline::FlatRead16(r4);
    r7 = 0;
    r8 = 0;
    ctr = r5;
}

loc_800890AC:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(0))) {
        goto loc_800890CC;
    }
}

loc_800890B0:
{
    r5 = (r4 + r8);
    r5 = MemoryInline::FlatRead32((r5 + 8));
}

loc_800890BC:
{
    if ((static_cast<uint32_t>(r29) == static_cast<uint32_t>(r5))) {
        goto loc_800890CC;
    }
}

loc_800890C0:
{
    r8 = (r8 + 4);
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800890B0;
    }
}

loc_800890CC:
{
    r5 = MemoryInline::FlatRead16(r4);
}

loc_800890D4:
{
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(r5))) {
        goto loc_800890E8;
    }
}

loc_800890D8:
{
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -8);
    r5 = (r0 + r5);
    r8 = MemoryInline::FlatRead16((r5 + 12));
    goto loc_800890EC;
}

loc_800890E8:
{
    r8 = 100;
}

loc_800890EC:
{
    r5 = (r29 + -9961472);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(38529));
}

loc_800890F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80089100;
    }
}

loc_800890F8:
{
    r7 = 3;
    goto loc_80089154;
}

loc_80089100:
{
    r5 = MemoryInline::FlatRead16(r4);
    r7 = 0;
    r9 = 0;
    ctr = r5;
}

loc_80089114:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(0))) {
        goto loc_80089134;
    }
}

loc_80089118:
{
    r5 = (r4 + r9);
    r5 = MemoryInline::FlatRead32((r5 + 8));
}

loc_80089124:
{
    if ((static_cast<uint32_t>(r29) == static_cast<uint32_t>(r5))) {
        goto loc_80089134;
    }
}

loc_80089128:
{
    r9 = (r9 + 4);
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80089118;
    }
}

loc_80089134:
{
    r4 = MemoryInline::FlatRead16(r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(r4));
}

loc_8008913C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80089150;
    }
}

loc_80089140:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_1 & -8);
    r4 = (r0 + r4);
    r7 = MemoryInline::FlatRead8((r4 + 14));
    goto loc_80089154;
}

loc_80089150:
{
    r7 = 3;
}

loc_80089154:
{
    r0 = 1127219200;
    r3 = (r3 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r3 = r27;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -16032));
    r4 = r28;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r5 = r31;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r8);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    ctx->lr = 0x80089190u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800887E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 48);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFF8 fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80088EEC func_80088EEC preserves=true fpr_mask=0x00000000
