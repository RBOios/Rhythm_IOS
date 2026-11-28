#include "rhf_sound_trace.h"
#include "rhf_timing_calibration.h"
// Translator-owned content-addressed aggregate shard; do not edit.
#include "abi_bridge.h"
#include "shard_00d1fe964c9f99f85c0a5445_traits.h"
#define MKW_STATIC_TRANSLATED_CALL(Target, Entry, Context) do { if constexpr (KnownNativeCpuCall<Target>::kAvailable) { InvokeDirectCpu<Target>(Context); } else { ApplyRuntimeCallOptions(Target, Context); Entry(Context); } } while (false)
#line 1 "func_801E33BC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E33BC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E33BC;

loc_801E33BC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r0 = 0;
    r30 = 10;
    r31 = (r0 * r30);
    r0 = MemoryInline::FlatRead16((r3 + 50));
    r5 = 2;
    MemoryInline::FlatWrite16((r3 + 48), static_cast<uint16_t>(r0));
    r4 = 65536;
    r27 = 0x802E0000u;
    r0 = (r4 + -1);
    r4 = 274857984;
    MemoryInline::FlatWrite32((r3 + 28), r5);
    r25 = r3;
    r27 = (r27 + 19508);
    r28 = (r4 + 19923);
    MemoryInline::FlatWrite16((r3 + 50), static_cast<uint16_t>(r0));
    r29 = 0x80000000u;
    goto loc_801E3440;
}

loc_801E3414:
{
    r3 = (r27 + 233);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E3420u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 248));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_2 & 1073741823);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r28) * static_cast<uint64_t>(r0)) >> 32));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r3 = (r3_rot_2 & 67108863);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r30)) >> 32));
    r4 = (r3 * 10);
    r3 = (r0 + r31);
    ctx->lr = 0x801E3440u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E3C80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E3440:
{
    r4 = MemoryInline::FlatRead32((r25 + 92));
    r3 = (r1 + 8);
    ctx->lr = 0x801E344Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801C1E10u, func_801C1E10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r26 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3458:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3478;
    }
}

loc_801E345C:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->lr = 0x801E346Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3470:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3478;
    }
}

loc_801E3474:
{
    r26 = 1;
}

loc_801E3478:
{
    r3 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801C1F10u, func_801C1F10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(0));
}

loc_801E3484:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3414;
    }
}

loc_801E3488:
{
    r4 = MemoryInline::FlatRead32((r25 + 92));
    MemoryInline::FlatWrite32((r25 + 88), r4);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E5F84u, func_801E5F84, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r25 + 88));
    f1.d = MemoryInline::FlatReadFloat32((r25 + 96));
    r3 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E34A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E34B0;
    }
}

loc_801E34AC:
{
    // inline leaf 0x801AE6B0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 188), f1.d);
    // end of inlined leaf 0x801AE6B0
}

loc_801E34B0:
{
    r0 = 0;
    r3 = 1;
    guest_range_1 = MemoryInline::ResolveRangeHost((r25 + 52), 0, 192u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r25 + 56), static_cast<uint8_t>(r3));
    r11 = (r1 + 48);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r25 + 52), r0);
    MemoryInline::WriteResolved32(guest_range_1, 188u, (r25 + 240), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 60u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 60u, (r25 + 112), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 64u, (r25 + 116), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r25 + 120), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 72u, (r25 + 124), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 76u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r25 + 128), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 80u, (r25 + 132), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 84u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 84u, (r25 + 136), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 88u, (r25 + 140), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 92u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 92u, (r25 + 144), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 96u, (r25 + 148), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 100u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 100u, (r25 + 152), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 104u, (r25 + 156), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 108u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 108u, (r25 + 160), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 112u, (r25 + 164), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 116u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 116u, (r25 + 168), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 120u, (r25 + 172), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 124u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 124u, (r25 + 176), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 128u, (r25 + 180), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 132u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 132u, (r25 + 184), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 136u, (r25 + 188), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 140u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 140u, (r25 + 192), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 144u, (r25 + 196), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 148u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 148u, (r25 + 200), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 152u, (r25 + 204), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 156u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 156u, (r25 + 208), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 160u, (r25 + 212), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 164u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 164u, (r25 + 216), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 168u, (r25 + 220), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 172u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 172u, (r25 + 224), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 176u, (r25 + 228), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 180u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 180u, (r25 + 232), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 184u, (r25 + 236), f0.d);
    }
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E3560.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3560(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r10_rot_6 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E3560;

loc_801E3560:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r3 + 28), r0);
    r5 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801E3588u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E6188u, func_801E6188, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E3590:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E359C;
    }
}

loc_801E3594:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    goto loc_801E3774;
}

loc_801E359C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E35A8;
    }
}

loc_801E35A0:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 100));
    goto loc_801E372C;
}

loc_801E35A8:
{
}

loc_801E35AC:
{
    r3 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801E35B8;
    }
}

loc_801E35B4:
{
    r3 = r0;
}

loc_801E35B8:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E35BC:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r4 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E370C;
    }
}

loc_801E35C8:
{
}

loc_801E35CC:
{
    r6 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801E36D8;
    }
}

loc_801E35D4:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E35F0;
    }
}

loc_801E35DC:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_801E35E8:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_801E35F0;
    }
}

loc_801E35EC:
{
    r7 = 1;
}

loc_801E35F0:
{
}

loc_801E35F4:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E36D8;
    }
}

loc_801E35F8:
{
    r0 = (r6 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801E3608:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E36D8;
    }
}

loc_801E360C:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r9 = (r4 + 1);
    r8 = (r4 + 2);
    r7 = (r4 + 3);
    r0 = (r5 + 31);
    r6 = (r4 + 4);
    r10 = (r0 - r4);
    r5 = (r4 + 5);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & 124);
    r9 = (r0 - r9);
    r10 = (r31 + r10);
    r8 = (r0 - r8);
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_2 & 124);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_2 & 124);
    r7 = (r0 - r7);
    r9 = (r31 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_2 & 124);
    r6 = (r0 - r6);
    r8 = (r31 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_2 & 124);
    r8 = (r31 + r6);
    r7 = (r31 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r5 = (r0 - r5);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_3 & 124);
    r6 = (r4 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r7 = (r31 + r7);
    r6 = (r0 - r6);
    r5 = (r4 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r0 = (r0 - r5);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_3 & 124);
    r4 = (r4 + 8);
    r5 = (r31 + r6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 112));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 124);
    r5 = (r31 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E360C;
    }
}

loc_801E36D8:
{
    r0 = (r3 - r4);
    ctr = r0;
}

loc_801E36E4:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801E370C;
    }
}

loc_801E36E8:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r0 = (r5 + 31);
    r0 = (r0 - r4);
    r4 = (r4 + 1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & 124);
    r5 = (r31 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E36E8;
    }
}

loc_801E370C:
{
    r3 = (r3 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801E372C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r3 = 50;
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f4.d = PpcFmulsInline(f0.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E3740:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3748;
    }
}

loc_801E3744:
{
    r3 = 60;
}

loc_801E3748:
{
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f2.d = PpcFmulsInline(f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801E3774:
{
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E378C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E378C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801E378C;

loc_801E378C:
{
    r5 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = MemoryInline::FlatRead32((r5 + 88));
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x801E64C4u, func_801E64C4, ctx);
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E379C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E379C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E379C;

loc_801E379C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = r3;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r3 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r4 = MemoryInline::FlatRead32((r4 + 92));
    ctx->lr = 0x801E37BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801C1E10u, func_801C1E10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r31 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E37C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E37E8;
    }
}

loc_801E37CC:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->lr = 0x801E37DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E37E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E37E8;
    }
}

loc_801E37E4:
{
    r31 = 1;
}

loc_801E37E8:
{
    r3 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801C1F10u, func_801C1F10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E3808.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3808(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E3808;

loc_801E3808:
{
    r0 = MemoryInline::FlatRead32((r3 + 88));
    r5 = (r3 + 72);
    MemoryInline::FlatWrite16((r3 + 60), static_cast<uint16_t>(r4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_801E3818:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3820;
    }
}

loc_801E381C:
{
    goto loc_801E3824;
}

loc_801E3820:
{
    r5 = (r3 + 80);
}

loc_801E3824:
{
    MemoryInline::FlatWrite32((r3 + 92), r5);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E4DC4u, func_801E4DC4, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E3830.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3830(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E3830;

loc_801E3830:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = (r3 + 72);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 3;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r4));
    r4 = (r4 & 65535);
    MemoryInline::FlatWrite32((r3 + 28), r0);
    MemoryInline::FlatWrite32((r3 + 88), r5);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801E3868u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 88));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 96));
    r3 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3878:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3880;
    }
}

loc_801E387C:
{
    // inline leaf 0x801AE6B0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 188), f1.d);
    // end of inlined leaf 0x801AE6B0
}

loc_801E3880:
{
    r0 = 0;
    r3 = 1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 64), 0, 180u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r31 + 68), static_cast<uint8_t>(r3));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r31 + 64), r0);
    MemoryInline::WriteResolved32(guest_range_0, 176u, (r31 + 240), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 48u, (r31 + 112), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r31 + 116), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r31 + 120), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 60u, (r31 + 124), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r31 + 128), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 68u, (r31 + 132), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 72u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r31 + 136), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 76u, (r31 + 140), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 80u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r31 + 144), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r31 + 148), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 88u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 88u, (r31 + 152), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 92u, (r31 + 156), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 96u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 96u, (r31 + 160), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 100u, (r31 + 164), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 104u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 104u, (r31 + 168), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 108u, (r31 + 172), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 112u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 112u, (r31 + 176), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 116u, (r31 + 180), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 120u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 120u, (r31 + 184), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 124u, (r31 + 188), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 128u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 128u, (r31 + 192), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 132u, (r31 + 196), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 136u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 136u, (r31 + 200), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 140u, (r31 + 204), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 144u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 144u, (r31 + 208), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 148u, (r31 + 212), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 152u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 152u, (r31 + 216), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 156u, (r31 + 220), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 160u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 160u, (r31 + 224), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 164u, (r31 + 228), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 168u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 168u, (r31 + 232), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 172u, (r31 + 236), f0.d);
    }
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E392C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E392C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E392C;

loc_801E392C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r0 = 0;
    r30 = 10;
    r31 = (r0 * r30);
    r0 = MemoryInline::FlatRead16((r3 + 60));
    r5 = 3;
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r0));
    r4 = 65536;
    r27 = 0x802E0000u;
    r0 = (r4 + -1);
    r4 = 274857984;
    MemoryInline::FlatWrite32((r3 + 28), r5);
    r25 = r3;
    r27 = (r27 + 19508);
    r28 = (r4 + 19923);
    MemoryInline::FlatWrite16((r3 + 60), static_cast<uint16_t>(r0));
    r29 = 0x80000000u;
    goto loc_801E39B0;
}

loc_801E3984:
{
    r3 = (r27 + 264);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E3990u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 248));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_2 & 1073741823);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r28) * static_cast<uint64_t>(r0)) >> 32));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r3 = (r3_rot_2 & 67108863);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r30)) >> 32));
    r4 = (r3 * 10);
    r3 = (r0 + r31);
    ctx->lr = 0x801E39B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E3C80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E39B0:
{
    r4 = MemoryInline::FlatRead32((r25 + 92));
    r3 = (r1 + 8);
    ctx->lr = 0x801E39BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801C6390u, func_801C6390, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r26 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E39C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E39E8;
    }
}

loc_801E39CC:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->lr = 0x801E39DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E39E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E39E8;
    }
}

loc_801E39E4:
{
    r26 = 1;
}

loc_801E39E8:
{
    r3 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801C6490u, func_801C6490, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(0));
}

loc_801E39F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3984;
    }
}

loc_801E39F8:
{
    r4 = MemoryInline::FlatRead32((r25 + 92));
    MemoryInline::FlatWrite32((r25 + 88), r4);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E5F84u, func_801E5F84, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r25 + 88));
    f1.d = MemoryInline::FlatReadFloat32((r25 + 96));
    r3 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3A18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3A20;
    }
}

loc_801E3A1C:
{
    // inline leaf 0x801AE6B0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 188), f1.d);
    // end of inlined leaf 0x801AE6B0
}

loc_801E3A20:
{
    r0 = 0;
    r3 = 1;
    guest_range_1 = MemoryInline::ResolveRangeHost((r25 + 64), 0, 180u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r25 + 68), static_cast<uint8_t>(r3));
    r11 = (r1 + 48);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r25 + 64), r0);
    MemoryInline::WriteResolved32(guest_range_1, 176u, (r25 + 240), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 48u, (r25 + 112), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 52u, (r25 + 116), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 56u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 56u, (r25 + 120), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 60u, (r25 + 124), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 64u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 64u, (r25 + 128), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r25 + 132), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 72u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 72u, (r25 + 136), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r25 + 140), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 80u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 80u, (r25 + 144), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 84u, (r25 + 148), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 88u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 88u, (r25 + 152), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 92u, (r25 + 156), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 96u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 96u, (r25 + 160), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 100u, (r25 + 164), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 104u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 104u, (r25 + 168), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 108u, (r25 + 172), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 112u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 112u, (r25 + 176), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 116u, (r25 + 180), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 120u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 120u, (r25 + 184), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 124u, (r25 + 188), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 128u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 128u, (r25 + 192), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 132u, (r25 + 196), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 136u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 136u, (r25 + 200), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 140u, (r25 + 204), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 144u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 144u, (r25 + 208), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 148u, (r25 + 212), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 152u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 152u, (r25 + 216), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 156u, (r25 + 220), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 160u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 160u, (r25 + 224), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 164u, (r25 + 228), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 168u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 168u, (r25 + 232), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 172u, (r25 + 236), f0.d);
    }
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E3AD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3AD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r10_rot_6 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E3AD0;

loc_801E3AD0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r3 + 28), r0);
    r5 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801E3AF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E6188u, func_801E6188, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E3B00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E3B0C;
    }
}

loc_801E3B04:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    goto loc_801E3CE4;
}

loc_801E3B0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E3B18;
    }
}

loc_801E3B10:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 100));
    goto loc_801E3C9C;
}

loc_801E3B18:
{
}

loc_801E3B1C:
{
    r3 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801E3B28;
    }
}

loc_801E3B24:
{
    r3 = r0;
}

loc_801E3B28:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3B2C:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r4 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E3C7C;
    }
}

loc_801E3B38:
{
}

loc_801E3B3C:
{
    r6 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801E3C48;
    }
}

loc_801E3B44:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E3B60;
    }
}

loc_801E3B4C:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_801E3B58:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_801E3B60;
    }
}

loc_801E3B5C:
{
    r7 = 1;
}

loc_801E3B60:
{
}

loc_801E3B64:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E3C48;
    }
}

loc_801E3B68:
{
    r0 = (r6 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801E3B78:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E3C48;
    }
}

loc_801E3B7C:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r9 = (r4 + 1);
    r8 = (r4 + 2);
    r7 = (r4 + 3);
    r0 = (r5 + 31);
    r6 = (r4 + 4);
    r10 = (r0 - r4);
    r5 = (r4 + 5);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & 124);
    r9 = (r0 - r9);
    r10 = (r31 + r10);
    r8 = (r0 - r8);
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_2 & 124);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_2 & 124);
    r7 = (r0 - r7);
    r9 = (r31 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_2 & 124);
    r6 = (r0 - r6);
    r8 = (r31 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_2 & 124);
    r8 = (r31 + r6);
    r7 = (r31 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r5 = (r0 - r5);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_3 & 124);
    r6 = (r4 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r7 = (r31 + r7);
    r6 = (r0 - r6);
    r5 = (r4 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r0 = (r0 - r5);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_3 & 124);
    r4 = (r4 + 8);
    r5 = (r31 + r6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 112));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 124);
    r5 = (r31 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E3B7C;
    }
}

loc_801E3C48:
{
    r0 = (r3 - r4);
    ctr = r0;
}

loc_801E3C54:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801E3C7C;
    }
}

loc_801E3C58:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r0 = (r5 + 31);
    r0 = (r0 - r4);
    r4 = (r4 + 1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & 124);
    r5 = (r31 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E3C58;
    }
}

loc_801E3C7C:
{
    r3 = (r3 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801E3C9C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r3 = 50;
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f4.d = PpcFmulsInline(f0.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E3CB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3CB8;
    }
}

loc_801E3CB4:
{
    r3 = 60;
}

loc_801E3CB8:
{
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f2.d = PpcFmulsInline(f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801E3CE4:
{
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E3CFC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3CFC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801E3CFC;

loc_801E3CFC:
{
    r5 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = MemoryInline::FlatRead32((r5 + 88));
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x801E64C4u, func_801E64C4, ctx);
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E3D0C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3D0C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E3D0C;

loc_801E3D0C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = r3;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r3 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r4 = MemoryInline::FlatRead32((r4 + 92));
    ctx->lr = 0x801E3D2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801C6390u, func_801C6390, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r31 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3D38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3D58;
    }
}

loc_801E3D3C:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->lr = 0x801E3D4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3D50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3D58;
    }
}

loc_801E3D54:
{
    r31 = 1;
}

loc_801E3D58:
{
    r3 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801C6490u, func_801C6490, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E3D78.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3D78(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E3D78;

loc_801E3D78:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = MemoryInline::FlatRead32((r3 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E3D84:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E3D90;
    }
}

loc_801E3D88:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    goto loc_801E3F10;
}

loc_801E3D90:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_801E3D94:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E3D9C;
    }
}

loc_801E3D98:
{
    r4 = r0;
}

loc_801E3D9C:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E3DA0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r5 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E3EF0;
    }
}

loc_801E3DAC:
{
}

loc_801E3DB0:
{
    r7 = (r4 + -8);
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(8))) {
        goto loc_801E3EBC;
    }
}

loc_801E3DB8:
{
    r8 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E3DD4;
    }
}

loc_801E3DC0:
{
    r6 = 0x80000000u;
    r0 = (r6 + -2);
}

loc_801E3DCC:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r0))) {
        goto loc_801E3DD4;
    }
}

loc_801E3DD0:
{
    r8 = 1;
}

loc_801E3DD4:
{
}

loc_801E3DD8:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801E3EBC;
    }
}

loc_801E3DDC:
{
    r0 = (r7 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801E3DEC:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(0))) {
        goto loc_801E3EBC;
    }
}

loc_801E3DF0:
{
    r6 = MemoryInline::FlatRead32((r3 + 240));
    r10 = (r5 + 1);
    r9 = (r5 + 2);
    r8 = (r5 + 3);
    r0 = (r6 + 31);
    r7 = (r5 + 4);
    r11 = (r0 - r5);
    r6 = (r5 + 5);
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(2));
    r11 = (r11_rot_2 & 124);
    r10 = (r0 - r10);
    r11 = (r3 + r11);
    r9 = (r0 - r9);
    f0.d = MemoryInline::FlatReadFloat32((r11 + 112));
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & 124);
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_2 & 124);
    r8 = (r0 - r8);
    r10 = (r3 + r10);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_2 & 124);
    r7 = (r0 - r7);
    r9 = (r3 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_2 & 124);
    r9 = (r3 + r7);
    r8 = (r3 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6 = (r0 - r6);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r8 = (r8_rot_3 & 124);
    r7 = (r5 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r8 = (r3 + r8);
    r7 = (r0 - r7);
    r6 = (r5 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r0 = (r0 - r6);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_3 & 124);
    r5 = (r5 + 8);
    r6 = (r3 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r6 + 112));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 124);
    r6 = (r3 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E3DF0;
    }
}

loc_801E3EBC:
{
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801E3EC8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E3EF0;
    }
}

loc_801E3ECC:
{
    r6 = MemoryInline::FlatRead32((r3 + 240));
    r0 = (r6 + 31);
    r0 = (r0 - r5);
    r5 = (r5 + 1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & 124);
    r6 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r6 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E3ECC;
    }
}

loc_801E3EF0:
{
    r3 = (r4 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801E3F10:
{
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000FFF gpr_write=0x00000FFB gpr_return=0x00000018 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E3F18.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3F18(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E3F18;

loc_801E3F18:
{
    r5 = MemoryInline::FlatRead32((r3 + 28));
    r6 = r3;
    MemoryInline::FlatWrite8((r3 + 109), static_cast<uint8_t>(r4));
    r0 = (r5 + -1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801E3F2C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E3F30:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = (r4 & 255);
    r6 = MemoryInline::FlatRead32((r6 + 88));
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E6310u, func_801E6310, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E3F48.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3F48(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E3F48;

loc_801E3F48:
{
    r3 = MemoryInline::FlatRead32((r3 + 20));
    goto loc_801E3F68;
}

loc_801E3F50:
{
    r0 = MemoryInline::FlatRead8((r3 + 237));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E3F58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3F64;
    }
}

loc_801E3F5C:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E3F64:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801E3F68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3F6C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E3F50;
    }
}

loc_801E3F70:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_801E3F48_statefree_v0(uint32_t native_r0, uint32_t native_r3, uint32_t native_xer)
{

    uint32_t cached_r0 = native_r0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801E3F48;

loc_801E3F48:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 20));
    goto loc_801E3F68;
}

loc_801E3F50:
{
    cached_r0 = MemoryInline::FlatRead8((cached_r3 + 237));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_801E3F58:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801E3F64;
    }
}

loc_801E3F5C:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_801E3F64:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 4));
}

loc_801E3F68:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(0));
}

loc_801E3F6C:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_801E3F50;
    }
}

loc_801E3F70:
{
    cached_r3 = 0;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

}
// RECOMP_STATE_FREE_ABI address=0x801E3F48 symbol=func_801E3F48_statefree_v0 gpr_in=0x00000009 gpr_out=0x00000009 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_801E3F48_statefree(uint32_t native_r0, uint32_t native_r3, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r0 = native_r0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801E3F48;

loc_801E3F48:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 20));
    goto loc_801E3F68;
}

loc_801E3F50:
{
    cached_r0 = MemoryInline::FlatRead8((cached_r3 + 237));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_801E3F58:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801E3F64;
    }
}

loc_801E3F5C:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_801E3F64:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 4));
}

loc_801E3F68:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(0));
}

loc_801E3F6C:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_801E3F50;
    }
}

loc_801E3F70:
{
    cached_r3 = 0;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

}
// RECOMP_STATE_FREE_ABI address=0x801E3F48 symbol=func_801E3F48_statefree gpr_in=0x00000009 gpr_out=0x00000009 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000009 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0

#line 1 "func_801E3F78.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3F78(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E3F78;

loc_801E3F78:
{
    r3 = MemoryInline::FlatRead32((r3 + 20));
    goto loc_801E3F98;
}

loc_801E3F80:
{
    r0 = MemoryInline::FlatRead8((r3 + 238));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E3F88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3F94;
    }
}

loc_801E3F8C:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E3F94:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801E3F98:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3F9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E3F80;
    }
}

loc_801E3FA0:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_801E3F78_statefree_v0(uint32_t native_r0, uint32_t native_r3, uint32_t native_xer)
{

    uint32_t cached_r0 = native_r0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801E3F78;

loc_801E3F78:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 20));
    goto loc_801E3F98;
}

loc_801E3F80:
{
    cached_r0 = MemoryInline::FlatRead8((cached_r3 + 238));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_801E3F88:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801E3F94;
    }
}

loc_801E3F8C:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_801E3F94:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 4));
}

loc_801E3F98:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(0));
}

loc_801E3F9C:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_801E3F80;
    }
}

loc_801E3FA0:
{
    cached_r3 = 0;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

}
// RECOMP_STATE_FREE_ABI address=0x801E3F78 symbol=func_801E3F78_statefree_v0 gpr_in=0x00000009 gpr_out=0x00000009 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_801E3F78_statefree(uint32_t native_r0, uint32_t native_r3, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r0 = native_r0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801E3F78;

loc_801E3F78:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 20));
    goto loc_801E3F98;
}

loc_801E3F80:
{
    cached_r0 = MemoryInline::FlatRead8((cached_r3 + 238));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_801E3F88:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801E3F94;
    }
}

loc_801E3F8C:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_801E3F94:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 4));
}

loc_801E3F98:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r3), static_cast<int32_t>(0));
}

loc_801E3F9C:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_801E3F80;
    }
}

loc_801E3FA0:
{
    cached_r3 = 0;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

}
// RECOMP_STATE_FREE_ABI address=0x801E3F78 symbol=func_801E3F78_statefree gpr_in=0x00000009 gpr_out=0x00000009 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000009 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0

#line 1 "func_801E3FA8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3FA8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E3FA8;

loc_801E3FA8:
{
    r4 = MemoryInline::FlatRead32((r3 + 20));
    goto loc_801E3FE4;
}

loc_801E3FB0:
{
    r0 = MemoryInline::FlatRead8((r4 + 237));
    r3 = 0;
}

loc_801E3FBC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E3FCC;
    }
}

loc_801E3FC0:
{
    r0 = MemoryInline::FlatRead8((r4 + 238));
}

loc_801E3FC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E3FD0;
    }
}

loc_801E3FCC:
{
    r3 = 1;
}

loc_801E3FD0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E3FD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E3FE0;
    }
}

loc_801E3FD8:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801E3FE0:
{
    r4 = MemoryInline::FlatRead32((r4 + 4));
}

loc_801E3FE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E3FE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E3FB0;
    }
}

loc_801E3FEC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E3FF4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E3FF4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801E3FF4;

loc_801E3FF4:
{
    r3 = MemoryInline::FlatRead32((r13 + -24312));
    r3 = (r3 + 1);
    MemoryInline::FlatWrite32((r13 + -24312), r3);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4004.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4004(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E4004;

loc_801E4004:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite16((r3 + 276), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4014.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4014(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E4014;

loc_801E4014:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead16((r3 + 276));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4024.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4024(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E4024;

loc_801E4024:
{
    MemoryInline::FlatWrite32((r3 + 296), r4);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E402C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E402C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E402C;

loc_801E402C:
{
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 296));
    r0 = 0;
    MemoryInline::FlatWrite32((r4 + 296), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4040.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4040(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E4040;

loc_801E4040:
{
    MemoryInline::FlatWrite8((r3 + 300), static_cast<uint8_t>(r4));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4048.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4048(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E4048;

loc_801E4048:
{
    r3 = MemoryInline::FlatRead8((r3 + 300));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4050.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4050(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E4050;

loc_801E4050:
{
    r0 = MemoryInline::FlatRead8((r3 + 300));
    r3 = 50;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E405C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E4060:
{
    r3 = 60;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E4068.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4068(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E4068;

loc_801E4068:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4074:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4188;
    }
}

loc_801E408C:
{
    r4 = 0x80320000u;
    r4 = (r4 + -22648);
    MemoryInline::FlatWrite32((r3 + 4), r4);
    r5 = MemoryInline::FlatRead32((r13 + -27932));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4168;
    }
}

loc_801E40A0:
{
    r4 = 65536;
    r0 = 16;
    r7 = (r5 + 11492);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    r4 = (r4 + -1);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r6 = 0;
    r5 = 0;
    ctr = r0;
}

loc_801E40C4:
{
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E40CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4110;
    }
}

loc_801E40D0:
{
    r0 = MemoryInline::FlatRead32((r7 + 32));
}

loc_801E40D8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_801E4110;
    }
}

loc_801E40DC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r7, 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r7, static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r7 + 2), static_cast<uint16_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r7 + 4), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r7 + 8), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r7 + 12), r5);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r7 + 16), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r7 + 20), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r7 + 24), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r7 + 28), f0.d);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r7 + 32), r5);
    }
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r7 + 36), r5);
    MemoryInline::WriteResolved8(guest_range_0, 40u, (r7 + 40), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r7 + 44), r5);
}

loc_801E4110:
{
    r0 = MemoryInline::FlatRead8((r7 + 48));
}

loc_801E4118:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E415C;
    }
}

loc_801E411C:
{
    r0 = MemoryInline::FlatRead32((r7 + 80));
}

loc_801E4124:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_801E415C;
    }
}

loc_801E4128:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r7 + 48), 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r7 + 48), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r7 + 50), static_cast<uint16_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r7 + 52), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r7 + 56), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r7 + 60), r5);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r7 + 64), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r7 + 68), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r7 + 72), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r7 + 76), f0.d);
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r7 + 80), r5);
    }
    MemoryInline::WriteResolved32(guest_range_1, 36u, (r7 + 84), r5);
    MemoryInline::WriteResolved8(guest_range_1, 40u, (r7 + 88), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r7 + 92), r5);
}

loc_801E415C:
{
    r7 = (r7 + 96);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E40C4;
    }
}

loc_801E4168:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E416C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4178;
    }
}

loc_801E4170:
{
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801BC6C0u, func_801BC6C0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
}

loc_801E4178:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E417C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E4188;
    }
}

loc_801E4180:
{
    r3 = r30;
    ctx->lr = 0x801E4188u;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4188:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E41A4.cpp"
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
    MKW_STATIC_TRANSLATED_CALL(0x80103A18u, func_80103A18, ctx);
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
    MKW_STATIC_TRANSLATED_CALL(0x801BD6A0u, func_801BD6A0, ctx);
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
#line 1 "func_801E43A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E43A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E43A0;

loc_801E43A0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E43AC:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E43EC;
    }
}

loc_801E43C4:
{
    r12 = 0x80320000u;
    r12 = (r12 + -22664);
    MemoryInline::FlatWrite32(r3, r12);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E43DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E43E0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E43EC;
    }
}

loc_801E43E4:
{
    r3 = r30;
    ctx->lr = 0x801E43ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E43EC:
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4408.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4408(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801E4408;

loc_801E4408:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E440C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E440C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E440C;

loc_801E440C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4418:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4588;
    }
}

loc_801E4430:
{
    r12 = 0x80320000u;
    r12 = (r12 + -22712);
    MemoryInline::FlatWrite32(r3, r12);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E4448u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x801E0000u;
    r3 = (r30 + 13044);
    r4 = (r4 + 16488);
    r5 = 8;
    r6 = 16;
    ctx->lr = 0x801E4460u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80103B10u, func_80103B10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r30 + 11324);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(11324)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4464:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4550;
    }
}

loc_801E4468:
{
    r4 = 0x80320000u;
    r4 = (r4 + -22648);
    MemoryInline::FlatWrite32((r3 + 4), r4);
    r5 = MemoryInline::FlatRead32((r13 + -27932));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4544;
    }
}

loc_801E447C:
{
    r4 = 65536;
    r0 = 16;
    r7 = (r5 + 11492);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    r4 = (r4 + -1);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r6 = 0;
    r5 = 0;
    ctr = r0;
}

