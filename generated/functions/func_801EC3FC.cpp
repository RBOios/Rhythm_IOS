#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EC3FC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EC3FC;

loc_801EC3FC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = -1;
    // inline leaf 0x80197C80 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24692));
    // end of inlined leaf 0x80197C80
}

loc_801EC418:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EC42C;
    }
}

loc_801EC41C:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r31);
    // inline leaf 0x80197C80 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24692));
    // end of inlined leaf 0x80197C80
    r4 = (r1 + 8);
    // inline leaf 0x80197DE0 (9 guest instruction(s))
    r0 = MemoryInline::FlatRead8(r4);
    MemoryInline::FlatWrite8((r3 + 16), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r4 + 1));
    MemoryInline::FlatWrite8((r3 + 17), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r4 + 2));
    MemoryInline::FlatWrite8((r3 + 18), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r4 + 3));
    MemoryInline::FlatWrite8((r3 + 19), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80197DE0
}

loc_801EC42C:
{
    // inline leaf 0x80197C80 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24692));
    // end of inlined leaf 0x80197C80
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EC434:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EC444;
    }
}

loc_801EC438:
{
    // inline leaf 0x80197C80 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24692));
    // end of inlined leaf 0x80197C80
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1992));
    // inline leaf 0x80197E20 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 20), f1.d);
    // end of inlined leaf 0x80197E20
}

loc_801EC444:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000201F gpr_write=0x8000001B gpr_return=0x00000018 fpr_read=0x00000002 fpr_write=0x00000002 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EC3FC func_801EC3FC preserves=true fpr_mask=0x00000000
