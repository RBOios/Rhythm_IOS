#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C3070(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800C3070;

loc_800C3070:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -6136));
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f30.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f31.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f30.d = static_cast<double>(PpcForceSingleValueInline(f30.d + f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f1.d));
    SetCRFloatResident(cr, 0, f30.d, f0.d);
}

loc_800C30C4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800C3174;
    }
}

loc_800C30C8:
{
    r31 = 0x803D0000u;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 24));
    r3 = (r31 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r30 + 28));
    r0 = MemoryInline::FlatRead8((r30 + 44));
    f30.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6136));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800C30F0:
{
    f31.d = PPC_Fnmsubs(f2.d, f0.d, f1.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C312C;
    }
}

loc_800C30F8:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6132));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800C3104:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800C3118;
    }
}

loc_800C3108:
{
    r3 = (r31 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    xer = ctx->xer;
    MemoryInline::FlatWriteFloat32((r30 + 8), f1.d);
    goto loc_800C312C;
}

loc_800C3118:
{
    f1.d = (-(f1.d));
    r3 = (r31 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    xer = ctx->xer;
    f0.d = (-(f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 8), f0.d);
}

loc_800C312C:
{
    r0 = MemoryInline::FlatRead32((r30 + 36));
}

loc_800C3134:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800C3148;
    }
}

loc_800C3138:
{
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_800C31A0;
}

loc_800C3148:
{
    r0 = MemoryInline::FlatRead32((r30 + 40));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_800C3150:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C31A0;
    }
}

loc_800C3154:
{
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r4 = (r0 & 65535);
    ctx->lr = 0x800C3160u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r0 = -1;
    MemoryInline::FlatWrite32((r30 + 40), r0);
    goto loc_800C31A0;
}

loc_800C3174:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 24));
    f0.d = (-(f1.d));
    f0.d = PpcFmulsInline(f0.d, f2.d);
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_800C3184:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C3190;
    }
}

loc_800C3188:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f1.d));
    goto loc_800C31A0;
}

loc_800C3190:
{
    f0.d = PpcFmulsInline(f1.d, f2.d);
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_800C3198:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800C31A0;
    }
}

loc_800C319C:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f1.d));
}

loc_800C31A0:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f31.d));
    r3 = MemoryInline::FlatRead32((r30 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f30.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 32));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f30.d);
}

loc_800C31C4:
{
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(0))) {
        goto loc_800C31D4;
    }
}

loc_800C31C8:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r30 + 32), r0);
    goto loc_800C320C;
}

loc_800C31D4:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 16));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800C31E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C31F0;
    }
}

loc_800C31E4:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 20));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 8), f0.d);
}

loc_800C31F0:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 16));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800C31FC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800C320C;
    }
}

loc_800C3200:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 20));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 8), f0.d);
}

loc_800C320C:
{
    r3 = MemoryInline::FlatRead32((r30 + 36));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800C3214:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800C3220;
    }
}

loc_800C3218:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r30 + 36), r0);
}

loc_800C3220:
{
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00007FB gpr_return=0x00000018 fpr_read=0xC0000007 fpr_write=0xC000000F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800C3070 func_800C3070 preserves=false fpr_mask=0xC0000000
