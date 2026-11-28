#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80088374(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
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

    goto loc_80088374;

loc_80088374:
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8008838C:
{
    r27 = r3;
    r28 = r4;
    r31 = (r4 + 205);
    r29 = (r13 + -24616);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800883E8;
    }
}

loc_800883A0:
{
    r12 = MemoryInline::FlatRead32(r28);
    r3 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x800883B4u;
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
    InvokeIndirectCpu(ctr, ctx);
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    goto loc_800883CC;
}

loc_800883B8:
{
}

loc_800883BC:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r29))) {
        goto loc_800883C8;
    }
}

loc_800883C0:
{
    r0 = 1;
    goto loc_800883D8;
}

loc_800883C8:
{
    r3 = MemoryInline::FlatRead32(r3);
}

loc_800883CC:
{
}

loc_800883D0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800883B8;
    }
}

loc_800883D4:
{
    r0 = 0;
}

loc_800883D8:
{
}

loc_800883DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800883E8;
    }
}

loc_800883E0:
{
    r30 = r28;
    goto loc_800883EC;
}

loc_800883E8:
{
    r30 = 0;
}

loc_800883EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_800883F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80088784;
    }
}

loc_800883F4:
{
    r12 = MemoryInline::FlatRead32(r30);
    r3 = r30;
    r4 = 256;
    r12 = MemoryInline::FlatRead32((r12 + 116));
    ctr = r12;
    ctx->lr = 0x8008840Cu;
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
    InvokeIndirectCpu(ctr, ctx);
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    r3 = r30;
    // inline leaf 0x8019F1B0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 228));
    // end of inlined leaf 0x8019F1B0
    r12 = MemoryInline::FlatRead32(r3);
    r4 = 65536;
    r0 = (r4 + -8085);
    r12 = MemoryInline::FlatRead32((r12 + 64));
    r4 = (r0 & 65535);
    ctr = r12;
    ctx->lr = 0x80088430u;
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
    InvokeIndirectCpu(ctr, ctx);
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    r3 = MemoryInline::FlatRead8(r31);
    r4 = 1;
    r0 = (r3 + -48);
    r0 = (r0 & 255);
}

loc_80088444:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(9))) {
        goto loc_80088450;
    }
}

loc_80088448:
{
    r4 = 0;
    goto loc_800884F4;
}

loc_80088450:
{
    r3 = MemoryInline::FlatRead8((r31 + 1));
    r0 = (r3 + -48);
    r0 = (r0 & 255);
}

loc_80088460:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(9))) {
        goto loc_8008846C;
    }
}

loc_80088464:
{
    r4 = 0;
    goto loc_800884F4;
}

loc_8008846C:
{
    r3 = MemoryInline::FlatRead8((r31 + 2));
    r0 = (r3 + -48);
    r0 = (r0 & 255);
}

loc_8008847C:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(9))) {
        goto loc_80088488;
    }
}

loc_80088480:
{
    r4 = 0;
    goto loc_800884F4;
}

loc_80088488:
{
    r3 = MemoryInline::FlatRead8((r31 + 3));
    r0 = (r3 + -48);
    r0 = (r0 & 255);
}

loc_80088498:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(9))) {
        goto loc_800884A4;
    }
}

loc_8008849C:
{
    r4 = 0;
    goto loc_800884F4;
}

loc_800884A4:
{
    r3 = MemoryInline::FlatRead8((r31 + 4));
    r0 = (r3 + -48);
    r0 = (r0 & 255);
}

loc_800884B4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(9))) {
        goto loc_800884C0;
    }
}

loc_800884B8:
{
    r4 = 0;
    goto loc_800884F4;
}

loc_800884C0:
{
    r3 = MemoryInline::FlatRead8((r31 + 5));
    r0 = (r3 + -48);
    r0 = (r0 & 255);
}

loc_800884D0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(9))) {
        goto loc_800884DC;
    }
}

loc_800884D4:
{
    r4 = 0;
    goto loc_800884F4;
}

loc_800884DC:
{
    r3 = MemoryInline::FlatRead8((r31 + 6));
    r0 = (r3 + -48);
    r0 = (r0 & 255);
}

loc_800884EC:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(9))) {
        goto loc_800884F4;
    }
}