loc_801E44A0:
{
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E44A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E44EC;
    }
}

loc_801E44AC:
{
    r0 = MemoryInline::FlatRead32((r7 + 32));
}

loc_801E44B4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_801E44EC;
    }
}

loc_801E44B8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r7, 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r7, static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r7 + 2), static_cast<uint16_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r7 + 4), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r7 + 8), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r7 + 12), r5);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r7 + 16), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r7 + 20), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r7 + 24), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r7 + 28), f0.d);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r7 + 32), r5);
    }
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r7 + 36), r5);
    MemoryInline::WriteResolved8(guest_range_0, 40u, (r7 + 40), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r7 + 44), r5);
}

loc_801E44EC:
{
    r0 = MemoryInline::FlatRead8((r7 + 48));
}

loc_801E44F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4538;
    }
}

loc_801E44F8:
{
    r0 = MemoryInline::FlatRead32((r7 + 80));
}

loc_801E4500:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_801E4538;
    }
}

loc_801E4504:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r7 + 48), 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r7 + 48), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r7 + 50), static_cast<uint16_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r7 + 52), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r7 + 56), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r7 + 60), r5);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r7 + 64), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r7 + 68), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r7 + 72), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r7 + 76), f0.d);
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r7 + 80), r5);
    }
    MemoryInline::WriteResolved32(guest_range_1, 36u, (r7 + 84), r5);
    MemoryInline::WriteResolved8(guest_range_1, 40u, (r7 + 88), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r7 + 92), r5);
}

loc_801E4538:
{
    r7 = (r7 + 96);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E44A0;
    }
}

loc_801E4544:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4548:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4550;
    }
}

loc_801E454C:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801BC6C0u, func_801BC6C0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
}

loc_801E4550:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801E4554:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4578;
    }
}

loc_801E4558:
{
    r4 = 0x80320000u;
    r3 = r30;
    r4 = (r4 + -22664);
    MemoryInline::FlatWrite32(r30, r4);
    r12 = MemoryInline::FlatRead32(r30);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E4578u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4578:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E457C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E4588;
    }
}

loc_801E4580:
{
    r3 = r30;
    ctx->lr = 0x801E4588u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4588:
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E45A4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E45A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E45A4;

loc_801E45A4:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWrite32((r3 + 11304), r0);
    MemoryInline::FlatWrite32((r3 + 11332), r4);
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->lr = 0x801E45D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3D64u, func_801D3D64, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 336;
    ctx->lr = 0x801E45DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E45E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E45E8;
    }
}

loc_801E45E4:
{
    ctx->lr = 0x801E45E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801B2290u, func_801B2290, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
}

loc_801E45E8:
{
    MemoryInline::FlatWrite32((r29 + 11308), r3);
    r4 = MemoryInline::FlatRead32((r29 + 11332));
    ctx->lr = 0x801E45F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801B2340u, func_801B2340, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 236;
    ctx->lr = 0x801E45FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4600:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4608;
    }
}

loc_801E4604:
{
    ctx->lr = 0x801E4608u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801B9C90u, func_801B9C90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801E4608:
{
    MemoryInline::FlatWrite32((r29 + 11320), r3);
    r4 = MemoryInline::FlatRead32((r29 + 11308));
    ctx->lr = 0x801E4614u;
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
    MKW_STATIC_TRANSLATED_CALL(0x801BA2B0u, func_801BA2B0, ctx);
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
    r30 = r3;
    r3 = MemoryInline::FlatRead32((r29 + 11320));
    r4 = MemoryInline::FlatRead32((r29 + 11308));
    ctx->lr = 0x801E4624u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801BA400u, func_801BA400, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r31 = r3;
    r3 = r30;
    r4 = 1;
    r5 = 32;
    ctx->lr = 0x801E4638u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3328u, func_801D3328, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r29 + 11336), r3);
    r3 = r31;
    r4 = 1;
    r5 = 32;
    ctx->lr = 0x801E464Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3328u, func_801D3328, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r7 = r3;
    MemoryInline::FlatWrite32((r29 + 11340), r3);
    r3 = MemoryInline::FlatRead32((r29 + 11320));
    r6 = r30;
    r4 = MemoryInline::FlatRead32((r29 + 11308));
    r8 = r31;
    r5 = MemoryInline::FlatRead32((r29 + 11336));
    ctx->lr = 0x801E466Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801BA070u, func_801BA070, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r29;
    // inline leaf 0x801E721C (31 guest instruction(s))
    f5.d = MemoryInline::FlatReadFloat32((r2 + 1776));
    r4 = 5;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1772));
    r0 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    f4.d = MemoryInline::FlatReadFloat32((r2 + 1824));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 1768));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 11380), 0, 88u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 11404), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r3 + 11408), f5.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 11380), f5.d);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 11412), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 11384), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 11388), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 11392), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 11396), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r3 + 11416), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 40u, (r3 + 11420), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r3 + 11400), f2.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r3 + 11448), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 11452), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 44u, (r3 + 11424), f1.d);
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r3 + 11456), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 48u, (r3 + 11428), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r3 + 11432), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r3 + 11436), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 60u, (r3 + 11440), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 80u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r3 + 11460), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r3 + 11464), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r3 + 11444), f2.d);
    // end of inlined leaf 0x801E721C
    r3 = 396;
    ctx->lr = 0x801E467Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4680:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4688;
    }
}

loc_801E4684:
{
    ctx->lr = 0x801E4688u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B1760u, func_801B1760, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4688:
{
    MemoryInline::FlatWrite32((r29 + 11364), r3);
    r3 = 396;
    ctx->lr = 0x801E4694u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4698:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E46A0;
    }
}

loc_801E469C:
{
    ctx->lr = 0x801E46A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B1760u, func_801B1760, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E46A0:
{
    MemoryInline::FlatWrite32((r29 + 11368), r3);
    r4 = (r29 + 11380);
    r3 = MemoryInline::FlatRead32((r29 + 11364));
    ctx->lr = 0x801E46B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B19B0u, func_801B19B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 11368));
    r4 = (r29 + 11424);
    ctx->lr = 0x801E46BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B19B0u, func_801B19B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 11364));
    ctx->lr = 0x801E46C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    MKW_STATIC_TRANSLATED_CALL(0x801B1830u, func_801B1830, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r30 = r3;
    r3 = MemoryInline::FlatRead32((r29 + 11368));
    ctx->lr = 0x801E46D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    MKW_STATIC_TRANSLATED_CALL(0x801B1830u, func_801B1830, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r31 = r3;
    r3 = r30;
    ctx->lr = 0x801E46DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3240u, func_801D3240, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r29 + 11372), r3);
    r3 = r31;
    ctx->lr = 0x801E46E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3240u, func_801D3240, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r29 + 11376), r3);
    r5 = r30;
    r3 = MemoryInline::FlatRead32((r29 + 11364));
    r4 = MemoryInline::FlatRead32((r29 + 11372));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 28));
    ctr = r12;
    ctx->lr = 0x801E4708u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 11368));
    r5 = r31;
    r4 = MemoryInline::FlatRead32((r29 + 11376));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 28));
    ctr = r12;
    ctx->lr = 0x801E4724u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->lr = 0x801E4728u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7F00u, func_801A7F00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r29 + 11364));
    r4 = 1;
    ctx->lr = 0x801E4734u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A8990u, func_801A8990, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->lr = 0x801E4738u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7F00u, func_801A7F00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r29 + 11368));
    r4 = 2;
    ctx->lr = 0x801E4744u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A8990u, func_801A8990, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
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
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4760.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4760(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E4760;

loc_801E4760:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r27 = r3;
    r3 = (r3 + 10);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010A158u, func_8010A158, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = 0;
    r4 = 0x801E0000u;
    MemoryInline::FlatWrite8((r27 + 266), static_cast<uint8_t>(r28));
    r3 = (r27 + 272);
    r4 = (r4 + 18456);
    r5 = (r27 + 4);
    r6 = (r27 + 11304);
    r7 = 10240;
    r8 = 31;
    r9 = 1;
    ctx->lr = 0x801E47A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E2F50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r27 + 272);
    ctx->lr = 0x801E47B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800E35E0u, func_800E35E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = 10;
    r3 = 274857984;
    r31 = (r28 * r30);
    r29 = 0x80000000u;
    r28 = (r3 + 19923);
    goto loc_801E47F8;
}

loc_801E47C8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->lr = 0x801E47D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D48A4u, func_801D48A4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->lr = 0x801E47D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D4414u, func_801D4414, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 248));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_2 & 1073741823);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r28) * static_cast<uint64_t>(r0)) >> 32));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r3 = (r3_rot_2 & 67108863);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r30)) >> 32));
    r4 = (r3 * 10);
    r3 = (r0 + r31);
    ctx->lr = 0x801E47F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E3C80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E47F8:
{
    r0 = MemoryInline::FlatRead8((r27 + 266));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E4800:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E47C8;
    }
}

loc_801E4804:
{
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4818.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4818(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801E4818;

loc_801E4818:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r4 = (r31 + 6);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801E4838u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801E4858u, func_801E4858, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 262), static_cast<uint8_t>(r0));
    r3 = 0;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFEE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4858.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4858(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E4858;

loc_801E4858:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWrite32((r3 + 11304), r0);
    r3 = 396;
    ctx->lr = 0x801E4888u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E488C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4894;
    }
}

loc_801E4890:
{
    ctx->lr = 0x801E4894u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801B0170u, func_801B0170, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
}

loc_801E4894:
{
    MemoryInline::FlatWrite32((r29 + 11312), r3);
    r4 = r30;
    ctx->lr = 0x801E48A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B0250u, func_801B0250, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 11312));
    r4 = 1;
    r5 = 32;
    r30 = MemoryInline::FlatRead32((r3 + 292));
    r3 = r30;
    ctx->lr = 0x801E48B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3328u, func_801D3328, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    MemoryInline::FlatWrite32((r29 + 11344), r3);
    r3 = MemoryInline::FlatRead32((r29 + 11312));
    r5 = r30;
    ctx->lr = 0x801E48CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B0570u, func_801B0570, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 236;
    ctx->lr = 0x801E48D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E48D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E48E0;
    }
}

loc_801E48DC:
{
    ctx->lr = 0x801E48E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801B9C90u, func_801B9C90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801E48E0:
{
    MemoryInline::FlatWrite32((r29 + 11320), r3);
    r4 = MemoryInline::FlatRead32((r29 + 11312));
    ctx->lr = 0x801E48ECu;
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
    MKW_STATIC_TRANSLATED_CALL(0x801BA2B0u, func_801BA2B0, ctx);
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
    r30 = r3;
    r3 = MemoryInline::FlatRead32((r29 + 11320));
    r4 = MemoryInline::FlatRead32((r29 + 11312));
    ctx->lr = 0x801E48FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801BA400u, func_801BA400, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r31 = r3;
    r3 = r30;
    r4 = 1;
    r5 = 32;
    ctx->lr = 0x801E4910u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3328u, func_801D3328, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r29 + 11336), r3);
    r3 = r31;
    r4 = 1;
    r5 = 32;
    ctx->lr = 0x801E4924u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3328u, func_801D3328, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r7 = r3;
    MemoryInline::FlatWrite32((r29 + 11340), r3);
    r3 = MemoryInline::FlatRead32((r29 + 11320));
    r6 = r30;
    r4 = MemoryInline::FlatRead32((r29 + 11312));
    r8 = r31;
    r5 = MemoryInline::FlatRead32((r29 + 11336));
    ctx->lr = 0x801E4944u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801BA070u, func_801BA070, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r29;
    // inline leaf 0x801E721C (31 guest instruction(s))
    f5.d = MemoryInline::FlatReadFloat32((r2 + 1776));
    r4 = 5;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1772));
    r0 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    f4.d = MemoryInline::FlatReadFloat32((r2 + 1824));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 1768));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 11380), 0, 88u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 11404), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r3 + 11408), f5.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 11380), f5.d);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 11412), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 11384), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 11388), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 11392), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 11396), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r3 + 11416), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 40u, (r3 + 11420), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r3 + 11400), f2.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r3 + 11448), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 11452), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 44u, (r3 + 11424), f1.d);
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r3 + 11456), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 48u, (r3 + 11428), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r3 + 11432), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r3 + 11436), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 60u, (r3 + 11440), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 80u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r3 + 11460), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r3 + 11464), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r3 + 11444), f2.d);
    // end of inlined leaf 0x801E721C
    r3 = 396;
    ctx->lr = 0x801E4954u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4958:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4960;
    }
}

loc_801E495C:
{
    ctx->lr = 0x801E4960u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B1760u, func_801B1760, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4960:
{
    MemoryInline::FlatWrite32((r29 + 11364), r3);
    r3 = 396;
    ctx->lr = 0x801E496Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3154u, func_801D3154, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4970:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4978;
    }
}

loc_801E4974:
{
    ctx->lr = 0x801E4978u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B1760u, func_801B1760, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4978:
{
    MemoryInline::FlatWrite32((r29 + 11368), r3);
    r4 = (r29 + 11380);
    r3 = MemoryInline::FlatRead32((r29 + 11364));
    ctx->lr = 0x801E4988u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B19B0u, func_801B19B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 11368));
    r4 = (r29 + 11424);
    ctx->lr = 0x801E4994u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B19B0u, func_801B19B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 11364));
    ctx->lr = 0x801E499Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    MKW_STATIC_TRANSLATED_CALL(0x801B1830u, func_801B1830, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r30 = r3;
    r3 = MemoryInline::FlatRead32((r29 + 11368));
    ctx->lr = 0x801E49A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    MKW_STATIC_TRANSLATED_CALL(0x801B1830u, func_801B1830, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r31 = r3;
    r3 = r30;
    ctx->lr = 0x801E49B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3240u, func_801D3240, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r29 + 11372), r3);
    r3 = r31;
    ctx->lr = 0x801E49C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D3240u, func_801D3240, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r29 + 11376), r3);
    r5 = r30;
    r3 = MemoryInline::FlatRead32((r29 + 11364));
    r4 = MemoryInline::FlatRead32((r29 + 11372));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 28));
    ctr = r12;
    ctx->lr = 0x801E49E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 11368));
    r5 = r31;
    r4 = MemoryInline::FlatRead32((r29 + 11376));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 28));
    ctr = r12;
    ctx->lr = 0x801E49FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->lr = 0x801E4A00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7F00u, func_801A7F00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r29 + 11364));
    r4 = 1;
    ctx->lr = 0x801E4A0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A8990u, func_801A8990, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->lr = 0x801E4A10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A7F00u, func_801A7F00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r29 + 11368));
    r4 = 2;
    ctx->lr = 0x801E4A1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801A8990u, func_801A8990, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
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
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4A38.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4A38(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E4A38;

loc_801E4A38:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r3 + 11304), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4A44.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_801B23C0_statefree(uint32_t);

extern "C" void func_801E4A44(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E4A44;

loc_801E4A44:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 11304));
}

loc_801E4A60:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4A78;
    }
}

loc_801E4A64:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E4A68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4AAC;
    }
}

loc_801E4A6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E4A70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4AE0;
    }
}

loc_801E4A74:
{
    goto loc_801E4B10;
}

loc_801E4A78:
{
    r3 = MemoryInline::FlatRead32((r3 + 11308));
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801B23C0u) && KnownTranslatedCpuCall<0x801B23C0u>::kAvailable && !KnownTranslatedCpuCall<0x801B23C0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801B23C0u>()) {
        const auto state_free_result_801B23C0_69E = func_801B23C0_statefree(r3);
        r0 = static_cast<uint32_t>(state_free_result_801B23C0_69E[0]);
        r4 = static_cast<uint32_t>(state_free_result_801B23C0_69E[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[12] = r12;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801B23C0u, func_801B23C0, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r12 = ctx->gpr[12];
        r31 = ctx->gpr[31];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    r3 = MemoryInline::FlatRead32((r31 + 11308));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4A88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4AA0;
    }
}

loc_801E4A8C:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E4AA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4AA0:
{
    r3 = MemoryInline::FlatRead32((r31 + 11332));
    ctx->lr = 0x801E4AA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D33B0u, func_801D33B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E4B10;
}

loc_801E4AAC:
{
    r3 = MemoryInline::FlatRead32((r3 + 11312));
    ctx->lr = 0x801E4AB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B03A0u, func_801B03A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 11312));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4ABC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4AD4;
    }
}

loc_801E4AC0:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E4AD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4AD4:
{
    r3 = MemoryInline::FlatRead32((r31 + 11344));
    ctx->lr = 0x801E4ADCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D33B0u, func_801D33B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E4B10;
}

loc_801E4AE0:
{
    r3 = MemoryInline::FlatRead32((r3 + 11316));
    ctx->lr = 0x801E4AE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801B3BD0u, func_801B3BD0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 11316));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4AF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4B08;
    }
}

loc_801E4AF4:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E4B08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4B08:
{
    r3 = MemoryInline::FlatRead32((r31 + 11344));
    ctx->lr = 0x801E4B10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D33B0u, func_801D33B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4B10:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    ctx->lr = 0x801E4B18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801BA180u, func_801BA180, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4B20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4B38;
    }
}

loc_801E4B24:
{
    r12 = MemoryInline::FlatRead32((r3 + 8));
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E4B38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4B38:
{
    r3 = MemoryInline::FlatRead32((r31 + 11336));
    ctx->lr = 0x801E4B40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D33B0u, func_801D33B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 11340));
    ctx->lr = 0x801E4B48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D33B0u, func_801D33B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 11364));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4B50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4B80;
    }
}

loc_801E4B54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4B6C;
    }
}

loc_801E4B58:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E4B6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4B6C:
{
    r3 = MemoryInline::FlatRead32((r31 + 11372));
    ctx->lr = 0x801E4B74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D33B0u, func_801D33B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 11364), r0);
    MemoryInline::FlatWrite32((r31 + 11372), r0);
}

loc_801E4B80:
{
    r3 = MemoryInline::FlatRead32((r31 + 11368));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4B88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4BB8;
    }
}

loc_801E4B8C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4BA4;
    }
}

loc_801E4B90:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E4BA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4BA4:
{
    r3 = MemoryInline::FlatRead32((r31 + 11376));
    ctx->lr = 0x801E4BACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D33B0u, func_801D33B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 11368), r0);
    MemoryInline::FlatWrite32((r31 + 11376), r0);
}

loc_801E4BB8:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4BCC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4BCC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801E4BCC;

loc_801E4BCC:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 11348), r4);
    MemoryInline::FlatWrite32((r3 + 11352), r4);
    MemoryInline::FlatWriteFloat32((r3 + 11356), f0.d);
    MemoryInline::FlatWrite32((r3 + 11484), r4);
    MemoryInline::FlatWrite16((r3 + 11488), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite8((r3 + 11360), static_cast<uint8_t>(r0));
    ctx->lr = 0x801E4C00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    MKW_STATIC_TRANSLATED_CALL(0x801A7F00u, func_801A7F00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1780));
    r4 = 0;
    ctx->lr = 0x801E4C0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    MKW_STATIC_TRANSLATED_CALL(0x801A8760u, func_801A8760, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFEE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFE fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFE cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4C1C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4C1C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801E4C1C;

loc_801E4C1C:
{
    r3 = MemoryInline::FlatRead8((r13 + -24304));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4C24.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4C24(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r13 = ctx->gpr[13];

    goto loc_801E4C24;

loc_801E4C24:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24304), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E4C30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4C30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E4C30;

loc_801E4C30:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r6 = 0;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    goto loc_801E4C84;
}

loc_801E4C60:
{
    r0 = MemoryInline::FlatRead32((r3 + 11484));
    r7 = (r0 + r5);
    r4 = MemoryInline::FlatRead16((r7 + 4));
}

loc_801E4C70:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E4C7C;
    }
}

loc_801E4C74:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite16((r7 + 4), static_cast<uint16_t>(r0));
}

loc_801E4C7C:
{
    r5 = (r5 + 6);
    r6 = (r6 + 1);
}

loc_801E4C84:
{
    r0 = MemoryInline::FlatRead16((r3 + 11488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_801E4C8C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E4C60;
    }
}

loc_801E4C90:
{
    r3 = r31;
    ctx->lr = 0x801E4C98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5518u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 11352));
}

loc_801E4CA0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801E4D50;
    }
}

loc_801E4CA4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r0 = MemoryInline::FlatRead8((r3 + 109));
}

loc_801E4CB0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E4D50;
    }
}

loc_801E4CB4:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r4 = 0;
    r0 = MemoryInline::FlatRead32((r3 + 60));
    ctr = r0;
}

loc_801E4CC8:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_801E4CEC;
    }
}

loc_801E4CCC:
{
    r0 = MemoryInline::FlatRead32((r31 + 11348));
}

loc_801E4CD4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_801E4CE4;
    }
}

loc_801E4CD8:
{
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f2.d = MemoryInline::FlatReadFloat32((r3 + 44));
    goto loc_801E4CF0;
}

loc_801E4CE4:
{
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E4CCC;
    }
}

loc_801E4CEC:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E4CF0:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 11356));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1784));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_801E4D00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E4D08;
    }
}

loc_801E4D04:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E4D08:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r30 = 0;
    r29 = MemoryInline::FlatRead32((r3 + 60));
    goto loc_801E4D3C;
}

loc_801E4D18:
{
    r0 = MemoryInline::FlatRead32((r31 + 11348));
}

loc_801E4D20:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(r0))) {
        goto loc_801E4D38;
    }
}

loc_801E4D24:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f1.d = f31.d;
    // inline leaf 0x801BCD90 (6 guest instruction(s))
}

loc_inl2_0x801BCD90:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1052));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl2_0x801BCD98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl2_0x801BCDA0;
    }
}

loc_inl2_0x801BCD9C:
{
    f1.d = f0.d;
}

loc_inl2_0x801BCDA0:
{
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
}

loc_inl2_cont_801BCD90:
{
    // end of inlined leaf 0x801BCD90
}

loc_801E4D38:
{
    r30 = (r30 + 1);
}

loc_801E4D3C:
{
}

loc_801E4D40:
{
    if ((static_cast<uint32_t>(r30) < static_cast<uint32_t>(r29))) {
        goto loc_801E4D18;
    }
}

loc_801E4D44:
{
    r3 = MemoryInline::FlatRead32((r31 + 11352));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r31 + 11352), r0);
}

loc_801E4D50:
{
    r0 = MemoryInline::FlatRead8((r31 + 11360));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E4D58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E4D98;
    }
}

loc_801E4D5C:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r30 = 0;
    r29 = MemoryInline::FlatRead32((r3 + 60));
    goto loc_801E4D90;
}

loc_801E4D6C:
{
    r0 = MemoryInline::FlatRead32((r31 + 11348));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(r0));
}

loc_801E4D74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4D8C;
    }
}

loc_801E4D78:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    r4 = 0;
    ctx->lr = 0x801E4D8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801BCC80u, func_801BCC80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4D8C:
{
    r30 = (r30 + 1);
}

loc_801E4D90:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r29));
}

loc_801E4D94:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E4D6C;
    }
}

loc_801E4D98:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    ctx->lr = 0x801E4DA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801BA980u, func_801BA980, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 52));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4DC4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4DC4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E4DC4;

loc_801E4DC4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E4DD0:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E4DE4;
    }
}

loc_801E4DE0:
{
    r5 = (r3 + 11324);
}

loc_801E4DE4:
{
    r3 = MemoryInline::FlatRead32((r3 + 11320));
    r4 = r5;
    r5 = r31;
    r6 = 0;
    r3 = (r3 + 12);
    ctx->lr = 0x801E4DFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801BD680u, func_801BD680, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4E00:
{
    r5 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4E1C;
    }
}

loc_801E4E08:
{
    r3 = 0x802E0000u;
    r4 = r31;
    r3 = (r3 + 19888);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E4E1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E4E1C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E4E30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4E30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;
    uint32_t r5_addr_6 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint32_t r7_addr_3 = 0;
    uint32_t r7_addr_4 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E4E30;

loc_801E4E30:
{
    RhfTraceGolfSound(r3, r4);
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -96), 0, 104u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    r7 = 0;
    MemoryInline::WriteResolved32(guest_range_1, 100u, (r1 + 100), r0);
    r0 = 1127219200;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 80u, (r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolved32(guest_range_1, 76u, (r1 + 76), r31);
    r31 = r5;
    MemoryInline::WriteResolved32(guest_range_1, 72u, (r1 + 72), r30);
    r30 = r4;
    MemoryInline::WriteResolved32(guest_range_1, 68u, (r1 + 68), r29);
    r29 = r3;
    r6 = MemoryInline::FlatRead16((r3 + 11488));
    MemoryInline::WriteResolved32(guest_range_1, 40u, (r1 + 40), r0);
    MemoryInline::WriteResolved32(guest_range_1, 48u, (r1 + 48), r0);
    ctr = r6;
}

loc_801E4E78:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E4E9C;
    }
}

loc_801E4E7C:
{
    r0 = MemoryInline::FlatRead32((r3 + 11484));
    r6 = (r0 + r7);
    r7_addr_2 = (r7 + r0);
    r0 = MemoryInline::FlatRead16(r7_addr_2);
}

loc_801E4E8C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E4E94;
    }
}

loc_801E4E90:
{
    goto loc_801E4EA0;
}

loc_801E4E94:
{
    r7 = (r7 + 6);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E4E7C;
    }
}

loc_801E4E9C:
{
    r6 = 0;
}

loc_801E4EA0:
{
}

loc_801E4EA4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801E4EBC;
    }
}

loc_801E4EA8:
{
    r0 = MemoryInline::FlatRead16((r6 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E4EB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E54EC;
    }
}

loc_801E4EB4:
{
    r0 = MemoryInline::FlatRead16((r6 + 2));
    MemoryInline::FlatWrite16((r6 + 4), static_cast<uint16_t>(r0));
}

loc_801E4EBC:
{
}

loc_801E4EC0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 13028), r0);
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801E4ED0;
    }
}

loc_801E4ECC:
{
    r31 = (r3 + 11324);
}

loc_801E4ED0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E4ED8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E4F54;
    }
}

loc_801E4EE0:
{
    f0.d = PPC_Fctiwz(f1.d);
    r8 = 0;
    r7 = 1;
    MemoryInline::FlatWriteRam32((r1 + 32), r8);
    r4 = r31;
    r5 = r30;
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 56), f0.d);
    r6 = (r1 + 8);
    r0 = fctiwzword0;
    MemoryInline::FlatWriteRam32((r1 + 36), r8);
    MemoryInline::FlatWriteRam32((r1 + 8), r7);
    MemoryInline::FlatWriteRam32((r1 + 12), r7);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r3 = MemoryInline::FlatRead32((r3 + 11320));
    r3 = (r3 + 12);
    ctx->lr = 0x801E4F20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801BD620u, func_801BD620, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4F24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4F44;
    }
}

loc_801E4F28:
{
    r6 = 0x802E0000u;
    r4 = r30;
    r6 = (r6 + 19888);
    r5 = r3;
    r3 = (r6 + 41);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E4F44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4F44:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 13028), r0);
    MemoryInline::FlatWrite32((r29 + 13036), r31);
    goto loc_801E5194;
}

loc_801E4F54:
{
}

loc_801E4F58:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_801E4F64;
    }
}

loc_801E4F5C:
{
    r6 = 0;
    goto loc_801E5064;
}

loc_801E4F64:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E4F74:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4F7C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4F90;
    }
}

loc_801E4F80:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4F88:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E4F90;
    }
}

loc_801E4F8C:
{
    goto loc_801E5064;
}

loc_801E4F90:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4F98:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4FAC;
    }
}

loc_801E4F9C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4FA4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E4FAC;
    }
}

loc_801E4FA8:
{
    goto loc_801E5064;
}

loc_801E4FAC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4FB4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4FC8;
    }
}

loc_801E4FB8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4FC0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E4FC8;
    }
}

loc_801E4FC4:
{
    goto loc_801E5064;
}

loc_801E4FC8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4FD0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4FE4;
    }
}

loc_801E4FD4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4FDC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E4FE4;
    }
}

loc_801E4FE0:
{
    goto loc_801E5064;
}

loc_801E4FE4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4FEC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5000;
    }
}

loc_801E4FF0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4FF8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E5000;
    }
}

loc_801E4FFC:
{
    goto loc_801E5064;
}

loc_801E5000:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5008:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E501C;
    }
}

loc_801E500C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5014:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E501C;
    }
}

loc_801E5018:
{
    goto loc_801E5064;
}

loc_801E501C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5024:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5038;
    }
}

loc_801E5028:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5030:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E5038;
    }
}

loc_801E5034:
{
    goto loc_801E5064;
}

loc_801E5038:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5040:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5054;
    }
}

loc_801E5044:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E504C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E5054;
    }
}

loc_801E5050:
{
    goto loc_801E5064;
}

loc_801E5054:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E4F74;
    }
}

loc_801E5060:
{
    r6 = 0;
}

loc_801E5064:
{
}

loc_801E5068:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801E5074;
    }
}

loc_801E506C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r6 + 32), r0);
}

loc_801E5074:
{
    r0 = 4;
    r7 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E5084:
{
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E508C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E5094;
    }
}

loc_801E5090:
{
    goto loc_801E5114;
}

loc_801E5094:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E509C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50A4;
    }
}

loc_801E50A0:
{
    goto loc_801E5114;
}

loc_801E50A4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50AC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50B4;
    }
}

loc_801E50B0:
{
    goto loc_801E5114;
}

loc_801E50B4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50C4;
    }
}

loc_801E50C0:
{
    goto loc_801E5114;
}

loc_801E50C4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50CC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50D4;
    }
}

loc_801E50D0:
{
    goto loc_801E5114;
}

loc_801E50D4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50DC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50E4;
    }
}

loc_801E50E0:
{
    goto loc_801E5114;
}

loc_801E50E4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50EC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50F4;
    }
}

loc_801E50F0:
{
    goto loc_801E5114;
}

loc_801E50F4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50FC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E5104;
    }
}

loc_801E5100:
{
    goto loc_801E5114;
}

loc_801E5104:
{
    r7 = (r7 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5084;
    }
}

loc_801E5110:
{
    r7 = 0;
}

loc_801E5114:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_801E5118:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E5134;
    }
}

loc_801E511C:
{
    r3 = 0x802E0000u;
    r3 = (r3 + 19888);
    r3 = (r3 + 79);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E5130u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E54EC;
}

