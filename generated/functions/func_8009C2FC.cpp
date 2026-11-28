#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009C2FC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;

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
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_8009C2FC;

loc_8009C2FC:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -14356));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8009C310:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f2.d;
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f30.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8009C360;
    }
}

loc_8009C334:
{
    r3 = MemoryInline::FlatRead32((r3 + 928));
    r4 = 0;
    // inline leaf 0x80039E5C (7 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 32));
    r0 = (r4 & 255);
    r3 = MemoryInline::FlatRead8((r5 + 187));
    r3 = (r3 & 254);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80039E5C
    r3 = MemoryInline::FlatRead32((r31 + 928));
    r4 = 1;
    // inline leaf 0x80039E78 (7 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 36));
    r0 = (r4 & 255);
    r3 = MemoryInline::FlatRead8((r5 + 187));
    r3 = (r3 & 254);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80039E78
    r3 = MemoryInline::FlatRead32((r31 + 928));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -14352));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -14396));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x8003A030u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    goto loc_8009C388;
}

loc_8009C360:
{
    r3 = MemoryInline::FlatRead32((r3 + 928));
    r4 = 1;
    // inline leaf 0x80039E5C (7 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 32));
    r0 = (r4 & 255);
    r3 = MemoryInline::FlatRead8((r5 + 187));
    r3 = (r3 & 254);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80039E5C
    r3 = MemoryInline::FlatRead32((r31 + 928));
    r4 = 0;
    // inline leaf 0x80039E78 (7 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 36));
    r0 = (r4 & 255);
    r3 = MemoryInline::FlatRead8((r5 + 187));
    r3 = (r3 & 254);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80039E78
    r3 = MemoryInline::FlatRead32((r31 + 928));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -14400));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -14396));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x8003A030u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
}

loc_8009C388:
{
    f1.d = f30.d;
    r3 = MemoryInline::FlatRead32((r31 + 928));
    f2.d = f31.d;
    ctx->lr = 0x8009C398u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80039E94u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 928));
    ctx->lr = 0x8009C3A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8003A11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 52));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0003FCE gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xC0000006 fpr_write=0xC000001F fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8009C2FC func_8009C2FC preserves=false fpr_mask=0xC0000000
