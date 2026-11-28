#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E2F50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800E2F50;

loc_800E2F50:
{
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + -32), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, (r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_3, 36u, (r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_3, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_3, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_3, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_3, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_3, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_3, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_800E2F68:
{
    r31 = r3;
    r26 = r5;
    r27 = r6;
    r28 = r7;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E2F84;
    }
}

loc_800E2F7C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(31));
}

loc_800E2F80:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800E2F8C;
    }
}

loc_800E2F84:
{
    r3 = 0;
    goto loc_800E31A4;
}

loc_800E2F8C:
{
    r7 = 1;
    r0 = (r9 & 1);
    r30 = 0;
    r29 = -1;
    r6 = (r6 & -8);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 712), 0, 52u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 0u, (r3 + 712), static_cast<uint16_t>(r7));
    r5 = (r6 + -8);
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r3 + 714), static_cast<uint16_t>(r0));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r3 + 724), r8);
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 720), r8);
    }
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 716), r7);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r3 + 728), r29);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r3 + 752), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r3 + 748), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 744), r30);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r3 + 760), r30);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r3 + 756), r30);
    }
    MemoryInline::FlatWrite32((r6 + -8), r30);
    MemoryInline::FlatWrite32((r6 + -4), r30);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DBF40u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r3 = 0x800E0000u;
    r4 = (r27 - r28);
    r3 = (r3 + 12736);
    MemoryInline::FlatWrite32((r31 + 132), r3);
    r3 = -559022080;
    MemoryInline::FlatWrite32((r31 + 12), r26);
    r0 = (r3 + -17730);
    MemoryInline::FlatWrite32((r31 + 772), r27);
    MemoryInline::FlatWrite32((r31 + 776), r4);
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite32((r31 + 780), r30);
    MemoryInline::FlatWrite32((r31 + 784), r30);
    MemoryInline::FlatWrite32((r31 + 788), r30);
    ctx->lr = 0x800E3014u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x80350000u;
    r4 = (r4 + -30544);
    r0 = MemoryInline::FlatRead32((r4 + 64));
}

loc_800E3024:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800E316C;
    }
}

loc_800E3028:
{
    r5 = MemoryInline::FlatRead32((r31 + 412));
    r0 = 2;
    r4 = MemoryInline::FlatRead16((r31 + 418));
    r6 = (r31 + 144);
    r5 = (r5 | 2304);
    MemoryInline::FlatWrite32((r31 + 412), r5);
    r4 = (r4 | 1);
    MemoryInline::FlatWrite16((r31 + 418), static_cast<uint16_t>(r4));
    r5 = (r31 + 456);
    r4 = MemoryInline::FlatRead32((r13 + -29712));
    r4 = (r4 & 248);
    r4 = (r4 | 4);
    MemoryInline::FlatWrite32((r31 + 404), r4);
    ctr = r0;
}

loc_800E3060:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r6, 0, 128u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r6 + 4), r29);
        MemoryInline::WriteResolved32(guest_range_1, 0u, r6, r29);
    }
    guest_range_2 = MemoryInline::ResolveRangeHost(r5, 0, 128u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 4u, (r5 + 4), r29);
        MemoryInline::WriteResolved32(guest_range_2, 0u, r5, r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r6 + 12), r29);
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r6 + 8), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 12u, (r5 + 12), r29);
        MemoryInline::WriteResolved32(guest_range_2, 8u, (r5 + 8), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r6 + 20), r29);
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r6 + 16), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 20u, (r5 + 20), r29);
        MemoryInline::WriteResolved32(guest_range_2, 16u, (r5 + 16), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r6 + 28), r29);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r6 + 24), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 28u, (r5 + 28), r29);
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r5 + 24), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r6 + 36), r29);
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r6 + 32), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 36u, (r5 + 36), r29);
        MemoryInline::WriteResolved32(guest_range_2, 32u, (r5 + 32), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r6 + 44), r29);
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r6 + 40), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 44u, (r5 + 44), r29);
        MemoryInline::WriteResolved32(guest_range_2, 40u, (r5 + 40), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 52u, (r6 + 52), r29);
        MemoryInline::WriteResolved32(guest_range_1, 48u, (r6 + 48), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 52u, (r5 + 52), r29);
        MemoryInline::WriteResolved32(guest_range_2, 48u, (r5 + 48), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 60u, (r6 + 60), r29);
        MemoryInline::WriteResolved32(guest_range_1, 56u, (r6 + 56), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 60u, (r5 + 60), r29);
        MemoryInline::WriteResolved32(guest_range_2, 56u, (r5 + 56), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 68u, (r6 + 68), r29);
        MemoryInline::WriteResolved32(guest_range_1, 64u, (r6 + 64), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 68u, (r5 + 68), r29);
        MemoryInline::WriteResolved32(guest_range_2, 64u, (r5 + 64), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 76u, (r6 + 76), r29);
        MemoryInline::WriteResolved32(guest_range_1, 72u, (r6 + 72), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 76u, (r5 + 76), r29);
        MemoryInline::WriteResolved32(guest_range_2, 72u, (r5 + 72), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 80u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 84u, (r6 + 84), r29);
        MemoryInline::WriteResolved32(guest_range_1, 80u, (r6 + 80), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 80u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 84u, (r5 + 84), r29);
        MemoryInline::WriteResolved32(guest_range_2, 80u, (r5 + 80), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 88u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 92u, (r6 + 92), r29);
        MemoryInline::WriteResolved32(guest_range_1, 88u, (r6 + 88), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 88u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 92u, (r5 + 92), r29);
        MemoryInline::WriteResolved32(guest_range_2, 88u, (r5 + 88), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 96u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 100u, (r6 + 100), r29);
        MemoryInline::WriteResolved32(guest_range_1, 96u, (r6 + 96), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 96u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 100u, (r5 + 100), r29);
        MemoryInline::WriteResolved32(guest_range_2, 96u, (r5 + 96), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 104u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 108u, (r6 + 108), r29);
        MemoryInline::WriteResolved32(guest_range_1, 104u, (r6 + 104), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 104u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 108u, (r5 + 108), r29);
        MemoryInline::WriteResolved32(guest_range_2, 104u, (r5 + 104), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 112u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 116u, (r6 + 116), r29);
        MemoryInline::WriteResolved32(guest_range_1, 112u, (r6 + 112), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 112u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 116u, (r5 + 116), r29);
        MemoryInline::WriteResolved32(guest_range_2, 112u, (r5 + 112), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 120u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 124u, (r6 + 124), r29);
        MemoryInline::WriteResolved32(guest_range_1, 120u, (r6 + 120), r29);
    }
    r6 = (r6 + 128);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 120u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 124u, (r5 + 124), r29);
        MemoryInline::WriteResolved32(guest_range_2, 120u, (r5 + 120), r29);
    }
    r5 = (r5 + 128);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800E3060;
    }
}

loc_800E316C:
{
    r4 = 0x80000000u;
    r5 = MemoryInline::FlatRead32((r4 + 224));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800E3178:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E3184;
    }
}

loc_800E317C:
{
    MemoryInline::FlatWriteRam32((r4 + 220), r31);
    goto loc_800E3188;
}

loc_800E3184:
{
    MemoryInline::FlatWrite32((r5 + 764), r31);
}

loc_800E3188:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 768), r5);
    r4 = 0x80000000u;
    MemoryInline::FlatWrite32((r31 + 764), r0);
    MemoryInline::FlatWriteRam32((r4 + 224), r31);
    ctx->lr = 0x800E31A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
}

loc_800E31A4:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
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
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E2F50 func_800E2F50 preserves=true fpr_mask=0x00000000