loc_801E5134:
{
    r6 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost(r7, 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r7, static_cast<uint8_t>(r6));
    r5 = 65536;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    r0 = (r5 + -1);
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r7 + 2), static_cast<uint16_t>(r0));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = 1;
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r7 + 4), f2.d);
    r0 = 2;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r7 + 8), f2.d);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r7 + 12), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r7 + 16), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r7 + 20), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r7 + 24), f2.d);
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r7 + 36), r6);
    MemoryInline::WriteResolved8(guest_range_0, 40u, (r7 + 40), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r7 + 44), r6);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r7, static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r7 + 2), static_cast<uint16_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r7 + 28), f1.d);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r7 + 32), r31);
    }
    MemoryInline::FlatWrite32((r3 + 13028), r0);
    MemoryInline::FlatWrite32((r3 + 13032), r7);
}

loc_801E5194:
{
    r7 = MemoryInline::FlatRead16((r29 + 11480));
    r6 = 0;
    r4 = 0;
    goto loc_801E5440;
}

loc_801E51A4:
{
    r0 = (r4 & 65535);
    r8 = MemoryInline::FlatRead32((r29 + 11476));
    r0 = (r0 * 6);
    r3 = (r8 + r0);
    r5 = MemoryInline::FlatRead16((r3 + 2));
}

loc_801E51BC:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(3))) {
        goto loc_801E51C4;
    }
}

loc_801E51C0:
{
    r6 = MemoryInline::FlatRead16(r3);
}

loc_801E51C4:
{
    r0 = MemoryInline::FlatRead16(r3);
}

loc_801E51CC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E543C;
    }
}

loc_801E51D0:
{
}

loc_801E51D4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801E51F4;
    }
}

loc_801E51D8:
{
}

loc_801E51DC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(1))) {
        goto loc_801E520C;
    }
}

loc_801E51E0:
{
}

loc_801E51E4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_801E52C8;
    }
}

loc_801E51E8:
{
}

loc_801E51EC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(3))) {
        goto loc_801E5384;
    }
}

loc_801E51F0:
{
    goto loc_801E543C;
}

loc_801E51F4:
{
    r0 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E5450;
}

loc_801E520C:
{
    r0 = MemoryInline::FlatRead16((r29 + 11472));
    r5 = 0;
    r4 = MemoryInline::FlatRead16((r3 + 4));
    ctr = r0;
}

loc_801E5220:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801E5244;
    }
}

loc_801E5224:
{
    r0 = MemoryInline::FlatRead32((r29 + 11468));
    r3 = (r0 + r5);
    r5_addr_2 = (r5 + r0);
    r0 = MemoryInline::FlatRead16(r5_addr_2);
}

loc_801E5234:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E523C;
    }
}

loc_801E5238:
{
    goto loc_801E5248;
}

loc_801E523C:
{
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5224;
    }
}

loc_801E5244:
{
    r3 = 0;
}

loc_801E5248:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r4 = 0;
}

loc_801E5250:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r4 = (r4 + r0);
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(0))) {
        goto loc_801E5260;
    }
}

loc_801E525C:
{
    goto loc_801E5280;
}

loc_801E5260:
{
    r6 = MemoryInline::FlatRead16((r5 + 8));
    r0 = (r6 & 1);
}

loc_801E5268:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E527C;
    }
}

loc_801E526C:
{
    r0 = (r6 & 32768);
}

loc_801E5270:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E527C;
    }
}

loc_801E5274:
{
    r5 = (r5 + 12);
    goto loc_801E5250;
}

loc_801E527C:
{
    r5 = 0;
}

loc_801E5280:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = MemoryInline::FlatRead32(r5);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r0 = MemoryInline::FlatRead32((r5 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f3.d = PpcFmulsInline(f1.d, f3.d);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    goto loc_801E5450;
}

loc_801E52C8:
{
    r6 = MemoryInline::FlatRead16((r3 + 4));
    r4 = 0;
    r3 = 0;
    goto loc_801E536C;
}

loc_801E52D8:
{
    r0 = (r3 & 65535);
    r0 = (r0 * 6);
    r5 = (r8 + r0);
    r9 = MemoryInline::FlatRead16((r5 + 2));
}

loc_801E52EC:
{
    if ((static_cast<uint32_t>(r9) == static_cast<uint32_t>(3))) {
        goto loc_801E52F4;
    }
}

loc_801E52F0:
{
    r4 = MemoryInline::FlatRead16(r5);
}

loc_801E52F4:
{
    r0 = MemoryInline::FlatRead16(r5);
}

loc_801E52FC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E5368;
    }
}

loc_801E5300:
{
}

loc_801E5304:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_801E5324;
    }
}

loc_801E5308:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(1));
}

loc_801E530C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E533C;
    }
}

loc_801E5310:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(2));
}

loc_801E5314:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E534C;
    }
}

loc_801E5318:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(3));
}

loc_801E531C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E535C;
    }
}

loc_801E5320:
{
    goto loc_801E5368;
}

loc_801E5324:
{
    r0 = MemoryInline::FlatRead16((r5 + 4));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E537C;
}

loc_801E533C:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7754u, func_801E7754, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E537C;
}

loc_801E534C:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    r3 = r29;
    ctx->lr = 0x801E5358u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7490u, func_801E7490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E537C;
}

loc_801E535C:
{
    r3 = r29;
    ctx->lr = 0x801E5364u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7490u, func_801E7490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E537C;
}

loc_801E5368:
{
    r3 = (r3 + 1);
}

loc_801E536C:
{
    r0 = (r3 & 65535);
}

loc_801E5374:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r7))) {
        goto loc_801E52D8;
    }
}

loc_801E5378:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E537C:
{
    f31.d = f1.d;
    goto loc_801E5450;
}

loc_801E5384:
{
    r4 = 0;
    r3 = 0;
    goto loc_801E5424;
}

loc_801E5390:
{
    r0 = (r3 & 65535);
    r0 = (r0 * 6);
    r5 = (r8 + r0);
    r9 = MemoryInline::FlatRead16((r5 + 2));
}

loc_801E53A4:
{
    if ((static_cast<uint32_t>(r9) == static_cast<uint32_t>(3))) {
        goto loc_801E53AC;
    }
}

loc_801E53A8:
{
    r4 = MemoryInline::FlatRead16(r5);
}

loc_801E53AC:
{
    r0 = MemoryInline::FlatRead16(r5);
}

loc_801E53B4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E5420;
    }
}

loc_801E53B8:
{
}

loc_801E53BC:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_801E53DC;
    }
}

loc_801E53C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(1));
}

loc_801E53C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E53F4;
    }
}

loc_801E53C8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(2));
}

loc_801E53CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5404;
    }
}

loc_801E53D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(3));
}

loc_801E53D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5414;
    }
}

loc_801E53D8:
{
    goto loc_801E5420;
}

loc_801E53DC:
{
    r0 = MemoryInline::FlatRead16((r5 + 4));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E5434;
}

loc_801E53F4:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7754u, func_801E7754, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E5434;
}

loc_801E5404:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    r3 = r29;
    ctx->lr = 0x801E5410u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7490u, func_801E7490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E5434;
}

loc_801E5414:
{
    r3 = r29;
    ctx->lr = 0x801E541Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7490u, func_801E7490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E5434;
}

loc_801E5420:
{
    r3 = (r3 + 1);
}

loc_801E5424:
{
    r0 = (r3 & 65535);
}

loc_801E542C:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r7))) {
        goto loc_801E5390;
    }
}

loc_801E5430:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E5434:
{
    f31.d = f1.d;
    goto loc_801E5450;
}

loc_801E543C:
{
    r4 = (r4 + 1);
}

loc_801E5440:
{
    r0 = (r4 & 65535);
}

loc_801E5448:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r7))) {
        goto loc_801E51A4;
    }
}

loc_801E544C:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E5450:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r29 = MemoryInline::FlatRead32((r13 + -27932));
    SetCRFloatResident(cr, 0, f1.d, f31.d);
}

loc_801E545C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E54EC;
    }
}

loc_801E5460:
{
    f0.d = MemoryInline::FlatReadFloat32((r29 + 13040));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E5468:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E54EC;
    }
}

loc_801E546C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E4050 (6 guest instruction(s))
}

loc_inl0_0x801E4050:
{
    r0 = MemoryInline::FlatRead8((r3 + 300));
    r3 = 50;
}

loc_inl0_0x801E405C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801E4060:
{
    r3 = 60;
    goto loc_inl0_cont_801E4050;
}

loc_inl0_return:
{
}

loc_inl0_cont_801E4050:
{
    // end of inlined leaf 0x801E4050
    r0 = (r3 & 255);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    r0 = MemoryInline::FlatRead32((r29 + 13028));
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E548C:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    f1.d = MemoryInline::FlatReadFloat32((r29 + 13040));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1796));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E54B8;
    }
}

loc_801E54AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E54B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E54D4;
    }
}

loc_801E54B4:
{
    goto loc_801E54EC;
}

loc_801E54B8:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r6 = MemoryInline::FlatRead32((r29 + 13036));
    r3 = r29;
    r4 = 3;
    r5 = 0;
    ctx->lr = 0x801E54D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E54EC;
}

loc_801E54D4:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r6 = MemoryInline::FlatRead32((r29 + 13032));
    r3 = r29;
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E54EC:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 80));
    r31 = MemoryInline::FlatRead32((r1 + 76));
    r30 = MemoryInline::FlatRead32((r1 + 72));
    r29 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E5510.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E5510(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801E5510;

loc_801E5510:
{
    MemoryInline::FlatWriteFloat32((r3 + 13040), f1.d);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000002 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E5518.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E5518(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E5518;

loc_801E5518:
{
    MemoryInline::FlatWriteRam32((r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    r11 = (r1 + 64);
    MemoryInline::FlatWriteRamFloat64((r1 + 112), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    // inline leaf 0x80104024 (12 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -44), 0, 44u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -44), r21);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -4), r31);
    // end of inlined leaf 0x80104024
    f28.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r29 = r3;
    f29.d = MemoryInline::FlatReadFloat64((r2 + 1808));
    r31 = (r3 + 11492);
    f30.d = MemoryInline::FlatReadFloat64((r2 + 1784));
    r30 = 0;
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    r21 = 0;
    r22 = 65536;
    r23 = 4;
    r24 = 4;
    r25 = 4;
    r26 = 4;
    r27 = 4;
    r28 = 4;
}

loc_801E5588:
{
    r0 = MemoryInline::FlatRead8(r31);
}

loc_801E5590:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5F34;
    }
}

loc_801E5594:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r29 + 13040));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 28), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f28.d);
}

loc_801E55A8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E5F34;
    }
}

loc_801E55AC:
{
    f1.d = f28.d;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = MemoryInline::FlatRead16((r31 + 2));
    r5 = MemoryInline::FlatRead32((r31 + 32));
    ctx->lr = 0x801E55C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 4));
    SetCRFloatResident(cr, 0, f29.d, f1.d);
}

loc_801E55C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E574C;
    }
}

loc_801E55CC:
{
    r4 = MemoryInline::FlatRead32((r31 + 32));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E55D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5710;
    }
}

loc_801E55DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E55E8;
    }
}

loc_801E55E0:
{
    r6 = 0;
    goto loc_801E56E4;
}

loc_801E55E8:
{
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r23;
}

loc_801E55F4:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E55FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5610;
    }
}

loc_801E5600:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5608:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5610;
    }
}

loc_801E560C:
{
    goto loc_801E56E4;
}

loc_801E5610:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5618:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E562C;
    }
}

loc_801E561C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5624:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E562C;
    }
}

loc_801E5628:
{
    goto loc_801E56E4;
}

loc_801E562C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5634:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5648;
    }
}

loc_801E5638:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5640:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5648;
    }
}

loc_801E5644:
{
    goto loc_801E56E4;
}

loc_801E5648:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5650:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5664;
    }
}

loc_801E5654:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E565C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5664;
    }
}

loc_801E5660:
{
    goto loc_801E56E4;
}

loc_801E5664:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E566C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5680;
    }
}

loc_801E5670:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5678:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5680;
    }
}

loc_801E567C:
{
    goto loc_801E56E4;
}

loc_801E5680:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5688:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E569C;
    }
}

loc_801E568C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5694:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E569C;
    }
}

loc_801E5698:
{
    goto loc_801E56E4;
}

loc_801E569C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E56A4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E56B8;
    }
}

loc_801E56A8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E56B0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E56B8;
    }
}

loc_801E56B4:
{
    goto loc_801E56E4;
}

loc_801E56B8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E56C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E56D4;
    }
}

loc_801E56C4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E56CC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E56D4;
    }
}

loc_801E56D0:
{
    goto loc_801E56E4;
}

loc_801E56D4:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E55F4;
    }
}

loc_801E56E0:
{
    r6 = 0;
}

loc_801E56E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E56E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E56FC;
    }
}

loc_801E56EC:
{
    r4 = 0;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_801E574C;
}

loc_801E56FC:
{
    r6 = r4;
    r4 = 0;
    r5 = 0;
    ctx->lr = 0x801E570Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E574C;
}

loc_801E5710:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E5718:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5728;
    }
}

loc_801E571C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E5720:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E573C;
    }
}

loc_801E5724:
{
    goto loc_801E574C;
}

loc_801E5728:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 0;
    r5 = 0;
    ctx->lr = 0x801E5738u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E574C;
}

loc_801E573C:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 0;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E574C:
{
    r5 = MemoryInline::FlatRead32((r31 + 12));
}

loc_801E5754:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_801E58CC;
    }
}

loc_801E5758:
{
    r4 = MemoryInline::FlatRead32((r31 + 32));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E5764:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5898;
    }
}

loc_801E576C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E5778;
    }
}

loc_801E5770:
{
    r6 = 0;
    goto loc_801E5874;
}

loc_801E5778:
{
    r6 = (r3 + 11492);
    r7 = 0;
    ctr = r24;
}

loc_801E5784:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E578C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E57A0;
    }
}

loc_801E5790:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5798:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E57A0;
    }
}

loc_801E579C:
{
    goto loc_801E5874;
}

loc_801E57A0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E57A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E57BC;
    }
}

loc_801E57AC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E57B4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E57BC;
    }
}

loc_801E57B8:
{
    goto loc_801E5874;
}

loc_801E57BC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E57C4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E57D8;
    }
}

loc_801E57C8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E57D0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E57D8;
    }
}

loc_801E57D4:
{
    goto loc_801E5874;
}

loc_801E57D8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E57E0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E57F4;
    }
}

loc_801E57E4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E57EC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E57F4;
    }
}

loc_801E57F0:
{
    goto loc_801E5874;
}

loc_801E57F4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E57FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5810;
    }
}

loc_801E5800:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5808:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5810;
    }
}

loc_801E580C:
{
    goto loc_801E5874;
}

loc_801E5810:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5818:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E582C;
    }
}

loc_801E581C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5824:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E582C;
    }
}

loc_801E5828:
{
    goto loc_801E5874;
}

loc_801E582C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5834:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5848;
    }
}

loc_801E5838:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5840:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5848;
    }
}

loc_801E5844:
{
    goto loc_801E5874;
}

loc_801E5848:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5850:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5864;
    }
}

loc_801E5854:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E585C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5864;
    }
}

loc_801E5860:
{
    goto loc_801E5874;
}

loc_801E5864:
{
    r6 = (r6 + 48);
    r7 = (r7 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5784;
    }
}

loc_801E5870:
{
    r6 = 0;
}

loc_801E5874:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E5878:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5888;
    }
}

loc_801E587C:
{
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_801E58CC;
}

loc_801E5888:
{
    r6 = r4;
    r4 = 0;
    ctx->lr = 0x801E5894u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E58CC;
}

loc_801E5898:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E58A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E58B0;
    }
}

loc_801E58A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E58A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E58C0;
    }
}

loc_801E58AC:
{
    goto loc_801E58CC;
}

loc_801E58B0:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 0;
    ctx->lr = 0x801E58BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E58CC;
}

loc_801E58C0:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E58CC:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 16));
    SetCRFloatResident(cr, 0, f29.d, f1.d);
}

loc_801E58D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5A58;
    }
}

loc_801E58D8:
{
    r4 = MemoryInline::FlatRead32((r31 + 32));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E58E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5A1C;
    }
}

loc_801E58E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E58F4;
    }
}

loc_801E58EC:
{
    r6 = 0;
    goto loc_801E59F0;
}

loc_801E58F4:
{
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r25;
}

loc_801E5900:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5908:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E591C;
    }
}

loc_801E590C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5914:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E591C;
    }
}

loc_801E5918:
{
    goto loc_801E59F0;
}

loc_801E591C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5924:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5938;
    }
}

loc_801E5928:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5930:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5938;
    }
}

loc_801E5934:
{
    goto loc_801E59F0;
}

loc_801E5938:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5940:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5954;
    }
}

loc_801E5944:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E594C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5954;
    }
}

loc_801E5950:
{
    goto loc_801E59F0;
}

loc_801E5954:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E595C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5970;
    }
}

loc_801E5960:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5968:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5970;
    }
}

loc_801E596C:
{
    goto loc_801E59F0;
}

loc_801E5970:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5978:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E598C;
    }
}

loc_801E597C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5984:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E598C;
    }
}

loc_801E5988:
{
    goto loc_801E59F0;
}

loc_801E598C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5994:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E59A8;
    }
}

loc_801E5998:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E59A0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E59A8;
    }
}

loc_801E59A4:
{
    goto loc_801E59F0;
}

loc_801E59A8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E59B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E59C4;
    }
}

loc_801E59B4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E59BC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E59C4;
    }
}

loc_801E59C0:
{
    goto loc_801E59F0;
}

loc_801E59C4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E59CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E59E0;
    }
}

loc_801E59D0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E59D8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E59E0;
    }
}

loc_801E59DC:
{
    goto loc_801E59F0;
}

loc_801E59E0:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5900;
    }
}

loc_801E59EC:
{
    r6 = 0;
}

loc_801E59F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E59F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5A08;
    }
}

loc_801E59F8:
{
    r4 = 1;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_801E5A58;
}

loc_801E5A08:
{
    r6 = r4;
    r4 = 1;
    r5 = 0;
    ctx->lr = 0x801E5A18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E5A58;
}

loc_801E5A1C:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E5A24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5A34;
    }
}

loc_801E5A28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E5A2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5A48;
    }
}

loc_801E5A30:
{
    goto loc_801E5A58;
}

loc_801E5A34:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 1;
    r5 = 0;
    ctx->lr = 0x801E5A44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E5A58;
}

loc_801E5A48:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 1;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E5A58:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 20));
    SetCRFloatResident(cr, 0, f30.d, f1.d);
}

loc_801E5A60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5BE4;
    }
}

loc_801E5A64:
{
    r4 = MemoryInline::FlatRead32((r31 + 32));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E5A70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5BA8;
    }
}

loc_801E5A74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E5A80;
    }
}

loc_801E5A78:
{
    r6 = 0;
    goto loc_801E5B7C;
}

loc_801E5A80:
{
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r26;
}

loc_801E5A8C:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5A94:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5AA8;
    }
}

loc_801E5A98:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5AA0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5AA8;
    }
}

loc_801E5AA4:
{
    goto loc_801E5B7C;
}

loc_801E5AA8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5AB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5AC4;
    }
}

loc_801E5AB4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5ABC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5AC4;
    }
}

loc_801E5AC0:
{
    goto loc_801E5B7C;
}

loc_801E5AC4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5ACC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5AE0;
    }
}

loc_801E5AD0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5AD8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5AE0;
    }
}

loc_801E5ADC:
{
    goto loc_801E5B7C;
}

loc_801E5AE0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5AE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5AFC;
    }
}

loc_801E5AEC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5AF4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5AFC;
    }
}

loc_801E5AF8:
{
    goto loc_801E5B7C;
}

loc_801E5AFC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5B04:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5B18;
    }
}

loc_801E5B08:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5B10:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5B18;
    }
}

loc_801E5B14:
{
    goto loc_801E5B7C;
}

loc_801E5B18:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5B20:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5B34;
    }
}

loc_801E5B24:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5B2C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5B34;
    }
}

loc_801E5B30:
{
    goto loc_801E5B7C;
}

loc_801E5B34:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5B3C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5B50;
    }
}

loc_801E5B40:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5B48:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5B50;
    }
}

loc_801E5B4C:
{
    goto loc_801E5B7C;
}

loc_801E5B50:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5B58:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5B6C;
    }
}

loc_801E5B5C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5B64:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5B6C;
    }
}

loc_801E5B68:
{
    goto loc_801E5B7C;
}

loc_801E5B6C:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5A8C;
    }
}

loc_801E5B78:
{
    r6 = 0;
}

loc_801E5B7C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E5B80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5B94;
    }
}

loc_801E5B84:
{
    r4 = 2;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_801E5BE4;
}

loc_801E5B94:
{
    r6 = r4;
    r4 = 2;
    r5 = 0;
    ctx->lr = 0x801E5BA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E5BE4;
}

loc_801E5BA8:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E5BB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5BC0;
    }
}

loc_801E5BB4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E5BB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5BD4;
    }
}

loc_801E5BBC:
{
    goto loc_801E5BE4;
}

loc_801E5BC0:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 2;
    r5 = 0;
    ctx->lr = 0x801E5BD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E5BE4;
}

loc_801E5BD4:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 2;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E5BE4:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 24));
    SetCRFloatResident(cr, 0, f29.d, f1.d);
}

loc_801E5BEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5D70;
    }
}

loc_801E5BF0:
{
    r4 = MemoryInline::FlatRead32((r31 + 32));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E5BFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5D34;
    }
}

loc_801E5C00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E5C0C;
    }
}

loc_801E5C04:
{
    r6 = 0;
    goto loc_801E5D08;
}

loc_801E5C0C:
{
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r27;
}

loc_801E5C18:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5C20:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5C34;
    }
}

loc_801E5C24:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5C2C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5C34;
    }
}

loc_801E5C30:
{
    goto loc_801E5D08;
}

loc_801E5C34:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5C3C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5C50;
    }
}

loc_801E5C40:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5C48:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5C50;
    }
}

loc_801E5C4C:
{
    goto loc_801E5D08;
}

loc_801E5C50:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5C58:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5C6C;
    }
}

loc_801E5C5C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5C64:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5C6C;
    }
}

loc_801E5C68:
{
    goto loc_801E5D08;
}

loc_801E5C6C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5C74:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5C88;
    }
}

loc_801E5C78:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5C80:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5C88;
    }
}

loc_801E5C84:
{
    goto loc_801E5D08;
}

loc_801E5C88:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5C90:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5CA4;
    }
}

loc_801E5C94:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5C9C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5CA4;
    }
}

loc_801E5CA0:
{
    goto loc_801E5D08;
}

loc_801E5CA4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5CAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5CC0;
    }
}

loc_801E5CB0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5CB8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5CC0;
    }
}

loc_801E5CBC:
{
    goto loc_801E5D08;
}

loc_801E5CC0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5CC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5CDC;
    }
}

loc_801E5CCC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5CD4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5CDC;
    }
}

loc_801E5CD8:
{
    goto loc_801E5D08;
}

loc_801E5CDC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5CE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5CF8;
    }
}

loc_801E5CE8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5CF0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5CF8;
    }
}

loc_801E5CF4:
{
    goto loc_801E5D08;
}

loc_801E5CF8:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5C18;
    }
}

loc_801E5D04:
{
    r6 = 0;
}

loc_801E5D08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E5D0C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5D20;
    }
}

loc_801E5D10:
{
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_801E5D70;
}

loc_801E5D20:
{
    r6 = r4;
    r4 = 3;
    r5 = 0;
    ctx->lr = 0x801E5D30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E5D70;
}

loc_801E5D34:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E5D3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5D4C;
    }
}

loc_801E5D40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E5D44:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5D60;
    }
}

loc_801E5D48:
{
    goto loc_801E5D70;
}

loc_801E5D4C:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 3;
    r5 = 0;
    ctx->lr = 0x801E5D5Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E5D70;
}

loc_801E5D60:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E5D70:
{
    r5 = MemoryInline::FlatRead32((r31 + 36));
}

loc_801E5D78:
{
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(0))) {
        goto loc_801E5EFC;
    }
}

loc_801E5D7C:
{
    r4 = MemoryInline::FlatRead32((r31 + 32));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E5D88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5EC0;
    }
}

loc_801E5D8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E5D98;
    }
}

loc_801E5D90:
{
    r6 = 0;
    goto loc_801E5E94;
}

loc_801E5D98:
{
    r6 = (r3 + 11492);
    r7 = 0;
    ctr = r28;
}

loc_801E5DA4:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5DAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5DC0;
    }
}

loc_801E5DB0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5DB8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5DC0;
    }
}

loc_801E5DBC:
{
    goto loc_801E5E94;
}

loc_801E5DC0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5DC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5DDC;
    }
}

loc_801E5DCC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5DD4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5DDC;
    }
}

loc_801E5DD8:
{
    goto loc_801E5E94;
}

loc_801E5DDC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5DE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5DF8;
    }
}

loc_801E5DE8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5DF0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5DF8;
    }
}

loc_801E5DF4:
{
    goto loc_801E5E94;
}

loc_801E5DF8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5E00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5E14;
    }
}

loc_801E5E04:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5E0C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5E14;
    }
}

loc_801E5E10:
{
    goto loc_801E5E94;
}

loc_801E5E14:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5E1C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5E30;
    }
}

loc_801E5E20:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5E28:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5E30;
    }
}

loc_801E5E2C:
{
    goto loc_801E5E94;
}

loc_801E5E30:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5E38:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5E4C;
    }
}

loc_801E5E3C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5E44:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5E4C;
    }
}

loc_801E5E48:
{
    goto loc_801E5E94;
}

loc_801E5E4C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5E54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5E68;
    }
}

loc_801E5E58:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5E60:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5E68;
    }
}

loc_801E5E64:
{
    goto loc_801E5E94;
}

loc_801E5E68:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5E70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5E84;
    }
}

loc_801E5E74:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5E7C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E5E84;
    }
}

loc_801E5E80:
{
    goto loc_801E5E94;
}

loc_801E5E84:
{
    r6 = (r6 + 48);
    r7 = (r7 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5DA4;
    }
}

loc_801E5E90:
{
    r6 = 0;
}

loc_801E5E94:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E5E98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5EAC;
    }
}

loc_801E5E9C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_801E5EFC;
}

loc_801E5EAC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r6 = r4;
    r4 = 4;
    ctx->lr = 0x801E5EBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E5EFC;
}

loc_801E5EC0:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E5EC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5ED8;
    }
}

loc_801E5ECC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E5ED0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5EEC;
    }
}

loc_801E5ED4:
{
    goto loc_801E5EFC;
}

loc_801E5ED8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r4 = 4;
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    ctx->lr = 0x801E5EE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E5EFC;
}

loc_801E5EEC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r4 = 4;
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E5EFC:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r31, 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_2, 0u, r31, static_cast<uint8_t>(r21));
    r0 = (r22 + -1);
    MemoryInline::WriteResolved16(guest_range_2, 2u, (r31 + 2), static_cast<uint16_t>(r0));
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f31.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f31.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r31 + 4), f31.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r31 + 8), f31.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f31.d))))) {
        MemoryInline::WriteResolved32(guest_range_2, 12u, (r31 + 12), r21);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r31 + 16), f31.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f28.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f31.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 20u, (r31 + 20), f28.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r31 + 24), f31.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f28.d))) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r31 + 28), f28.d);
        MemoryInline::WriteResolved32(guest_range_2, 32u, (r31 + 32), r21);
    }
    MemoryInline::WriteResolved32(guest_range_2, 36u, (r31 + 36), r21);
    MemoryInline::WriteResolved8(guest_range_2, 40u, (r31 + 40), static_cast<uint8_t>(r21));
    MemoryInline::WriteResolved32(guest_range_2, 44u, (r31 + 44), r21);
}

loc_801E5F34:
{
    r30 = (r30 + 1);
    r31 = (r31 + 48);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(32));
}

loc_801E5F40:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E5588;
    }
}

loc_801E5F44:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 13028), r0);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 64));
    r11 = (r1 + 64);
    // inline leaf 0x80104070 (12 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -44), 0, 44u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -44));
            r22 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -4));
    // end of inlined leaf 0x80104070
    r0 = MemoryInline::FlatRead32((r1 + 132));
    ctx->lr = r0;
    r1 = (r1 + 128);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E5F84.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E5F84(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E5F84;

loc_801E5F84:
{
}

loc_801E5F88:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801E5F90;
    }
}

loc_801E5F8C:
{
    r4 = (r3 + 11324);
}

loc_801E5F90:
{
    r3 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E5F98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E5F9C:
{
    // inline leaf 0x801AD570 (6 guest instruction(s))
}

loc_inl0_0x801AD570:
{
    r0 = MemoryInline::FlatRead8((r3 + 133));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_inl0_0x801AD578:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801AD57C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 132), static_cast<uint8_t>(r0));
    goto loc_inl0_cont_801AD570;
}

loc_inl0_return:
{
}

loc_inl0_cont_801AD570:
{
    // end of inlined leaf 0x801AD570
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E5FA4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E5FA4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E5FA4;

loc_801E5FA4:
{
    MemoryInline::FlatWrite32((r3 + 11484), r4);
    MemoryInline::FlatWrite16((r3 + 11488), static_cast<uint16_t>(r5));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E5FB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801B6650_statefree(uint32_t, PPC_FPR);

extern "C" void func_801E5FB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E5FB0;

loc_801E5FB0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
}

loc_801E5FCC:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_801E5FD4;
    }
}

loc_801E5FD0:
{
    r6 = (r3 + 11324);
}

loc_801E5FD4:
{
}

loc_801E5FD8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E6008;
    }
}

loc_801E5FDC:
{
}

loc_801E5FE0:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(1))) {
        goto loc_801E6024;
    }
}

loc_801E5FE4:
{
}

loc_801E5FE8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_801E603C;
    }
}

loc_801E5FEC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_801E5FF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6054;
    }
}

loc_801E5FF4:
{
}

loc_801E5FF8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(4))) {
        goto loc_801E609C;
    }
}

loc_801E5FFC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(5));
}

loc_801E6000:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E60B4;
    }
}

loc_801E6004:
{
    goto loc_801E60D8;
}

loc_801E6008:
{
    r3 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E6010:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E60D8;
    }
}

loc_801E6014:
{
    f1.d = f31.d;
    r4 = r5;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801AE620u, func_801AE620, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    goto loc_801E60D8;
}

