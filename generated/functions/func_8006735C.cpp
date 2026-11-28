#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8006735C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8006735C;

loc_8006735C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 1;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = (r3 + 216);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = 0;
}

loc_80067388:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = 1;
    r5 = 2;
    ctx->lr = 0x80067398u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32(r29, r3);
    r28 = (r28 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(8));
}

loc_800673A4:
{
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r30));
    guest_range_0 = MemoryInline::ResolveRangeHost((r29 + 16), 0, 130u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r29 + 16), r30);
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r29 + 68), r30);
    MemoryInline::WriteResolved32(guest_range_0, 104u, (r29 + 120), r30);
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r29 + 20), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 56u, (r29 + 72), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 108u, (r29 + 124), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 25u, (r29 + 41), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_0, 77u, (r29 + 93), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_0, 129u, (r29 + 145), static_cast<uint8_t>(r30));
    r29 = (r29 + 164);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80067388;
    }
}

loc_800673D4:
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8006735C func_8006735C preserves=true fpr_mask=0x00000000
