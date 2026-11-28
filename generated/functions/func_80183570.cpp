#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80183570(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80183570;

loc_80183570:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    f2.d = MemoryInline::FlatReadFloat32(r4);
    r5 = 0x802E0000u;
    r5 = (r5 + -1120);
    f3.d = MemoryInline::FlatReadFloat32((r4 + 4));
    f8.d = std::fabs(f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 28));
    f4.d = MemoryInline::FlatReadFloat32((r4 + 8));
    f9.d = std::fabs(f3.d);
    f5.d = MemoryInline::FlatReadFloat32((r4 + 12));
    r6 = 0;
    f6.d = MemoryInline::FlatReadFloat32((r4 + 16));
    SetCRFloatResident(cr, 0, f8.d, f0.d);
}

loc_801835A8:
{
    f7.d = MemoryInline::FlatReadFloat32((r4 + 20));
    f10.d = std::fabs(f4.d);
    f11.d = std::fabs(f5.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f12.d = std::fabs(f6.d);
    f13.d = std::fabs(f7.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183604;
    }
}

loc_801835C8:
{
    SetCRFloatResident(cr, 0, f9.d, f0.d);
}

loc_801835CC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183604;
    }
}

loc_801835D4:
{
    SetCRFloatResident(cr, 0, f10.d, f0.d);
}

loc_801835D8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183604;
    }
}

loc_801835E0:
{
    SetCRFloatResident(cr, 0, f11.d, f0.d);
}

loc_801835E4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183604;
    }
}

loc_801835EC:
{
    SetCRFloatResident(cr, 0, f12.d, f0.d);
}

loc_801835F0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183604;
    }
}

loc_801835F8:
{
    SetCRFloatResident(cr, 0, f13.d, f0.d);
}

loc_801835FC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8018369C;
    }
}

loc_80183604:
{
    f1.d = MemoryInline::FlatReadFloat32((r5 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 28));
    // nop
}

loc_80183610:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(46));
}

loc_80183618:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_8018361C:
{
    f8.d = PpcFmulsInline(f8.d, f1.d);
    f2.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = PpcFmulsInline(f3.d, f1.d);
    SetCRFloatResident(cr, 0, f8.d, f0.d);
}

loc_8018362C:
{
    f4.d = PpcFmulsInline(f4.d, f1.d);
    f5.d = PpcFmulsInline(f5.d, f1.d);
    f6.d = PpcFmulsInline(f6.d, f1.d);
    f7.d = PpcFmulsInline(f7.d, f1.d);
    f9.d = PpcFmulsInline(f9.d, f1.d);
    f10.d = PpcFmulsInline(f10.d, f1.d);
    f11.d = PpcFmulsInline(f11.d, f1.d);
    f12.d = PpcFmulsInline(f12.d, f1.d);
    f13.d = PpcFmulsInline(f13.d, f1.d);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    r6 = (r6 + 1);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183610;
    }
}

loc_8018365C:
{
    SetCRFloatResident(cr, 0, f9.d, f0.d);
}

loc_80183660:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183610;
    }
}

loc_80183668:
{
    SetCRFloatResident(cr, 0, f10.d, f0.d);
}

loc_8018366C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183610;
    }
}

loc_80183674:
{
    SetCRFloatResident(cr, 0, f11.d, f0.d);
}

loc_80183678:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183610;
    }
}

loc_80183680:
{
    SetCRFloatResident(cr, 0, f12.d, f0.d);
}

loc_80183684:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183610;
    }
}

loc_8018368C:
{
    SetCRFloatResident(cr, 0, f13.d, f0.d);
}

loc_80183690:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80183610;
    }
}

loc_80183698:
{
    goto loc_80183744;
}

loc_8018369C:
{
    f1.d = MemoryInline::FlatReadFloat32((r5 + 16));
    SetCRFloatResident(cr, 0, f8.d, f1.d);
}

loc_801836A4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_801836A8:
{
    SetCRFloatResident(cr, 0, f9.d, f1.d);
}

loc_801836AC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_801836B0:
{
    SetCRFloatResident(cr, 0, f10.d, f1.d);
}

loc_801836B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_801836B8:
{
    SetCRFloatResident(cr, 0, f11.d, f1.d);
}

loc_801836BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_801836C0:
{
    SetCRFloatResident(cr, 0, f12.d, f1.d);
}

loc_801836C4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_801836C8:
{
    SetCRFloatResident(cr, 0, f13.d, f1.d);
}

loc_801836CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_801836D0:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 32));
}

loc_801836D4:
{
    f8.d = PpcFmulsInline(f8.d, f0.d);
    r6 = (r6 + -1);
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f3.d = PpcFmulsInline(f3.d, f0.d);
    SetCRFloatResident(cr, 0, f8.d, f1.d);
}

loc_801836E8:
{
    f4.d = PpcFmulsInline(f4.d, f0.d);
    f5.d = PpcFmulsInline(f5.d, f0.d);
    f6.d = PpcFmulsInline(f6.d, f0.d);
    f7.d = PpcFmulsInline(f7.d, f0.d);
    f9.d = PpcFmulsInline(f9.d, f0.d);
    f10.d = PpcFmulsInline(f10.d, f0.d);
    f11.d = PpcFmulsInline(f11.d, f0.d);
    f12.d = PpcFmulsInline(f12.d, f0.d);
    f13.d = PpcFmulsInline(f13.d, f0.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_80183710:
{
    SetCRFloatResident(cr, 0, f9.d, f1.d);
}

loc_80183714:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_80183718:
{
    SetCRFloatResident(cr, 0, f10.d, f1.d);
}

loc_8018371C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_80183720:
{
    SetCRFloatResident(cr, 0, f11.d, f1.d);
}

loc_80183724:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_80183728:
{
    SetCRFloatResident(cr, 0, f12.d, f1.d);
}

loc_8018372C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_80183730:
{
    SetCRFloatResident(cr, 0, f13.d, f1.d);
}

loc_80183734:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80183744;
    }
}

loc_80183738:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-17));
}

loc_80183740:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801836D4;
    }
}

loc_80183744:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    r4 = (r1 + 8);
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f7.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    InvokeDirectCpu<0x80101400u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x000007FB gpr_return=0x00000018 fpr_read=0x00003FFF fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80183570 func_80183570 preserves=true fpr_mask=0x00000000
