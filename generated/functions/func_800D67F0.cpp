#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D67F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D67F0;

loc_800D67F0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r5 = MemoryInline::FlatRead32((r13 + -27952));
    MemoryInline::FlatWrite8((r5 + 1065), static_cast<uint8_t>(r6));
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r0 = MemoryInline::FlatRead8((r5 + 169));
}

loc_800D6820:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D6828;
    }
}

loc_800D6824:
{
    MemoryInline::FlatWrite8((r5 + 169), static_cast<uint8_t>(r6));
}

loc_800D6828:
{
    r5 = MemoryInline::FlatRead32((r3 + 268));
    r0 = MemoryInline::FlatRead8((r5 + 169));
}

loc_800D6834:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D6840;
    }
}

loc_800D6838:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 169), static_cast<uint8_t>(r0));
}

loc_800D6840:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800D6844:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D68B0;
    }
}

loc_800D6848:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 292), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 296));
    r4 = 0;
    // inline leaf 0x80083BEC (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x80083BEC
    r0 = MemoryInline::FlatRead32((r30 + 52));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800D6864:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D6884;
    }
}

loc_800D6868:
{
    r3 = MemoryInline::FlatRead32((r30 + 232));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -2824));
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
    goto loc_800D68A0;
}

loc_800D6884:
{
    r3 = MemoryInline::FlatRead32((r30 + 232));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -2828));
    MemoryInline::FlatWriteFloat32((r3 + 140), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -2824));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
}

loc_800D68A0:
{
    r3 = MemoryInline::FlatRead32((r30 + 232));
    r4 = 4;
    ctx->lr = 0x800D68ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_800D68DC;
}

loc_800D68B0:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r31 = 0;
    r4 = 1;
    MemoryInline::FlatWrite8((r5 + 169), static_cast<uint8_t>(r31));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    ctx->lr = 0x800D68C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 268));
    r4 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r31));
    r3 = MemoryInline::FlatRead32((r30 + 268));
    ctx->lr = 0x800D68DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800D68DC:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x00000002 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800D67F0 func_800D67F0 preserves=true fpr_mask=0x00000000
