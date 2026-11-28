#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8003D064(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8003D064;

loc_8003D064:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r27 = r3;
    r0 = MemoryInline::FlatRead32((r13 + -27544));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003D080:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003D0C4;
    }
}

loc_8003D084:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8003D088:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003D0C4;
    }
}

loc_8003D08C:
{
    r29 = 0;
    r31 = 0;
}

loc_8003D094:
{
    r30 = (r27 + r31);
    r28 = 0;
}

loc_8003D09C:
{
    r3 = MemoryInline::FlatRead32((r30 + 96));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r28 = (r28 + 1);
    r30 = (r30 + 4);
}

loc_8003D0B0:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(11))) {
        goto loc_8003D09C;
    }
}

loc_8003D0B4:
{
    r29 = (r29 + 1);
    r31 = (r31 + 44);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(48));
}

loc_8003D0C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8003D094;
    }
}

loc_8003D0C4:
{
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF800201F gpr_write=0xF800000B gpr_return=0x00000008 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8003D064 func_8003D064 preserves=true fpr_mask=0x00000000