loc_800884F0:
{
    r4 = 0;
}

loc_800884F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800884F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80088768;
    }
}

loc_800884FC:
{
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80087608u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r0 = (r3 + -9961472);
    r31 = r3;
}

loc_80088510:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(38529))) {
        goto loc_8008851C;
    }
}

loc_80088514:
{
    r29 = (r2 + -16048);
    goto loc_8008859C;
}

loc_8008851C:
{
    r7 = MemoryInline::FlatRead32((r27 + 24));
    r5 = 0;
    r6 = 0;
    r0 = MemoryInline::FlatRead16(r7);
    ctr = r0;
}

loc_80088534:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_80088554;
    }
}

loc_80088538:
{
    r4 = (r7 + r6);
    r0 = MemoryInline::FlatRead32((r4 + 8));
}

loc_80088544:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80088554;
    }
}

loc_80088548:
{
    r6 = (r6 + 4);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80088538;
    }
}

loc_80088554:
{
    r0 = MemoryInline::FlatRead16(r7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_8008855C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80088598;
    }
}

loc_80088560:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r4 = MemoryInline::FlatRead32((r27 + 16));
    r3 = (r3 + 8);
    r3_addr_1 = (r3 + r0);
    r0 = MemoryInline::FlatRead32(r3_addr_1);
    r0 = (r0 & -2);
    r29 = (r4 + r0);
    r3 = r29;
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

loc_80088588:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80088590;
    }
}

loc_8008858C:
{
    goto loc_8008859C;
}

loc_80088590:
{
    r29 = (r2 + -16040);
    goto loc_8008859C;
}

loc_80088598:
{
    r29 = (r2 + -16040);
}

loc_8008859C:
{
    r3 = MemoryInline::FlatRead32((r27 + 24));
    r5 = 0;
    r6 = 0;
    r0 = MemoryInline::FlatRead16(r3);
    ctr = r0;
}

loc_800885B4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_800885D4;
    }
}

loc_800885B8:
{
    r4 = (r3 + r6);
    r0 = MemoryInline::FlatRead32((r4 + 8));
}

loc_800885C4:
{
    if ((static_cast<uint32_t>(r31) == static_cast<uint32_t>(r0))) {
        goto loc_800885D4;
    }
}

loc_800885C8:
{
    r6 = (r6 + 4);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800885B8;
    }
}

loc_800885D4:
{
    r0 = MemoryInline::FlatRead32((r27 + 12));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -8);
    r4 = (r31 + -9961472);
    r6 = (r0 + r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(38529));
}

loc_800885E8:
{
    r5 = MemoryInline::FlatRead32((r6 + 8));
    r4 = MemoryInline::FlatRead32((r6 + 16));
    r6 = (r4 - r5);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80088600;
    }
}

loc_800885F8:
{
    r9 = 100;
    goto loc_80088660;
}

loc_80088600:
{
    r8 = MemoryInline::FlatRead16(r3);
    r5 = 0;
    r7 = 0;
    ctr = r8;
}

loc_80088614:
{
    if ((static_cast<uint32_t>(r8) <= static_cast<uint32_t>(0))) {
        goto loc_80088634;
    }
}

loc_80088618:
{
    r4 = (r3 + r7);
    r4 = MemoryInline::FlatRead32((r4 + 8));
}

loc_80088624:
{
    if ((static_cast<uint32_t>(r31) == static_cast<uint32_t>(r4))) {
        goto loc_80088634;
    }
}

loc_80088628:
{
    r7 = (r7 + 4);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80088618;
    }
}

loc_80088634:
{
}

loc_80088638:
{
    if ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r8))) {
        goto loc_8008865C;
    }
}

loc_8008863C:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r4 = (r4_rot_1 & -8);
    r4 = (r0 + r4);
    r9 = MemoryInline::FlatRead8((r4 + 15));
}

loc_8008864C:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_80088654;
    }
}

loc_80088650:
{
    goto loc_80088660;
}

loc_80088654:
{
    r9 = MemoryInline::FlatRead16((r4 + 12));
    goto loc_80088660;
}

loc_8008865C:
{
    r9 = 100;
}

