#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BED64(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BED64;

loc_800BED64:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800BED70:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 200), 0, 72u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 200));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 204));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 208));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 212));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r3 + 216));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r3 + 220));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 64u, (r3 + 264));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800BEDC8;
    }
}

loc_800BEDC0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 68u, (r3 + 268));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
}

loc_800BEDC8:
{
    r3 = r30;
    r4 = r31;
    ctx->lr = 0x800BEDD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800BF360u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800BEDD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BEE00;
    }
}

loc_800BEDDC:
{
    r3 = MemoryInline::FlatRead32((r30 + 208));
    r0 = 0;
    r4 = 14;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 208));
    ctx->lr = 0x800BEDF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 208));
    r4 = 0;
    ctx->lr = 0x800BEE00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD184u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800BEE00:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF80023FF gpr_write=0xF80003FB gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800BED64 func_800BED64 preserves=true fpr_mask=0x00000000
