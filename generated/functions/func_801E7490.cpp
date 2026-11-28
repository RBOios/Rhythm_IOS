#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7490(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint32_t r6_addr_3 = 0;
    uint32_t r6_addr_4 = 0;
    uint32_t r6_addr_5 = 0;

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
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E7490;

loc_801E7490:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r10 = 0;
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r8 = MemoryInline::FlatRead16((r3 + 11480));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    goto loc_801E7734;
}

loc_801E74B8:
{
    r0 = (r6 & 65535);
    r9 = MemoryInline::FlatRead32((r3 + 11476));
    r0 = (r0 * 6);
    r7 = (r9 + r0);
    r5 = MemoryInline::FlatRead16((r7 + 2));
}

loc_801E74D0:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(3))) {
        goto loc_801E74D8;
    }
}

loc_801E74D4:
{
    r10 = MemoryInline::FlatRead16(r7);
}

loc_801E74D8:
{
    r0 = MemoryInline::FlatRead16(r7);
}

loc_801E74E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E7730;
    }
}

loc_801E74E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E74E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7508;
    }
}

loc_801E74EC:
{
}

loc_801E74F0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(1))) {
        goto loc_801E7520;
    }
}

loc_801E74F4:
{
}

loc_801E74F8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_801E75DC;
    }
}

loc_801E74FC:
{
}

loc_801E7500:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(3))) {
        goto loc_801E7688;
    }
}

loc_801E7504:
{
    goto loc_801E7730;
}

loc_801E7508:
{
    r0 = MemoryInline::FlatRead16((r7 + 4));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E7744;
}

loc_801E7520:
{
    r0 = MemoryInline::FlatRead16((r3 + 11472));
    r6 = 0;
    r4 = MemoryInline::FlatRead16((r7 + 4));
    ctr = r0;
}

loc_801E7534:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801E7558;
    }
}

loc_801E7538:
{
    r0 = MemoryInline::FlatRead32((r3 + 11468));
    r5 = (r0 + r6);
    r6_addr_2 = (r6 + r0);
    r0 = MemoryInline::FlatRead16(r6_addr_2);
}

loc_801E7548:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E7550;
    }
}

loc_801E754C:
{
    goto loc_801E755C;
}

loc_801E7550:
{
    r6 = (r6 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E7538;
    }
}

loc_801E7558:
{
    r5 = 0;
}

loc_801E755C:
{
    r4 = MemoryInline::FlatRead32((r5 + 4));
    r3 = 0;
}

loc_801E7564:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r3 = (r3 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7574;
    }
}

loc_801E7570:
{
    goto loc_801E7594;
}

loc_801E7574:
{
    r6 = MemoryInline::FlatRead16((r4 + 8));
    r0 = (r6 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E757C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7590;
    }
}

loc_801E7580:
{
    r0 = (r6 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7584:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7590;
    }
}

loc_801E7588:
{
    r4 = (r4 + 12);
    goto loc_801E7564;
}

loc_801E7590:
{
    r4 = 0;
}

loc_801E7594:
{
    r0 = MemoryInline::FlatRead16((r5 + 2));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32(r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r0 = MemoryInline::FlatRead32((r4 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = PpcFmulsInline(f1.d, f3.d);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    goto loc_801E7744;
}

loc_801E75DC:
{
    r5 = MemoryInline::FlatRead16((r7 + 4));
    r4 = 0;
    r7 = 0;
    goto loc_801E7674;
}

loc_801E75EC:
{
    r0 = (r7 & 65535);
    r0 = (r0 * 6);
    r6 = (r9 + r0);
    r10 = MemoryInline::FlatRead16((r6 + 2));
}

loc_801E7600:
{
    if ((static_cast<uint32_t>(r10) == static_cast<uint32_t>(3))) {
        goto loc_801E7608;
    }
}

loc_801E7604:
{
    r4 = MemoryInline::FlatRead16(r6);
}

loc_801E7608:
{
    r0 = MemoryInline::FlatRead16(r6);
}

loc_801E7610:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E7670;
    }
}

loc_801E7614:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(0));
}

loc_801E7618:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7638;
    }
}

loc_801E761C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(1));
}

loc_801E7620:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7650;
    }
}

loc_801E7624:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(2));
}

loc_801E7628:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E765C;
    }
}

loc_801E762C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(3));
}

loc_801E7630:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7668;
    }
}

loc_801E7634:
{
    goto loc_801E7670;
}

loc_801E7638:
{
    r0 = MemoryInline::FlatRead16((r6 + 4));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E7744;
}

loc_801E7650:
{
    r4 = MemoryInline::FlatRead16((r6 + 4));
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
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7754u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E765C:
{
    r4 = MemoryInline::FlatRead16((r6 + 4));
    ctx->lr = 0x801E7664u;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7490u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7668:
{
    ctx->lr = 0x801E766Cu;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7490u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7670:
{
    r7 = (r7 + 1);
}

loc_801E7674:
{
    r0 = (r7 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
}

loc_801E767C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E75EC;
    }
}

loc_801E7680:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    goto loc_801E7744;
}

loc_801E7688:
{
    r4 = 0;
    r6 = 0;
    goto loc_801E771C;
}

loc_801E7694:
{
    r0 = (r6 & 65535);
    r0 = (r0 * 6);
    r5 = (r9 + r0);
    r7 = MemoryInline::FlatRead16((r5 + 2));
}

loc_801E76A8:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(3))) {
        goto loc_801E76B0;
    }
}

loc_801E76AC:
{
    r4 = MemoryInline::FlatRead16(r5);
}

loc_801E76B0:
{
    r0 = MemoryInline::FlatRead16(r5);
}

loc_801E76B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r10))) {
        goto loc_801E7718;
    }
}

loc_801E76BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_801E76C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E76E0;
    }
}

loc_801E76C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(1));
}

loc_801E76C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E76F8;
    }
}

loc_801E76CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(2));
}

loc_801E76D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7704;
    }
}

loc_801E76D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(3));
}

loc_801E76D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7710;
    }
}

loc_801E76DC:
{
    goto loc_801E7718;
}

loc_801E76E0:
{
    r0 = MemoryInline::FlatRead16((r5 + 4));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E7744;
}

loc_801E76F8:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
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
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7754u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7704:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    ctx->lr = 0x801E770Cu;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7490u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7710:
{
    ctx->lr = 0x801E7714u;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7490u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7718:
{
    r6 = (r6 + 1);
}

loc_801E771C:
{
    r0 = (r6 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
}

loc_801E7724:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E7694;
    }
}

loc_801E7728:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    goto loc_801E7744;
}

loc_801E7730:
{
    r6 = (r6 + 1);
}

loc_801E7734:
{
    r0 = (r6 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
}

loc_801E773C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E74B8;
    }
}

loc_801E7740:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E7744:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007FF gpr_write=0x000007FB gpr_return=0x00000018 fpr_read=0x00003FFF fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E7490 func_801E7490 preserves=true fpr_mask=0x00000000
