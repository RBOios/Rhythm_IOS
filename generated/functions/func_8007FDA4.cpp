#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007FDA4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8007FDA4;

loc_8007FDA4:
{
    r7 = MemoryInline::FlatRead32((r3 + 28));
    r6 = (r4 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8007FDB0:
{
    r0 = (r5 & 255);
    r4 = MemoryInline::FlatRead8((r7 + 187));
    r4 = (r4 & 254);
    r4 = (r4 | r6);
    MemoryInline::FlatWrite8((r7 + 187), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead32((r3 + 116));
    r3 = MemoryInline::FlatRead8((r4 + 187));
    r3 = (r3 & 254);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8007FDDC:
{
    r0 = -1;
    MemoryInline::FlatWrite8((r13 + -27292), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r13 + -27291), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000020F8 gpr_write=0x000000D9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8007FDA4 func_8007FDA4 preserves=true fpr_mask=0x00000000
