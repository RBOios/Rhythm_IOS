#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801BD900(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801BD900;

loc_801BD900:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r0 = MemoryInline::FlatRead8((r13 + -24480));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801BD99C;
    }
}

loc_801BD91C:
{
    r31 = 0x803D0000u;
    r0 = 0;
    r31 = (r31 + -10736);
    r5 = 4;
    r7 = (r31 + 892);
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 848), 0, 70u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r31 + 848), r0);
    r6 = (r31 + 904);
    r3 = (r31 + 800);
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r31 + 876), r0);
    r4 = (r31 + 832);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r31 + 880), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r31 + 888), r0);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r31 + 892), r7);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r31 + 896), r7);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r31 + 900), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r31 + 904), r6);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r31 + 908), r6);
    }
    MemoryInline::WriteResolved8(guest_range_0, 68u, (r31 + 916), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 69u, (r31 + 917), static_cast<uint8_t>(r0));
    ctx->lr = 0x801BD96Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800E04E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    r3 = (r31 + 792);
    // inline leaf 0x800E2940 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWriteRam32((r3 + 4), r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800E2940
    r3 = (r31 + 852);
    ctx->lr = 0x801BD97Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800E0E90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r31 = ctx->gpr[31];
    r4 = 0x801C0000u;
    r5 = 0x803D0000u;
    r3 = r31;
    r4 = (r4 + -9792);
    r5 = (r5 + -10752);
    // inline leaf 0x801035B4 (6 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25440));
    MemoryInline::FlatWriteRam32(r5, r0);
    MemoryInline::FlatWriteRam32((r5 + 4), r4);
    MemoryInline::FlatWriteRam32((r5 + 8), r3);
    MemoryInline::FlatWrite32((r13 + -25440), r5);
    // end of inlined leaf 0x801035B4
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24480), static_cast<uint8_t>(r0));
}

loc_801BD99C:
{
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r3 = 0x803D0000u;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r3 = (r3 + -10736);
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00020FA gpr_write=0xE00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801BD900 func_801BD900 preserves=true fpr_mask=0x00000000
