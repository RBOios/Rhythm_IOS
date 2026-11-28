#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8004A1F4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8004A1F4;

loc_8004A1F4:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8004A200:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004A3B8;
    }
}

loc_8004A210:
{
    r3 = MemoryInline::FlatRead32(r3);
    r4 = 2;
    ctx->lr = 0x8004A21Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r6 = MemoryInline::FlatRead32((r31 + 24));
    r5 = MemoryInline::FlatRead32((r31 + 16));
    r4 = (r6 + 2);
    MemoryInline::FlatWrite32((r31 + 24), r4);
    r3 = (r5 + 65536);
    r0 = MemoryInline::FlatRead8((r3 + -3528));
}

loc_8004A238:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A260;
    }
}

loc_8004A23C:
{
    r0 = MemoryInline::FlatRead16((r3 + -3494));
    goto loc_8004A248;
}

loc_8004A244:
{
    r4 = (r4 - r0);
}

loc_8004A248:
{
}

loc_8004A24C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8004A244;
    }
}

loc_8004A250:
{
    goto loc_8004A258;
}

loc_8004A254:
{
    r4 = (r4 + r0);
}

loc_8004A258:
{
}

loc_8004A25C:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(0))) {
        goto loc_8004A254;
    }
}

loc_8004A260:
{
    r3 = (r4 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r3 = (r5 + 65536);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -22888));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + -3212));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 28));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -22980));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_8004A29C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8004A368;
    }
}

loc_8004A2A0:
{
    r0 = 128;
    r4 = MemoryInline::FlatRead32((r31 + 16));
    r3 = 0;
    ctr = r0;
}

loc_8004A2B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8796));
    r0 = MemoryInline::FlatRead8((r4 + 8808));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A2C0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A35C;
    }
}

loc_8004A2C4:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8848));
    r0 = MemoryInline::FlatRead8((r4 + 8860));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A2D4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A35C;
    }
}

loc_8004A2D8:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8900));
    r0 = MemoryInline::FlatRead8((r4 + 8912));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A2E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A35C;
    }
}

loc_8004A2EC:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8952));
    r0 = MemoryInline::FlatRead8((r4 + 8964));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A2FC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A35C;
    }
}

loc_8004A300:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 9004));
    r0 = MemoryInline::FlatRead8((r4 + 9016));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A310:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A35C;
    }
}

loc_8004A314:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 9056));
    r0 = MemoryInline::FlatRead8((r4 + 9068));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A324:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A35C;
    }
}

loc_8004A328:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 9108));
    r0 = MemoryInline::FlatRead8((r4 + 9120));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A338:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A35C;
    }
}

loc_8004A33C:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 9160));
    r0 = MemoryInline::FlatRead8((r4 + 9172));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A34C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A35C;
    }
}

loc_8004A350:
{
    r4 = (r4 + 416);
    r3 = (r3 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8004A2B0;
    }
}

loc_8004A35C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
}

loc_8004A368:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8004A36C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8004A5A0;
    }
}

loc_8004A370:
{
    r0 = MemoryInline::FlatRead32((r31 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004A378:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8004A5A0;
    }
}

loc_8004A37C:
{
    r3 = MemoryInline::FlatRead32((r31 + 16));
    r3 = (r3 + 65536);
    r0 = MemoryInline::FlatRead8((r3 + -3528));
}

loc_8004A38C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A3A0;
    }
}

loc_8004A390:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2113), static_cast<uint8_t>(r0));
    r0 = 1;
    goto loc_8004A3A4;
}

loc_8004A3A0:
{
    r0 = 0;
}

loc_8004A3A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004A3A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004A5A0;
    }
}

loc_8004A3AC:
{
    r0 = 30;
    MemoryInline::FlatWrite8((r31 + 36), static_cast<uint8_t>(r0));
    goto loc_8004A5A0;
}

loc_8004A3B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_8004A3BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004A58C;
    }
}

