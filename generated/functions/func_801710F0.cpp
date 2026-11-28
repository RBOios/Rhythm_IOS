#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801710F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801710F0;

loc_801710F0:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + 72));
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017112C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801711D8;
    }
}

loc_80171130:
{
    r31 = (r3 * 3504);
    r3 = (r0 + r31);
    r0 = MemoryInline::FlatRead32((r3 + 264));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80171140:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80171164;
    }
}

loc_80171144:
{
    ctx->lr = 0x80171148u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80128590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80171150:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017115C;
    }
}

loc_80171154:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + 132));
    goto loc_8017116C;
}

loc_8017115C:
{
    f30.d = MemoryInline::FlatReadFloat32((r2 + 136));
    goto loc_8017116C;
}

loc_80171164:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 268));
    f30.d = (-(f0.d));
}

loc_8017116C:
{
    f29.d = MemoryInline::FlatReadFloat32((r2 + 76));
    f28.d = MemoryInline::FlatReadFloat32((r2 + 140));
    f1.d = PpcFmulsInline(f29.d, f29.d);
    f0.d = PpcFmulsInline(f28.d, f28.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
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
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80171190:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017119C;
    }
}

loc_80171194:
{
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f31.d));
    goto loc_801711A0;
}

loc_8017119C:
{
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f31.d));
}

loc_801711A0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    SetCRFloatResident(cr, 0, f30.d, f0.d);
}

loc_801711A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801711B4;
    }
}

loc_801711AC:
{
    f28.d = static_cast<double>(PpcForceSingleValueInline(f28.d + f30.d));
    goto loc_801711B8;
}

loc_801711B4:
{
    f28.d = static_cast<double>(PpcForceSingleValueInline(f28.d - f30.d));
}

loc_801711B8:
{
    SetCRFloatResident(cr, 0, f29.d, f28.d);
}

loc_801711BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801711C4;
    }
}

loc_801711C0:
{
    goto loc_801711C8;
}

loc_801711C4:
{
    f29.d = f28.d;
}

loc_801711C8:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f29.d));
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r3 = (r0 + r31);
    MemoryInline::FlatWriteFloat32((r3 + 260), f0.d);
}

loc_801711D8:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 32));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xF0000003 fpr_write=0xF0000003 fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801710F0 func_801710F0 preserves=false fpr_mask=0xF0000000
