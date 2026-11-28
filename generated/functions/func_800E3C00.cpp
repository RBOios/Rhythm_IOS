#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E3C00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E3C00;

loc_800E3C00:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    // inline leaf 0x800DABA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 40));
    // end of inlined leaf 0x800DABA0
    r0 = MemoryInline::FlatRead16((r3 + 712));
}

loc_800E3C20:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E3C2C;
    }
}

loc_800E3C24:
{
    r0 = 0;
    goto loc_800E3C58;
}

loc_800E3C2C:
{
    r4 = 0x80000000u;
    r4 = MemoryInline::FlatRead32((r4 + 220));
    goto loc_800E3C4C;
}

loc_800E3C38:
{
}

loc_800E3C3C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r4))) {
        goto loc_800E3C48;
    }
}

loc_800E3C40:
{
    r0 = 1;
    goto loc_800E3C58;
}

loc_800E3C48:
{
    r4 = MemoryInline::FlatRead32((r4 + 764));
}

loc_800E3C4C:
{
}

loc_800E3C50:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800E3C38;
    }
}

loc_800E3C54:
{
    r0 = 0;
}

loc_800E3C58:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E3C5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E3C6C;
    }
}

loc_800E3C60:
{
    r3 = r31;
    // inline leaf 0x800DABA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 40));
    // end of inlined leaf 0x800DABA0
    ctx->lr = 0x800E3C6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E35E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800E3C6C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E3C00 func_800E3C00 preserves=true fpr_mask=0x00000000
