#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E77C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_2 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800E77C0;

loc_800E77C0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E77CC:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    if (((cr & 0x02000000u) == 0)) {
        goto loc_800E77F0;
    }
}

loc_800E77E8:
{
    r3 = 0;
    goto loc_800E78B8;
}

loc_800E77F0:
{
    r0 = (r3 * 12);
    r5 = MemoryInline::FlatRead32((r13 + -26448));
    r4 = MemoryInline::FlatRead32((r13 + -26452));
    r5_addr_1 = (r5 + r0);
    r6 = MemoryInline::FlatRead32(r5_addr_1);
    r5 = r5_addr_1;
    r0 = (r6 & -16777216);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E7804:
{
    r0 = (r6 & 16777215);
    r31 = (r4 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E7818;
    }
}

loc_800E7810:
{
    r4 = MemoryInline::FlatRead32((r5 + 4));
    goto loc_800E784C;
}

loc_800E7818:
{
    r4 = r3;
    ctr = r3;
    if (((cr & 0x02000000u) != 0)) {
        goto loc_800E784C;
    }
}

loc_800E7824:
{
    // nop
}

loc_800E7828:
{
    r0 = MemoryInline::FlatRead32(r5);
    r0 = (r0 & -16777216);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E7830:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E7840;
    }
}

loc_800E7834:
{
    r0 = MemoryInline::FlatRead32((r5 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_800E783C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800E784C;
    }
}

loc_800E7840:
{
    r5 = (r5 + -12);
    r4 = (r4 + -1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800E7828;
    }
}

loc_800E784C:
{
    r3 = r4;
    r4 = r29;
    r5 = r30;
    ctx->lr = 0x800E785Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E77C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r30));
}

loc_800E7860:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E7868;
    }
}

loc_800E7864:
{
    goto loc_800E78B8;
}

loc_800E7868:
{
    r6 = (r3 + 1);
    r0 = 47;
    r5 = (r30 - r6);
    r29_addr_1 = (r29 + r3);
    MemoryInline::FlatWrite8(r29_addr_1, static_cast<uint8_t>(r0));
    r3 = (r29 + r6);
    r4 = r5;
    goto loc_800E789C;
}

loc_800E7888:
{
    r0 = MemoryInline::FlatRead8(r31);
    r31 = (r31 + 1);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    r3 = (r3 + 1);
    r4 = (r4 + -1);
}

loc_800E789C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800E78A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E78B0;
    }
}

loc_800E78A4:
{
    r0 = MemoryInline::FlatRead8(r31);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E7888;
    }
}

loc_800E78B0:
{
    r0 = (r5 - r4);
    r3 = (r6 + r0);
}

loc_800E78B8:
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
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00027FB gpr_write=0xE000007B gpr_return=0x00000018 fpr_read=0x00003FFE fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800E77C0 func_800E77C0 preserves=true fpr_mask=0x00000000
