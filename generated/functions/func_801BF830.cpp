#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801BF830(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801BF830;

loc_801BF830:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    InvokeDirectCpu<0x801AD280u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1080));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1056));
    r0 = 1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 258), 0, 3094u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 1810u, (r31 + 2068), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 2694u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2694u, (r31 + 2952), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2698u, (r31 + 2956), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 2750u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2750u, (r31 + 3008), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2754u, (r31 + 3012), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 2806u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2806u, (r31 + 3064), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2810u, (r31 + 3068), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 2862u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2862u, (r31 + 3120), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2866u, (r31 + 3124), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 2918u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2918u, (r31 + 3176), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2922u, (r31 + 3180), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 2974u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2974u, (r31 + 3232), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 2978u, (r31 + 3236), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 3030u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 3030u, (r31 + 3288), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 3034u, (r31 + 3292), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 3086u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 3086u, (r31 + 3344), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 3090u, (r31 + 3348), f0.d);
    }
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r31 + 258), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r31 + 259), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 12u, (r31 + 270), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r31 + 263), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r31 + 264), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r31 + 265), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r31 + 266), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 11u, (r31 + 269), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 9u, (r31 + 267), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 10u, (r31 + 268), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_0, 13u, (r31 + 271), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 14u, (r31 + 272), r3);
    MemoryInline::WriteResolved32(guest_range_0, 70u, (r31 + 328), r3);
    MemoryInline::WriteResolved8(guest_range_0, 2646u, (r31 + 2904), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 2650u, (r31 + 2908), r3);
    MemoryInline::WriteResolved8(guest_range_0, 2702u, (r31 + 2960), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 2706u, (r31 + 2964), r3);
    MemoryInline::WriteResolved8(guest_range_0, 2758u, (r31 + 3016), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 2762u, (r31 + 3020), r3);
    MemoryInline::WriteResolved8(guest_range_0, 2814u, (r31 + 3072), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 2818u, (r31 + 3076), r3);
    MemoryInline::WriteResolved8(guest_range_0, 2870u, (r31 + 3128), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 2874u, (r31 + 3132), r3);
    MemoryInline::WriteResolved8(guest_range_0, 2926u, (r31 + 3184), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 2930u, (r31 + 3188), r3);
    MemoryInline::WriteResolved8(guest_range_0, 2982u, (r31 + 3240), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 2986u, (r31 + 3244), r3);
    MemoryInline::WriteResolved8(guest_range_0, 3038u, (r31 + 3296), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 3042u, (r31 + 3300), r3);
    MemoryInline::WriteResolved32(guest_range_0, 1814u, (r31 + 2072), r3);
    MemoryInline::WriteResolved32(guest_range_0, 1866u, (r31 + 2124), r3);
    MemoryInline::WriteResolved32(guest_range_0, 1918u, (r31 + 2176), r3);
    MemoryInline::WriteResolved32(guest_range_0, 1970u, (r31 + 2228), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2022u, (r31 + 2280), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2074u, (r31 + 2332), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2126u, (r31 + 2384), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2178u, (r31 + 2436), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2230u, (r31 + 2488), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2282u, (r31 + 2540), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2334u, (r31 + 2592), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2386u, (r31 + 2644), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2438u, (r31 + 2696), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2490u, (r31 + 2748), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2542u, (r31 + 2800), r3);
    MemoryInline::WriteResolved32(guest_range_0, 2594u, (r31 + 2852), r3);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000000E gpr_write=0x8000001B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801BF830 func_801BF830 preserves=true fpr_mask=0x00000000
