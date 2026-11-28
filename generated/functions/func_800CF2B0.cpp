#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800CF2B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800CF2B0;

loc_800CF2B0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(512));
}

loc_800CF2BC:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF2FC;
    }
}

loc_800CF2D8:
{
}

loc_800CF2DC:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(513))) {
        goto loc_800CF35C;
    }
}

loc_800CF2E0:
{
}

loc_800CF2E4:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(514))) {
        goto loc_800CF3A4;
    }
}

loc_800CF2E8:
{
}

loc_800CF2EC:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(515))) {
        goto loc_800CF568;
    }
}

loc_800CF2F0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(516));
}

loc_800CF2F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF5B0;
    }
}

loc_800CF2F8:
{
    goto loc_800CF6A0;
}

loc_800CF2FC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = 128;
    ctx->lr = 0x800CF308u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9014u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF30C:
{
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF348;
    }
}

loc_800CF314:
{
    ctx->lr = 0x800CF318u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E7A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    r4 = 0x802F0000u;
    r3 = r31;
    r4 = (r4 + -11296);
    MemoryInline::FlatWrite32(r31, r4);
    r4 = 0;
    // inline leaf 0x8008EA08 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 121), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8008EA08
    r3 = 0x802F0000u;
    r3 = (r3 + 3344);
    MemoryInline::FlatWrite32(r31, r3);
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r31 + 124), r0);
}

loc_800CF348:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r31;
    r5 = 1;
    ctx->lr = 0x800CF358u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9028u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6A8;
}

loc_800CF35C:
{
}

loc_800CF360:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800CF374;
    }
}

loc_800CF364:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    // inline leaf 0x800D0728 (10 guest instruction(s))
}

loc_inl1_0x800D0728:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_inl1_0x800D072C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl1_0x800D073C;
    }
}

loc_inl1_0x800D0730:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 200), static_cast<uint8_t>(r0));
    goto loc_inl1_cont_800D0728;
}

loc_inl1_0x800D073C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_inl1_0x800D0740:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl1_return;
    }
}

loc_inl1_0x800D0744:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 201), static_cast<uint8_t>(r0));
    goto loc_inl1_cont_800D0728;
}

loc_inl1_return:
{
}

loc_inl1_cont_800D0728:
{
    // end of inlined leaf 0x800D0728
    goto loc_800CF6A8;
}

loc_800CF374:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_800CF378:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF38C;
    }
}

loc_800CF37C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    ctx->lr = 0x800CF388u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D0750u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6A8;
}

loc_800CF38C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_800CF390:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF6A8;
    }
}

loc_800CF394:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    ctx->lr = 0x800CF3A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D07ACu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6A8;
}

loc_800CF3A4:
{
}

loc_800CF3A8:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800CF420;
    }
}

loc_800CF3AC:
{
    r0 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800CF3B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF3D4;
    }
}

loc_800CF3B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800CF3BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF3E4;
    }
}

loc_800CF3C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800CF3C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF3F4;
    }
}

loc_800CF3C8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800CF3CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF404;
    }
}

loc_800CF3D0:
{
    goto loc_800CF410;
}

loc_800CF3D4:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 202), static_cast<uint8_t>(r0));
    goto loc_800CF410;
}

loc_800CF3E4:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 203), static_cast<uint8_t>(r0));
    goto loc_800CF410;
}

loc_800CF3F4:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 204), static_cast<uint8_t>(r0));
    goto loc_800CF410;
}

loc_800CF404:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 205), static_cast<uint8_t>(r0));
}

loc_800CF410:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 10;
    MemoryInline::FlatWrite32((r3 + 240), r0);
    goto loc_800CF6A8;
}

loc_800CF420:
{
}

loc_800CF424:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(1))) {
        goto loc_800CF500;
    }
}

loc_800CF428:
{
    r0 = MemoryInline::FlatRead32(r6);
}

loc_800CF430:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800CF450;
    }
}

