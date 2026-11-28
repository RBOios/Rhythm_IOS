#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F7200(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F7200;

loc_801F7200:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    // inline leaf 0x801EE090 (7 guest instruction(s))
}

loc_inl0_0x801EE090:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_inl0_0x801EE098:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x801EE0A4;
    }
}

loc_inl0_0x801EE09C:
{
    r3 = 0;
    goto loc_inl0_cont_801EE090;
}

loc_inl0_0x801EE0A4:
{
    r3 = (r3 + 16);
}

loc_inl0_cont_801EE090:
{
    // end of inlined leaf 0x801EE090
    r30 = MemoryInline::FlatRead32(r3);
    r3 = 131072;
    r5 = (r3 + -3616);
    r4 = 0;
    r3 = (r30 + 4);
    ctx->lr = 0x801F7234u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1380843520;
    r0 = -1;
    r4 = (r3 + 20292);
    MemoryInline::FlatWrite32(r30, r4);
    r3 = (r3 + 18500);
    r31 = (r30 + 7432);
    r4 = MemoryInline::FlatRead32((r30 + 7404));
    r29 = 0;
    r4 = (r4 | -2147483648);
    MemoryInline::FlatWrite32((r30 + 7404), r4);
    MemoryInline::FlatWrite32((r30 + 7424), r3);
    MemoryInline::FlatWrite16((r30 + 7428), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r30 + 7430), static_cast<uint16_t>(r0));
}

loc_801F7268:
{
    r3 = r31;
    r4 = 0;
    r5 = 12;
    ctx->lr = 0x801F7278u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead16((r31 + 8));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r29 = (r29 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(10000));
}

loc_801F7284:
{
    r0 = (r0 | 32767);
    MemoryInline::FlatWrite16((r31 + 8), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r31 + 10));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 | 32767);
    MemoryInline::FlatWrite16((r31 + 10), static_cast<uint16_t>(r0));
    r31 = (r31 + 12);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801F7268;
    }
}

loc_801F72A0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00020FB gpr_write=0xE00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801F7200 func_801F7200 preserves=true fpr_mask=0x00000000
