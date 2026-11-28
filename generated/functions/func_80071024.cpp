#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80071024(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80071024;

loc_80071024:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 4152));
    f29.d = MemoryInline::FlatReadFloat32((r3 + 4088));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8007105C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800710C4;
    }
}

loc_80071060:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18336));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18332));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f1.d));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18336));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -18232));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18332));
    f31.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = PpcFmulsInline(f0.d, f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18232));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -18368));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 140));
    f30.d = PpcFmulsInline(f0.d, f1.d);
    f29.d = MemoryInline::FlatReadFloat32((r2 + -18348));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18272));
    f3.d = f29.d;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -18376));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    goto loc_80071124;
}

loc_800710C4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18336));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -18348));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18332));
    f30.d = f31.d;
    f1.d = PpcFmulsInline(f0.d, f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18336));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -18232));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18332));
    f29.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = PpcFmulsInline(f0.d, f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18232));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -18376));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 140));
    f3.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18228));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f2.d));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -18368));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
}

loc_80071124:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f29.d - f31.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f6.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f4.d));
    r3 = r31;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f30.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f6.d);
    f2.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f4.d));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f30.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    r4 = MemoryInline::FlatRead32((r31 + 56));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 140), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 144), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800711A8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 84));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800007FF gpr_write=0x800007FB gpr_return=0x00000018 fpr_read=0xE0000010 fpr_write=0xE000007F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80071024 func_80071024 preserves=false fpr_mask=0xE0000000
