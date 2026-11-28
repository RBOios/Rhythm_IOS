#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8000A7A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;

    goto loc_8000A7A0;

loc_8000A7A0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r3 = MemoryInline::FlatRead32((r3 + 16));
    // inline leaf 0x800080D0 (10 guest instruction(s))
}

loc_inl0_0x800080D0:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 16));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat64((r2 + -32400));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl0_0x800080E0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_inl0_0x800080F0;
    }
}

loc_inl0_0x800080E4:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -32392));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_inl0_0x800080EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x800080F0:
{
    r3 = 1;
    goto loc_inl0_cont_800080D0;
}

loc_inl0_return:
{
}

loc_inl0_cont_800080D0:
{
    // end of inlined leaf 0x800080D0
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002004 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8000A7A0 func_8000A7A0 preserves=true fpr_mask=0x00000000