loc_801E6024:
{
    r3 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E602C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E60D8;
    }
}

loc_801E6030:
{
    f1.d = f31.d;
    // inline leaf 0x801AE6B0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 188), f1.d);
    // end of inlined leaf 0x801AE6B0
    goto loc_801E60D8;
}

loc_801E603C:
{
    r3 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E6044:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E60D8;
    }
}

loc_801E6048:
{
    f1.d = f31.d;
    // inline leaf 0x801AE6C0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 180), f1.d);
    // end of inlined leaf 0x801AE6C0
    goto loc_801E60D8;
}

loc_801E6054:
{
    r4 = r6;
    r3 = (r1 + 8);
    ctx->lr = 0x801E6060u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801B69A0u, func_801B69A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E6068:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E607C;
    }
}

loc_801E606C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6090;
    }
}

loc_801E6070:
{
    f1.d = f31.d;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801B6650u) && KnownTranslatedCpuCall<0x801B6650u>::kAvailable && !KnownTranslatedCpuCall<0x801B6650u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801B6650u>()) {
        const auto state_free_result_801B6650_1379 = func_801B6650_statefree(r3, f1);
        r3 = static_cast<uint32_t>(state_free_result_801B6650_1379);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[6] = r6;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        MKW_STATIC_TRANSLATED_CALL(0x801B6650u, func_801B6650, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    goto loc_801E6090;
}

loc_801E607C:
{
    r3 = 0x802E0000u;
    r3 = (r3 + 19888);
    r3 = (r3 + 143);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E6090u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E6090:
{
    r3 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801B6AA0u, func_801B6AA0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    goto loc_801E60D8;
}

loc_801E609C:
{
    r3 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E60A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E60D8;
    }
}

loc_801E60A8:
{
    r4 = r5;
    ctx->lr = 0x801E60B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801AD590u, func_801AD590, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801E60D8;
}

loc_801E60B4:
{
    r3 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E60BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E60D8;
    }
}

loc_801E60C0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E60C8:
{
    r0 = cr;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & 1);
    r4 = (r0 ^ 1);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801AD780u, func_801AD780, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_801E60D8:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E60F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E60F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E60F0;

loc_801E60F0:
{
}

loc_801E60F4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E6124;
    }
}

loc_801E60F8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_801E60FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6148;
    }
}

loc_801E6100:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_801E6104:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6150;
    }
}

loc_801E6108:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_801E610C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6158;
    }
}

loc_801E6110:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_801E6114:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6160;
    }
}

loc_801E6118:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(5));
}

loc_801E611C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6168;
    }
}

loc_801E6120:
{
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6124:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E6128:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E6138;
    }
}

loc_801E612C:
{
    MemoryInline::FlatWriteFloat32((r6 + 8), f1.d);
    MemoryInline::FlatWrite32((r6 + 12), r5);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6138:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r6 + 4), f1.d);
    MemoryInline::FlatWrite32((r6 + 12), r0);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6148:
{
    MemoryInline::FlatWriteFloat32((r6 + 16), f1.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6150:
{
    MemoryInline::FlatWriteFloat32((r6 + 20), f1.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6158:
{
    MemoryInline::FlatWriteFloat32((r6 + 24), f1.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6160:
{
    MemoryInline::FlatWrite32((r6 + 36), r5);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6168:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E6170:
{
    r0 = cr;
    MemoryInline::FlatWrite32((r6 + 44), r5);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & 1);
    r0 = (r0 ^ 1);
    MemoryInline::FlatWrite8((r6 + 40), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000074 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000002 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E6188.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6188(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6188;

loc_801E6188:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E618C:
{
    r8 = r5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E62CC;
    }
}

loc_801E6194:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E61A0;
    }
}

loc_801E6198:
{
    r6 = 0;
    goto loc_801E62A0;
}

loc_801E61A0:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r7 = 0;
    ctr = r0;
}

loc_801E61B0:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E61B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E61CC;
    }
}

loc_801E61BC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E61C4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E61CC;
    }
}

loc_801E61C8:
{
    goto loc_801E62A0;
}

loc_801E61CC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E61D4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E61E8;
    }
}

loc_801E61D8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E61E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E61E8;
    }
}

loc_801E61E4:
{
    goto loc_801E62A0;
}

loc_801E61E8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E61F0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6204;
    }
}

loc_801E61F4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E61FC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6204;
    }
}

loc_801E6200:
{
    goto loc_801E62A0;
}

loc_801E6204:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E620C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6220;
    }
}

loc_801E6210:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6218:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6220;
    }
}

loc_801E621C:
{
    goto loc_801E62A0;
}

loc_801E6220:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6228:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E623C;
    }
}

loc_801E622C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6234:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E623C;
    }
}

loc_801E6238:
{
    goto loc_801E62A0;
}

loc_801E623C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6244:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6258;
    }
}

loc_801E6248:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6250:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6258;
    }
}

loc_801E6254:
{
    goto loc_801E62A0;
}

loc_801E6258:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6260:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6274;
    }
}

loc_801E6264:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E626C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6274;
    }
}

loc_801E6270:
{
    goto loc_801E62A0;
}

loc_801E6274:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E627C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6290;
    }
}

loc_801E6280:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6288:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6290;
    }
}

loc_801E628C:
{
    goto loc_801E62A0;
}

loc_801E6290:
{
    r6 = (r6 + 48);
    r7 = (r7 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E61B0;
    }
}

loc_801E629C:
{
    r6 = 0;
}

loc_801E62A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E62A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E62B8;
    }
}

loc_801E62A8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = r4;
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E62B8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = r4;
    r6 = r8;
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E62CC:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E62D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E62E4;
    }
}

loc_801E62D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E62DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E62F8;
    }
}

loc_801E62E0:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E62E4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = r4;
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E62F8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = r4;
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E6310.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6310(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6310;

loc_801E6310:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E6314:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6468;
    }
}

loc_801E6318:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E6324;
    }
}

loc_801E631C:
{
    r8 = 0;
    goto loc_801E6424;
}

loc_801E6324:
{
    r0 = 4;
    r8 = (r3 + 11492);
    r7 = 0;
    ctr = r0;
}

loc_801E6334:
{
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E633C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6350;
    }
}

loc_801E6340:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E6348:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E6350;
    }
}

loc_801E634C:
{
    goto loc_801E6424;
}

loc_801E6350:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E6358:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E636C;
    }
}

loc_801E635C:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E6364:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E636C;
    }
}

loc_801E6368:
{
    goto loc_801E6424;
}

loc_801E636C:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E6374:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6388;
    }
}

loc_801E6378:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E6380:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E6388;
    }
}

loc_801E6384:
{
    goto loc_801E6424;
}

loc_801E6388:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E6390:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E63A4;
    }
}

loc_801E6394:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E639C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E63A4;
    }
}

loc_801E63A0:
{
    goto loc_801E6424;
}

loc_801E63A4:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E63AC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E63C0;
    }
}

loc_801E63B0:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E63B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E63C0;
    }
}

loc_801E63BC:
{
    goto loc_801E6424;
}

loc_801E63C0:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E63C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E63DC;
    }
}

loc_801E63CC:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E63D4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E63DC;
    }
}

loc_801E63D8:
{
    goto loc_801E6424;
}

loc_801E63DC:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E63E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E63F8;
    }
}

loc_801E63E8:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E63F0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E63F8;
    }
}

loc_801E63F4:
{
    goto loc_801E6424;
}

loc_801E63F8:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E6400:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6414;
    }
}

loc_801E6404:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E640C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E6414;
    }
}

loc_801E6410:
{
    goto loc_801E6424;
}

loc_801E6414:
{
    r8 = (r8 + 48);
    r7 = (r7 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E6334;
    }
}

loc_801E6420:
{
    r8 = 0;
}

loc_801E6424:
{
}

loc_801E6428:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801E644C;
    }
}

loc_801E642C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6430:
{
    r4 = 5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6440;
    }
}

loc_801E6438:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    goto loc_801E6444;
}

loc_801E6440:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E6444:
{
    r6 = r8;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E644C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6450:
{
    r4 = 5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6460;
    }
}

loc_801E6458:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    goto loc_801E6464;
}

loc_801E6460:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E6464:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6468:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
}

loc_801E6470:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801E6480;
    }
}

loc_801E6474:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6478:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E64A0;
    }
}

loc_801E647C:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6480:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6484:
{
    r4 = 5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6494;
    }
}

loc_801E648C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    goto loc_801E6498;
}

loc_801E6494:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E6498:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E64A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E64A4:
{
    r4 = 5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E64B4;
    }
}

loc_801E64AC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    goto loc_801E64B8;
}

loc_801E64B4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E64B8:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E64C4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E64C4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E64C4;

loc_801E64C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E64C8:
{
    r8 = r5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6600;
    }
}

loc_801E64D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E64DC;
    }
}

loc_801E64D4:
{
    r6 = 0;
    goto loc_801E65DC;
}

loc_801E64DC:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r7 = 0;
    ctr = r0;
}

loc_801E64EC:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E64F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6508;
    }
}

loc_801E64F8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6500:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6508;
    }
}

loc_801E6504:
{
    goto loc_801E65DC;
}

loc_801E6508:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6510:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6524;
    }
}

loc_801E6514:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E651C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6524;
    }
}

loc_801E6520:
{
    goto loc_801E65DC;
}

loc_801E6524:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E652C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6540;
    }
}

loc_801E6530:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6538:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6540;
    }
}

loc_801E653C:
{
    goto loc_801E65DC;
}

loc_801E6540:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6548:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E655C;
    }
}

loc_801E654C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6554:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E655C;
    }
}

loc_801E6558:
{
    goto loc_801E65DC;
}

loc_801E655C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6564:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6578;
    }
}

loc_801E6568:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6570:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6578;
    }
}

loc_801E6574:
{
    goto loc_801E65DC;
}

loc_801E6578:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6580:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6594;
    }
}

loc_801E6584:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E658C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6594;
    }
}

loc_801E6590:
{
    goto loc_801E65DC;
}

loc_801E6594:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E659C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E65B0;
    }
}

loc_801E65A0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E65A8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E65B0;
    }
}

loc_801E65AC:
{
    goto loc_801E65DC;
}

loc_801E65B0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E65B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E65CC;
    }
}

loc_801E65BC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E65C4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E65CC;
    }
}

loc_801E65C8:
{
    goto loc_801E65DC;
}

loc_801E65CC:
{
    r6 = (r6 + 48);
    r7 = (r7 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E64EC;
    }
}

loc_801E65D8:
{
    r6 = 0;
}

loc_801E65DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E65E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E65F0;
    }
}

loc_801E65E4:
{
    r5 = r4;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E65F0:
{
    r5 = r4;
    r6 = r8;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6600:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E6608:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6618;
    }
}

loc_801E660C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6610:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6628;
    }
}

loc_801E6614:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6618:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r5 = r4;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6628:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r5 = r4;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E663C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E663C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E663C;

loc_801E663C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6640:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6774;
    }
}

loc_801E6644:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E6650;
    }
}

loc_801E6648:
{
    r6 = 0;
    goto loc_801E6750;
}

loc_801E6650:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E6660:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6668:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E667C;
    }
}

loc_801E666C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6674:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E667C;
    }
}

loc_801E6678:
{
    goto loc_801E6750;
}

loc_801E667C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6684:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6698;
    }
}

loc_801E6688:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6690:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6698;
    }
}

loc_801E6694:
{
    goto loc_801E6750;
}

loc_801E6698:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E66A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E66B4;
    }
}

loc_801E66A4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E66AC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E66B4;
    }
}

loc_801E66B0:
{
    goto loc_801E6750;
}

loc_801E66B4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E66BC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E66D0;
    }
}

loc_801E66C0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E66C8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E66D0;
    }
}

loc_801E66CC:
{
    goto loc_801E6750;
}

loc_801E66D0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E66D8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E66EC;
    }
}

loc_801E66DC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E66E4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E66EC;
    }
}

loc_801E66E8:
{
    goto loc_801E6750;
}

loc_801E66EC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E66F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6708;
    }
}

loc_801E66F8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6700:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6708;
    }
}

loc_801E6704:
{
    goto loc_801E6750;
}

loc_801E6708:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6710:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6724;
    }
}

loc_801E6714:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E671C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6724;
    }
}

loc_801E6720:
{
    goto loc_801E6750;
}

loc_801E6724:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E672C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6740;
    }
}

loc_801E6730:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6738:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6740;
    }
}

loc_801E673C:
{
    goto loc_801E6750;
}

loc_801E6740:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E6660;
    }
}

loc_801E674C:
{
    r6 = 0;
}

loc_801E6750:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E6754:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6764;
    }
}

loc_801E6758:
{
    r4 = 1;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6764:
{
    r6 = r4;
    r4 = 1;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6774:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E677C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E678C;
    }
}

loc_801E6780:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6784:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E679C;
    }
}

loc_801E6788:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E678C:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 1;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E679C:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 1;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E67B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E67B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E67B0;

loc_801E67B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E67B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E68E8;
    }
}

loc_801E67B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E67C4;
    }
}

loc_801E67BC:
{
    r6 = 0;
    goto loc_801E68C4;
}

loc_801E67C4:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E67D4:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E67DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E67F0;
    }
}

loc_801E67E0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E67E8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E67F0;
    }
}

loc_801E67EC:
{
    goto loc_801E68C4;
}

loc_801E67F0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E67F8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E680C;
    }
}

loc_801E67FC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6804:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E680C;
    }
}

loc_801E6808:
{
    goto loc_801E68C4;
}

loc_801E680C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6814:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6828;
    }
}

loc_801E6818:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6820:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6828;
    }
}

loc_801E6824:
{
    goto loc_801E68C4;
}

loc_801E6828:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6830:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6844;
    }
}

loc_801E6834:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E683C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6844;
    }
}

loc_801E6840:
{
    goto loc_801E68C4;
}

loc_801E6844:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E684C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6860;
    }
}

loc_801E6850:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6858:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6860;
    }
}

loc_801E685C:
{
    goto loc_801E68C4;
}

loc_801E6860:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6868:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E687C;
    }
}

loc_801E686C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6874:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E687C;
    }
}

loc_801E6878:
{
    goto loc_801E68C4;
}

loc_801E687C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6884:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6898;
    }
}

loc_801E6888:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6890:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6898;
    }
}

loc_801E6894:
{
    goto loc_801E68C4;
}

loc_801E6898:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E68A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E68B4;
    }
}

loc_801E68A4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E68AC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E68B4;
    }
}

loc_801E68B0:
{
    goto loc_801E68C4;
}

loc_801E68B4:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E67D4;
    }
}

loc_801E68C0:
{
    r6 = 0;
}

loc_801E68C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E68C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E68D8;
    }
}

loc_801E68CC:
{
    r4 = 2;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E68D8:
{
    r6 = r4;
    r4 = 2;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E68E8:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E68F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6900;
    }
}

loc_801E68F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E68F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6910;
    }
}

loc_801E68FC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6900:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 2;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6910:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 2;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E6924.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6924(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6924;

loc_801E6924:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6928:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6A5C;
    }
}

loc_801E692C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E6938;
    }
}

loc_801E6930:
{
    r6 = 0;
    goto loc_801E6A38;
}

loc_801E6938:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E6948:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6950:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6964;
    }
}

loc_801E6954:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E695C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6964;
    }
}

loc_801E6960:
{
    goto loc_801E6A38;
}

loc_801E6964:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E696C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6980;
    }
}

loc_801E6970:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6978:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6980;
    }
}

loc_801E697C:
{
    goto loc_801E6A38;
}

loc_801E6980:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6988:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E699C;
    }
}

loc_801E698C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6994:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E699C;
    }
}

loc_801E6998:
{
    goto loc_801E6A38;
}

loc_801E699C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E69A4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E69B8;
    }
}

loc_801E69A8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E69B0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E69B8;
    }
}

loc_801E69B4:
{
    goto loc_801E6A38;
}

loc_801E69B8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E69C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E69D4;
    }
}

loc_801E69C4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E69CC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E69D4;
    }
}

loc_801E69D0:
{
    goto loc_801E6A38;
}

loc_801E69D4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E69DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E69F0;
    }
}

loc_801E69E0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E69E8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E69F0;
    }
}

loc_801E69EC:
{
    goto loc_801E6A38;
}

loc_801E69F0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E69F8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6A0C;
    }
}

loc_801E69FC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6A04:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6A0C;
    }
}

loc_801E6A08:
{
    goto loc_801E6A38;
}

loc_801E6A0C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6A14:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6A28;
    }
}

loc_801E6A18:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6A20:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6A28;
    }
}

loc_801E6A24:
{
    goto loc_801E6A38;
}

loc_801E6A28:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E6948;
    }
}

loc_801E6A34:
{
    r6 = 0;
}

loc_801E6A38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E6A3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6A4C;
    }
}

loc_801E6A40:
{
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6A4C:
{
    r6 = r4;
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6A5C:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E6A64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6A74;
    }
}

loc_801E6A68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6A6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6A84;
    }
}

loc_801E6A70:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6A74:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6A84:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E6A98.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6A98(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;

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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6A98;

loc_801E6A98:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801E6AAC:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6CB0;
    }
}

loc_801E6ACC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 13040));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801E6AD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6CB0;
    }
}

loc_801E6AD8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E4050 (6 guest instruction(s))
}

loc_inl0_0x801E4050:
{
    r0 = MemoryInline::FlatRead8((r3 + 300));
    r3 = 50;
}

loc_inl0_0x801E405C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801E4060:
{
    r3 = 60;
    goto loc_inl0_cont_801E4050;
}

loc_inl0_return:
{
}

loc_inl0_cont_801E4050:
{
    // end of inlined leaf 0x801E4050
    r3 = (r3 & 255);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E6AF0:
{
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 13040));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1796));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6C64;
    }
}

loc_801E6B1C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E6B28;
    }
}

loc_801E6B20:
{
    r6 = 0;
    goto loc_801E6C28;
}

loc_801E6B28:
{
    r0 = 4;
    r6 = (r30 + 11492);
    r3 = 0;
    ctr = r0;
}

loc_801E6B38:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6B40:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6B54;
    }
}

loc_801E6B44:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6B4C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6B54;
    }
}

loc_801E6B50:
{
    goto loc_801E6C28;
}

loc_801E6B54:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6B5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6B70;
    }
}

loc_801E6B60:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6B68:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6B70;
    }
}

loc_801E6B6C:
{
    goto loc_801E6C28;
}

loc_801E6B70:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6B78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6B8C;
    }
}

loc_801E6B7C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6B84:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6B8C;
    }
}

loc_801E6B88:
{
    goto loc_801E6C28;
}

loc_801E6B8C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6B94:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6BA8;
    }
}

loc_801E6B98:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6BA0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6BA8;
    }
}

loc_801E6BA4:
{
    goto loc_801E6C28;
}

loc_801E6BA8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6BB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6BC4;
    }
}

loc_801E6BB4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6BBC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6BC4;
    }
}

loc_801E6BC0:
{
    goto loc_801E6C28;
}

loc_801E6BC4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6BCC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6BE0;
    }
}

loc_801E6BD0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6BD8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6BE0;
    }
}

loc_801E6BDC:
{
    goto loc_801E6C28;
}

loc_801E6BE0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6BE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6BFC;
    }
}

loc_801E6BEC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6BF4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6BFC;
    }
}

loc_801E6BF8:
{
    goto loc_801E6C28;
}

loc_801E6BFC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6C04:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6C18;
    }
}

loc_801E6C08:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6C10:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6C18;
    }
}

loc_801E6C14:
{
    goto loc_801E6C28;
}

loc_801E6C18:
{
    r6 = (r6 + 48);
    r3 = (r3 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E6B38;
    }
}

loc_801E6C24:
{
    r6 = 0;
}

loc_801E6C28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E6C2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6C48;
    }
}

loc_801E6C30:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r3 = r30;
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_801E6CB0;
}

loc_801E6C48:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r3 = r30;
    r6 = r31;
    r4 = 3;
    r5 = 0;
    ctx->lr = 0x801E6C60u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E6CB0;
}

loc_801E6C64:
{
    r0 = MemoryInline::FlatRead32((r30 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E6C6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6C7C;
    }
}

loc_801E6C70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6C74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6C98;
    }
}

loc_801E6C78:
{
    goto loc_801E6CB0;
}

loc_801E6C7C:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r6 = MemoryInline::FlatRead32((r30 + 13036));
    r3 = r30;
    r4 = 3;
    r5 = 0;
    ctx->lr = 0x801E6C94u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E6CB0;
}

loc_801E6C98:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r6 = MemoryInline::FlatRead32((r30 + 13032));
    r3 = r30;
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E6CB0:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 48);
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E6CD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6CD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E6CD0;

loc_801E6CD0:
{
    MemoryInline::FlatWrite32((r3 + 11348), r4);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E6CD8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6CD8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E6CD8;

loc_801E6CD8:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = MemoryInline::FlatRead32((r3 + 11348));
    f31.d = f1.d;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6CF4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E6D08;
    }
}

loc_801E6CF8:
{
    r3 = MemoryInline::FlatRead32((r3 + 11320));
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f1.d = f31.d;
    // inline leaf 0x801BCD90 (6 guest instruction(s))
}

loc_inl1_0x801BCD90:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1052));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl1_0x801BCD98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl1_0x801BCDA0;
    }
}

loc_inl1_0x801BCD9C:
{
    f1.d = f0.d;
}

loc_inl1_0x801BCDA0:
{
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
}

loc_inl1_cont_801BCD90:
{
    // end of inlined leaf 0x801BCD90
}

loc_801E6D08:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    f31.d = leaf_stack_saved_f31_entry;
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001F gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x80000003 fpr_write=0x80000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E6D1C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6D1C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E6D1C;

loc_801E6D1C:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 20), r31);
    MemoryInline::FlatWriteRam32((r1 + 16), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r29);
    r29 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 11320));
    r31 = MemoryInline::FlatRead32((r4 + 60));
    goto loc_801E6D74;
}

loc_801E6D50:
{
    r0 = MemoryInline::FlatRead32((r29 + 11348));
}

loc_801E6D58:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(r0))) {
        goto loc_801E6D70;
    }
}

loc_801E6D5C:
{
    r3 = MemoryInline::FlatRead32((r29 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f1.d = f31.d;
    // inline leaf 0x801BCD90 (6 guest instruction(s))
}

loc_inl1_0x801BCD90:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1052));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl1_0x801BCD98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl1_0x801BCDA0;
    }
}

loc_inl1_0x801BCD9C:
{
    f1.d = f0.d;
}

loc_inl1_0x801BCDA0:
{
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
}

loc_inl1_cont_801BCD90:
{
    // end of inlined leaf 0x801BCD90
}

loc_801E6D70:
{
    r30 = (r30 + 1);
}

loc_801E6D74:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r31));
}

loc_801E6D78:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E6D50;
    }
}

loc_801E6D7C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    f31.d = leaf_stack_saved_f31_entry;
    r31 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000001F gpr_write=0xE000001B gpr_return=0x00000018 fpr_read=0x80000003 fpr_write=0x80000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E6D9C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6D9C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E6D9C;

loc_801E6D9C:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 20), r31);
    MemoryInline::FlatWriteRam32((r1 + 16), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r29);
    r29 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 11320));
    r31 = MemoryInline::FlatRead32((r4 + 60));
    goto loc_801E6DE8;
}

loc_801E6DD0:
{
    r3 = MemoryInline::FlatRead32((r29 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f1.d = f31.d;
    // inline leaf 0x801BCD90 (6 guest instruction(s))
}

loc_inl1_0x801BCD90:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1052));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl1_0x801BCD98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl1_0x801BCDA0;
    }
}

loc_inl1_0x801BCD9C:
{
    f1.d = f0.d;
}

loc_inl1_0x801BCDA0:
{
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
}

loc_inl1_cont_801BCD90:
{
    // end of inlined leaf 0x801BCD90
    r30 = (r30 + 1);
}

loc_801E6DE8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r31));
}

loc_801E6DEC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E6DD0;
    }
}

loc_801E6DF0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    f31.d = leaf_stack_saved_f31_entry;
    r31 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000000E gpr_write=0xE000001B gpr_return=0x00000018 fpr_read=0x80000003 fpr_write=0x80000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E6E10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6E10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E6E10;

loc_801E6E10:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    r0 = MemoryInline::FlatRead32((r3 + 11348));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E6E34:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E6E50;
    }
}

loc_801E6E38:
{
    r3 = MemoryInline::FlatRead32((r3 + 11320));
    r4 = r0;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    r4 = r30;
    r5 = r31;
    ctx->lr = 0x801E6E50u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801BCD00u, func_801BCD00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E6E50:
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E6E68.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6E68(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E6E68;

loc_801E6E68:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r27 = r3;
    r28 = r4;
    r29 = r5;
    r30 = 0;
    r6 = MemoryInline::FlatRead32((r3 + 11320));
    r31 = MemoryInline::FlatRead32((r6 + 60));
    goto loc_801E6EBC;
}

loc_801E6E94:
{
    r0 = MemoryInline::FlatRead32((r27 + 11348));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(r0));
}

loc_801E6E9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6EB8;
    }
}

loc_801E6EA0:
{
    r3 = MemoryInline::FlatRead32((r27 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    r4 = r28;
    r5 = r29;
    ctx->lr = 0x801E6EB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801BCD00u, func_801BCD00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E6EB8:
{
    r30 = (r30 + 1);
}

loc_801E6EBC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r31));
}

loc_801E6EC0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E6E94;
    }
}

loc_801E6EC4:
{
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E6ED8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6ED8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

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

    goto loc_801E6ED8;

loc_801E6ED8:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r5 = MemoryInline::FlatRead32((r3 + 11320));
    r31 = MemoryInline::FlatRead32((r5 + 60));
    goto loc_801E6F30;
}

loc_801E6F0C:
{
    r0 = MemoryInline::FlatRead32((r28 + 11348));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(r0));
}

loc_801E6F14:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6F2C;
    }
}

loc_801E6F18:
{
    r3 = MemoryInline::FlatRead32((r28 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    r4 = r29;
    ctx->lr = 0x801E6F2Cu;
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
    MKW_STATIC_TRANSLATED_CALL(0x801BCC80u, func_801BCC80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E6F2C:
{
    r30 = (r30 + 1);
}

loc_801E6F30:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r31));
}

loc_801E6F34:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E6F0C;
    }
}

loc_801E6F38:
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
#line 1 "func_801E6F58.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6F58(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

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

    goto loc_801E6F58;

loc_801E6F58:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r5 = MemoryInline::FlatRead32((r3 + 11320));
    r31 = MemoryInline::FlatRead32((r5 + 60));
    goto loc_801E6FA4;
}

loc_801E6F8C:
{
    r3 = MemoryInline::FlatRead32((r28 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    r4 = r29;
    ctx->lr = 0x801E6FA0u;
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
    MKW_STATIC_TRANSLATED_CALL(0x801BCC80u, func_801BCC80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = (r30 + 1);
}

loc_801E6FA4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r31));
}

loc_801E6FA8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E6F8C;
    }
}

loc_801E6FAC:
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E6FCC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6FCC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E6FCC;

loc_801E6FCC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 11360), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E6FD8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6FD8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E6FD8;

loc_801E6FD8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 11360), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E6FE4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6FE4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6FE4;

loc_801E6FE4:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r3 + 11352), r4);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r3 + 11320));
    r0 = MemoryInline::FlatRead32((r5 + 60));
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_801E701C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7044;
    }
}

loc_801E7020:
{
    r0 = MemoryInline::FlatRead32((r3 + 11348));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801E7028:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E703C;
    }
}

loc_801E702C:
{
    r3 = r5;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f0.d = MemoryInline::FlatReadFloat32((r3 + 44));
    goto loc_801E7048;
}

loc_801E703C:
{
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E7020;
    }
}

loc_801E7044:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E7048:
{
    r3 = MemoryInline::FlatRead32((r31 + 11352));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    r0 = (r3 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1816));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 11356), f0.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = leaf_stack_saved_f31_entry;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000003F gpr_write=0x8000003B gpr_return=0x00000018 fpr_read=0x80000002 fpr_write=0x80000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7090.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7090(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E7090;

loc_801E7090:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 11352), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E709C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E709C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801E709C;

loc_801E709C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = (r3 + 11304);
    r7 = 10240;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 0;
    r8 = 31;
    r9 = 1;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r3 + 4), r5);
    r5 = 0x801E0000u;
    MemoryInline::FlatWrite16((r3 + 8), static_cast<uint16_t>(r4));
    r4 = (r5 + 29112);
    r5 = (r3 + 4);
    MemoryInline::FlatWrite8((r3 + 266), static_cast<uint8_t>(r0));
    r3 = (r3 + 272);
    ctx->lr = 0x801E70E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800E2F50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    r3 = (r31 + 272);
    ctx->lr = 0x801E70ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x800E35E0u, func_800E35E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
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
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFC3E gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E7100.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7100(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7100;

loc_801E7100:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r6 = (r3 + 11304);
    r7 = 10240;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r8 = 31;
    r9 = 1;
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r28 = 0;
    r27 = r3;
    MemoryInline::FlatWrite32((r3 + 4), r5);
    r5 = 0x801E0000u;
    MemoryInline::FlatWrite16((r3 + 8), static_cast<uint16_t>(r4));
    r4 = (r5 + 29112);
    r5 = (r3 + 4);
    MemoryInline::FlatWrite8((r3 + 266), static_cast<uint8_t>(r28));
    r3 = (r3 + 272);
    ctx->lr = 0x801E7148u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E2F50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r27 + 272);
    ctx->lr = 0x801E7150u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800E35E0u, func_800E35E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = 10;
    r3 = 274857984;
    r31 = (r28 * r30);
    r29 = 0x80000000u;
    r28 = (r3 + 19923);
    goto loc_801E7198;
}

loc_801E7168:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->lr = 0x801E7170u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D48A4u, func_801D48A4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->lr = 0x801E7178u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D4414u, func_801D4414, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 248));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_2 & 1073741823);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r28) * static_cast<uint64_t>(r0)) >> 32));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r3 = (r3_rot_2 & 67108863);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r30)) >> 32));
    r4 = (r3 * 10);
    r3 = (r0 + r31);
    ctx->lr = 0x801E7198u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E3C80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E7198:
{
    r0 = MemoryInline::FlatRead8((r27 + 266));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E71A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7168;
    }
}

