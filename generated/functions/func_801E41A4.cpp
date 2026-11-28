#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E41A4(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t ctr = ctx->ctr;

    goto loc_801E41A4;

loc_801E41A4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = 0x80320000u;
    r8 = 0x80320000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = 0x80050000u;
    r5 = 0x801E0000u;
    f6.d = MemoryInline::FlatReadFloat32((r2 + 1760));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    r0 = 5;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r6 = (r6 + -22712);
    f5.d = MemoryInline::FlatReadFloat32((r2 + 1764));
    r8 = (r8 + -22648);
    f4.d = MemoryInline::FlatReadFloat32((r2 + 1768));
    r30 = r3;
    f3.d = MemoryInline::FlatReadFloat32((r2 + 1772));
    r4 = (r4 + 28008);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1776));
    r5 = (r5 + 16488);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r7 = 16;
    MemoryInline::FlatWrite32(r3, r6);
    r6 = 8;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 11324), 0, 144u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 11324), r31);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 11328), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f6.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r3 + 11380), f6.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 60u, (r3 + 11384), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r3 + 11388), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 68u, (r3 + 11392), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 72u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 11396), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 76u, (r3 + 11400), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 80u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f6.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 80u, (r3 + 11404), r0);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r3 + 11408), f6.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 88u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 88u, (r3 + 11412), r31);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 92u, (r3 + 11416), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 96u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f6.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 96u, (r3 + 11420), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 100u, (r3 + 11424), f6.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 104u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f5.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 104u, (r3 + 11428), f5.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 108u, (r3 + 11432), f4.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 112u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 112u, (r3 + 11436), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 116u, (r3 + 11440), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 120u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 120u, (r3 + 11444), f1.d);
        MemoryInline::WriteResolved32(guest_range_0, 124u, (r3 + 11448), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 128u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f6.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 128u, (r3 + 11452), f6.d);
        MemoryInline::WriteResolved32(guest_range_0, 132u, (r3 + 11456), r31);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 136u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 136u, (r3 + 11460), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 140u, (r3 + 11464), f1.d);
    }
    r3 = (r3 + 13044);
    ctx->lr = 0x801E4274u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80103A18u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    ctr = ctx->ctr;
    r3 = 0;
    ctx->lr = 0x801E427Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800F6400u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    ctr = ctx->ctr;
    r3 = 4;
    r4 = 3;
    ctx->lr = 0x801E4288u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801BD6A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    ctr = ctx->ctr;
    r3 = 65536;
    r0 = 8;
    r4 = r30;
    MemoryInline::FlatWrite32((r30 + 11364), r31);
    r3 = (r3 + -1);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    MemoryInline::FlatWrite32((r30 + 11368), r31);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    ctr = r0;
}

loc_801E42AC:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r4 + 11492), 0, 192u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r4 + 11492), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r4 + 11494), static_cast<uint16_t>(r3));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r4 + 11496), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r4 + 11500), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r4 + 11504), r31);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r4 + 11508), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r4 + 11512), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r4 + 11516), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r4 + 11520), f0.d);
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r4 + 11524), r31);
    }
    MemoryInline::WriteResolved32(guest_range_1, 36u, (r4 + 11528), r31);
    MemoryInline::WriteResolved8(guest_range_1, 40u, (r4 + 11532), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r4 + 11536), r31);
    MemoryInline::WriteResolved8(guest_range_1, 48u, (r4 + 11540), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved16(guest_range_1, 50u, (r4 + 11542), static_cast<uint16_t>(r3));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 52u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 52u, (r4 + 11544), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 56u, (r4 + 11548), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 60u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_1, 60u, (r4 + 11552), r31);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 64u, (r4 + 11556), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r4 + 11560), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 72u, (r4 + 11564), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 76u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r4 + 11568), f0.d);
        MemoryInline::WriteResolved32(guest_range_1, 80u, (r4 + 11572), r31);
    }
    MemoryInline::WriteResolved32(guest_range_1, 84u, (r4 + 11576), r31);
    MemoryInline::WriteResolved8(guest_range_1, 88u, (r4 + 11580), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_1, 92u, (r4 + 11584), r31);
    MemoryInline::WriteResolved8(guest_range_1, 96u, (r4 + 11588), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved16(guest_range_1, 98u, (r4 + 11590), static_cast<uint16_t>(r3));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 100u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 100u, (r4 + 11592), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 104u, (r4 + 11596), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_1, 108u, (r4 + 11600), r31);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 112u, (r4 + 11604), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 116u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 116u, (r4 + 11608), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 120u, (r4 + 11612), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 124u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 124u, (r4 + 11616), f0.d);
        MemoryInline::WriteResolved32(guest_range_1, 128u, (r4 + 11620), r31);
    }
    MemoryInline::WriteResolved32(guest_range_1, 132u, (r4 + 11624), r31);
    MemoryInline::WriteResolved8(guest_range_1, 136u, (r4 + 11628), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_1, 140u, (r4 + 11632), r31);
    MemoryInline::WriteResolved8(guest_range_1, 144u, (r4 + 11636), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved16(guest_range_1, 146u, (r4 + 11638), static_cast<uint16_t>(r3));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 148u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 148u, (r4 + 11640), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 152u, (r4 + 11644), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 156u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_1, 156u, (r4 + 11648), r31);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 160u, (r4 + 11652), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 164u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 164u, (r4 + 11656), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 168u, (r4 + 11660), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 172u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 172u, (r4 + 11664), f0.d);
        MemoryInline::WriteResolved32(guest_range_1, 176u, (r4 + 11668), r31);
    }
    MemoryInline::WriteResolved32(guest_range_1, 180u, (r4 + 11672), r31);
    MemoryInline::WriteResolved8(guest_range_1, 184u, (r4 + 11676), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_1, 188u, (r4 + 11680), r31);
    r4 = (r4 + 192);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E42AC;
    }
}

loc_801E4384:
{
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFE0E gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFF83 fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E41A4 func_801E41A4 preserves=true fpr_mask=0x00000000
