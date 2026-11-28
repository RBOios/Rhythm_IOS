#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D5040(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D5040;

loc_801D5040:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D504C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D5090;
    }
}

loc_801D505C:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1328));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1332));
    // inline leaf 0x8016BF00 (7 guest instruction(s))
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r3 = (r3 + -4104);
    r3 = (r3 + r0);
    MemoryInline::FlatWriteFloat32((r3 + 240), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 244), f2.d);
    // end of inlined leaf 0x8016BF00
    f1.d = MemoryInline::FlatReadFloat32((r31 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1336));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801D5078:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801D50A0;
    }
}

loc_801D507C:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1328));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1340));
    // inline leaf 0x8016BF00 (7 guest instruction(s))
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r3 = (r3 + -4104);
    r3 = (r3 + r0);
    MemoryInline::FlatWriteFloat32((r3 + 240), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 244), f2.d);
    // end of inlined leaf 0x8016BF00
    goto loc_801D50A0;
}

loc_801D5090:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1344));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1348));
    // inline leaf 0x8016BF00 (7 guest instruction(s))
    r0 = (r3 * 1672);
    r3 = 0x803B0000u;
    r3 = (r3 + -4104);
    r3 = (r3 + r0);
    MemoryInline::FlatWriteFloat32((r3 + 240), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 244), f2.d);
    // end of inlined leaf 0x8016BF00
}

loc_801D50A0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000001F gpr_write=0x8000000B gpr_return=0x00000008 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D5040 func_801D5040 preserves=true fpr_mask=0x00000000
