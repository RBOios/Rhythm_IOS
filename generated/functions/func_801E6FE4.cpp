#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6FE4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;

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
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6FE4;

loc_801E6FE4:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r3 + 11352), r4);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r3 + 11320));
    r0 = MemoryInline::FlatRead32((r5 + 60));
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_801E701C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7044;
    }
}

loc_801E7020:
{
    r0 = MemoryInline::FlatRead32((r3 + 11348));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801E7028:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E703C;
    }
}

loc_801E702C:
{
    r3 = r5;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f0.d = MemoryInline::FlatReadFloat32((r3 + 44));
    goto loc_801E7048;
}

loc_801E703C:
{
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E7020;
    }
}

loc_801E7044:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E7048:
{
    r3 = MemoryInline::FlatRead32((r31 + 11352));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    r0 = (r3 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1816));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 11356), f0.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = leaf_stack_saved_f31_entry;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 52));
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000003F gpr_write=0x8000003B gpr_return=0x00000018 fpr_read=0x80000002 fpr_write=0x80000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E6FE4 func_801E6FE4 preserves=true fpr_mask=0x00000000