loc_801E71A4:
{
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E71B8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E71B8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801E71B8;

loc_801E71B8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r5 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    r3 = MemoryInline::FlatRead32((r5 + 11320));
    r5 = MemoryInline::FlatRead32(r31);
    ctx->lr = 0x801E71E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801BC130u, func_801BC130, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 262), static_cast<uint8_t>(r0));
    r3 = 0;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFF8E gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E7204.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7204(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E7204;

loc_801E7204:
{
    r0 = MemoryInline::FlatRead8((r3 + 266));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7214.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7214(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E7214;

loc_801E7214:
{
    r3 = MemoryInline::FlatRead32((r3 + 11320));
    // inline leaf 0x801BC2A0 (3 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 52), r4);
    MemoryInline::FlatWrite32((r3 + 56), r5);
    // end of inlined leaf 0x801BC2A0
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801E7214_statefree(uint32_t native_r3, uint32_t native_r4, uint32_t native_r5)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;
    uint32_t cached_r5 = native_r5;

    goto loc_801E7214;

loc_801E7214:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 11320));
    // inline leaf 0x801BC2A0 (3 guest instruction(s))
    MemoryInline::FlatWrite32((cached_r3 + 52), cached_r4);
    MemoryInline::FlatWrite32((cached_r3 + 56), cached_r5);
    // end of inlined leaf 0x801BC2A0
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801E7214 symbol=func_801E7214_statefree gpr_in=0x00000038 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801E721C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E721C(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];

    goto loc_801E721C;

loc_801E721C:
{
    f5.d = MemoryInline::FlatReadFloat32((r2 + 1776));
    r4 = 5;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1772));
    r0 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    f4.d = MemoryInline::FlatReadFloat32((r2 + 1824));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 1768));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 11380), 0, 88u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 11404), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r3 + 11408), f5.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 11380), f5.d);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 11412), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 11384), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 11388), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 11392), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 11396), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r3 + 11416), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 40u, (r3 + 11420), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r3 + 11400), f2.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r3 + 11448), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 11452), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 44u, (r3 + 11424), f1.d);
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r3 + 11456), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 48u, (r3 + 11428), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r3 + 11432), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r3 + 11436), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 60u, (r3 + 11440), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 80u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r3 + 11460), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r3 + 11464), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r3 + 11444), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7298.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7298(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E7298;

loc_801E7298:
{
    MemoryInline::FlatWrite32((r3 + 11468), r4);
    MemoryInline::FlatWrite16((r3 + 11472), static_cast<uint16_t>(r5));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E72A4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E72A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E72A4;

loc_801E72A4:
{
    r0 = MemoryInline::FlatRead16((r3 + 11472));
    r5 = 0;
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E72B4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E72DC;
    }
}

loc_801E72B8:
{
    r0 = MemoryInline::FlatRead32((r3 + 11468));
    r6 = (r0 + r5);
    r5_addr_2 = (r5 + r0);
    r0 = MemoryInline::FlatRead16(r5_addr_2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_801E72C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E72D4;
    }
}

loc_801E72CC:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E72D4:
{
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E72B8;
    }
}

loc_801E72DC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E72E4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E72E4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E72E4;

loc_801E72E4:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r6 = 0;
}

loc_801E72EC:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    r6 = (r6 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r6));
}

loc_801E72F8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E72FC:
{
    r4 = MemoryInline::FlatRead16((r3 + 8));
    r0 = (r4 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7304:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7318;
    }
}

loc_801E7308:
{
    r0 = (r4 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E730C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7318;
    }
}

loc_801E7310:
{
    r3 = (r3 + 12);
    goto loc_801E72EC;
}

loc_801E7318:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000059 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7320.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7320(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7320;

loc_801E7320:
{
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r3 = 0;
}

loc_801E7328:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
}

loc_801E732C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E7330:
{
    r6 = MemoryInline::FlatRead16((r4 + 8));
    r0 = (r6 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7338:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7354;
    }
}

loc_801E733C:
{
    r0 = (r6 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7340:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7354;
    }
}

loc_801E7344:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 12);
    r3 = (r3 + r0);
    goto loc_801E7328;
}

loc_801E7354:
{
    r3 = -1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000059 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E735C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E735C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E735C;

loc_801E735C:
{
    r5 = MemoryInline::FlatRead32((r4 + 4));
    r3 = 0;
}

loc_801E7364:
{
    r6 = MemoryInline::FlatRead16((r5 + 8));
    r4 = MemoryInline::FlatRead32((r5 + 4));
    r0 = (r6 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7370:
{
    r3 = (r3 + r4);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801E7378:
{
    r0 = (r6 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E737C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801E7380:
{
    r5 = (r5 + 12);
    goto loc_801E7364;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E738C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E738C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E738C;

loc_801E738C:
{
    r5 = MemoryInline::FlatRead32((r4 + 4));
    r3 = 0;
}

loc_801E7394:
{
    r6 = MemoryInline::FlatRead16((r5 + 8));
    r4 = MemoryInline::FlatRead32(r5);
    r0 = (r6 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E73A0:
{
    r3 = (r3 + r4);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801E73A8:
{
    r0 = (r6 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E73AC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801E73B0:
{
    r5 = (r5 + 12);
    goto loc_801E7394;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E73BC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E73BC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E73BC;

loc_801E73BC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r3 = 0;
    r5 = MemoryInline::FlatRead32((r4 + 4));
}

loc_801E73C8:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r3 = (r3 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E73D8;
    }
}

loc_801E73D4:
{
    goto loc_801E73F8;
}

loc_801E73D8:
{
    r6 = MemoryInline::FlatRead16((r5 + 8));
    r0 = (r6 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E73E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E73F4;
    }
}

loc_801E73E4:
{
    r0 = (r6 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E73E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E73F4;
    }
}

loc_801E73EC:
{
    r5 = (r5 + 12);
    goto loc_801E73C8;
}

loc_801E73F4:
{
    r5 = 0;
}

loc_801E73F8:
{
    r0 = MemoryInline::FlatRead16((r4 + 2));
    r4 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r3 = MemoryInline::FlatRead32(r5);
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    r0 = MemoryInline::FlatRead32((r5 + 4));
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    f3.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteRam32((r1 + 24), r4);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7454.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7454(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7454;

loc_801E7454:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
}

loc_801E7458:
{
    r4 = MemoryInline::FlatRead16((r3 + 8));
    r0 = (r4 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7460:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E746C;
    }
}

loc_801E7464:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801E746C:
{
    r0 = (r4 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7470:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E747C;
    }
}

loc_801E7474:
{
    r3 = (r3 + 12);
    goto loc_801E7458;
}

loc_801E747C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7484.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7484(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E7484;

loc_801E7484:
{
    MemoryInline::FlatWrite32((r3 + 11476), r4);
    MemoryInline::FlatWrite16((r3 + 11480), static_cast<uint16_t>(r5));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7490.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7490(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint32_t r6_addr_3 = 0;
    uint32_t r6_addr_4 = 0;
    uint32_t r6_addr_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E7490;

loc_801E7490:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r10 = 0;
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r8 = MemoryInline::FlatRead16((r3 + 11480));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    goto loc_801E7734;
}

loc_801E74B8:
{
    r0 = (r6 & 65535);
    r9 = MemoryInline::FlatRead32((r3 + 11476));
    r0 = (r0 * 6);
    r7 = (r9 + r0);
    r5 = MemoryInline::FlatRead16((r7 + 2));
}

loc_801E74D0:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(3))) {
        goto loc_801E74D8;
    }
}

loc_801E74D4:
{
    r10 = MemoryInline::FlatRead16(r7);
}

loc_801E74D8:
{
    r0 = MemoryInline::FlatRead16(r7);
}

loc_801E74E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E7730;
    }
}

loc_801E74E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E74E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7508;
    }
}

loc_801E74EC:
{
}

loc_801E74F0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(1))) {
        goto loc_801E7520;
    }
}

loc_801E74F4:
{
}

loc_801E74F8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_801E75DC;
    }
}

loc_801E74FC:
{
}

loc_801E7500:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(3))) {
        goto loc_801E7688;
    }
}

loc_801E7504:
{
    goto loc_801E7730;
}

loc_801E7508:
{
    r0 = MemoryInline::FlatRead16((r7 + 4));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E7744;
}

loc_801E7520:
{
    r0 = MemoryInline::FlatRead16((r3 + 11472));
    r6 = 0;
    r4 = MemoryInline::FlatRead16((r7 + 4));
    ctr = r0;
}

loc_801E7534:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801E7558;
    }
}

loc_801E7538:
{
    r0 = MemoryInline::FlatRead32((r3 + 11468));
    r5 = (r0 + r6);
    r6_addr_2 = (r6 + r0);
    r0 = MemoryInline::FlatRead16(r6_addr_2);
}

loc_801E7548:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E7550;
    }
}

loc_801E754C:
{
    goto loc_801E755C;
}

loc_801E7550:
{
    r6 = (r6 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E7538;
    }
}

loc_801E7558:
{
    r5 = 0;
}

loc_801E755C:
{
    r4 = MemoryInline::FlatRead32((r5 + 4));
    r3 = 0;
}

loc_801E7564:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r3 = (r3 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7574;
    }
}

loc_801E7570:
{
    goto loc_801E7594;
}

loc_801E7574:
{
    r6 = MemoryInline::FlatRead16((r4 + 8));
    r0 = (r6 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E757C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7590;
    }
}

loc_801E7580:
{
    r0 = (r6 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7584:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7590;
    }
}

loc_801E7588:
{
    r4 = (r4 + 12);
    goto loc_801E7564;
}

loc_801E7590:
{
    r4 = 0;
}

loc_801E7594:
{
    r0 = MemoryInline::FlatRead16((r5 + 2));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32(r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r0 = MemoryInline::FlatRead32((r4 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = PpcFmulsInline(f1.d, f3.d);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    goto loc_801E7744;
}

loc_801E75DC:
{
    r5 = MemoryInline::FlatRead16((r7 + 4));
    r4 = 0;
    r7 = 0;
    goto loc_801E7674;
}

loc_801E75EC:
{
    r0 = (r7 & 65535);
    r0 = (r0 * 6);
    r6 = (r9 + r0);
    r10 = MemoryInline::FlatRead16((r6 + 2));
}

loc_801E7600:
{
    if ((static_cast<uint32_t>(r10) == static_cast<uint32_t>(3))) {
        goto loc_801E7608;
    }
}

loc_801E7604:
{
    r4 = MemoryInline::FlatRead16(r6);
}

loc_801E7608:
{
    r0 = MemoryInline::FlatRead16(r6);
}

loc_801E7610:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E7670;
    }
}

loc_801E7614:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(0));
}

loc_801E7618:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7638;
    }
}

loc_801E761C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(1));
}

loc_801E7620:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7650;
    }
}

loc_801E7624:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(2));
}

loc_801E7628:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E765C;
    }
}

loc_801E762C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(3));
}

loc_801E7630:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7668;
    }
}

loc_801E7634:
{
    goto loc_801E7670;
}

loc_801E7638:
{
    r0 = MemoryInline::FlatRead16((r6 + 4));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E7744;
}

loc_801E7650:
{
    r4 = MemoryInline::FlatRead16((r6 + 4));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7754u, func_801E7754, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E765C:
{
    r4 = MemoryInline::FlatRead16((r6 + 4));
    ctx->lr = 0x801E7664u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7490u, func_801E7490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7668:
{
    ctx->lr = 0x801E766Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7490u, func_801E7490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7670:
{
    r7 = (r7 + 1);
}

loc_801E7674:
{
    r0 = (r7 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
}

loc_801E767C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E75EC;
    }
}

loc_801E7680:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    goto loc_801E7744;
}

loc_801E7688:
{
    r4 = 0;
    r6 = 0;
    goto loc_801E771C;
}

loc_801E7694:
{
    r0 = (r6 & 65535);
    r0 = (r0 * 6);
    r5 = (r9 + r0);
    r7 = MemoryInline::FlatRead16((r5 + 2));
}

loc_801E76A8:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(3))) {
        goto loc_801E76B0;
    }
}

loc_801E76AC:
{
    r4 = MemoryInline::FlatRead16(r5);
}

loc_801E76B0:
{
    r0 = MemoryInline::FlatRead16(r5);
}

loc_801E76B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r10))) {
        goto loc_801E7718;
    }
}

loc_801E76BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_801E76C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E76E0;
    }
}

loc_801E76C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(1));
}

loc_801E76C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E76F8;
    }
}

loc_801E76CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(2));
}

loc_801E76D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7704;
    }
}

loc_801E76D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(3));
}

loc_801E76D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7710;
    }
}

loc_801E76DC:
{
    goto loc_801E7718;
}

loc_801E76E0:
{
    r0 = MemoryInline::FlatRead16((r5 + 4));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E7744;
}

loc_801E76F8:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7754u, func_801E7754, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7704:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    ctx->lr = 0x801E770Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7490u, func_801E7490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7710:
{
    ctx->lr = 0x801E7714u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7490u, func_801E7490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E7744;
}

loc_801E7718:
{
    r6 = (r6 + 1);
}

loc_801E771C:
{
    r0 = (r6 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
}

loc_801E7724:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E7694;
    }
}

loc_801E7728:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    goto loc_801E7744;
}

loc_801E7730:
{
    r6 = (r6 + 1);
}

loc_801E7734:
{
    r0 = (r6 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
}

loc_801E773C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E74B8;
    }
}

loc_801E7740:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E7744:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007FF gpr_write=0x000007FB gpr_return=0x00000018 fpr_read=0x00003FFF fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7754.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7754(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint32_t r6_addr_3 = 0;
    uint32_t r6_addr_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E7754;

loc_801E7754:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r6 = 0;
    r0 = MemoryInline::FlatRead16((r3 + 11472));
    ctr = r0;
}

loc_801E7768:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801E778C;
    }
}

loc_801E776C:
{
    r0 = MemoryInline::FlatRead32((r3 + 11468));
    r5 = (r0 + r6);
    r6_addr_2 = (r6 + r0);
    r0 = MemoryInline::FlatRead16(r6_addr_2);
}

loc_801E777C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E7784;
    }
}

loc_801E7780:
{
    goto loc_801E7790;
}

loc_801E7784:
{
    r6 = (r6 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E776C;
    }
}

loc_801E778C:
{
    r5 = 0;
}

loc_801E7790:
{
    r6 = MemoryInline::FlatRead32((r5 + 4));
    r3 = 0;
}

loc_801E7798:
{
    r0 = MemoryInline::FlatRead32((r6 + 4));
    r3 = (r3 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E77A8;
    }
}

loc_801E77A4:
{
    goto loc_801E77C8;
}

loc_801E77A8:
{
    r4 = MemoryInline::FlatRead16((r6 + 8));
    r0 = (r4 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E77B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E77C4;
    }
}

loc_801E77B4:
{
    r0 = (r4 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E77B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E77C4;
    }
}

loc_801E77BC:
{
    r6 = (r6 + 12);
    goto loc_801E7798;
}

loc_801E77C4:
{
    r6 = 0;
}

loc_801E77C8:
{
    r0 = MemoryInline::FlatRead16((r5 + 2));
    r4 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r3 = MemoryInline::FlatRead32(r6);
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    r0 = MemoryInline::FlatRead32((r6 + 4));
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    f3.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteRam32((r1 + 24), r4);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7824.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7824(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E7824;

loc_801E7824:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = (r3 + 13044);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = 0;
}

loc_801E7848:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801E784C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7990;
    }
}

loc_801E7854:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7860;
    }
}

loc_801E7858:
{
    r6 = 0;
    goto loc_801E795C;
}

loc_801E7860:
{
    r6 = (r3 + 11492);
    r4 = 0;
    ctr = r31;
}

loc_801E786C:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E7874:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E7888;
    }
}

loc_801E7878:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E7880:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E7888;
    }
}

loc_801E7884:
{
    goto loc_801E795C;
}

loc_801E7888:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E7890:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E78A4;
    }
}

loc_801E7894:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E789C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E78A4;
    }
}

loc_801E78A0:
{
    goto loc_801E795C;
}

loc_801E78A4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E78AC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E78C0;
    }
}

loc_801E78B0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E78B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E78C0;
    }
}

loc_801E78BC:
{
    goto loc_801E795C;
}

loc_801E78C0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E78C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E78DC;
    }
}

loc_801E78CC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E78D4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E78DC;
    }
}

loc_801E78D8:
{
    goto loc_801E795C;
}

loc_801E78DC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E78E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E78F8;
    }
}

loc_801E78E8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E78F0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E78F8;
    }
}

loc_801E78F4:
{
    goto loc_801E795C;
}

loc_801E78F8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E7900:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E7914;
    }
}

loc_801E7904:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E790C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E7914;
    }
}

loc_801E7910:
{
    goto loc_801E795C;
}

loc_801E7914:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E791C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E7930;
    }
}

loc_801E7920:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E7928:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E7930;
    }
}

loc_801E792C:
{
    goto loc_801E795C;
}

loc_801E7930:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E7938:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E794C;
    }
}

loc_801E793C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E7944:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E794C;
    }
}

loc_801E7948:
{
    goto loc_801E795C;
}

loc_801E794C:
{
    r6 = (r6 + 48);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E786C;
    }
}

loc_801E7958:
{
    r6 = 0;
}

loc_801E795C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E7960:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7978;
    }
}

loc_801E7964:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r4 = 4;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    goto loc_801E79D4;
}

loc_801E7978:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r6 = r30;
    r4 = 4;
    r5 = 0;
    ctx->lr = 0x801E798Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E79D4;
}

loc_801E7990:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E7998:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E79A8;
    }
}

loc_801E799C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E79A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E79C0;
    }
}

loc_801E79A4:
{
    goto loc_801E79D4;
}

loc_801E79A8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r4 = 4;
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r5 = 0;
    ctx->lr = 0x801E79BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E79D4;
}

loc_801E79C0:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r4 = 4;
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E60F0u, func_801E60F0, ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
}

loc_801E79D4:
{
    r29 = (r29 + 1);
    r30 = (r30 + 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(16));
}

loc_801E79E0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E7848;
    }
}

loc_801E79E4:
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E7A00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7A00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E7A00;

loc_801E7A00:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r3 = (r3 + r0);
    r3 = (r3 + 13044);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7A10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7A10(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];

    goto loc_801E7A10;

loc_801E7A10:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    // inline leaf 0x801EA954 (7 guest instruction(s))
    r4 = 0x80320000u;
    r0 = 0;
    r4 = (r4 + -22376);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801EA954
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1832));
    r3 = 0x80320000u;
    r5 = 0;
    r4 = 2;
    r3 = (r3 + -22624);
    r0 = 1;
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 121u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r31, r3);
    r3 = r31;
    MemoryInline::WriteResolved8(guest_range_0, 44u, (r31 + 44), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 80u, (r31 + 80), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 81u, (r31 + 81), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r31 + 84), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 113u, (r31 + 113), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 114u, (r31 + 114), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved32(guest_range_0, 116u, (r31 + 116), r4);
    MemoryInline::WriteResolved8(guest_range_0, 112u, (r31 + 112), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -27956));
    r0 = MemoryInline::FlatRead8((r4 + 197));
    MemoryInline::WriteResolved8(guest_range_0, 120u, (r31 + 120), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000200E gpr_write=0x8000003B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7A88.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7A88(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7A88;

loc_801E7A88:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E7A94:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7AC4;
    }
}

loc_801E7AAC:
{
    r4 = 0;
    ctx->lr = 0x801E7AB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EA970u, func_801EA970, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E7AB8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7AC4;
    }
}

loc_801E7ABC:
{
    r3 = r30;
    ctx->lr = 0x801E7AC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E7AC4:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E7AE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7AE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t ctr = ctx->ctr;

    goto loc_801E7AE0;

loc_801E7AE0:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = -1;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFEF gpr_write=0x00001010 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x00 xer_read=1 xer_write=0 fence=1
#line 1 "func_801E7AF4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7AF4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E7AF4;

loc_801E7AF4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f0.d = MemoryInline::FlatReadFloat32((r31 + 84));
    r0 = MemoryInline::FlatRead8((r31 + 113));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_801E7B20:
{
    MemoryInline::FlatWriteFloat32((r31 + 84), f0.d);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E7B98;
    }
}

loc_801E7B28:
{
    r0 = MemoryInline::FlatRead8((r31 + 114));
}

loc_801E7B30:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E7B98;
    }
}

loc_801E7B34:
{
    r0 = MemoryInline::FlatRead8((r31 + 80));
}

loc_801E7B3C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E7B98;
    }
}

loc_801E7B40:
{
    r0 = MemoryInline::FlatRead32((r31 + 116));
}

loc_801E7B48:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_801E7B98;
    }
}

loc_801E7B4C:
{
    r3 = MemoryInline::FlatRead8((r31 + 81));
}

loc_801E7B54:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E7B98;
    }
}

loc_801E7B58:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r31 + 81), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7B64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7B98;
    }
}

loc_801E7B68:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 114), static_cast<uint8_t>(r0));
    r3 = r31;
    r12 = MemoryInline::FlatRead32(r31);
    r12 = MemoryInline::FlatRead32((r12 + 52));
    ctr = r12;
    ctx->lr = 0x801E7B84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r31 + 112));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7B8C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7B98;
    }
}

loc_801E7B90:
{
    r3 = 1;
    goto loc_801E7C18;
}

loc_801E7B98:
{
    r0 = MemoryInline::FlatRead8((r31 + 113));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7BA0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7C04;
    }
}

loc_801E7BA4:
{
    f1.d = RhfCalibratedTargetTick((r31 + 88));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 104));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 84));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801E7BB8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7C04;
    }
}

loc_801E7BBC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 113), static_cast<uint8_t>(r0));
    r4 = 0;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    // inline leaf 0x801E9358 (19 guest instruction(s))
}

loc_inl1_0x801E9358:
{
    r5 = MemoryInline::FlatRead32((r13 + -27956));
    r0 = MemoryInline::FlatRead8((r5 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_inl1_0x801E9364:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl1_return;
    }
}

loc_inl1_0x801E9368:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_inl1_0x801E936C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl1_0x801E9380;
    }
}

loc_inl1_0x801E9370:
{
    r4 = MemoryInline::FlatRead8((r3 + 1064));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r0 = (r0 + r4);
    r4 = (r0 & 255);
}

loc_inl1_0x801E9380:
{
    r0 = MemoryInline::FlatRead32((r3 + 1056));
    r6 = 0;
    r5 = MemoryInline::FlatRead32((r3 + 1060));
    r4 = (r0 + r4);
    MemoryInline::FlatWrite8((r3 + 1064), static_cast<uint8_t>(r6));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite32((r3 + 1056), r4);
    MemoryInline::FlatWrite32((r3 + 1060), r0);
    goto loc_inl1_cont_801E9358;
}

loc_inl1_return:
{
}

loc_inl1_cont_801E9358:
{
    // end of inlined leaf 0x801E9358
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r5 = 2;
    r4 = MemoryInline::FlatRead8((r31 + 120));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EADFCu, func_801EADFC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r12 = MemoryInline::FlatRead32(r31);
    r3 = r31;
    r12 = MemoryInline::FlatRead32((r12 + 44));
    ctr = r12;
    ctx->lr = 0x801E7BF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E7BF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7C04;
    }
}

loc_801E7BFC:
{
    r3 = 1;
    goto loc_801E7C18;
}

loc_801E7C04:
{
    r12 = MemoryInline::FlatRead32(r31);
    r3 = r31;
    r12 = MemoryInline::FlatRead32((r12 + 28));
    ctr = r12;
    ctx->lr = 0x801E7C18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E7C18:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E7C2C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7C2C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E7C2C;

loc_801E7C2C:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE void func_801E7C2C_statefree(uint32_t native_r3, uint32_t native_r4)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;

    goto loc_801E7C2C;

loc_801E7C2C:
{
    cached_r0 = 1;
    MemoryInline::FlatWrite32((cached_r3 + 12), cached_r4);
    MemoryInline::FlatWrite8((cached_r3 + 44), static_cast<uint8_t>(cached_r0));
return;
}

}
// RECOMP_STATE_FREE_ABI address=0x801E7C2C symbol=func_801E7C2C_statefree gpr_in=0x00000018 gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_801E7C3C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7C3C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E7C3C;

loc_801E7C3C:
{
    r0 = MemoryInline::FlatRead8((r3 + 44));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r5 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 12), r4);
    r4 = MemoryInline::FlatRead8((r3 + 44));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7C5C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7C5C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E7C5C;

loc_801E7C5C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7C68.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7C68(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E7C68;

loc_801E7C68:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 48), r4);
    MemoryInline::FlatWrite8((r3 + 80), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7C78.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7C78(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E7C78;

loc_801E7C78:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 80), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7C84.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7C84(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E7C84;

loc_801E7C84:
{
    MemoryInline::FlatWrite8((r3 + 81), static_cast<uint8_t>(r4));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7C8C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7C8C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];

    goto loc_801E7C8C;

loc_801E7C8C:
{
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x0000003E fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7CA4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7CA4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7CA4;

loc_801E7CA4:
{
}

loc_801E7CA8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E7CB4;
    }
}

loc_801E7CAC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 88));
    MemoryInline::FlatWriteFloat32(r4, f0.d);
}

loc_801E7CB4:
{
}

loc_801E7CB8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801E7CC4;
    }
}

loc_801E7CBC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 92));
    MemoryInline::FlatWriteFloat32(r5, f0.d);
}

loc_801E7CC4:
{
}

loc_801E7CC8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801E7CD4;
    }
}

loc_801E7CCC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 96));
    MemoryInline::FlatWriteFloat32(r6, f0.d);
}

loc_801E7CD4:
{
}

loc_801E7CD8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E7CE4;
    }
}

loc_801E7CDC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 100));
    MemoryInline::FlatWriteFloat32(r7, f0.d);
}

loc_801E7CE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801E7CE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E7CEC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    MemoryInline::FlatWriteFloat32(r8, f0.d);
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F8 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7CF8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7CF8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E7CF8;

loc_801E7CF8:
{
    r0 = MemoryInline::FlatRead8((r3 + 44));
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7D04:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7D24;
    }
}

loc_801E7D08:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_801E7D10:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7D1C;
    }
}

loc_801E7D14:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E7D1C:
{
    r3 = (r3 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E7D08;
    }
}

loc_801E7D24:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7D2C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7D2C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E7D2C;

loc_801E7D2C:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r4 - r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7D40.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7D40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E7D40;

loc_801E7D40:
{
    r0 = MemoryInline::FlatRead8((r3 + 80));
    r5 = r3;
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7D50:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7D78;
    }
}

loc_801E7D54:
{
    r0 = MemoryInline::FlatRead32((r5 + 48));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_801E7D5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7D70;
    }
}

loc_801E7D60:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 114), static_cast<uint8_t>(r0));
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E7D70:
{
    r5 = (r5 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E7D54;
    }
}

loc_801E7D78:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7D80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7D80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7D80;

loc_801E7D80:
{
    r0 = MemoryInline::FlatRead8((r3 + 113));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7D88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7D94;
    }
}

loc_801E7D8C:
{
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    RhfRestorePressOffset();
    return;
}

loc_801E7D94:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E7D9C:
{
    f0.d = RhfCalibratedPressTargetTick((r3 + 88));
    f4.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 96));
    f5.d = MemoryInline::FlatReadFloat32((r3 + 100));
    f6.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 108), f0.d);
    RhfTraceJudgement(r3, static_cast<float>(f0.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7E00;
    }
}

loc_801E7DC0:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f2.d));
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1840));
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_801E7DCC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E7E00;
    }
}

loc_801E7DD0:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f2.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1848));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1856));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f4.d = (f1.d - f3.d);
    f2.d = (f1.d - f0.d);
    f5.d = (f0.d + f1.d);
    f6.d = (f3.d + f1.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
}

loc_801E7E00:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 108));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801E7E08:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7EA8;
    }
}

loc_801E7E10:
{
    SetCRFloatResident(cr, 0, f0.d, f5.d);
}

loc_801E7E14:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7EA8;
    }
}

loc_801E7E1C:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1868));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 113), static_cast<uint8_t>(r0));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E7E30:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7E3C;
    }
}

loc_801E7E38:
{
    goto loc_801E7E44;
}

loc_801E7E3C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1864));
    f2.d = PPC_Fmadds(f1.d, f0.d, f2.d);
}

loc_801E7E44:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1868));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E7E4C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7E58;
    }
}

loc_801E7E54:
{
    goto loc_801E7E60;
}

loc_801E7E58:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1864));
    f5.d = PPC_Fnmsubs(f1.d, f0.d, f5.d);
}

loc_801E7E60:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 108));
    r0 = 0;
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801E7E6C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7E84;
    }
}

loc_801E7E74:
{
    SetCRFloatResident(cr, 0, f0.d, f5.d);
}

loc_801E7E78:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7E84;
    }
}

loc_801E7E80:
{
    r0 = 1;
}

loc_801E7E84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E7E88:
{
    r0 = 95;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E7E94;
    }
}

loc_801E7E90:
{
    r0 = 100;
}

loc_801E7E94:
{
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r0));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 116), r0);
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    RhfRestorePressOffset();
    return;
}

loc_801E7EA8:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 108));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_801E7EB0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7EE0;
    }
}

loc_801E7EB8:
{
    SetCRFloatResident(cr, 0, f0.d, f6.d);
}

loc_801E7EBC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E7EE0;
    }
}

loc_801E7EC4:
{
    r5 = 1;
    MemoryInline::FlatWrite8((r3 + 113), static_cast<uint8_t>(r5));
    r0 = 80;
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r3 + 116), r5);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    RhfRestorePressOffset();
    return;
}

loc_801E7EE0:
{
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    RhfRestorePressOffset();
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003D gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x0000007F fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7EE8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7EE8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;

    goto loc_801E7EE8;

loc_801E7EE8:
{
    f4.d = RhfCalibratedTargetTick((r3 + 88));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_801E7F0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E7F1C;
    }
}

loc_801E7F10:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E7F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E7F1C;
    }
}

loc_801E7F18:
{
    r0 = 1;
}

