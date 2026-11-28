#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80029B8C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80029B8C;

loc_80029B8C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 136));
    r0 = MemoryInline::FlatRead32((r3 + 128));
    r4 = (r4 * 188);
    r5 = MemoryInline::FlatRead32((r3 + 124));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_80029BB4:
{
    r4 = (r5 + r4);
    MemoryInline::FlatWrite32((r4 + 80), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80029BD4;
    }
}

loc_80029BC0:
{
    r3 = MemoryInline::FlatRead32((r3 + 124));
    r4 = MemoryInline::FlatRead32((r31 + 136));
    ctx->lr = 0x80029BCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8002C35Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x80029BD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80009ABCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80029C14;
}

loc_80029BD4:
{
    r3 = MemoryInline::FlatRead32((r3 + 124));
    r4 = MemoryInline::FlatRead32((r31 + 136));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8002C314u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80029BE4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80029C14;
    }
}

loc_80029BE8:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = MemoryInline::FlatRead32((r31 + 136));
    // inline leaf 0x8002C2D4 (16 guest instruction(s))
}

loc_inl0_0x8002C2D4:
{
    r0 = (r4 * 188);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_inl0_0x8002C2E8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(4))) {
        goto loc_inl0_0x8002C30C;
    }
}

loc_inl0_0x8002C2EC:
{
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_inl0_0x8002C2F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl0_0x8002C30C;
    }
}

loc_inl0_0x8002C2F8:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
}

loc_inl0_0x8002C300:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl0_0x8002C30C;
    }
}

loc_inl0_0x8002C304:
{
    r3 = 1;
    goto loc_inl0_cont_8002C2D4;
}

loc_inl0_0x8002C30C:
{
    r3 = 0;
}

loc_inl0_cont_8002C2D4:
{
    // end of inlined leaf 0x8002C2D4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80029BF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80029C04;
    }
}

loc_80029BFC:
{
    r3 = 1;
    goto loc_80029C18;
}

loc_80029C04:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = MemoryInline::FlatRead32((r31 + 136));
    ctx->lr = 0x80029C10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8002C35Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x80029C14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80009ABCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80029C14:
{
    r3 = 1;
}

loc_80029C18:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80029B8C func_80029B8C preserves=true fpr_mask=0x00000000
