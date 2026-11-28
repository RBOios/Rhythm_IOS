#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D22B4(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];

    goto loc_800D22B4;

loc_800D22B4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 8), 0, 60u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 36));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r3 + 40));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r3 + 44));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r3 + 48));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r3 + 52));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r3 + 56));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r3 + 60));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r3 + 64));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r3 + 56));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r3 + 60));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r30 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 8));
    r3 = r30;
    // inline leaf 0x801D9F64 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 28), r4);
    // end of inlined leaf 0x801D9F64
    r3 = r30;
    ctx->lr = 0x800D238Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x801DA0DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 24), static_cast<uint8_t>(r0));
    r3 = 0x802D0000u;
    MemoryInline::FlatWrite8((r30 + 27), static_cast<uint8_t>(r0));
    r3 = (r3 + -29392);
    r3 = (r3 + 150);
    r30 = MemoryInline::FlatRead32((r31 + 60));
    r31 = MemoryInline::FlatRead32((r13 + -27988));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    InvokeDirectCpu<0x80087608u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r5 = r3;
    r3 = r31;
    r4 = r30;
    r6 = 2;
    ctx->lr = 0x800D23C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x80088EECu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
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
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFCE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800D22B4 func_800D22B4 preserves=true fpr_mask=0x00000000
