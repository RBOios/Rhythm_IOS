#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E7670(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E7670;

loc_800E7670:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    MemoryInline::FlatWriteRam32((r1 + 140), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 136), r30);
    r30 = r3;
    ctx->lr = 0x800E7690u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E72F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E7694:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E7728;
    }
}

loc_800E7698:
{
    r31 = MemoryInline::FlatRead32((r13 + -26472));
    r4 = (r1 + 8);
    r5 = 128;
    r3 = r31;
    ctx->lr = 0x800E76ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E77C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(128));
}

loc_800E76B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E76C0;
    }
}

loc_800E76B4:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 135), static_cast<uint8_t>(r0));
    goto loc_800E7708;
}

loc_800E76C0:
{
    r0 = (r31 * 12);
    r4 = MemoryInline::FlatRead32((r13 + -26448));
    r4_addr_1 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_1);
    r0 = (r0 & -16777216);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E76D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E76FC;
    }
}

loc_800E76D4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(127));
}

loc_800E76D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E76EC;
    }
}

loc_800E76DC:
{
    r4 = (r1 + 8);
    r0 = 0;
    r4_addr_2 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_2, static_cast<uint8_t>(r0));
    goto loc_800E7708;
}

loc_800E76EC:
{
    r4 = (r1 + 8);
    r0 = 47;
    r4_addr_3 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_3, static_cast<uint8_t>(r0));
    r3 = (r3 + 1);
}

loc_800E76FC:
{
    r4 = (r1 + 8);
    r0 = 0;
    r4_addr_5 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_5, static_cast<uint8_t>(r0));
}

loc_800E7708:
{
    r3 = 0x80300000u;
    r4 = r30;
    r3 = (r3 + -4056);
    r5 = (r1 + 8);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800E7720u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_800E7778;
}

loc_800E7728:
{
    r6 = (r3 * 12);
    r3 = MemoryInline::FlatRead32((r13 + -26448));
    r3_addr_1 = (r3 + r6);
    r0 = MemoryInline::FlatRead32(r3_addr_1);
    r0 = (r0 & -16777216);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E7738:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E7744;
    }
}

loc_800E773C:
{
    r3 = 0;
    goto loc_800E7778;
}

loc_800E7744:
{
    r3 = (r3 + r6);
    r4 = MemoryInline::FlatRead32((r13 + -26376));
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r0 = 0;
    r3 = 1;
    r4 = PPC_Srw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    MemoryInline::FlatWrite32((r31 + 48), r4);
    r4 = MemoryInline::FlatRead32((r13 + -26448));
    r4 = (r4 + r6);
    r4 = MemoryInline::FlatRead32((r4 + 8));
    MemoryInline::FlatWrite32((r31 + 52), r4);
    MemoryInline::FlatWrite32((r31 + 56), r0);
    MemoryInline::FlatWrite32((r31 + 12), r0);
}

loc_800E7778:
{
    r0 = MemoryInline::FlatRead32((r1 + 148));
    r31 = MemoryInline::FlatRead32((r1 + 140));
    r30 = MemoryInline::FlatRead32((r1 + 136));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E7670 func_800E7670 preserves=true fpr_mask=0x00000000
