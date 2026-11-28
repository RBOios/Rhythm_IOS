#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002EFBC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8002EFBC;

loc_8002EFBC:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 128));
}

loc_8002EFE0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8002F014;
    }
}

loc_8002EFE4:
{
    // inline leaf 0x8000A6B4 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r13 + -27768));
    // end of inlined leaf 0x8000A6B4
}

loc_8002EFEC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8002F014;
    }
}

loc_8002EFF0:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 2799));
}

loc_8002EFFC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002F014;
    }
}

loc_8002F000:
{
    r4 = 0x80210000u;
    r3 = MemoryInline::FlatRead32((r30 + 136));
    r4 = (r4 + -6704);
    // inline leaf 0x8002E85C (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 108), r4);
    // end of inlined leaf 0x8002E85C
    // inline leaf 0x8000A6BC (3 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -27760), r0);
    // end of inlined leaf 0x8000A6BC
}

loc_8002F014:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 2799), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 2798));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002F02C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002F04C;
    }
}

loc_8002F030:
{
    r0 = MemoryInline::FlatRead8((r3 + 2800));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002F038:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002F04C;
    }
}

loc_8002F03C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2804));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28152));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2804), f0.d);
}

loc_8002F04C:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = r31;
    r5 = 0;
    // inline leaf 0x8002D9CC (1 guest instruction(s))
    // end of inlined leaf 0x8002D9CC
    r3 = MemoryInline::FlatRead32((r30 + 132));
    r4 = 0;
    ctx->lr = 0x8002F068u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x8002E2BCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    r4 = 0;
    r3 = MemoryInline::FlatRead32((r30 + 136));
    f1.d = (-(f0.d));
    ctx->lr = 0x8002F07Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x8002DCC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r3 = 1;
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8002EFBC func_8002EFBC preserves=true fpr_mask=0x00000000