loc_80088660:
{
    r4 = (r31 + -9961472);
}

loc_80088668:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(38529))) {
        goto loc_80088674;
    }
}

loc_8008866C:
{
    r8 = 100;
    goto loc_800886C4;
}

loc_80088674:
{
    r8 = MemoryInline::FlatRead16(r3);
    r5 = 0;
    r7 = 0;
    ctr = r8;
}

loc_80088688:
{
    if ((static_cast<uint32_t>(r8) <= static_cast<uint32_t>(0))) {
        goto loc_800886A8;
    }
}

loc_8008868C:
{
    r4 = (r3 + r7);
    r4 = MemoryInline::FlatRead32((r4 + 8));
}

loc_80088698:
{
    if ((static_cast<uint32_t>(r31) == static_cast<uint32_t>(r4))) {
        goto loc_800886A8;
    }
}

loc_8008869C:
{
    r7 = (r7 + 4);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008868C;
    }
}

loc_800886A8:
{
}

loc_800886AC:
{
    if ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r8))) {
        goto loc_800886C0;
    }
}

loc_800886B0:
{
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r4 = (r4_rot_3 & -8);
    r4 = (r0 + r4);
    r8 = MemoryInline::FlatRead16((r4 + 12));
    goto loc_800886C4;
}

loc_800886C0:
{
    r8 = 100;
}

loc_800886C4:
{
    r4 = (r31 + -9961472);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(38529));
}

loc_800886CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800886D8;
    }
}

loc_800886D0:
{
    r7 = 3;
    goto loc_80088728;
}

loc_800886D8:
{
    r10 = MemoryInline::FlatRead16(r3);
    r5 = 0;
    r7 = 0;
    ctr = r10;
}

loc_800886EC:
{
    if ((static_cast<uint32_t>(r10) <= static_cast<uint32_t>(0))) {
        goto loc_8008870C;
    }
}

loc_800886F0:
{
    r4 = (r3 + r7);
    r4 = MemoryInline::FlatRead32((r4 + 8));
}

loc_800886FC:
{
    if ((static_cast<uint32_t>(r31) == static_cast<uint32_t>(r4))) {
        goto loc_8008870C;
    }
}

loc_80088700:
{
    r7 = (r7 + 4);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800886F0;
    }
}

loc_8008870C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r10));
}

loc_80088710:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80088724;
    }
}

loc_80088714:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r3 = (r3_rot_1 & -8);
    r3 = (r0 + r3);
    r7 = MemoryInline::FlatRead8((r3 + 14));
    goto loc_80088728;
}

loc_80088724:
{
    r7 = 3;
}

loc_80088728:
{
    r0 = 1127219200;
    r3 = (r9 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r3 = r27;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -16032));
    r4 = r30;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r5 = r29;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r8);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    ctx->lr = 0x80088764u;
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    goto loc_80088784;
}

loc_80088768:
{
    r12 = MemoryInline::FlatRead32(r30);
    r3 = r30;
    r4 = (r13 + -31192);
    r5 = 0;
    r12 = MemoryInline::FlatRead32((r12 + 124));
    ctr = r12;
    ctx->lr = 0x80088784u;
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
    InvokeIndirectCpu(ctr, ctx);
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
}

loc_80088784:
{
    r28 = (r28 + 20);
    r29 = MemoryInline::FlatRead32(r28);
    r31 = 0x802F0000u;
    r30 = 0x802F0000u;
    goto loc_800887C0;
}

loc_80088794:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80088798:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800887B0;
    }
}

loc_8008879C:
{
    r3 = (r31 + -15644);
    r5 = (r30 + -15680);
    r4 = 573;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800887B0u;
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
    InvokeDirectCpu<0x801999B0u>(ctx);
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
}

loc_800887B0:
{
    r3 = r27;
    r4 = (r29 + -4);
    ctx->lr = 0x800887BCu;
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
    InvokeDirectCpu<0x80088374u>(ctx);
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    r29 = MemoryInline::FlatRead32(r29);
}

loc_800887C0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(r28));
}

loc_800887C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80088794;
    }
}

loc_800887C8:
{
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
    ctx->gpr[10] = r10;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80088374 func_80088374 preserves=true fpr_mask=0x00000000