loc_801E7F1C:
{
    r3 = r0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000009 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000007 fpr_write=0x00000019 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7F24.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7F24(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E7F24;

loc_801E7F24:
{
    r3 = 1;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7F2C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7F2C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E7F2C;

loc_801E7F2C:
{
    r3 = 1;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7F34.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7F34(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E7F34;

loc_801E7F34:
{
    r3 = 1;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7F3C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7F3C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E7F3C;

loc_801E7F3C:
{
    r3 = 1;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7F44.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7F44(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801E7F44;

loc_801E7F44:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E7F48.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7F48(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t ctr = ctx->ctr;

    goto loc_801E7F48;

loc_801E7F48:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->lr = 0x801E7F6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r31;
    ctx->lr = 0x801E7F78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E9020u, func_801E9020, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    ctr = ctx->ctr;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E7F8C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7F8C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;

    goto loc_801E7F8C;

loc_801E7F8C:
{
    f2.d = MemoryInline::FlatReadFloat32(r5);
    f1.d = MemoryInline::FlatReadFloat32(r4);
    f4.d = MemoryInline::FlatReadFloat64((r2 + 1840));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    SetCRFloatResident(cr, 0, f0.d, f4.d);
}

loc_801E7FA0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_801E7FA4:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1848));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1856));
    f5.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = (f5.d - f4.d);
    f2.d = (f5.d - f0.d);
    f1.d = (f0.d + f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    f0.d = (f4.d + f5.d);
    MemoryInline::FlatWriteFloat32(r3, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    MemoryInline::FlatWriteFloat32(r4, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    MemoryInline::FlatWriteFloat32(r5, f1.d);
    MemoryInline::FlatWriteFloat32(r6, f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007C gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000016 fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E7FE8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7FE8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_14 = 0;
    uint32_t r3_rot_15 = 0;
    uint32_t r3_rot_16 = 0;
    uint32_t r3_rot_17 = 0;
    uint32_t r3_rot_18 = 0;
    uint32_t r3_rot_19 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_20 = 0;
    uint32_t r3_rot_21 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r18 = ctx->gpr[18];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7FE8;

loc_801E7FE8:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x80104018 (15 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -56), 0, 56u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104018
    r23 = 0x803D0000u;
    r20 = 0;
    r23 = (r23 + 7160);
    r24 = 0;
    r18 = 24;
    r27 = 0x802E0000u;
    r28 = 0x802E0000u;
    r29 = 0x802E0000u;
    r31 = 3;
    r30 = 0;
}

loc_801E8024:
{
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = r20;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r26 = r3;
    r25 = (r27 + 20112);
    r22 = (r28 + 20156);
    r21 = (r29 + 20200);
    r19 = 0;
}

loc_801E8044:
{
    r3 = MemoryInline::FlatRead32(r25);
    r0 = MemoryInline::FlatRead32((r26 + 4924));
    r0 = (r3 & r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8068;
    }
}

loc_801E8054:
{
    r0 = MemoryInline::FlatRead32(r22);
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = (r0 + r24);
    ctx->lr = 0x801E8064u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801E8084;
}

loc_801E8068:
{
    r0 = MemoryInline::FlatRead32((r26 + 4928));
    r0 = (r3 & r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8084;
    }
}

loc_801E8074:
{
    r0 = MemoryInline::FlatRead32(r21);
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = (r0 + r24);
    ctx->lr = 0x801E8084u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E8084:
{
    r19 = (r19 + 1);
    r22 = (r22 + 4);
}

loc_801E8090:
{
    r21 = (r21 + 4);
    r25 = (r25 + 4);
    if ((static_cast<int32_t>(r19) < static_cast<int32_t>(11))) {
        goto loc_801E8044;
    }
}

loc_801E809C:
{
    r0 = MemoryInline::FlatRead8((r26 + 4972));
    r3 = 0;
}

loc_801E80A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E80BC;
    }
}

loc_801E80AC:
{
    r0 = MemoryInline::FlatRead8((r26 + 4973));
}

loc_801E80B4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E80BC;
    }
}

loc_801E80B8:
{
    r3 = 1;
}

loc_801E80BC:
{
}

loc_801E80C0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E80E8;
    }
}

loc_801E80C4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r0 = MemoryInline::FlatRead8((r3 + 1070));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E80D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E80E8;
    }
}

loc_801E80D4:
{
    r4 = (r24 + 6);
    ctx->lr = 0x801E80DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite8(r23, static_cast<uint8_t>(r30));
    MemoryInline::FlatWrite8((r23 + 8), static_cast<uint8_t>(r30));
    goto loc_801E824C;
}

loc_801E80E8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = MemoryInline::FlatRead8(r23);
    r5 = (r3 + r18);
}

loc_801E80F8:
{
    r25 = MemoryInline::FlatRead32((r5 + 1188));
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E811C;
    }
}

loc_801E8100:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8(r23, static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E810C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E819C;
    }
}

loc_801E8110:
{
    r4 = (r24 + 4);
    ctx->lr = 0x801E8118u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801E819C;
}

loc_801E811C:
{
    r0 = MemoryInline::FlatRead32((r26 + 4924));
    r0 = (r0 & 2048);
}

loc_801E8124:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E819C;
    }
}

loc_801E8128:
{
    r0 = MemoryInline::FlatRead8((r3 + 1176));
}

loc_801E8130:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E8188;
    }
}

loc_801E8134:
{
    r19 = MemoryInline::FlatRead32((r3 + 12));
    goto loc_801E8174;
}

loc_801E813C:
{
    r3 = r19;
    r4 = r25;
    // inline leaf 0x801E7D2C (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r4 - r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_3 & 134217727);
    // end of inlined leaf 0x801E7D2C
}

loc_801E814C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8170;
    }
}

loc_801E8150:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1872));
    r3 = r19;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1876));
    // inline leaf 0x801E7EE8 (15 guest instruction(s))
}

loc_inl3_0x801E7EE8:
{
    f4.d = RhfCalibratedTargetTick((r3 + 88));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_inl3_0x801E7F0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl3_0x801E7F1C;
    }
}

loc_inl3_0x801E7F10:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl3_0x801E7F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl3_0x801E7F1C;
    }
}

loc_inl3_0x801E7F18:
{
    r0 = 1;
}

loc_inl3_0x801E7F1C:
{
    r3 = r0;
}

loc_inl3_cont_801E7EE8:
{
    // end of inlined leaf 0x801E7EE8
}

loc_801E8164:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8170;
    }
}

loc_801E8168:
{
    r0 = 1;
    goto loc_801E8180;
}

loc_801E8170:
{
    r19 = MemoryInline::FlatRead32((r19 + 4));
}

loc_801E8174:
{
}

loc_801E8178:
{
    if ((static_cast<int32_t>(r19) != static_cast<int32_t>(0))) {
        goto loc_801E813C;
    }
}

loc_801E817C:
{
    r0 = 0;
}

loc_801E8180:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8184:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8190;
    }
}

loc_801E8188:
{
    MemoryInline::FlatWrite8(r23, static_cast<uint8_t>(r31));
    goto loc_801E819C;
}

loc_801E8190:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = (r24 + 4);
    ctx->lr = 0x801E819Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E819C:
{
    r3 = MemoryInline::FlatRead8((r23 + 8));
}

loc_801E81A4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E81C8;
    }
}

loc_801E81A8:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r23 + 8), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E81B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E824C;
    }
}

loc_801E81B8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = (r24 + 5);
    ctx->lr = 0x801E81C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801E824C;
}

loc_801E81C8:
{
    r0 = MemoryInline::FlatRead32((r26 + 4924));
    r0 = (r0 & 1024);
}

loc_801E81D0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E824C;
    }
}

loc_801E81D4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r0 = MemoryInline::FlatRead8((r3 + 1177));
}

loc_801E81E0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E8238;
    }
}

loc_801E81E4:
{
    r19 = MemoryInline::FlatRead32((r3 + 12));
    goto loc_801E8224;
}

loc_801E81EC:
{
    r3 = r19;
    r4 = r25;
    // inline leaf 0x801E7D2C (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r4 - r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_8 & 134217727);
    // end of inlined leaf 0x801E7D2C
}

loc_801E81FC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8220;
    }
}

loc_801E8200:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1872));
    r3 = r19;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1876));
    // inline leaf 0x801E7EE8 (15 guest instruction(s))
}

loc_inl5_0x801E7EE8:
{
    f4.d = RhfCalibratedTargetTick((r3 + 88));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_inl5_0x801E7F0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl5_0x801E7F1C;
    }
}

loc_inl5_0x801E7F10:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl5_0x801E7F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl5_0x801E7F1C;
    }
}

loc_inl5_0x801E7F18:
{
    r0 = 1;
}

loc_inl5_0x801E7F1C:
{
    r3 = r0;
}

loc_inl5_cont_801E7EE8:
{
    // end of inlined leaf 0x801E7EE8
}

loc_801E8214:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8220;
    }
}

loc_801E8218:
{
    r0 = 1;
    goto loc_801E8230;
}

loc_801E8220:
{
    r19 = MemoryInline::FlatRead32((r19 + 4));
}

loc_801E8224:
{
}

loc_801E8228:
{
    if ((static_cast<int32_t>(r19) != static_cast<int32_t>(0))) {
        goto loc_801E81EC;
    }
}

loc_801E822C:
{
    r0 = 0;
}

loc_801E8230:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8234:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8240;
    }
}

loc_801E8238:
{
    MemoryInline::FlatWrite8((r23 + 8), static_cast<uint8_t>(r31));
    goto loc_801E824C;
}

loc_801E8240:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = (r24 + 5);
    ctx->lr = 0x801E824Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E824C:
{
    r0 = MemoryInline::FlatRead8((r26 + 4972));
    r3 = 0;
}

loc_801E8258:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E826C;
    }
}

loc_801E825C:
{
    r0 = MemoryInline::FlatRead8((r26 + 4973));
}

loc_801E8264:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E826C;
    }
}

loc_801E8268:
{
    r3 = 1;
}

loc_801E826C:
{
}

loc_801E8270:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8298;
    }
}

loc_801E8274:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r0 = MemoryInline::FlatRead8((r3 + 1070));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8280:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8298;
    }
}

loc_801E8284:
{
    r4 = (r24 + 20);
    ctx->lr = 0x801E828Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite8((r23 + 4), static_cast<uint8_t>(r30));
    MemoryInline::FlatWrite8((r23 + 12), static_cast<uint8_t>(r30));
    goto loc_801E8400;
}

loc_801E8298:
{
    r4 = MemoryInline::FlatRead8((r23 + 4));
    r0 = (r18 + 56);
    r3 = MemoryInline::FlatRead32((r13 + -27952));
}

loc_801E82A8:
{
    r5 = (r3 + r0);
    r25 = MemoryInline::FlatRead32((r5 + 1188));
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E82D0;
    }
}

loc_801E82B4:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8((r23 + 4), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E82C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8350;
    }
}

loc_801E82C4:
{
    r4 = (r24 + 18);
    ctx->lr = 0x801E82CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801E8350;
}

loc_801E82D0:
{
    r0 = MemoryInline::FlatRead32((r26 + 4928));
    r0 = (r0 & 2048);
}

loc_801E82D8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E8350;
    }
}

loc_801E82DC:
{
    r0 = MemoryInline::FlatRead8((r3 + 1178));
}

loc_801E82E4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E833C;
    }
}

loc_801E82E8:
{
    r19 = MemoryInline::FlatRead32((r3 + 12));
    goto loc_801E8328;
}

loc_801E82F0:
{
    r3 = r19;
    r4 = r25;
    // inline leaf 0x801E7D2C (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r4 - r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_13 & 134217727);
    // end of inlined leaf 0x801E7D2C
}

loc_801E8300:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8324;
    }
}

loc_801E8304:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1872));
    r3 = r19;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1876));
    // inline leaf 0x801E7EE8 (15 guest instruction(s))
}

loc_inl7_0x801E7EE8:
{
    f4.d = RhfCalibratedTargetTick((r3 + 88));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_inl7_0x801E7F0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl7_0x801E7F1C;
    }
}

loc_inl7_0x801E7F10:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl7_0x801E7F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl7_0x801E7F1C;
    }
}

loc_inl7_0x801E7F18:
{
    r0 = 1;
}

loc_inl7_0x801E7F1C:
{
    r3 = r0;
}

loc_inl7_cont_801E7EE8:
{
    // end of inlined leaf 0x801E7EE8
}

loc_801E8318:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8324;
    }
}

loc_801E831C:
{
    r0 = 1;
    goto loc_801E8334;
}

loc_801E8324:
{
    r19 = MemoryInline::FlatRead32((r19 + 4));
}

loc_801E8328:
{
}

loc_801E832C:
{
    if ((static_cast<int32_t>(r19) != static_cast<int32_t>(0))) {
        goto loc_801E82F0;
    }
}

loc_801E8330:
{
    r0 = 0;
}

loc_801E8334:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8338:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8344;
    }
}

loc_801E833C:
{
    MemoryInline::FlatWrite8((r23 + 4), static_cast<uint8_t>(r31));
    goto loc_801E8350;
}

loc_801E8344:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = (r24 + 18);
    ctx->lr = 0x801E8350u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E8350:
{
    r3 = MemoryInline::FlatRead8((r23 + 12));
}

loc_801E8358:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E837C;
    }
}

loc_801E835C:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r23 + 12), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8368:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8400;
    }
}

loc_801E836C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = (r24 + 19);
    ctx->lr = 0x801E8378u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801E8400;
}

loc_801E837C:
{
    r0 = MemoryInline::FlatRead32((r26 + 4928));
    r0 = (r0 & 1024);
}

loc_801E8384:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E8400;
    }
}

loc_801E8388:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r0 = MemoryInline::FlatRead8((r3 + 1179));
}

loc_801E8394:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E83EC;
    }
}

loc_801E8398:
{
    r19 = MemoryInline::FlatRead32((r3 + 12));
    goto loc_801E83D8;
}

loc_801E83A0:
{
    r3 = r19;
    r4 = r25;
    // inline leaf 0x801E7D2C (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r4 - r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_18 & 134217727);
    // end of inlined leaf 0x801E7D2C
}

loc_801E83B0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E83D4;
    }
}

loc_801E83B4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1872));
    r3 = r19;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1876));
    // inline leaf 0x801E7EE8 (15 guest instruction(s))
}

loc_inl9_0x801E7EE8:
{
    f4.d = RhfCalibratedTargetTick((r3 + 88));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_inl9_0x801E7F0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl9_0x801E7F1C;
    }
}

loc_inl9_0x801E7F10:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl9_0x801E7F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl9_0x801E7F1C;
    }
}

loc_inl9_0x801E7F18:
{
    r0 = 1;
}

loc_inl9_0x801E7F1C:
{
    r3 = r0;
}

loc_inl9_cont_801E7EE8:
{
    // end of inlined leaf 0x801E7EE8
}

loc_801E83C8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E83D4;
    }
}

loc_801E83CC:
{
    r0 = 1;
    goto loc_801E83E4;
}

loc_801E83D4:
{
    r19 = MemoryInline::FlatRead32((r19 + 4));
}

loc_801E83D8:
{
}

loc_801E83DC:
{
    if ((static_cast<int32_t>(r19) != static_cast<int32_t>(0))) {
        goto loc_801E83A0;
    }
}

loc_801E83E0:
{
    r0 = 0;
}

loc_801E83E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E83E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E83F4;
    }
}

loc_801E83EC:
{
    MemoryInline::FlatWrite8((r23 + 12), static_cast<uint8_t>(r31));
    goto loc_801E8400;
}

loc_801E83F4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = (r24 + 19);
    ctx->lr = 0x801E8400u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E910Cu, func_801E910C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E8400:
{
    r20 = (r20 + 1);
    r18 = (r18 + 112);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r20), static_cast<int32_t>(4));
}

loc_801E840C:
{
    r23 = (r23 + 1);
    r24 = (r24 + 28);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E8024;
    }
}

loc_801E8418:
{
    r11 = (r1 + 64);
    // inline leaf 0x80104064 (15 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -56), 0, 56u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104064
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E8430.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E8430(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_stbu_ea_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E8430;

loc_801E8430:
{
    r3 = 0x803D0000u;
    r0 = 0;
    r3_stbu_ea_0 = (r3 + 7160);
    MemoryInline::FlatWriteRam8(r3_stbu_ea_0, static_cast<uint8_t>(r0));
    r3 = r3_stbu_ea_0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 1), 0, 15u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r3 + 1), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r3 + 2), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r3 + 3), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r3 + 4), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r3 + 5), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r3 + 6), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r3 + 7), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r3 + 8), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r3 + 9), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 9u, (r3 + 10), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 10u, (r3 + 11), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 11u, (r3 + 12), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 12u, (r3 + 13), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 13u, (r3 + 14), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 14u, (r3 + 15), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E847C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E847C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E847C;

loc_801E847C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(27));
}

loc_801E8480:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E848C;
    }
}

loc_801E8484:
{
    r3 = 0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E848C:
{
}

loc_801E8490:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(28))) {
        goto loc_801E84A4;
    }
}

loc_801E8494:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(55));
}

loc_801E8498:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E84A4;
    }
}

loc_801E849C:
{
    r3 = 1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E84A4:
{
}

loc_801E84A8:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(56))) {
        goto loc_801E84BC;
    }
}

loc_801E84AC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(83));
}

loc_801E84B0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E84BC;
    }
}

loc_801E84B4:
{
    r3 = 2;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E84BC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(84));
}

loc_801E84C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E84D4;
    }
}

loc_801E84C4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(111));
}

loc_801E84C8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E84D4;
    }
}

loc_801E84CC:
{
    r3 = 3;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E84D4:
{
    r3 = -1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E84DC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E84DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E84DC;

loc_801E84DC:
{
    r4 = 0x80320000u;
    r4 = (r4 + -22568);
    MemoryInline::FlatWrite32(r3, r4);
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000010 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E84EC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E84EC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E84EC;

loc_801E84EC:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E84F8:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8538;
    }
}

loc_801E8510:
{
    r12 = 0x80320000u;
    r12 = (r12 + -22528);
    MemoryInline::FlatWrite32(r3, r12);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E8528u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E852C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E8538;
    }
}

loc_801E8530:
{
    r3 = r30;
    ctx->lr = 0x801E8538u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E8538:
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E8554.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E8554(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801E8554;

loc_801E8554:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E8558.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E8558(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E8558;

loc_801E8558:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E8564:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E85CC;
    }
}

loc_801E857C:
{
    r12 = 0x80320000u;
    r12 = (r12 + -22568);
    MemoryInline::FlatWrite32(r3, r12);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E8594u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801E8598:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E85BC;
    }
}

loc_801E859C:
{
    r4 = 0x80320000u;
    r3 = r30;
    r4 = (r4 + -22528);
    MemoryInline::FlatWrite32(r30, r4);
    r12 = MemoryInline::FlatRead32(r30);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801E85BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E85BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E85C0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E85CC;
    }
}

loc_801E85C4:
{
    r3 = r30;
    ctx->lr = 0x801E85CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E85CC:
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E85E8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E85E8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801E85E8;

loc_801E85E8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 32;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (r4 + 31);
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r0 & -32);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r3 = r31;
    ctx->lr = 0x801E8618u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801D3328u, func_801D3328, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    MemoryInline::FlatWrite32((r30 + 4), r3);
    r4 = r31;
    r5 = 0;
    ctx->lr = 0x801E8628u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x8011A240u, func_8011A240, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    MemoryInline::FlatWrite32((r30 + 8), r3);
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E8644.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E8644(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801E8644;

loc_801E8644:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 12));
    ctx->lr = 0x801E8660u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801EAA88u, func_801EAA88, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 12), r0);
    r3 = MemoryInline::FlatRead32((r31 + 8));
    ctx->lr = 0x801E8670u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x8011A2F0u, func_8011A2F0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    r3 = MemoryInline::FlatRead32((r31 + 4));
    ctx->lr = 0x801E8678u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801D33B0u, func_801D33B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E868C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E868C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r6_stbu_ea_0 = 0;
    uint32_t r6_stbu_ea_1 = 0;
    uint32_t r6_stbu_ea_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t ctr = ctx->ctr;

    goto loc_801E868C;

loc_801E868C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x801E0000u;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 2;
    r4 = (r4 + 32744);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r6 = r31;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 12), 0, 1145u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 12), r5);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1032u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1036u, (r3 + 1048), r5);
        MemoryInline::WriteResolved32(guest_range_0, 1032u, (r3 + 1044), r4);
    }
    MemoryInline::WriteResolved32(guest_range_0, 1028u, (r3 + 1040), r5);
    ctr = r0;
}

loc_801E86CC:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r6 + 16), 0, 497u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r6 + 16), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 16u, (r6 + 32), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 32u, (r6 + 48), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 48u, (r6 + 64), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 64u, (r6 + 80), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 80u, (r6 + 96), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 96u, (r6 + 112), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 112u, (r6 + 128), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 128u, (r6 + 144), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 144u, (r6 + 160), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 160u, (r6 + 176), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 176u, (r6 + 192), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 192u, (r6 + 208), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 208u, (r6 + 224), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 224u, (r6 + 240), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 240u, (r6 + 256), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 256u, (r6 + 272), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 272u, (r6 + 288), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 288u, (r6 + 304), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 304u, (r6 + 320), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 320u, (r6 + 336), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 336u, (r6 + 352), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 352u, (r6 + 368), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 368u, (r6 + 384), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 384u, (r6 + 400), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 400u, (r6 + 416), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 416u, (r6 + 432), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 432u, (r6 + 448), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 448u, (r6 + 464), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 464u, (r6 + 480), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 480u, (r6 + 496), static_cast<uint8_t>(r5));
    r6_stbu_ea_2 = (r6 + 512);
    MemoryInline::WriteResolved8(guest_range_1, 496u, r6_stbu_ea_2, static_cast<uint8_t>(r5));
    r6 = r6_stbu_ea_2;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E86CC;
    }
}

loc_801E8750:
{
    r0 = 1;
    r30 = 0;
    MemoryInline::WriteResolved8(guest_range_0, 1040u, (r3 + 1052), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_0, 1053u, (r3 + 1065), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1058u, (r3 + 1070), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_0, 1144u, (r3 + 1156), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_0, 1054u, (r3 + 1066), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1055u, (r3 + 1067), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1056u, (r3 + 1068), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1057u, (r3 + 1069), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1059u, (r3 + 1071), static_cast<uint8_t>(r0));
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E94DCu, func_801E94DC, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    ctr = ctx->ctr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1880));
    r0 = 8;
    r10 = r31;
    MemoryInline::FlatWrite8((r31 + 1180), static_cast<uint8_t>(r30));
    r9 = 0;
    MemoryInline::FlatWriteFloat32((r31 + 1184), f0.d);
    ctr = r0;
}

loc_801E87A0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r10 + 1188), 0, 128u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r10 + 1188), r9);
    r8 = (r9 + 1);
    r7 = (r9 + 2);
    r6 = (r9 + 3);
    MemoryInline::WriteResolved32(guest_range_2, 4u, (r10 + 1192), r8);
    r5 = (r9 + 4);
    r4 = (r9 + 5);
    r3 = (r9 + 6);
    MemoryInline::WriteResolved32(guest_range_2, 8u, (r10 + 1196), r7);
    r0 = (r9 + 7);
    r8 = (r9 + 9);
    r7 = (r9 + 10);
    MemoryInline::WriteResolved32(guest_range_2, 12u, (r10 + 1200), r6);
    r6 = (r9 + 11);
    MemoryInline::WriteResolved32(guest_range_2, 16u, (r10 + 1204), r5);
    r5 = (r9 + 12);
    MemoryInline::WriteResolved32(guest_range_2, 20u, (r10 + 1208), r4);
    r4 = (r9 + 13);
    MemoryInline::WriteResolved32(guest_range_2, 24u, (r10 + 1212), r3);
    r3 = (r9 + 14);
    MemoryInline::WriteResolved32(guest_range_2, 28u, (r10 + 1216), r0);
    r0 = (r9 + 15);
    r9 = (r9 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_2, 32u, (r10 + 1220), r9);
        MemoryInline::WriteResolved32(guest_range_2, 36u, (r10 + 1224), r8);
    }
    r8 = (r9 + 9);
    MemoryInline::WriteResolved32(guest_range_2, 40u, (r10 + 1228), r7);
    r7 = (r9 + 10);
    MemoryInline::WriteResolved32(guest_range_2, 44u, (r10 + 1232), r6);
    r6 = (r9 + 11);
    MemoryInline::WriteResolved32(guest_range_2, 48u, (r10 + 1236), r5);
    r5 = (r9 + 12);
    MemoryInline::WriteResolved32(guest_range_2, 52u, (r10 + 1240), r4);
    r4 = (r9 + 13);
    MemoryInline::WriteResolved32(guest_range_2, 56u, (r10 + 1244), r3);
    r3 = (r9 + 14);
    MemoryInline::WriteResolved32(guest_range_2, 60u, (r10 + 1248), r0);
    r0 = (r9 + 15);
    r9 = (r9 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_2, 64u, (r10 + 1252), r9);
        MemoryInline::WriteResolved32(guest_range_2, 68u, (r10 + 1256), r8);
    }
    r8 = (r9 + 9);
    MemoryInline::WriteResolved32(guest_range_2, 72u, (r10 + 1260), r7);
    r7 = (r9 + 10);
    MemoryInline::WriteResolved32(guest_range_2, 76u, (r10 + 1264), r6);
    r6 = (r9 + 11);
    MemoryInline::WriteResolved32(guest_range_2, 80u, (r10 + 1268), r5);
    r5 = (r9 + 12);
    MemoryInline::WriteResolved32(guest_range_2, 84u, (r10 + 1272), r4);
    r4 = (r9 + 13);
    MemoryInline::WriteResolved32(guest_range_2, 88u, (r10 + 1276), r3);
    r3 = (r9 + 14);
    MemoryInline::WriteResolved32(guest_range_2, 92u, (r10 + 1280), r0);
    r0 = (r9 + 15);
    r9 = (r9 + 8);
    MemoryInline::WriteResolved32(guest_range_2, 96u, (r10 + 1284), r9);
    r9 = (r9 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_2, 100u, (r10 + 1288), r8);
        MemoryInline::WriteResolved32(guest_range_2, 104u, (r10 + 1292), r7);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_2, 108u, (r10 + 1296), r6);
        MemoryInline::WriteResolved32(guest_range_2, 112u, (r10 + 1300), r5);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 116u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 116u, (r10 + 1304), r4);
        MemoryInline::WriteResolved32(guest_range_2, 120u, (r10 + 1308), r3);
    }
    MemoryInline::WriteResolved32(guest_range_2, 124u, (r10 + 1312), r0);
    r10 = (r10 + 128);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E87A0;
    }
}

loc_801E88A8:
{
    r3 = 0x801F0000u;
    r0 = 0;
    r3 = (r3 + -31620);
    MemoryInline::FlatWrite32((r31 + 2212), r3);
    MemoryInline::FlatWrite8((r31 + 1164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 1165), static_cast<uint8_t>(r0));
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
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000003E gpr_write=0xC00007FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E88D8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E88D8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E88D8;

loc_801E88D8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -64), 0, 72u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 68u, (r1 + 68), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 32u, (r1 + 32), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 28), r31);
    r31 = r3;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r30);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r1 + 20), r29);
    }
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r28);
    r0 = MemoryInline::FlatRead8((r3 + 1052));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8910:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8A70;
    }
}

loc_801E8914:
{
    r0 = MemoryInline::FlatRead8((r3 + 1165));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E891C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8938;
    }
}

loc_801E8920:
{
    r0 = MemoryInline::FlatRead8((r3 + 1156));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8928:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8938;
    }
}

loc_801E892C:
{
    r12 = MemoryInline::FlatRead32((r3 + 1044));
    ctr = r12;
    ctx->lr = 0x801E8938u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E8938:
{
    r3 = r31;
    ctx->lr = 0x801E8940u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E8AA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r28 = r31;
    r29 = 0;
    r30 = 0;
}

loc_801E894C:
{
    r0 = MemoryInline::FlatRead8((r28 + 16));
}

loc_801E8954:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E89C4;
    }
}

loc_801E8958:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f0.d = MemoryInline::FlatReadFloat32((r28 + 24));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r28 + 24), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r28 + 28));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E8974:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E89C4;
    }
}

loc_801E8978:
{
    MemoryInline::FlatWrite8((r28 + 16), static_cast<uint8_t>(r30));
    r12 = MemoryInline::FlatRead32((r31 + 1048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801E8984:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E89A0;
    }
}

loc_801E8988:
{
    r0 = MemoryInline::FlatRead32((r28 + 20));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r31 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 1188));
    ctr = r12;
    ctx->lr = 0x801E89A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E89A0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r0 = MemoryInline::FlatRead8((r3 + 221));
}

loc_801E89AC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E89C4;
    }
}

loc_801E89B0:
{
    r3 = MemoryInline::FlatRead8((r31 + 1064));
}

loc_801E89B8:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(6))) {
        goto loc_801E89C4;
    }
}

loc_801E89BC:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r31 + 1064), static_cast<uint8_t>(r0));
}

loc_801E89C4:
{
    r29 = (r29 + 1);
    r28 = (r28 + 16);
}

loc_801E89D0:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(64))) {
        goto loc_801E894C;
    }
}

loc_801E89D4:
{
    r30 = MemoryInline::FlatRead32((r31 + 12));
    goto loc_801E8A1C;
}

loc_801E89DC:
{
    r12 = MemoryInline::FlatRead32(r30);
    r3 = r30;
    r29 = MemoryInline::FlatRead32((r30 + 4));
    r12 = MemoryInline::FlatRead32((r12 + 24));
    ctr = r12;
    ctx->lr = 0x801E89F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E89F8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8A18;
    }
}

loc_801E89FC:
{
    r0 = MemoryInline::FlatRead32((r31 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r0));
}

loc_801E8A04:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8A10;
    }
}

loc_801E8A08:
{
    r0 = MemoryInline::FlatRead32((r30 + 4));
    MemoryInline::FlatWrite32((r31 + 12), r0);
}

loc_801E8A10:
{
    r3 = r30;
    ctx->lr = 0x801E8A18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801EAA44u, func_801EAA44, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E8A18:
{
    r30 = r29;
}

loc_801E8A1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801E8A20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E89DC;
    }
}

loc_801E8A24:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1896));
    r29 = 0;
    f30.d = MemoryInline::FlatReadFloat64((r2 + 1888));
}

loc_801E8A30:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1140));
    SetCRFloatResident(cr, 0, f0.d, f30.d);
}

loc_801E8A38:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E8A60;
    }
}

loc_801E8A3C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1140));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 1140), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f30.d);
}

loc_801E8A54:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8A60;
    }
}