loc_800CF434:
{
}

loc_800CF438:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_800CF478;
    }
}

loc_800CF43C:
{
}

loc_800CF440:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_800CF4A0;
    }
}

loc_800CF444:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800CF448:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF4C8;
    }
}

loc_800CF44C:
{
    goto loc_800CF6A8;
}

loc_800CF450:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800D0AA4 (9 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 228));
    r3 = MemoryInline::FlatRead32((r3 + 208));
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_5 & -2);
    r0 = (r4 - r3);
    r3 = (r4 | ~r3);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_8 & 2147483647);
    r0 = (r3 - r0);
    r3_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_10 & 1);
    // end of inlined leaf 0x800D0AA4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF45C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF46C;
    }
}

loc_800CF460:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF46C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF478:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800D0AC8 (9 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 232));
    r3 = MemoryInline::FlatRead32((r3 + 212));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_4 & -2);
    r0 = (r4 - r3);
    r3 = (r4 | ~r3);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_7 & 2147483647);
    r0 = (r3 - r0);
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_9 & 1);
    // end of inlined leaf 0x800D0AC8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF484:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF494;
    }
}

loc_800CF488:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF494:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF4A0:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800D0AEC (8 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 236));
    r3 = MemoryInline::FlatRead32((r3 + 216));
    r0 = (r4 - r3);
    r3 = (r4 | ~r3);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_6 & 2147483647);
    r0 = (r3 - r0);
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_8 & 1);
    // end of inlined leaf 0x800D0AEC
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF4AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF4BC;
    }
}

loc_800CF4B0:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF4BC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF4C8:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800D0AA4 (9 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 228));
    r3 = MemoryInline::FlatRead32((r3 + 208));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & -2);
    r0 = (r4 - r3);
    r3 = (r4 | ~r3);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_3 & 2147483647);
    r0 = (r3 - r0);
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_5 & 1);
    // end of inlined leaf 0x800D0AA4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF4D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF4F4;
    }
}

loc_800CF4D8:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    // inline leaf 0x800D0AC8 (9 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 232));
    r3 = MemoryInline::FlatRead32((r3 + 212));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & -2);
    r0 = (r4 - r3);
    r3 = (r4 | ~r3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_4 & 2147483647);
    r0 = (r3 - r0);
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_6 & 1);
    // end of inlined leaf 0x800D0AC8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF4E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF4F4;
    }
}

loc_800CF4E8:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF4F4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF500:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_800CF504:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF6A8;
    }
}

loc_800CF508:
{
    r29 = MemoryInline::FlatRead32(r6);
    r28 = 0;
    r30 = 0;
}

loc_800CF514:
{
    r0 = MemoryInline::FlatRead32((r31 + 252));
    r3 = (r0 + r30);
    r3 = (r3 + 244);
    // inline leaf 0x800D1CB0 (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    r3 = MemoryInline::FlatRead8((r3 + 167));
    // end of inlined leaf 0x800D1CB0
}

loc_800CF528:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800CF554;
    }
}

loc_800CF52C:
{
    r0 = MemoryInline::FlatRead32((r31 + 252));
    r3 = (r0 + r30);
    r3 = (r3 + 244);
    // inline leaf 0x800D1CBC (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x800D1CBC
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r3));
}

loc_800CF540:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF554;
    }
}

loc_800CF544:
{
    r0 = MemoryInline::FlatRead32((r31 + 252));
    r3 = (r0 + r30);
    r3 = (r3 + 244);
    ctx->lr = 0x800CF554u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D1CC4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800CF554:
{
    r28 = (r28 + 1);
    r30 = (r30 + 40);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(120));
}

loc_800CF560:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800CF514;
    }
}

loc_800CF564:
{
    goto loc_800CF6A8;
}

loc_800CF568:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800CF56C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF580;
    }
}

loc_800CF570:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    ctx->lr = 0x800CF57Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D22B4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6A8;
}

