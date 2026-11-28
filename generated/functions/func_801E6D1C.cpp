#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6D1C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E6D1C;

loc_801E6D1C:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 20), r31);
    MemoryInline::FlatWriteRam32((r1 + 16), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r29);
    r29 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 11320));
    r31 = MemoryInline::FlatRead32((r4 + 60));
    goto loc_801E6D74;
}

loc_801E6D50:
{
    r0 = MemoryInline::FlatRead32((r29 + 11348));
}

loc_801E6D58:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(r0))) {
        goto loc_801E6D70;
    }
}

loc_801E6D5C:
{
    r3 = MemoryInline::FlatRead32((r29 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f1.d = f31.d;
    // inline leaf 0x801BCD90 (6 guest instruction(s))
}

loc_inl1_0x801BCD90:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1052));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl1_0x801BCD98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl1_0x801BCDA0;
    }
}

loc_inl1_0x801BCD9C:
{
    f1.d = f0.d;
}

loc_inl1_0x801BCDA0:
{
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
}

loc_inl1_cont_801BCD90:
{
    // end of inlined leaf 0x801BCD90
}

loc_801E6D70:
{
    r30 = (r30 + 1);
}

loc_801E6D74:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r31));
}

loc_801E6D78:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E6D50;
    }
}

loc_801E6D7C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    f31.d = leaf_stack_saved_f31_entry;
    r31 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000001F gpr_write=0xE000001B gpr_return=0x00000018 fpr_read=0x80000003 fpr_write=0x80000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E6D1C func_801E6D1C preserves=true fpr_mask=0x00000000