loc_801E8A5C:
{
    MemoryInline::FlatWriteFloat32((r31 + 1140), f31.d);
}

loc_801E8A60:
{
    r29 = (r29 + 1);
    r31 = (r31 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(4));
}

loc_801E8A6C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E8A30;
    }
}

loc_801E8A70:
{
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E8AA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E8AA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E8AA0;

loc_801E8AA0:
{
    MemoryInline::FlatWriteRam32((r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
    r11 = (r1 + 80);
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    // inline leaf 0x80104010 (17 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -64), 0, 64u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -64), r16);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -60), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104010
    r24 = 0;
    f30.d = MemoryInline::FlatReadFloat64((r2 + 1888));
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1896));
    r19 = r3;
    r28 = r24;
    r26 = r24;
    r29 = r24;
    r31 = r24;
    r30 = r24;
    r16 = 0;
    r17 = 2;
    r18 = 2;
}

loc_801E8AF4:
{
    r25 = (r19 + r16);
    r0 = MemoryInline::FlatRead8((r25 + 16));
}

loc_801E8B00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E8FDC;
    }
}

loc_801E8B04:
{
    r0 = MemoryInline::FlatRead32((r25 + 20));
    r23 = 0;
    r22 = MemoryInline::FlatRead32((r19 + 12));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r19 + r0);
    r20 = MemoryInline::FlatRead32((r3 + 1188));
    goto loc_801E8E84;
}

loc_801E8B20:
{
    r0 = MemoryInline::FlatRead8((r22 + 113));
    r21 = MemoryInline::FlatRead32((r22 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8B2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8DC0;
    }
}

loc_801E8B30:
{
    r3 = r22;
    r4 = r20;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7CF8u, func_801E7CF8, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_801E8B40:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8E80;
    }
}

loc_801E8B44:
{
    r0 = MemoryInline::FlatRead8((r19 + 1071));
}

loc_801E8B4C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E8B58;
    }
}

loc_801E8B50:
{
    r0 = 0;
    goto loc_801E8C14;
}

loc_801E8B58:
{
    r4 = r19;
    r3 = 0;
    ctr = r17;
}

loc_801E8B64:
{
    r0 = MemoryInline::FlatRead32((r4 + 1072));
}

loc_801E8B6C:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8B78;
    }
}

loc_801E8B70:
{
    r0 = 1;
    goto loc_801E8C14;
}

loc_801E8B78:
{
    r0 = MemoryInline::FlatRead32((r4 + 1076));
}

loc_801E8B80:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8B8C;
    }
}

loc_801E8B84:
{
    r0 = 1;
    goto loc_801E8C14;
}

loc_801E8B8C:
{
    r0 = MemoryInline::FlatRead32((r4 + 1080));
}

loc_801E8B94:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8BA0;
    }
}

loc_801E8B98:
{
    r0 = 1;
    goto loc_801E8C14;
}

loc_801E8BA0:
{
    r0 = MemoryInline::FlatRead32((r4 + 1084));
}

loc_801E8BA8:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8BB4;
    }
}

loc_801E8BAC:
{
    r0 = 1;
    goto loc_801E8C14;
}

loc_801E8BB4:
{
    r0 = MemoryInline::FlatRead32((r4 + 1088));
}

loc_801E8BBC:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8BC8;
    }
}

loc_801E8BC0:
{
    r0 = 1;
    goto loc_801E8C14;
}

loc_801E8BC8:
{
    r0 = MemoryInline::FlatRead32((r4 + 1092));
}

loc_801E8BD0:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8BDC;
    }
}

loc_801E8BD4:
{
    r0 = 1;
    goto loc_801E8C14;
}

loc_801E8BDC:
{
    r0 = MemoryInline::FlatRead32((r4 + 1096));
}

loc_801E8BE4:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8BF0;
    }
}

loc_801E8BE8:
{
    r0 = 1;
    goto loc_801E8C14;
}

loc_801E8BF0:
{
    r0 = MemoryInline::FlatRead32((r4 + 1100));
}

loc_801E8BF8:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8C04;
    }
}

loc_801E8BFC:
{
    r0 = 1;
    goto loc_801E8C14;
}

loc_801E8C04:
{
    r4 = (r4 + 32);
    r3 = (r3 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E8B64;
    }
}

loc_801E8C10:
{
    r0 = 0;
}

loc_801E8C14:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8C18:
{
    r27 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8C48;
    }
}

loc_801E8C20:
{
    r12 = MemoryInline::FlatRead32((r19 + 2212));
    r3 = r20;
    ctr = r12;
    ctx->lr = 0x801E8C30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r19 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1140));
    SetCRFloatResident(cr, 0, f0.d, f30.d);
}

loc_801E8C40:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E8C48;
    }
}

loc_801E8C44:
{
    r27 = 1;
}

loc_801E8C48:
{
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r26));
    r3 = r22;
    r5 = r27;
    r4 = (r1 + 8);
    r12 = MemoryInline::FlatRead32(r22);
    f1.d = MemoryInline::FlatReadFloat32((r25 + 24));
    r12 = MemoryInline::FlatRead32((r12 + 32));
    ctr = r12;
    ctx->lr = 0x801E8C6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E8C70:
{
    r27 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8C84;
    }
}

loc_801E8C78:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_801E8C7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8D04;
    }
}

loc_801E8C80:
{
    goto loc_801E8D80;
}

loc_801E8C84:
{
    r12 = MemoryInline::FlatRead32(r22);
    r3 = r22;
    r4 = r20;
    r23 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 36));
    ctr = r12;
    ctx->lr = 0x801E8CA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E8CA4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8D80;
    }
}

loc_801E8CA8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r4 = MemoryInline::FlatRead8((r1 + 8));
    r0 = MemoryInline::FlatRead8((r3 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8CB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8CF0;
    }
}

loc_801E8CBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E8CC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8CD4;
    }
}

loc_801E8CC4:
{
    r3 = MemoryInline::FlatRead8((r19 + 1064));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r0 = (r0 + r3);
    r4 = (r0 & 255);
}

loc_801E8CD4:
{
    r0 = MemoryInline::FlatRead32((r19 + 1056));
    r3 = MemoryInline::FlatRead32((r19 + 1060));
    r4 = (r0 + r4);
    MemoryInline::FlatWrite8((r19 + 1064), static_cast<uint8_t>(r28));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r19 + 1056), r4);
    MemoryInline::FlatWrite32((r19 + 1060), r0);
}

loc_801E8CF0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r5 = 0;
    r4 = MemoryInline::FlatRead8((r22 + 120));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EADFCu, func_801EADFC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    goto loc_801E8D80;
}

loc_801E8D04:
{
    r12 = MemoryInline::FlatRead32(r22);
    r3 = r22;
    r4 = r20;
    r23 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 40));
    ctr = r12;
    ctx->lr = 0x801E8D20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E8D24:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8D80;
    }
}

loc_801E8D28:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r4 = MemoryInline::FlatRead8((r1 + 8));
    r0 = MemoryInline::FlatRead8((r3 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8D38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8D70;
    }
}

loc_801E8D3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E8D40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8D54;
    }
}

loc_801E8D44:
{
    r3 = MemoryInline::FlatRead8((r19 + 1064));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r0 = (r0 + r3);
    r4 = (r0 & 255);
}

loc_801E8D54:
{
    r0 = MemoryInline::FlatRead32((r19 + 1056));
    r3 = MemoryInline::FlatRead32((r19 + 1060));
    r4 = (r0 + r4);
    MemoryInline::FlatWrite8((r19 + 1064), static_cast<uint8_t>(r29));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r19 + 1056), r4);
    MemoryInline::FlatWrite32((r19 + 1060), r0);
}

loc_801E8D70:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r5 = 1;
    r4 = MemoryInline::FlatRead8((r22 + 120));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EADFCu, func_801EADFC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_801E8D80:
{
}

loc_801E8D84:
{
    if ((static_cast<int32_t>(r27) == static_cast<int32_t>(2))) {
        goto loc_801E8E80;
    }
}

loc_801E8D88:
{
    r0 = MemoryInline::FlatRead8((r22 + 112));
}

loc_801E8D90:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E8E80;
    }
}

loc_801E8D94:
{
    r0 = MemoryInline::FlatRead8((r22 + 80));
}

loc_801E8D9C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E8E80;
    }
}

loc_801E8DA0:
{
    r0 = MemoryInline::FlatRead32((r19 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r22), static_cast<uint32_t>(r0));
}

loc_801E8DA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8DB4;
    }
}

loc_801E8DAC:
{
    r0 = MemoryInline::FlatRead32((r22 + 4));
    MemoryInline::FlatWrite32((r19 + 12), r0);
}

loc_801E8DB4:
{
    r3 = r22;
    ctx->lr = 0x801E8DBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801EAA44u, func_801EAA44, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E8E80;
}

loc_801E8DC0:
{
    r0 = MemoryInline::FlatRead8((r22 + 114));
}

loc_801E8DC8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E8E80;
    }
}

loc_801E8DCC:
{
    r0 = MemoryInline::FlatRead8((r22 + 80));
}

loc_801E8DD4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E8E80;
    }
}

loc_801E8DD8:
{
    r0 = MemoryInline::FlatRead32((r22 + 116));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801E8DE0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E8E80;
    }
}

loc_801E8DE4:
{
    r3 = r22;
    r4 = r20;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7D40u, func_801E7D40, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E8DF4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8E80;
    }
}

loc_801E8DF8:
{
    r12 = MemoryInline::FlatRead32(r22);
    r3 = r22;
    r4 = r20;
    r23 = 1;
    r12 = MemoryInline::FlatRead32((r12 + 48));
    ctr = r12;
    ctx->lr = 0x801E8E14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E8E18:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E8E58;
    }
}

loc_801E8E1C:
{
    r0 = MemoryInline::FlatRead32((r22 + 116));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8E24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8E34;
    }
}

loc_801E8E28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E8E2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8E48;
    }
}

loc_801E8E30:
{
    goto loc_801E8E58;
}

loc_801E8E34:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r5 = 0;
    r4 = MemoryInline::FlatRead8((r22 + 120));
    ctx->lr = 0x801E8E44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EAEDCu, func_801EAEDC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_801E8E58;
}

loc_801E8E48:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r5 = 1;
    r4 = MemoryInline::FlatRead8((r22 + 120));
    ctx->lr = 0x801E8E58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EAEDCu, func_801EAEDC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801E8E58:
{
    r0 = MemoryInline::FlatRead8((r22 + 112));
}

loc_801E8E60:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E8E80;
    }
}

loc_801E8E64:
{
    r0 = MemoryInline::FlatRead32((r19 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r22), static_cast<uint32_t>(r0));
}

loc_801E8E6C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8E78;
    }
}

loc_801E8E70:
{
    r0 = MemoryInline::FlatRead32((r22 + 4));
    MemoryInline::FlatWrite32((r19 + 12), r0);
}

loc_801E8E78:
{
    r3 = r22;
    ctx->lr = 0x801E8E80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801EAA44u, func_801EAA44, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E8E80:
{
    r22 = r21;
}

loc_801E8E84:
{
}

loc_801E8E88:
{
    if ((static_cast<int32_t>(r22) != static_cast<int32_t>(0))) {
        goto loc_801E8B20;
    }
}

loc_801E8E8C:
{
}

loc_801E8E90:
{
    if ((static_cast<int32_t>(r23) == static_cast<int32_t>(0))) {
        goto loc_801E8E9C;
    }
}

loc_801E8E94:
{
    MemoryInline::FlatWrite8((r25 + 16), static_cast<uint8_t>(r30));
    goto loc_801E8FDC;
}

loc_801E8E9C:
{
    r3 = (r19 + r16);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_801E8EA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E8FDC;
    }
}

loc_801E8EAC:
{
    MemoryInline::FlatWrite8((r25 + 16), static_cast<uint8_t>(r31));
    r12 = MemoryInline::FlatRead32((r19 + 1048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801E8EB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8EC8;
    }
}

loc_801E8EBC:
{
    r3 = r20;
    ctr = r12;
    ctx->lr = 0x801E8EC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E8EC8:
{
    r0 = MemoryInline::FlatRead8((r19 + 1071));
}

loc_801E8ED0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E8FB8;
    }
}

loc_801E8ED4:
{
    r4 = r19;
    r3 = 0;
    ctr = r18;
}

loc_801E8EE0:
{
    r0 = MemoryInline::FlatRead32((r4 + 1072));
}

loc_801E8EE8:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8EF4;
    }
}

loc_801E8EEC:
{
    r0 = 1;
    goto loc_801E8F90;
}

loc_801E8EF4:
{
    r0 = MemoryInline::FlatRead32((r4 + 1076));
}

loc_801E8EFC:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8F08;
    }
}

loc_801E8F00:
{
    r0 = 1;
    goto loc_801E8F90;
}

loc_801E8F08:
{
    r0 = MemoryInline::FlatRead32((r4 + 1080));
}

loc_801E8F10:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8F1C;
    }
}

loc_801E8F14:
{
    r0 = 1;
    goto loc_801E8F90;
}

loc_801E8F1C:
{
    r0 = MemoryInline::FlatRead32((r4 + 1084));
}

loc_801E8F24:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8F30;
    }
}

loc_801E8F28:
{
    r0 = 1;
    goto loc_801E8F90;
}

loc_801E8F30:
{
    r0 = MemoryInline::FlatRead32((r4 + 1088));
}

loc_801E8F38:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8F44;
    }
}

loc_801E8F3C:
{
    r0 = 1;
    goto loc_801E8F90;
}

loc_801E8F44:
{
    r0 = MemoryInline::FlatRead32((r4 + 1092));
}

loc_801E8F4C:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8F58;
    }
}

loc_801E8F50:
{
    r0 = 1;
    goto loc_801E8F90;
}

loc_801E8F58:
{
    r0 = MemoryInline::FlatRead32((r4 + 1096));
}

loc_801E8F60:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8F6C;
    }
}

loc_801E8F64:
{
    r0 = 1;
    goto loc_801E8F90;
}

loc_801E8F6C:
{
    r0 = MemoryInline::FlatRead32((r4 + 1100));
}

loc_801E8F74:
{
    if ((static_cast<uint32_t>(r20) != static_cast<uint32_t>(r0))) {
        goto loc_801E8F80;
    }
}

loc_801E8F78:
{
    r0 = 1;
    goto loc_801E8F90;
}

loc_801E8F80:
{
    r4 = (r4 + 32);
    r3 = (r3 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E8EE0;
    }
}

loc_801E8F8C:
{
    r0 = 0;
}

loc_801E8F90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E8F94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E8FB8;
    }
}

loc_801E8F98:
{
    r12 = MemoryInline::FlatRead32((r19 + 2212));
    r3 = r20;
    ctr = r12;
    ctx->lr = 0x801E8FA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_14 & -4);
    f0.d = MemoryInline::FlatReadFloat32((r19 + 1136));
    r3 = (r19 + r0);
    MemoryInline::FlatWriteFloat32((r3 + 1140), f0.d);
}

loc_801E8FB8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r0 = MemoryInline::FlatRead8((r3 + 221));
}

loc_801E8FC4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E8FDC;
    }
}

loc_801E8FC8:
{
    r3 = MemoryInline::FlatRead8((r19 + 1064));
}

loc_801E8FD0:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(6))) {
        goto loc_801E8FDC;
    }
}

loc_801E8FD4:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r19 + 1064), static_cast<uint8_t>(r0));
}

loc_801E8FDC:
{
    r24 = (r24 + 1);
    r16 = (r16 + 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(64));
}

loc_801E8FE8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E8AF4;
    }
}

loc_801E8FEC:
{
    r11 = (r1 + 80);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // inline leaf 0x8010405C (17 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -64), 0, 64u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 56u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010405C
    r0 = MemoryInline::FlatRead32((r1 + 116));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E9014.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9014(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E9014;

loc_801E9014:
{
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r5 = 4;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x8011A320u, func_8011A320, ctx);
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E9020.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9020(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E9020;

loc_801E9020:
{
    r3 = MemoryInline::FlatRead32((r3 + 8));
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x8011A3D0u, func_8011A3D0, ctx);
    r3 = ctx->gpr[3];
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E9028.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9028(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E9028;

loc_801E9028:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 1180));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E904C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E90AC;
    }
}

loc_801E9050:
{
    r3 = r31;
    r4 = (r1 + 24);
    r5 = (r1 + 20);
    r6 = (r1 + 16);
    r7 = (r1 + 12);
    r8 = (r1 + 8);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E7CA4u, func_801E7CA4, ctx);
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f4.d = MemoryInline::FlatReadFloat32((r30 + 1184));
    r3 = r31;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f3.d = PpcFmulsInline(f1.d, f4.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = PpcFmulsInline(f0.d, f4.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f5.d = PpcFmulsInline(f1.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    f4.d = PpcFmulsInline(f0.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f4.d);
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
}

loc_801E90AC:
{
    r4 = MemoryInline::FlatRead32((r30 + 12));
    r3 = r31;
    ctx->lr = 0x801E90B8u;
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
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EA9B0u, func_801EA9B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 12), r31);
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xC00011FB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_801E90D4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E90D4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801E90D4;

loc_801E90D4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 12));
    ctx->lr = 0x801E90F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801EAA88u, func_801EAA88, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 12), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E910C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E910C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E910C;

loc_801E910C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 1065));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E9130:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9154;
    }
}

loc_801E9134:
{
    r12 = MemoryInline::FlatRead32((r30 + 2212));
    r3 = r31;
    ctr = r12;
    ctx->lr = 0x801E9144u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r30 + r3);
    r0 = MemoryInline::FlatRead8((r3 + 1066));
}

loc_801E9150:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E9160;
    }
}

loc_801E9154:
{
    r0 = MemoryInline::FlatRead8((r30 + 1156));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E915C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9298;
    }
}

loc_801E9160:
{
    r0 = 16;
    r3 = r30;
    r4 = (r30 + 16);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1900));
    r5 = 0;
    r6 = 0;
    ctr = r0;
}

loc_801E917C:
{
    r0 = MemoryInline::FlatRead8((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E9184:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9198;
    }
}

loc_801E9188:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & -16);
    r3 = (r30 + r0);
    r5 = (r3 + 16);
    goto loc_801E9264;
}

loc_801E9198:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 24));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E91A0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E91AC;
    }
}

loc_801E91A4:
{
    f1.d = f0.d;
    r5 = r4;
}

loc_801E91AC:
{
    r0 = MemoryInline::FlatRead8((r3 + 32));
    r4 = (r4 + 16);
    r6 = (r6 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E91BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E91D0;
    }
}

loc_801E91C0:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & -16);
    r3 = (r30 + r0);
    r5 = (r3 + 16);
    goto loc_801E9264;
}

loc_801E91D0:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 40));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E91D8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E91E4;
    }
}

loc_801E91DC:
{
    f1.d = f0.d;
    r5 = r4;
}

loc_801E91E4:
{
    r0 = MemoryInline::FlatRead8((r3 + 48));
    r4 = (r4 + 16);
    r6 = (r6 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E91F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9208;
    }
}

loc_801E91F8:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & -16);
    r3 = (r30 + r0);
    r5 = (r3 + 16);
    goto loc_801E9264;
}

loc_801E9208:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 56));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E9210:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E921C;
    }
}

loc_801E9214:
{
    f1.d = f0.d;
    r5 = r4;
}

loc_801E921C:
{
    r0 = MemoryInline::FlatRead8((r3 + 64));
    r4 = (r4 + 16);
    r6 = (r6 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E922C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9240;
    }
}

loc_801E9230:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r0 = (r0_rot_4 & -16);
    r3 = (r30 + r0);
    r5 = (r3 + 16);
    goto loc_801E9264;
}

loc_801E9240:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 72));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E9248:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E9254;
    }
}

loc_801E924C:
{
    f1.d = f0.d;
    r5 = r4;
}

loc_801E9254:
{
    r3 = (r3 + 64);
    r4 = (r4 + 16);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E917C;
    }
}

loc_801E9264:
{
    r0 = 1;
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    r0 = 1127219200;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1896));
    MemoryInline::FlatWrite32((r5 + 4), r31);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1904));
    MemoryInline::FlatWriteFloat32((r5 + 8), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 1040));
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r5 + 12), f0.d);
}

loc_801E9298:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E92B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E92B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f30_entry = 0.0;
    double leaf_stack_saved_f31_entry = 0.0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E92B0;

loc_801E92B0:
{
    leaf_stack_saved_f30_entry = f30.d;
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f31.d = f2.d;
    f30.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    r31 = MemoryInline::FlatRead32((r3 + 12));
    goto loc_801E9318;
}

loc_801E92E0:
{
    r3 = r31;
    r4 = r30;
    // inline leaf 0x801E7D2C (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r4 - r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_2 & 134217727);
    // end of inlined leaf 0x801E7D2C
}

loc_801E92F0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E9314;
    }
}

loc_801E92F4:
{
    f1.d = f30.d;
    r3 = r31;
    f2.d = f31.d;
    // inline leaf 0x801E7EE8 (15 guest instruction(s))
}

loc_inl1_0x801E7EE8:
{
    f4.d = RhfCalibratedTargetTick((r3 + 88));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 92));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_inl1_0x801E7F0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl1_0x801E7F1C;
    }
}

loc_inl1_0x801E7F10:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl1_0x801E7F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl1_0x801E7F1C;
    }
}

loc_inl1_0x801E7F18:
{
    r0 = 1;
}

loc_inl1_0x801E7F1C:
{
    r3 = r0;
}

loc_inl1_cont_801E7EE8:
{
    // end of inlined leaf 0x801E7EE8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E9308:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9314;
    }
}

loc_801E930C:
{
    r3 = 1;
    goto loc_801E9324;
}

loc_801E9314:
{
    r31 = MemoryInline::FlatRead32((r31 + 4));
}

loc_801E9318:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E931C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E92E0;
    }
}

loc_801E9320:
{
    r3 = 0;
}

loc_801E9324:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    f31.d = leaf_stack_saved_f31_entry;
    f30.d = leaf_stack_saved_f30_entry;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000001B gpr_write=0xC000001B gpr_return=0x00000018 fpr_read=0xC000001F fpr_write=0xC000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E9344.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9344(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801E9344;

loc_801E9344:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 1056), r0);
    MemoryInline::FlatWrite32((r3 + 1060), r0);
    MemoryInline::FlatWrite8((r3 + 1064), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9358.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9358(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E9358;

loc_801E9358:
{
    r5 = MemoryInline::FlatRead32((r13 + -27956));
    r0 = MemoryInline::FlatRead8((r5 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E9364:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E9368:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E936C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9380;
    }
}

loc_801E9370:
{
    r4 = MemoryInline::FlatRead8((r3 + 1064));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r0 = (r0 + r4);
    r4 = (r0 & 255);
}

loc_801E9380:
{
    r0 = MemoryInline::FlatRead32((r3 + 1056));
    r6 = 0;
    r5 = MemoryInline::FlatRead32((r3 + 1060));
    r4 = (r0 + r4);
    MemoryInline::FlatWrite8((r3 + 1064), static_cast<uint8_t>(r6));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite32((r3 + 1056), r4);
    MemoryInline::FlatWrite32((r3 + 1060), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E93A4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E93A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E93A4;

loc_801E93A4:
{
    r4 = MemoryInline::FlatRead32((r3 + 1056));
    r0 = MemoryInline::FlatRead32((r3 + 1060));
    r3 = (r4 * 100);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E93B8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E93B8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E93B8;

loc_801E93B8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 1071));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E93D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E94C0;
    }
}

loc_801E93D8:
{
    r0 = 2;
    r5 = r31;
    r3 = 0;
    ctr = r0;
}

loc_801E93E8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E93F0:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E93FC;
    }
}

loc_801E93F4:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E93FC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E9404:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9410;
    }
}

loc_801E9408:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9410:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E9418:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9424;
    }
}

loc_801E941C:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9424:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E942C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9438;
    }
}

loc_801E9430:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9438:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9440:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E944C;
    }
}

loc_801E9444:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E944C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E9454:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9460;
    }
}

loc_801E9458:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9460:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E9468:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9474;
    }
}

loc_801E946C:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9474:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E947C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9488;
    }
}

loc_801E9480:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9488:
{
    r5 = (r5 + 32);
    r3 = (r3 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E93E8;
    }
}

loc_801E9494:
{
    r0 = 0;
}

loc_801E9498:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E949C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E94C0;
    }
}

loc_801E94A0:
{
    r12 = MemoryInline::FlatRead32((r31 + 2212));
    r3 = r4;
    ctr = r12;
    ctx->lr = 0x801E94B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1136));
    r3 = (r31 + r0);
    MemoryInline::FlatWriteFloat32((r3 + 1140), f0.d);
}

loc_801E94C0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E94D4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E94D4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E94D4;

loc_801E94D4:
{
    MemoryInline::FlatWrite8((r3 + 1071), static_cast<uint8_t>(r4));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E94DC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E94DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E94DC;

loc_801E94DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1912));
    r4 = -1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 1072), 0, 84u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r3 + 1136), f0.d);
    r0 = 2;
    r6 = r3;
    r5 = 0;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 1072), r4);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 1076), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 1080), r4);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r3 + 1084), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r3 + 1088), r4);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r3 + 1092), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 1096), r4);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r3 + 1100), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 1104), r4);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r3 + 1108), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r3 + 1112), r4);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r3 + 1116), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r3 + 1120), r4);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r3 + 1124), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 1128), r4);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r3 + 1132), r4);
    }
    ctr = r0;
}

loc_801E9538:
{
    r0 = MemoryInline::FlatRead32((r6 + 1072));
}

loc_801E9540:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9544:
{
    r0 = MemoryInline::FlatRead32((r6 + 1076));
}

loc_801E954C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9550:
{
    r0 = MemoryInline::FlatRead32((r6 + 1080));
}

loc_801E9558:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E955C:
{
    r0 = MemoryInline::FlatRead32((r6 + 1084));
}

loc_801E9564:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9568:
{
    r0 = MemoryInline::FlatRead32((r6 + 1088));
}

loc_801E9570:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9574:
{
    r0 = MemoryInline::FlatRead32((r6 + 1092));
}

loc_801E957C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9580:
{
    r0 = MemoryInline::FlatRead32((r6 + 1096));
}

loc_801E9588:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E958C:
{
    r0 = MemoryInline::FlatRead32((r6 + 1100));
}

loc_801E9594:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9598:
{
    r6 = (r6 + 32);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9538;
    }
}

loc_801E95A4:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E95B4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E95BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E95D4;
    }
}

loc_801E95C0:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = 4;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E95E0;
}

loc_801E95D4:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E95B4;
    }
}

loc_801E95E0:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E95F0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E95F8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E95FC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E9604:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9608:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E9610:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9614:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E961C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9620:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9628:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E962C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E9634:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9638:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E9640:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9644:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E964C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9650:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E95F0;
    }
}

loc_801E965C:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E966C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9674:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E968C;
    }
}

loc_801E9678:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r5 = 32;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9698;
}

loc_801E968C:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E966C;
    }
}

loc_801E9698:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E96A8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E96B0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96B4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E96BC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96C0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E96C8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96CC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E96D4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96D8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E96E0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96E4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E96EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96F0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E96F8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96FC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E9704:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E9708:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E96A8;
    }
}

loc_801E9714:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9724:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E972C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E9744;
    }
}

loc_801E9730:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r5 = 60;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9750;
}

loc_801E9744:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9724;
    }
}

loc_801E9750:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9760:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9768:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E976C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E9774:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E9778:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E9780:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E9784:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E978C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E9790:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9798:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E979C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E97A4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E97A8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E97B0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E97B4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E97BC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E97C0:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9760;
    }
}

loc_801E97CC:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E97DC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E97E4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E97FC;
    }
}

loc_801E97E8:
{
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r5 = 88;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9808;
}

loc_801E97FC:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E97DC;
    }
}

loc_801E9808:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9818:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9820:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9824:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E982C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9830:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E9838:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E983C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E9844:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9848:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9850:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9854:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E985C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9860:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E9868:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E986C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E9874:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9878:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9818;
    }
}

loc_801E9884:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9894:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E989C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E98B4;
    }
}

loc_801E98A0:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r5 = 6;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E98C0;
}

loc_801E98B4:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9894;
    }
}

loc_801E98C0:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E98D0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E98D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E98DC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E98E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E98E8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E98F0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E98F4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E98FC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E9900:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9908:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E990C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E9914:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E9918:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E9920:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E9924:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E992C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E9930:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E98D0;
    }
}

loc_801E993C:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E994C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9954:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E996C;
    }
}

loc_801E9958:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r5 = 34;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9978;
}

loc_801E996C:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E994C;
    }
}

loc_801E9978:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9988:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9990:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E9994:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E999C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99A0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E99A8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99AC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E99B4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99B8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E99C0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99C4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E99CC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99D0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E99D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99DC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E99E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99E8:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9988;
    }
}

loc_801E99F4:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9A04:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9A0C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E9A24;
    }
}

loc_801E9A10:
{
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_13 & -4);
    r5 = 62;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9A30;
}

loc_801E9A24:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9A04;
    }
}

loc_801E9A30:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9A40:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A4C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A58:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A64:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A70:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A7C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A88:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A90:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A94:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9AA0:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9A40;
    }
}

loc_801E9AAC:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9ABC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_801E9AC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9ADC;
    }
}

loc_801E9AC8:
{
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_15 & -4);
    r5 = 90;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9AE8;
}

loc_801E9ADC:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9ABC;
    }
}

loc_801E9AE8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1896));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 68u, (r3 + 1140), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 1144), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 76u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 76u, (r3 + 1148), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r3 + 1152), f0.d);
    }
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007D gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801E9B00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9B00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801E9B00;

