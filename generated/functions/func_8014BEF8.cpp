#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014BEF8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8014BEF8;

loc_8014BEF8:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = 0x803A0000u;
    r29 = (r29 + 27896);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r0 = MemoryInline::FlatRead8((r29 + 6216));
    r28 = MemoryInline::FlatRead32((r29 + 5808));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014BF28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014BFDC;
    }
}

loc_8014BF2C:
{
    r4 = MemoryInline::FlatRead32((r29 + 5824));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8014BF34:
{
    r3 = 10;
    r0 = (r4 + 1);
    MemoryInline::FlatWriteRam32((r29 + 5824), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014BF48;
    }
}

loc_8014BF44:
{
    r3 = 0;
}

loc_8014BF48:
{
    r0 = MemoryInline::FlatRead8((r29 + 6216));
    MemoryInline::FlatWriteRam8((r29 + 6206), static_cast<uint8_t>(r3));
    r0 = (r0 & 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014BF54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014BFDC;
    }
}

loc_8014BF58:
{
    r31 = 0x803A0000u;
    r30 = 0;
    r31 = (r31 + 27896);
    MemoryInline::FlatWriteRam32((r29 + 5812), r30);
    r3 = MemoryInline::FlatRead32((r31 + 5852));
    MemoryInline::FlatWriteRam8((r29 + 6216), static_cast<uint8_t>(r30));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8014BF74:
{
    MemoryInline::FlatWriteRam8((r29 + 6215), static_cast<uint8_t>(r30));
    MemoryInline::FlatWriteRam32((r29 + 5808), r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014BF88;
    }
}

loc_8014BF80:
{
    ctx->lr = 0x8014BF84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D950u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    MemoryInline::FlatWriteRam32((r31 + 5852), r30);
}

loc_8014BF88:
{
    r3 = 0x803A0000u;
    r4 = 0;
    r3 = (r3 + 27896);
    MemoryInline::FlatWriteRam16((r31 + 5856), static_cast<uint16_t>(r4));
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    MemoryInline::FlatWriteRam16((r31 + 5858), static_cast<uint16_t>(r4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_8014BFA4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8014BFC4;
    }
}

loc_8014BFA8:
{
    r3 = 851968;
    r4 = 0x80310000u;
    r5 = MemoryInline::FlatRead8((r29 + 6206));
    r3 = (r3 + 4);
    r6 = MemoryInline::FlatRead8((r29 + 6207));
    r4 = (r4 + -19020);
    ctx->lr = 0x8014BFC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140460u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8014BFC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_8014BFC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014BFDC;
    }
}

loc_8014BFCC:
{
    r12 = r28;
    r3 = (r29 + 6206);
    ctr = r12;
    ctx->lr = 0x8014BFDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8014BFDC:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8014BEF8 func_8014BEF8 preserves=true fpr_mask=0x00000000
