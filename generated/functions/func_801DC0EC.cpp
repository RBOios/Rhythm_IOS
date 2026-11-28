#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DC0EC(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801DC0EC;

loc_801DC0EC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r4));
    r4 = r30;
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite8((r3 + 32), static_cast<uint8_t>(r31));
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    InvokeDirectCpu<0x801DBA28u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1576));
    r0 = 255;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1580));
    r6 = 1;
    r5 = 120;
    r4 = -1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 4), 0, 191u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 68u, (r30 + 72), static_cast<uint16_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 163u, (r30 + 167), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 164u, (r30 + 168), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 165u, (r30 + 169), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r30 + 68), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r30 + 76), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 166u, (r30 + 170), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 167u, (r30 + 171), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 168u, (r30 + 172), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 169u, (r30 + 173), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 170u, (r30 + 174), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved16(guest_range_0, 76u, (r30 + 80), static_cast<uint16_t>(r5));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 128u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 128u, (r30 + 132), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 132u, (r30 + 136), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 136u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 136u, (r30 + 140), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 140u, (r30 + 144), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 144u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 144u, (r30 + 148), f1.d);
        MemoryInline::WriteResolved32(guest_range_0, 148u, (r30 + 152), r31);
    }
    MemoryInline::WriteResolved32(guest_range_0, 152u, (r30 + 156), r4);
    MemoryInline::WriteResolved8(guest_range_0, 156u, (r30 + 160), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 157u, (r30 + 161), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 158u, (r30 + 162), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 159u, (r30 + 163), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 160u, (r30 + 164), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 161u, (r30 + 165), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 162u, (r30 + 166), static_cast<uint8_t>(r0));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r30 + 4), r31);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r30 + 8), r31);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 172u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 172u, (r30 + 176), r31);
        MemoryInline::WriteResolved32(guest_range_0, 176u, (r30 + 180), r31);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 180u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 180u, (r30 + 184), r31);
        MemoryInline::WriteResolved32(guest_range_0, 184u, (r30 + 188), r31);
    }
    MemoryInline::WriteResolved8(guest_range_0, 190u, (r30 + 194), static_cast<uint8_t>(r31));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FE gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DC0EC func_801DC0EC preserves=true fpr_mask=0x00000000