loc_800CF580:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_800CF584:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF598;
    }
}

loc_800CF588:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    ctx->lr = 0x800CF594u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D23DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6A8;
}

loc_800CF598:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_800CF59C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF6A8;
    }
}

loc_800CF5A0:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    ctx->lr = 0x800CF5ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D2590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6A8;
}

loc_800CF5B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800CF5B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF634;
    }
}

loc_800CF5B8:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    ctx->lr = 0x800CF5C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D25DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 252));
    // inline leaf 0x800D0710 (6 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 220));
    r0 = (r3 ^ 80);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x800D0710
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF5D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF5E8;
    }
}

loc_800CF5D4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 290;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3560));
    r5 = 0;
    ctx->lr = 0x800CF5E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800CF5E8:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    // inline leaf 0x800D06F4 (7 guest instruction(s))
}

loc_inl10_0x800D06F4:
{
    r4 = MemoryInline::FlatRead32((r3 + 220));
    r3 = 0;
    r0 = (r4 + -61);
}

loc_inl10_0x800D0704:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(19))) {
        goto loc_inl10_return;
    }
}

loc_inl10_0x800D0708:
{
    r3 = 1;
    goto loc_inl10_cont_800D06F4;
}

loc_inl10_return:
{
}

loc_inl10_cont_800D06F4:
{
    // end of inlined leaf 0x800D06F4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF5F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF60C;
    }
}

loc_800CF5F8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 291;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3560));
    r5 = 0;
    ctx->lr = 0x800CF60Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800CF60C:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    // inline leaf 0x800D06D4 (8 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 220));
    r3 = 60;
    r0 = (60 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(60) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r3 = (r3 | ~r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_1 & 2147483647);
    r0 = (r3 - r0);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    // end of inlined leaf 0x800D06D4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF618:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF6A8;
    }
}

loc_800CF61C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 292;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3560));
    r5 = 0;
    ctx->lr = 0x800CF630u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6A8;
}

loc_800CF634:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_800CF638:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF64C;
    }
}

loc_800CF63C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    ctx->lr = 0x800CF648u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800D2740u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6A8;
}

loc_800CF64C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_800CF650:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CF6A8;
    }
}

loc_800CF654:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800D0710 (6 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 220));
    r0 = (r3 ^ 80);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_3 & 1);
    // end of inlined leaf 0x800D0710
}

loc_800CF660:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800CF66C;
    }
}

loc_800CF664:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 36), r0);
}

loc_800CF66C:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    // inline leaf 0x800D06F4 (7 guest instruction(s))
}

loc_inl13_0x800D06F4:
{
    r4 = MemoryInline::FlatRead32((r3 + 220));
    r3 = 0;
    r0 = (r4 + -61);
}

loc_inl13_0x800D0704:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(19))) {
        goto loc_inl13_return;
    }
}

loc_inl13_0x800D0708:
{
    r3 = 1;
    goto loc_inl13_cont_800D06F4;
}

loc_inl13_return:
{
}

loc_inl13_cont_800D06F4:
{
    // end of inlined leaf 0x800D06F4
}

loc_800CF678:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800CF684;
    }
}

loc_800CF67C:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 36), r0);
}

loc_800CF684:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    // inline leaf 0x800D06D4 (8 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 220));
    r3 = 60;
    r0 = (60 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(60) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r3 = (r3 | ~r4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_2 & 2147483647);
    r0 = (r3 - r0);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_4 & 1);
    // end of inlined leaf 0x800D06D4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800CF690:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CF6A8;
    }
}

loc_800CF694:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_800CF6A8;
}

loc_800CF6A0:
{
    ctx->lr = 0x800CF6A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8008D268u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800CF6AC;
}

loc_800CF6A8:
{
    r3 = 0;
}

loc_800CF6AC:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800CF2B0 func_800CF2B0 preserves=true fpr_mask=0x00000000