loc_801E9B00:
{
    MemoryInline::FlatWrite8((r3 + 1180), static_cast<uint8_t>(r4));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9B08.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9B08(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801E9B08;

loc_801E9B08:
{
    MemoryInline::FlatWriteFloat32((r3 + 1184), f1.d);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000002 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9B10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9B10(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t ctr = ctx->ctr;

    goto loc_801E9B10;

loc_801E9B10:
{
    r0 = 8;
    r10 = 0;
    ctr = r0;
}

loc_801E9B1C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 1188), 0, 128u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 1188), r10);
    r9 = (r10 + 1);
    r8 = (r10 + 2);
    r7 = (r10 + 3);
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 1192), r9);
    r6 = (r10 + 4);
    r5 = (r10 + 5);
    r4 = (r10 + 6);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 1196), r8);
    r0 = (r10 + 7);
    r9 = (r10 + 9);
    r8 = (r10 + 10);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r3 + 1200), r7);
    r7 = (r10 + 11);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r3 + 1204), r6);
    r6 = (r10 + 12);
    MemoryInline::WriteResolved32(guest_range_0, 20u, (r3 + 1208), r5);
    r5 = (r10 + 13);
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 1212), r4);
    r4 = (r10 + 14);
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r3 + 1216), r0);
    r0 = (r10 + 15);
    r10 = (r10 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 1220), r10);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r3 + 1224), r9);
    }
    r9 = (r10 + 9);
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r3 + 1228), r8);
    r8 = (r10 + 10);
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r3 + 1232), r7);
    r7 = (r10 + 11);
    MemoryInline::WriteResolved32(guest_range_0, 48u, (r3 + 1236), r6);
    r6 = (r10 + 12);
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r3 + 1240), r5);
    r5 = (r10 + 13);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 1244), r4);
    r4 = (r10 + 14);
    MemoryInline::WriteResolved32(guest_range_0, 60u, (r3 + 1248), r0);
    r0 = (r10 + 15);
    r10 = (r10 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r3 + 1252), r10);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r3 + 1256), r9);
    }
    r9 = (r10 + 9);
    MemoryInline::WriteResolved32(guest_range_0, 72u, (r3 + 1260), r8);
    r8 = (r10 + 10);
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r3 + 1264), r7);
    r7 = (r10 + 11);
    MemoryInline::WriteResolved32(guest_range_0, 80u, (r3 + 1268), r6);
    r6 = (r10 + 12);
    MemoryInline::WriteResolved32(guest_range_0, 84u, (r3 + 1272), r5);
    r5 = (r10 + 13);
    MemoryInline::WriteResolved32(guest_range_0, 88u, (r3 + 1276), r4);
    r4 = (r10 + 14);
    MemoryInline::WriteResolved32(guest_range_0, 92u, (r3 + 1280), r0);
    r0 = (r10 + 15);
    r10 = (r10 + 8);
    MemoryInline::WriteResolved32(guest_range_0, 96u, (r3 + 1284), r10);
    r10 = (r10 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_0, 100u, (r3 + 1288), r9);
        MemoryInline::WriteResolved32(guest_range_0, 104u, (r3 + 1292), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_0, 108u, (r3 + 1296), r7);
        MemoryInline::WriteResolved32(guest_range_0, 112u, (r3 + 1300), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 116u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 116u, (r3 + 1304), r5);
        MemoryInline::WriteResolved32(guest_range_0, 120u, (r3 + 1308), r4);
    }
    MemoryInline::WriteResolved32(guest_range_0, 124u, (r3 + 1312), r0);
    r3 = (r3 + 128);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9B1C;
    }
}

loc_801E9C24:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x000007F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9C28.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9C28(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_801E9C28;

loc_801E9C28:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite32((r3 + 1188), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9C38.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9C38(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t ctr = ctx->ctr;

    goto loc_801E9C38;

loc_801E9C38:
{
    r5 = r3;
    r3 = r4;
    r12 = MemoryInline::FlatRead32((r5 + 2212));
    ctr = r12;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFDF gpr_write=0x00001028 gpr_return=0x00000008 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x00 xer_read=1 xer_write=0 fence=1
#line 1 "func_801E9C4C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9C4C(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801E9C4C;

loc_801E9C4C:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9C50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9C50(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801E9C50;

loc_801E9C50:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9C54.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9C54(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801E9C54;

loc_801E9C54:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9C58.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9C58(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801E9C58;

loc_801E9C58:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9C5C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9C5C(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801E9C5C;

loc_801E9C5C:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801E9C60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9C60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E9C60;

loc_801E9C60:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E9C6C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9C9C;
    }
}

loc_801E9C84:
{
    r4 = 0;
    ctx->lr = 0x801E9C8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EA970u, func_801EA970, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E9C90:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E9C9C;
    }
}

loc_801E9C94:
{
    r3 = r30;
    ctx->lr = 0x801E9C9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E9C9C:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801E9CB8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9CB8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E9CB8;

loc_801E9CB8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 37));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E9CD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9D70;
    }
}

loc_801E9CD8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E9CDC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9D2C;
    }
}

loc_801E9CE0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = 32;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E3D78u, func_801E3D78, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 24));
    r0 = MemoryInline::FlatRead8((r31 + 36));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E9CFC:
{
    MemoryInline::FlatWriteFloat32((r31 + 24), f1.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9D20;
    }
}

loc_801E9D04:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 28));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E9D0C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9D20;
    }
}

loc_801E9D14:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r31 + 24), f0.d);
    MemoryInline::FlatWrite8((r31 + 37), static_cast<uint8_t>(r0));
}

loc_801E9D20:
{
    r3 = r31;
    ctx->lr = 0x801E9D28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801E9D70;
}

loc_801E9D2C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f0.d = MemoryInline::FlatReadFloat32((r31 + 24));
    r0 = MemoryInline::FlatRead8((r31 + 36));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E9D44:
{
    MemoryInline::FlatWriteFloat32((r31 + 24), f1.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9D68;
    }
}

loc_801E9D4C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 28));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E9D54:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9D68;
    }
}

loc_801E9D5C:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r31 + 24), f0.d);
    MemoryInline::FlatWrite8((r31 + 37), static_cast<uint8_t>(r0));
}

loc_801E9D68:
{
    r3 = r31;
    ctx->lr = 0x801E9D70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801E9D70:
{
    r3 = r31;
    ctx->lr = 0x801E9D78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
#line 1 "func_801E9D8C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9D8C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E9D8C;

loc_801E9D8C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 1920), 0, 44u, true, false);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1920));
    guest_range_1 = MemoryInline::ResolveRangeHost(r3, 0, 32u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f2.d = f6.d;
    SetCRFloatResident(cr, 0, f6.d, f1.d);
}

loc_801E9D9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA38C;
    }
}

loc_801E9DA0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    r0 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r3 + 12));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
}

loc_801E9DB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801E9DD0;
    }
}

loc_801E9DB4:
{
}

loc_801E9DB8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_801E9EA8;
    }
}

loc_801E9DBC:
{
}

loc_801E9DC0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_801EA0A0;
    }
}

loc_801E9DC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801E9DC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA190;
    }
}

loc_801E9DCC:
{
    goto loc_801EA38C;
}

loc_801E9DD0:
{
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801E9DD4:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9DE4;
    }
}

loc_801E9DDC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801E9DE4:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801E9DF0:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E9E7C;
    }
}

loc_801E9DF4:
{
}

loc_801E9DF8:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801E9E60;
    }
}

loc_801E9E00:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E9E1C;
    }
}

loc_801E9E08:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801E9E14:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801E9E1C;
    }
}

loc_801E9E18:
{
    r7 = 1;
}

loc_801E9E1C:
{
}

loc_801E9E20:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E9E60;
    }
}

loc_801E9E24:
{
    r0 = (r6 + 7);
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_18 & 536870911);
    ctr = r0;
}

loc_801E9E34:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E9E60;
    }
}

loc_801E9E38:
{
    f3.d = PpcFmulsInline(f3.d, f6.d);
    r5 = (r5 + 8);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9E38;
    }
}

loc_801E9E60:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801E9E70:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9E7C;
    }
}

loc_801E9E74:
{
    f3.d = PpcFmulsInline(f3.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9E74;
    }
}

loc_801E9E7C:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 20u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.second);
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
        }
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f2.d = PpcFmulsInline(f1.d, f2.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    goto loc_801EA38C;
}

loc_801E9EA8:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + 1936));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 1944));
    f6.d = PpcFmulsInline(f6.d, f1.d);
    SetCRFloatResident(cr, 0, f6.d, f0.d);
}

loc_801E9EB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9FA0;
    }
}

loc_801E9EBC:
{
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801E9EC0:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9ED0;
    }
}

loc_801E9EC8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801E9ED0:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801E9EDC:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E9F68;
    }
}

loc_801E9EE0:
{
}

loc_801E9EE4:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801E9F4C;
    }
}

loc_801E9EEC:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E9F08;
    }
}

loc_801E9EF4:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801E9F00:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801E9F08;
    }
}

loc_801E9F04:
{
    r7 = 1;
}

loc_801E9F08:
{
}

loc_801E9F0C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E9F4C;
    }
}

loc_801E9F10:
{
    r0 = (r6 + 7);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_11 & 536870911);
    ctr = r0;
}

loc_801E9F20:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E9F4C;
    }
}

loc_801E9F24:
{
    f3.d = PpcFmulsInline(f3.d, f6.d);
    r5 = (r5 + 8);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9F24;
    }
}

loc_801E9F4C:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801E9F5C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9F68;
    }
}

loc_801E9F60:
{
    f3.d = PpcFmulsInline(f3.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9F60;
    }
}

loc_801E9F68:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + 1952));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f4.d = (f1.d * f2.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d));
    f2.d = PpcFmulsInline(f2.d, f4.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    goto loc_801EA094;
}

loc_801E9FA0:
{
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f1.d));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801E9FAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9FB8;
    }
}

loc_801E9FB0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801E9FB8:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801E9FC4:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EA050;
    }
}

loc_801E9FC8:
{
}

loc_801E9FCC:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801EA034;
    }
}

loc_801E9FD4:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E9FF0;
    }
}

loc_801E9FDC:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801E9FE8:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801E9FF0;
    }
}

loc_801E9FEC:
{
    r7 = 1;
}

loc_801E9FF0:
{
}

loc_801E9FF4:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801EA034;
    }
}

loc_801E9FF8:
{
    r0 = (r6 + 7);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_14 & 536870911);
    ctr = r0;
}

loc_801EA008:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EA034;
    }
}

loc_801EA00C:
{
    f5.d = PpcFmulsInline(f5.d, f6.d);
    r5 = (r5 + 8);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA00C;
    }
}

loc_801EA034:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801EA044:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA050;
    }
}

loc_801EA048:
{
    f5.d = PpcFmulsInline(f5.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA048;
    }
}

loc_801EA050:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            f4.d = PpcBitCastToFloatInline(resolved_pair.second);
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
        }
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f1.d));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + 1952));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f3.d = (f2.d * f3.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f5.d = PpcFmulsInline(f5.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f0.d = (-(f0.d));
    f6.d = (f2.d + f0.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
}

loc_801EA094:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + 1960));
    f6.d = PpcFmulsInline(f6.d, f0.d);
    goto loc_801EA38C;
}

loc_801EA0A0:
{
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f4.d));
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801EA0AC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA0B8;
    }
}

loc_801EA0B0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801EA0B8:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801EA0C4:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EA150;
    }
}

loc_801EA0C8:
{
}

loc_801EA0CC:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801EA134;
    }
}

loc_801EA0D4:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EA0F0;
    }
}

loc_801EA0DC:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801EA0E8:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801EA0F0;
    }
}

loc_801EA0EC:
{
    r7 = 1;
}

loc_801EA0F0:
{
}

loc_801EA0F4:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801EA134;
    }
}

loc_801EA0F8:
{
    r0 = (r6 + 7);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_8 & 536870911);
    ctr = r0;
}

loc_801EA108:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EA134;
    }
}

loc_801EA10C:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    r5 = (r5 + 8);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA10C;
    }
}

loc_801EA134:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801EA144:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA150;
    }
}

loc_801EA148:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA148;
    }
}

loc_801EA150:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            f3.d = PpcBitCastToFloatInline(resolved_pair.second);
            f0.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
        }
    }
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f0.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 1944));
    f2.d = PpcFmulsInline(f2.d, f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f4.d = PpcFmulsInline(f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f1.d = (-(f1.d));
    f6.d = (f0.d + f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    goto loc_801EA38C;
}

loc_801EA190:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + 1936));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 1944));
    f6.d = PpcFmulsInline(f6.d, f1.d);
    SetCRFloatResident(cr, 0, f6.d, f0.d);
}

loc_801EA1A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA29C;
    }
}

loc_801EA1A4:
{
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f4.d));
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801EA1B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA1BC;
    }
}

loc_801EA1B4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801EA1BC:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801EA1C8:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EA254;
    }
}

loc_801EA1CC:
{
}

loc_801EA1D0:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801EA238;
    }
}

loc_801EA1D8:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EA1F4;
    }
}

loc_801EA1E0:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801EA1EC:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801EA1F4;
    }
}

loc_801EA1F0:
{
    r7 = 1;
}

loc_801EA1F4:
{
}

loc_801EA1F8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801EA238;
    }
}

loc_801EA1FC:
{
    r0 = (r6 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801EA20C:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EA238;
    }
}

loc_801EA210:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    r5 = (r5 + 8);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA210;
    }
}

loc_801EA238:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801EA248:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA254;
    }
}

loc_801EA24C:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA24C;
    }
}

loc_801EA254:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.first);
            f3.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
        }
    }
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + 1952));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f5.d = PpcFnmsubInline(f0.d, f2.d, f3.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 1944));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f2.d = PpcFmulsInline(f2.d, f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f4.d = PpcFmulsInline(f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f1.d = (-(f1.d));
    f6.d = (f0.d + f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    goto loc_801EA384;
}

loc_801EA29C:
{
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f4.d));
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801EA2A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA2B4;
    }
}

loc_801EA2AC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801EA2B4:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801EA2C0:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EA34C;
    }
}

loc_801EA2C4:
{
}

loc_801EA2C8:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801EA330;
    }
}

loc_801EA2D0:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EA2EC;
    }
}

loc_801EA2D8:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801EA2E4:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801EA2EC;
    }
}

loc_801EA2E8:
{
    r7 = 1;
}

loc_801EA2EC:
{
}

loc_801EA2F0:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801EA330;
    }
}

loc_801EA2F4:
{
    r0 = (r6 + 7);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_4 & 536870911);
    ctr = r0;
}

loc_801EA304:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EA330;
    }
}

loc_801EA308:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    r5 = (r5 + 8);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA308;
    }
}

loc_801EA330:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801EA340:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA34C;
    }
}

loc_801EA344:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA344;
    }
}

loc_801EA34C:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            f3.d = PpcBitCastToFloatInline(resolved_pair.first);
            f2.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
        }
    }
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + 1952));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f3.d = PpcFmsubInline(f1.d, f3.d, f2.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f4.d = PpcFmulsInline(f4.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
}

loc_801EA384:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + 1960));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801EA38C:
{
    MemoryInline::FlatWriteFloat32((r3 + 32), f6.d);
    r12 = MemoryInline::ReadResolved32(guest_range_1, 0u, r3);
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x000011F1 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
#line 1 "func_801EA3A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA3A0(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801EA3A0;

loc_801EA3A0:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EA3A4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA3A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EA3A4;

loc_801EA3A4:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 24));
    r0 = MemoryInline::FlatRead8((r3 + 36));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EA3B4:
{
    MemoryInline::FlatWriteFloat32((r3 + 24), f1.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA3D8;
    }
}

loc_801EA3BC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801EA3C4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA3D8;
    }
}

loc_801EA3CC:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r3 + 24), f0.d);
    MemoryInline::FlatWrite8((r3 + 37), static_cast<uint8_t>(r0));
}

loc_801EA3D8:
{
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x000011F1 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
#line 1 "func_801EA3DC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA3DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801EA3DC;

loc_801EA3DC:
{
    MemoryInline::FlatWriteFloat32((r3 + 24), f1.d);
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x000011F1 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
#line 1 "func_801EA3E4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA3E4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];

    goto loc_801EA3E4;

loc_801EA3E4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteFloat32((r3 + 28), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 24), f1.d);
    ctx->lr = 0x801EA404u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 37), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFE gpr_write=0x800011F3 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
#line 1 "func_801EA420.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA420(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];

    goto loc_801EA420;

loc_801EA420:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWrite8((r3 + 36), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteFloat32((r3 + 28), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 24), f1.d);
    ctx->lr = 0x801EA444u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 37), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFE gpr_write=0x800011F3 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
#line 1 "func_801EA460.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA460(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801EA460;

loc_801EA460:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    // inline leaf 0x801EA954 (7 guest instruction(s))
    r4 = 0x80320000u;
    r0 = 0;
    r4 = (r4 + -22376);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801EA954
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    r3 = 0x80320000u;
    r31 = 0;
    r0 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1924));
    r3 = (r3 + -22416);
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 38u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r30, r3);
    r3 = r30;
    MemoryInline::WriteResolved8(guest_range_0, 37u, (r30 + 37), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r30 + 12), r31);
    MemoryInline::WriteResolved8(guest_range_0, 16u, (r30 + 16), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r30 + 20), f1.d);
    MemoryInline::WriteResolved8(guest_range_0, 36u, (r30 + 36), static_cast<uint8_t>(r0));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r30 + 28), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r30 + 24), f1.d);
    }
    ctx->lr = 0x801EA4BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    r4 = 0x80320000u;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1924));
    r4 = (r4 + -22464);
    MemoryInline::FlatWrite8((r30 + 37), static_cast<uint8_t>(r31));
    r3 = r30;
    MemoryInline::FlatWrite32(r30, r4);
    MemoryInline::FlatWriteFloat32((r30 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 48), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f1.d);
    ctx->lr = 0x801EA4ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    MemoryInline::FlatWrite8((r30 + 37), static_cast<uint8_t>(r31));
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFEE gpr_write=0xC00011FB gpr_return=0x00000018 fpr_read=0xFFFFFFFC fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
#line 1 "func_801EA50C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA50C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EA50C;

loc_801EA50C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EA518:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA54C;
    }
}

loc_801EA530:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA53C;
    }
}

loc_801EA534:
{
    r4 = 0;
    ctx->lr = 0x801EA53Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EA970u, func_801EA970, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801EA53C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801EA540:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA54C;
    }
}

loc_801EA544:
{
    r3 = r30;
    ctx->lr = 0x801EA54Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801EA54C:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801EA568.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA568(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];

    goto loc_801EA568;

loc_801EA568:
{
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000006 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EA574.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA574(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];

    goto loc_801EA574;

loc_801EA574:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 48));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 44));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 32));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PPC_Fmadds(f0.d, f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 40), f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EA590.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA590(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_801EA590;

loc_801EA590:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    // inline leaf 0x801EA954 (7 guest instruction(s))
    r4 = 0x80320000u;
    r0 = 0;
    r4 = (r4 + -22376);
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 38u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, r3, r4);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 4), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 8), r0);
    // end of inlined leaf 0x801EA954
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    r3 = 0x80320000u;
    r31 = 0;
    r0 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1924));
    r3 = (r3 + -22416);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r30, r3);
    r3 = r30;
    MemoryInline::WriteResolved8(guest_range_0, 37u, (r30 + 37), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r30 + 12), r31);
    MemoryInline::WriteResolved8(guest_range_0, 16u, (r30 + 16), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r30 + 20), f1.d);
    MemoryInline::WriteResolved8(guest_range_0, 36u, (r30 + 36), static_cast<uint8_t>(r0));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r30 + 28), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r30 + 24), f1.d);
    }
    ctx->lr = 0x801EA5F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    r3 = 0x80320000u;
    r3 = (r3 + -22512);
    MemoryInline::FlatWrite8((r30 + 37), static_cast<uint8_t>(r31));
    SetCRFloatResident(cr, 0, f0.d, f0.d);
}

loc_801EA608:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f0.d));
    guest_range_1 = MemoryInline::ResolveRangeHost(r30, 0, 80u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r30, r3);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 40u, (r30 + 40), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 52u, (r30 + 52), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 64u, (r30 + 64), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 44u, (r30 + 44), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 56u, (r30 + 56), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r30 + 68), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r30 + 76), f0.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA63C;
    }
}

loc_801EA630:
{
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_801EA634:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA63C;
    }
}

loc_801EA638:
{
    MemoryInline::FlatWriteFloat32((r30 + 76), f3.d);
}

loc_801EA63C:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801EA648:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA658;
    }
}

loc_801EA64C:
{
    SetCRFloatResident(cr, 0, f1.d, f3.d);
}

loc_801EA650:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA658;
    }
}

loc_801EA654:
{
    MemoryInline::FlatWriteFloat32((r30 + 76), f3.d);
}

loc_801EA658:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 76));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801EA664:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA680;
    }
}

loc_801EA668:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 52));
    MemoryInline::FlatWriteFloat32((r30 + 80), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 84), f0.d);
    goto loc_801EA710;
}

loc_801EA680:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1944));
    f31.d = (f0.d - f1.d);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d));
    SetCRFloatResident(cr, 0, f31.d, f2.d);
}

loc_801EA694:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA6B8;
    }
}

loc_801EA69C:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r3 = (r3 + -16956);
    r4 = 627;
    r5 = (r5 + -16992);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801EA6B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80199A50u, func_80199A50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
}

loc_801EA6B8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    SetCRFloatResident(cr, 0, f31.d, f1.d);
}

loc_801EA6C0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA6CC;
    }
}

loc_801EA6C8:
{
    goto loc_801EA6D8;
}

loc_801EA6CC:
{
    f1.d = f31.d;
    // inline leaf 0x801A7860 (9 guest instruction(s))
    f0.d = PPC_Frsqrte(f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 564));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 568));
    f4.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f4.d = PPC_Fnmsubs(f4.d, f1.d, f3.d);
    f0.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = f0.d;
    // end of inlined leaf 0x801A7860
    f1.d = PpcFmulsInline(f31.d, f1.d);
}

loc_801EA6D8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1944));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1936));
    f1.d = (f0.d + f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r30 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1964));
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = PpcFmulsInline(f0.d, f3.d);
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 84), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = (-(f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
}

loc_801EA710:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1924));
    r3 = r30;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    MemoryInline::FlatWriteFloat32((r30 + 28), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    ctx->lr = 0x801EA728u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801E9D8Cu, func_801E9D8C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 37), static_cast<uint8_t>(r0));
    r3 = r30;
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801EA754.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA754(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EA754;

loc_801EA754:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EA760:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA794;
    }
}

loc_801EA778:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA784;
    }
}

loc_801EA77C:
{
    r4 = 0;
    ctx->lr = 0x801EA784u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801EA970u, func_801EA970, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801EA784:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801EA788:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA794;
    }
}

loc_801EA78C:
{
    r3 = r30;
    ctx->lr = 0x801EA794u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801EA794:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801EA7B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA7B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;

    goto loc_801EA7B0;

loc_801EA7B0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    f9.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f8.d));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteFloat32((r3 + 40), f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f7.d));
    MemoryInline::FlatWriteFloat32((r3 + 52), f2.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801EA7EC:
{
    MemoryInline::FlatWriteFloat32((r3 + 64), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 44), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 56), f5.d);
    MemoryInline::FlatWriteFloat32((r3 + 68), f6.d);
    MemoryInline::FlatWriteFloat32((r3 + 76), f7.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA810;
    }
}

loc_801EA804:
{
    SetCRFloatResident(cr, 0, f1.d, f8.d);
}

loc_801EA808:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA810;
    }
}

loc_801EA80C:
{
    MemoryInline::FlatWriteFloat32((r3 + 76), f8.d);
}

loc_801EA810:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801EA81C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA82C;
    }
}

loc_801EA820:
{
    SetCRFloatResident(cr, 0, f1.d, f8.d);
}

loc_801EA824:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA82C;
    }
}

loc_801EA828:
{
    MemoryInline::FlatWriteFloat32((r3 + 76), f8.d);
}

loc_801EA82C:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 76));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801EA838:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA854;
    }
}

loc_801EA83C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 52));
    MemoryInline::FlatWriteFloat32((r3 + 80), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 84), f0.d);
    goto loc_801EA8E4;
}

loc_801EA854:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1944));
    f31.d = (f0.d - f1.d);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d));
    SetCRFloatResident(cr, 0, f31.d, f2.d);
}

loc_801EA868:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA88C;
    }
}

loc_801EA870:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r3 = (r3 + -16956);
    r4 = 627;
    r5 = (r5 + -16992);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801EA88Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80199A50u, func_80199A50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
}

loc_801EA88C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    SetCRFloatResident(cr, 0, f31.d, f1.d);
}

loc_801EA894:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EA8A0;
    }
}

loc_801EA89C:
{
    goto loc_801EA8AC;
}

loc_801EA8A0:
{
    f1.d = f31.d;
    // inline leaf 0x801A7860 (9 guest instruction(s))
    f0.d = PPC_Frsqrte(f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 564));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 568));
    f4.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f4.d = PPC_Fnmsubs(f4.d, f1.d, f3.d);
    f0.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = f0.d;
    // end of inlined leaf 0x801A7860
    f1.d = PpcFmulsInline(f31.d, f1.d);
}

loc_801EA8AC:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1944));
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1936));
    f1.d = (f0.d + f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r31 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1964));
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = PpcFmulsInline(f0.d, f3.d);
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 84), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = (-(f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 80), f0.d);
}

loc_801EA8E4:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801EA900.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA900(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];

    goto loc_801EA900;

loc_801EA900:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 32), 0, 56u, true, false);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r3 + 32));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 48u, (r3 + 80));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.second);
            f5.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r3 + 44));
            f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r3 + 40));
        }
    }
    f3.d = PpcFmulsInline(f0.d, f6.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r3 + 52));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f5.d));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 32u);
        if (resolved_pair.valid) {
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r3 + 68));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r3 + 64));
        }
    }
    f3.d = PPC_Fmadds(f6.d, f3.d, f2.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 52u, (r3 + 84));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f4.d = PPC_Fmadds(f6.d, f4.d, f5.d);
    f2.d = PPC_Fmadds(f2.d, f6.d, f3.d);
    f0.d = PPC_Fmadds(f6.d, f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 60), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 72), f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EA94C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA94C(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801EA94C;

loc_801EA94C:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EA950.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA950(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801EA950;

loc_801EA950:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EA954.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA954(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801EA954;

loc_801EA954:
{
    r4 = 0x80320000u;
    r0 = 0;
    r4 = (r4 + -22376);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EA970.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA970(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EA970;

loc_801EA970:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EA97C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA998;
    }
}

loc_801EA98C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801EA990:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EA998;
    }
}

loc_801EA994:
{
    ctx->lr = 0x801EA998u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801EA998:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801EA9B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA9B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EA9B0;

loc_801EA9B0:
{
}

loc_801EA9B4:
{
    MemoryInline::FlatWrite32((r3 + 4), r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801EA9C4;
    }
}

loc_801EA9BC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    goto loc_801EA9C8;
}

loc_801EA9C4:
{
    r0 = 0;
}

loc_801EA9C8:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r3 + 8), r0);
}

loc_801EA9D4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801EA9DC;
    }
}

loc_801EA9D8:
{
    MemoryInline::FlatWrite32((r4 + 8), r3);
}

loc_801EA9DC:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801EA9E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA9EC;
    }
}

loc_801EA9E8:
{
    MemoryInline::FlatWrite32((r4 + 4), r3);
}

loc_801EA9EC:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x00001011 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_801EA9FC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA9FC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EA9FC;

loc_801EA9FC:
{
}

loc_801EAA00:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801EAA0C;
    }
}

loc_801EAA04:
{
    r5 = MemoryInline::FlatRead32((r4 + 4));
    goto loc_801EAA10;
}

loc_801EAA0C:
{
    r5 = 0;
}

loc_801EAA10:
{
}

loc_801EAA14:
{
    MemoryInline::FlatWrite32((r3 + 4), r5);
    MemoryInline::FlatWrite32((r3 + 8), r4);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801EAA24;
    }
}

loc_801EAA20:
{
    MemoryInline::FlatWrite32((r5 + 8), r3);
}

loc_801EAA24:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801EAA2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAA34;
    }
}

loc_801EAA30:
{
    MemoryInline::FlatWrite32((r4 + 4), r3);
}

loc_801EAA34:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x00001030 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_801EAA44.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAA44(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EAA44;

loc_801EAA44:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801EAA4C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801EAA58;
    }
}

loc_801EAA50:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWrite32((r4 + 8), r0);
}

loc_801EAA58:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801EAA60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAA6C;
    }
}

loc_801EAA64:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r4 + 4), r0);
}

loc_801EAA6C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x00001011 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_801EAA88.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAA88(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EAA88;

loc_801EAA88:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    goto loc_801EAAE8;
}

loc_801EAAA4:
{
    r30 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801EAAAC:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_801EAAB8;
    }
}

loc_801EAAB0:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWrite32((r30 + 8), r0);
}

loc_801EAAB8:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801EAAC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAACC;
    }
}

loc_801EAAC4:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r4 + 4), r0);
}

loc_801EAACC:
{
    MemoryInline::FlatWrite32((r3 + 4), r31);
    MemoryInline::FlatWrite32((r3 + 8), r31);
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x801EAAE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r30;
}

loc_801EAAE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EAAEC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EAAA4;
    }
}

loc_801EAAF0:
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801EAB08.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAB08(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_801EAB08;

loc_801EAB08:
{
    r4 = 0x80320000u;
    r4 = (r4 + -22352);
    MemoryInline::FlatWrite32(r3, r4);
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000010 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EAB18.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAB18(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EAB18;

loc_801EAB18:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EAB24:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAB64;
    }
}

loc_801EAB3C:
{
    r12 = 0x80320000u;
    r12 = (r12 + -22312);
    MemoryInline::FlatWrite32(r3, r12);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801EAB54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801EAB58:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EAB64;
    }
}

loc_801EAB5C:
{
    r3 = r30;
    ctx->lr = 0x801EAB64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801EAB64:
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801EAB80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAB80(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801EAB80;

loc_801EAB80:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EAB84.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAB84(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EAB84;

loc_801EAB84:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EAB90:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EABF8;
    }
}

loc_801EABA8:
{
    r12 = 0x80320000u;
    r12 = (r12 + -22352);
    MemoryInline::FlatWrite32(r3, r12);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801EABC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801EABC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EABE8;
    }
}

loc_801EABC8:
{
    r4 = 0x80320000u;
    r3 = r30;
    r4 = (r4 + -22312);
    MemoryInline::FlatWrite32(r30, r4);
    r12 = MemoryInline::FlatRead32(r30);
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801EABE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801EABE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801EABEC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EABF8;
    }
}

loc_801EABF0:
{
    r3 = r30;
    ctx->lr = 0x801EABF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801D332Cu, func_801D332C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801EABF8:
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801EAC14.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAC14(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801EAC14;

loc_801EAC14:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801EAC18.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAC18(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_801EAC18;

loc_801EAC18:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#undef MKW_STATIC_TRANSLATED_CALL
