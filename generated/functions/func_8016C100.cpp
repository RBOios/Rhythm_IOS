#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016C100(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_8016C100;

loc_8016C100:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f3.d = (-(f1.d));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    r3 = (r3 + -4104);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -68));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f30.d);
    f0.d = PpcFmulsInline(f31.d, f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f30.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r3 + r0);
    f2.d = PpcFmulsInline(f30.d, f30.d);
    MemoryInline::FlatWriteFloat32((r31 + 292), f4.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 296), f3.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f2.d = MemoryInline::FlatReadFloat32((r31 + 292));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8016C168:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C174;
    }
}

loc_8016C16C:
{
    f30.d = static_cast<double>(PpcForceSingleValueInline(f30.d + f2.d));
    goto loc_8016C178;
}

loc_8016C174:
{
    f30.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f2.d));
}

loc_8016C178:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 296));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016C184:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C190;
    }
}

loc_8016C188:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f1.d));
    goto loc_8016C194;
}

loc_8016C190:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f1.d));
}

loc_8016C194:
{
    SetCRFloatResident(cr, 0, f30.d, f31.d);
}

loc_8016C198:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C1A0;
    }
}

loc_8016C19C:
{
    goto loc_8016C1A4;
}

loc_8016C1A0:
{
    f30.d = f31.d;
}

loc_8016C1A4:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f30.d));
    MemoryInline::FlatWriteFloat32((r31 + 300), f0.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFE gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xC000000E fpr_write=0xC000001F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8016C100 func_8016C100 preserves=false fpr_mask=0xC0000000
