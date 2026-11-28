#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005DA64(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8005DA64;

loc_8005DA64:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r31 = (r29 + 144);
    r30 = 0;
}

loc_8005DA94:
{
    r3 = r31;
    ctx->lr = 0x8005DA9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8005E548u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = (r30 + 1);
    r31 = (r31 + 100);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(4));
}

loc_8005DAA8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8005DA94;
    }
}

loc_8005DAAC:
{
    r0 = MemoryInline::FlatRead8((r29 + 1826));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005DAB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005DB04;
    }
}

loc_8005DAB8:
{
    r3 = MemoryInline::FlatRead32((r29 + 76));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21112));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 140));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_8005DAC8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8005DB04;
    }
}

loc_8005DACC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21108));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_8005DAD8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005DAEC;
    }
}

loc_8005DAE0:
{
    f2.d = f1.d;
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 1826), static_cast<uint8_t>(r0));
}

loc_8005DAEC:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    r3 = MemoryInline::FlatRead32((r29 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
}

loc_8005DB04:
{
    r0 = 32;
    r5 = r29;
    f6.d = MemoryInline::FlatReadFloat64((r2 + -21104));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21096));
    ctr = r0;
}

loc_8005DB1C:
{
    r4 = MemoryInline::FlatRead32((r5 + 548));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005DB28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005DBC8;
    }
}

loc_8005DB2C:
{
    f2.d = MemoryInline::FlatReadFloat32((r5 + 552));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 572));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 552), f4.d);
    f2.d = MemoryInline::FlatReadFloat32((r5 + 556));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 572));
    f3.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 556), f3.d);
    f2.d = MemoryInline::FlatReadFloat32((r5 + 568));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 576));
    f2.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 568), f2.d);
    f1.d = PpcFmulsInline(f2.d, f4.d);
    f5.d = (f6.d - f2.d);
    f4.d = MemoryInline::FlatReadFloat32((r5 + 560));
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f3.d = MemoryInline::FlatReadFloat32((r5 + 564));
    r4 = MemoryInline::FlatRead32((r5 + 548));
    f4.d = PpcFmaddInline(f5.d, f4.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = PpcFmaddInline(f5.d, f3.d, f2.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f4.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    r4 = MemoryInline::FlatRead32((r5 + 548));
    f2.d = MemoryInline::FlatReadFloat32((r5 + 580));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 148));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 148), f1.d);
    r4 = MemoryInline::FlatRead32((r5 + 548));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 136));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8005DBBC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005DBC8;
    }
}

loc_8005DBC4:
{
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r3));
}

loc_8005DBC8:
{
    r5 = (r5 + 40);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8005DB1C;
    }
}

loc_8005DBD0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f2.d = MemoryInline::FlatReadFloat32((r29 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21144));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r29 + 72), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8005DBEC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8005DBF4;
    }
}

loc_8005DBF0:
{
    MemoryInline::FlatWriteFloat32((r29 + 72), f0.d);
}

loc_8005DBF4:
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x8000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8005DA64 func_8005DA64 preserves=true fpr_mask=0x00000000
