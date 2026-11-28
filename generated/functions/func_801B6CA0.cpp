#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B6CA0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801B6CA0;

loc_801B6CA0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 984));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 988));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 8), 0, 80u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 8), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 12), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 16), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 20), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 24), f1.d);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r3 + 28), r31);
    }
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 32), r31);
    MemoryInline::WriteResolved8(guest_range_0, 28u, (r3 + 36), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 29u, (r3 + 37), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 30u, (r3 + 38), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 31u, (r3 + 39), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 56u, (r3 + 64), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_0, 60u, (r3 + 68), r31);
    MemoryInline::WriteResolved8(guest_range_0, 64u, (r3 + 72), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 65u, (r3 + 73), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 66u, (r3 + 74), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 67u, (r3 + 75), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 68u, (r3 + 76), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 72u, (r3 + 80), r31);
        MemoryInline::WriteResolved32(guest_range_0, 76u, (r3 + 84), r31);
    }
    r3 = (r3 + 88);
    // inline leaf 0x801B2050 (9 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r2 + 880));
    r4 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 884));
    r0 = 0;
    MemoryInline::FlatWriteFloat32(r3, f1.d);
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801B2050
    f0.d = MemoryInline::FlatReadFloat32((r2 + 988));
    r7 = 127;
    r3 = 255;
    r6 = 2;
    r5 = 64;
    r4 = 60;
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 104), 0, 92u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r30 + 104), static_cast<uint8_t>(r31));
    r0 = -1;
    MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r30 + 108), f0.d);
    MemoryInline::WriteResolved8(guest_range_1, 8u, (r30 + 112), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_1, 9u, (r30 + 113), static_cast<uint8_t>(r7));
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 10u, ((static_cast<uint32_t>(static_cast<uint16_t>(r31)) << 16) | static_cast<uint16_t>(r31)))) {
        MemoryInline::WriteResolved16(guest_range_1, 10u, (r30 + 114), r31);
        MemoryInline::WriteResolved16(guest_range_1, 12u, (r30 + 116), r31);
    }
    MemoryInline::WriteResolved8(guest_range_1, 14u, (r30 + 118), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 15u, (r30 + 119), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 16u, ((static_cast<uint32_t>(static_cast<uint16_t>(r31)) << 16) | static_cast<uint16_t>(r31)))) {
        MemoryInline::WriteResolved16(guest_range_1, 16u, (r30 + 120), r31);
        MemoryInline::WriteResolved16(guest_range_1, 18u, (r30 + 122), r31);
    }
    MemoryInline::WriteResolved8(guest_range_1, 20u, (r30 + 124), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 21u, (r30 + 125), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 22u, ((static_cast<uint32_t>(static_cast<uint16_t>(r31)) << 16) | static_cast<uint16_t>(r31)))) {
        MemoryInline::WriteResolved16(guest_range_1, 22u, (r30 + 126), r31);
        MemoryInline::WriteResolved16(guest_range_1, 24u, (r30 + 128), r31);
    }
    MemoryInline::WriteResolved8(guest_range_1, 32u, (r30 + 136), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_1, 33u, (r30 + 137), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_1, 26u, (r30 + 130), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 27u, (r30 + 131), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 28u, ((static_cast<uint32_t>(static_cast<uint16_t>(r31)) << 16) | static_cast<uint16_t>(r31)))) {
        MemoryInline::WriteResolved16(guest_range_1, 28u, (r30 + 132), r31);
        MemoryInline::WriteResolved16(guest_range_1, 30u, (r30 + 134), r31);
    }
    MemoryInline::WriteResolved8(guest_range_1, 34u, (r30 + 138), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 35u, (r30 + 139), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 36u, (r30 + 140), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 37u, (r30 + 141), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 38u, (r30 + 142), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_1, 39u, (r30 + 143), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 40u, (r30 + 144), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_1, 41u, (r30 + 145), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_1, 42u, (r30 + 146), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_1, 43u, (r30 + 147), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved16(guest_range_1, 44u, (r30 + 148), static_cast<uint16_t>(r3));
    MemoryInline::WriteResolved8(guest_range_1, 46u, (r30 + 150), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_1, 47u, (r30 + 151), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 48u, (r30 + 152), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_1, 49u, (r30 + 153), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 52u, (r30 + 156), f0.d);
    MemoryInline::WriteResolved8(guest_range_1, 50u, (r30 + 154), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 56u, (r30 + 160), f0.d);
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 60u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_1, 60u, (r30 + 164), r0);
        MemoryInline::WriteResolved16(guest_range_1, 62u, (r30 + 166), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 64u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_1, 64u, (r30 + 168), r0);
        MemoryInline::WriteResolved16(guest_range_1, 66u, (r30 + 170), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 68u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_1, 68u, (r30 + 172), r0);
        MemoryInline::WriteResolved16(guest_range_1, 70u, (r30 + 174), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 72u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_1, 72u, (r30 + 176), r0);
        MemoryInline::WriteResolved16(guest_range_1, 74u, (r30 + 178), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 76u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_1, 76u, (r30 + 180), r0);
        MemoryInline::WriteResolved16(guest_range_1, 78u, (r30 + 182), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 80u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_1, 80u, (r30 + 184), r0);
        MemoryInline::WriteResolved16(guest_range_1, 82u, (r30 + 186), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 84u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_1, 84u, (r30 + 188), r0);
        MemoryInline::WriteResolved16(guest_range_1, 86u, (r30 + 190), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_1, 88u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_1, 88u, (r30 + 192), r0);
        MemoryInline::WriteResolved16(guest_range_1, 90u, (r30 + 194), r0);
    }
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
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000000E gpr_write=0xC00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801B6CA0 func_801B6CA0 preserves=true fpr_mask=0x00000000
