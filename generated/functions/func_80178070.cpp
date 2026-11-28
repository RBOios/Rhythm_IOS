#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80178070(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80178070;

loc_80178070:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    MemoryInline::FlatWrite32((r3 + 4), r4);
    MemoryInline::FlatWrite32((r3 + 8), r31);
    MemoryInline::FlatWrite32((r3 + 472), r31);
    MemoryInline::FlatWrite32((r3 + 496), r31);
    r3 = (r3 + 504);
    ctx->lr = 0x801780ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801823A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 1;
    r0 = -1;
    r5 = 30;
    r3 = 2;
    guest_range_0 = MemoryInline::ResolveRangeHost(r28, 0, 1468u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 1012u, (r28 + 1012), r31);
    r29 = 0;
    r30 = 0;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1016u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1016u, (r28 + 1016), r5);
        MemoryInline::WriteResolved32(guest_range_0, 1020u, (r28 + 1020), r31);
    }
    MemoryInline::WriteResolved8(guest_range_0, 1025u, (r28 + 1025), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 1026u, (r28 + 1026), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 1027u, (r28 + 1027), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 1024u, (r28 + 1024), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 1464u, (r28 + 1464), r4);
    MemoryInline::WriteResolved32(guest_range_0, 20u, (r28 + 20), r3);
    MemoryInline::WriteResolved32(guest_range_0, 184u, (r28 + 184), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r28 + 24), r0);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r28 + 28), r31);
    }
    MemoryInline::WriteResolved32(guest_range_0, 0u, r28, r31);
    MemoryInline::WriteResolved32(guest_range_0, 104u, (r28 + 104), r31);
    MemoryInline::WriteResolved8(guest_range_0, 142u, (r28 + 142), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 108u, (r28 + 108), r31);
        MemoryInline::WriteResolved32(guest_range_0, 112u, (r28 + 112), r31);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 116u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 116u, (r28 + 116), r31);
        MemoryInline::WriteResolved32(guest_range_0, 120u, (r28 + 120), r31);
    }
    MemoryInline::WriteResolved8(guest_range_0, 143u, (r28 + 143), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 144u, (r28 + 144), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 151u, (r28 + 151), static_cast<uint8_t>(r31));
}

loc_8017811C:
{
    r3 = (r28 + r30);
    r3 = (r3 + 1032);
    // inline leaf 0x800DA400 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    // end of inlined leaf 0x800DA400
    r3 = (r28 + r30);
    r3 = (r3 + 1224);
    // inline leaf 0x800DA400 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    // end of inlined leaf 0x800DA400
    r29 = (r29 + 1);
    r30 = (r30 + 48);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(4));
}

loc_80178140:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8017811C;
    }
}

loc_80178144:
{
    r3 = (r28 + 1416);
    // inline leaf 0x800DA400 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    // end of inlined leaf 0x800DA400
    r3 = 0x803B0000u;
    r3 = (r3 + 3176);
    ctx->lr = 0x80178158u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800E0E90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r31 = ctx->gpr[31];
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r3 = r28;
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 36));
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

// RECOMP_GUEST_ABI gpr_read=0xF00000DF gpr_write=0xF00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80178070 func_80178070 preserves=true fpr_mask=0x00000000
