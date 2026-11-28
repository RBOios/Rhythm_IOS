#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014D83C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8014D83C;

loc_8014D83C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x803A0000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r5 = (r5 + 27896);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = 0;
    MemoryInline::FlatWriteRam16((r5 + 6390), static_cast<uint16_t>(r4));
    r0 = MemoryInline::FlatRead16((r5 + 6236));
}

loc_8014D868:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(7))) {
        goto loc_8014D87C;
    }
}

loc_8014D86C:
{
}

loc_8014D870:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(2))) {
        goto loc_8014D878;
    }
}

loc_8014D874:
{
    goto loc_8014D87C;
}

loc_8014D878:
{
    r3 = 1;
}

loc_8014D87C:
{
    r0 = MemoryInline::FlatRead16((r5 + 6288));
}

loc_8014D884:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(7))) {
        goto loc_8014D898;
    }
}

loc_8014D888:
{
}

loc_8014D88C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(2))) {
        goto loc_8014D894;
    }
}

loc_8014D890:
{
    goto loc_8014D898;
}

loc_8014D894:
{
    r3 = (r3 + 1);
}

loc_8014D898:
{
    r0 = MemoryInline::FlatRead16((r5 + 6340));
}

loc_8014D8A0:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(7))) {
        goto loc_8014D8B4;
    }
}

loc_8014D8A4:
{
}

loc_8014D8A8:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(2))) {
        goto loc_8014D8B0;
    }
}

loc_8014D8AC:
{
    goto loc_8014D8B4;
}

loc_8014D8B0:
{
    r3 = (r3 + 1);
}

loc_8014D8B4:
{
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8014D8BC:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8014D8C8;
    }
}

loc_8014D8C0:
{
    r3 = 0;
    ctx->lr = 0x8014D8C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801484A4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8014D8C8:
{
    r3 = 0x803A0000u;
    r0 = 3;
    r3 = (r3 + 27896);
    r6 = 0;
    r5 = (r3 + 6228);
    ctr = r0;
}

loc_8014D8E0:
{
    r0 = MemoryInline::FlatRead16((r5 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014D8E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014D930;
    }
}

loc_8014D8EC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8014D8F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014D930;
    }
}

loc_8014D8F4:
{
    r0 = MemoryInline::FlatRead16((r5 + 10));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r31));
}

loc_8014D8FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014D930;
    }
}

loc_8014D900:
{
    r4 = 0;
    r3 = 65536;
    MemoryInline::FlatWrite16((r5 + 8), static_cast<uint16_t>(r4));
    r0 = (r3 + -1);
    r3 = (r6 & 65535);
    MemoryInline::FlatWrite16((r5 + 10), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite8((r5 + 13), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32((r5 + 16), r4);
    r12 = MemoryInline::FlatRead32((r5 + 4));
    ctr = r12;
    ctx->lr = 0x8014D92Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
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
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8014D93C;
}

loc_8014D930:
{
    r6 = (r6 + 1);
    r5 = (r5 + 52);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8014D8E0;
    }
}

loc_8014D93C:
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
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8014D83C func_8014D83C preserves=true fpr_mask=0x00000000