loc_8004A3C0:
{
    r3 = MemoryInline::FlatRead32(r3);
    r4 = 3;
    ctx->lr = 0x8004A3CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r4 = 8;
    ctx->lr = 0x8004A3D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r31 + 8));
    r4 = 9;
    ctx->lr = 0x8004A3E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r31 + 12));
    r4 = 12;
    ctx->lr = 0x8004A3F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r6 = MemoryInline::FlatRead32((r31 + 24));
    r5 = MemoryInline::FlatRead32((r31 + 16));
    r4 = (r6 + 2);
    MemoryInline::FlatWrite32((r31 + 24), r4);
    r3 = (r5 + 65536);
    r0 = MemoryInline::FlatRead8((r3 + -3528));
}

loc_8004A40C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A434;
    }
}

loc_8004A410:
{
    r0 = MemoryInline::FlatRead16((r3 + -3494));
    goto loc_8004A41C;
}

loc_8004A418:
{
    r4 = (r4 - r0);
}

loc_8004A41C:
{
}

loc_8004A420:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8004A418;
    }
}

loc_8004A424:
{
    goto loc_8004A42C;
}

loc_8004A428:
{
    r4 = (r4 + r0);
}

loc_8004A42C:
{
}

loc_8004A430:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(0))) {
        goto loc_8004A428;
    }
}

loc_8004A434:
{
    r3 = (r4 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r3 = (r5 + 65536);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -22888));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + -3212));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 28));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -22980));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_8004A470:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8004A53C;
    }
}

loc_8004A474:
{
    r0 = 128;
    r4 = MemoryInline::FlatRead32((r31 + 16));
    r3 = 0;
    ctr = r0;
}

loc_8004A484:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8796));
    r0 = MemoryInline::FlatRead8((r4 + 8808));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A494:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A530;
    }
}

loc_8004A498:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8848));
    r0 = MemoryInline::FlatRead8((r4 + 8860));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A4A8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A530;
    }
}

loc_8004A4AC:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8900));
    r0 = MemoryInline::FlatRead8((r4 + 8912));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A4BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A530;
    }
}

loc_8004A4C0:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8952));
    r0 = MemoryInline::FlatRead8((r4 + 8964));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A4D0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A530;
    }
}

loc_8004A4D4:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 9004));
    r0 = MemoryInline::FlatRead8((r4 + 9016));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A4E4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A530;
    }
}

loc_8004A4E8:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 9056));
    r0 = MemoryInline::FlatRead8((r4 + 9068));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A4F8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A530;
    }
}

loc_8004A4FC:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 9108));
    r0 = MemoryInline::FlatRead8((r4 + 9120));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A50C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A530;
    }
}

loc_8004A510:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 9160));
    r0 = MemoryInline::FlatRead8((r4 + 9172));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A520:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A530;
    }
}

loc_8004A524:
{
    r4 = (r4 + 416);
    r3 = (r3 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8004A484;
    }
}

loc_8004A530:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
}

loc_8004A53C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8004A540:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8004A5A0;
    }
}

loc_8004A544:
{
    r0 = MemoryInline::FlatRead32((r31 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004A54C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8004A5A0;
    }
}

loc_8004A550:
{
    r3 = MemoryInline::FlatRead32((r31 + 16));
    r3 = (r3 + 65536);
    r0 = MemoryInline::FlatRead8((r3 + -3528));
}

loc_8004A560:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A574;
    }
}

loc_8004A564:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2113), static_cast<uint8_t>(r0));
    r0 = 1;
    goto loc_8004A578;
}

loc_8004A574:
{
    r0 = 0;
}

loc_8004A578:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004A57C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004A5A0;
    }
}

loc_8004A580:
{
    r0 = 30;
    MemoryInline::FlatWrite8((r31 + 36), static_cast<uint8_t>(r0));
    goto loc_8004A5A0;
}

loc_8004A58C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8004A590:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004A5A0;
    }
}

loc_8004A594:
{
    r3 = MemoryInline::FlatRead32(r3);
    r4 = 4;
    ctx->lr = 0x8004A5A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_8004A5A0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8004A1F4 func_8004A1F4 preserves=true fpr_mask=0x00000000
