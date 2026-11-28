#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80058CC4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80058CC4;

loc_80058CC4:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80058CE4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80058E70;
    }
}

loc_80058CE8:
{
    r0 = MemoryInline::FlatRead8((r3 + 156));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80058CF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80058D5C;
    }
}

loc_80058CF4:
{
    r4 = 0;
    r3 = (r3 + 8);
    ctx->lr = 0x80058D00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 80));
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 56));
    r4 = MemoryInline::FlatRead32((r31 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 45));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
}

loc_80058D28:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80058D40;
    }
}

loc_80058D2C:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 36));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80058D38:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80058D40;
    }
}

loc_80058D3C:
{
    r3 = 1;
}

loc_80058D40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80058D44:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80058E70;
    }
}

loc_80058D48:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 156), static_cast<uint8_t>(r0));
    goto loc_80058E70;
}

loc_80058D5C:
{
    r4 = 0;
    r3 = (r3 + 8);
    ctx->lr = 0x80058D68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 96);
    r4 = 0;
    ctx->lr = 0x80058D74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r31 + 56));
    r0 = 1127219200;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21612));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21616));
    r5 = MemoryInline::FlatRead32((r31 + 148));
    f4.d = PPC_Fnmsubs(f1.d, f2.d, f0.d);
    r4 = MemoryInline::FlatRead32((r31 + 152));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21620));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21624));
    r4 = (r5 + r4);
    MemoryInline::FlatWrite32((r31 + 148), r4);
    f3.d = PPC_Fmadds(f1.d, f2.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 68));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21608));
    r4 = MemoryInline::FlatRead32((r31 + 4));
    f4.d = PPC_Fmadds(f0.d, f1.d, f4.d);
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -21640));
    MemoryInline::FlatWriteFloat32((r4 + 132), f3.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f4.d);
    r0 = MemoryInline::FlatRead32((r31 + 148));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 136));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r4 = MemoryInline::FlatRead32((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 148), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 45));
}

loc_80058DFC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80058E14;
    }
}

loc_80058E00:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 36));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80058E0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80058E14;
    }
}

loc_80058E10:
{
    r3 = 1;
}

loc_80058E14:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80058E18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80058E34;
    }
}

loc_80058E1C:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21604));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 136));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80058E2C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80058E70;
    }
}

loc_80058E34:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32(r31);
    r3 = MemoryInline::FlatRead32((r4 + 76));
    r0 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_80058E50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80058E70;
    }
}

loc_80058E54:
{
    r3 = MemoryInline::FlatRead32((r4 + 60));
    r4 = 0;
    ctx->lr = 0x80058E60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32(r31);
    r4 = 8;
    r3 = MemoryInline::FlatRead32((r3 + 76));
    ctx->lr = 0x80058E70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80058E70:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x80058CC4 func_80058CC4 preserves=true fpr_mask=0x00000000
