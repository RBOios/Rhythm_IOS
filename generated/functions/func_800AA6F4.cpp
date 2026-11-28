#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_800ACD20_statefree(uint32_t, uint32_t, uint32_t, PPC_FPR);

extern "C" void func_800AA6F4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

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
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800AA6F4;

loc_800AA6F4:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r5;
    r5 = 12;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = 0;
    MemoryInline::FlatWrite32((r3 + 128), r4);
    r4 = 0;
    MemoryInline::FlatWrite8((r3 + 112), static_cast<uint8_t>(r29));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    ctx->lr = 0x800AA73Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 132), r3);
    r4 = 0;
    r5 = 9;
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    ctx->lr = 0x800AA750u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 136), r3);
    r4 = -19;
    r3 = MemoryInline::FlatRead32((r30 + 132));
    MemoryInline::FlatWrite8((r3 + 168), static_cast<uint8_t>(r29));
    r3 = MemoryInline::FlatRead32((r30 + 136));
    MemoryInline::FlatWrite8((r3 + 168), static_cast<uint8_t>(r29));
    r3 = MemoryInline::FlatRead32((r30 + 132));
    ctx->lr = 0x800AA770u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 136));
    r4 = -19;
    ctx->lr = 0x800AA77Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 124));
    // inline leaf 0x800ACD18 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 72));
    // end of inlined leaf 0x800ACD18
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r30 + 132));
    r5 = 0;
    r6 = 0;
    ctx->lr = 0x800AA798u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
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
    r3 = MemoryInline::FlatRead32((r30 + 124));
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800ACD20u) && KnownTranslatedCpuCall<0x800ACD20u>::kAvailable && !KnownTranslatedCpuCall<0x800ACD20u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800ACD20u>()) {
        const auto state_free_result_800ACD20_1A5B = func_800ACD20_statefree(r1, r2, r3, f1);
        r1 = static_cast<uint32_t>(state_free_result_800ACD20_1A5B[0]);
        f1.raw = static_cast<uint64_t>(state_free_result_800ACD20_1A5B[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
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
        InvokeDirectCpu<0x800ACD20u>(ctx);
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
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f3 = ctx->fpr[3];
        f4 = ctx->fpr[4];
        f5 = ctx->fpr[5];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -10964));
    r5 = 0;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    r6 = 0;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10960));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -10956));
    r3 = MemoryInline::FlatRead32((r30 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f3.d);
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 136));
    r4 = MemoryInline::FlatRead32((r30 + 132));
    ctx->lr = 0x800AA7F4u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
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
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 140), 0, 80u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r30 + 144), r29);
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r30 + 140), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r30 + 148), r29);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r30 + 152), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r30 + 156), r29);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r30 + 160), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r30 + 164), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r30 + 168), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r30 + 172), r29);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r30 + 176), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r30 + 180), r29);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r30 + 184), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r30 + 188), r29);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r30 + 192), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r30 + 196), r29);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r30 + 200), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r30 + 204), r29);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r30 + 208), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 72u, (r30 + 212), r29);
        MemoryInline::WriteResolved32(guest_range_0, 76u, (r30 + 216), r29);
    }
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r0 = (r3 + -1);
}

loc_800AA850:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(3))) {
        goto loc_800AA8C0;
    }
}

loc_800AA854:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800AA858:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800AA878;
    }
}

loc_800AA85C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_800AA860:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800AA930;
    }
}

loc_800AA864:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(6));
}

loc_800AA868:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800AA9C4;
    }
}

loc_800AA86C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(7));
}

loc_800AA870:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800AAA58;
    }
}

loc_800AA874:
{
    goto loc_800AAB14;
}

loc_800AA878:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    r3 = r30;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10972));
    f3.d = f2.d;
    f4.d = f2.d;
    f5.d = f2.d;
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r30;
    r4 = -1;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r30 + 132));
    r4 = 10;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -10968));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    r3 = MemoryInline::FlatRead32((r30 + 136));
    ctx->lr = 0x800AA8BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800AAB14;
}

loc_800AA8C0:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    r3 = r30;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -10952));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -10948));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -10944));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -10940));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r30;
    r4 = 4;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r0 = (r3 + -1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800AA904:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800AA91C;
    }
}

loc_800AA908:
{
    r3 = MemoryInline::FlatRead32((r30 + 136));
    r4 = 10;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    ctx->lr = 0x800AA918u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800AAB14;
}

loc_800AA91C:
{
    r3 = MemoryInline::FlatRead32((r30 + 136));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r29));
    r3 = MemoryInline::FlatRead32((r30 + 124));
    // inline leaf 0x800ACD54 (4 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 840));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 840), r0);
    // end of inlined leaf 0x800ACD54
    goto loc_800AAB14;
}

loc_800AA930:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    r3 = r30;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -10936));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -10932));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -10928));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -10924));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r30;
    r4 = 6;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r30 + 136));
    r4 = 9;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    ctx->lr = 0x800AA978u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r13 + -27016));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800AA980:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800AAB14;
    }
}

loc_800AA984:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = 0;
    r5 = 20;
    ctx->lr = 0x800AA994u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 148), r3);
    r4 = -20;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 148));
    ctx->lr = 0x800AA9ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 148));
    r5 = 0;
    r4 = MemoryInline::FlatRead32((r30 + 132));
    r6 = 0;
    ctx->lr = 0x800AA9C0u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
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
    goto loc_800AAB14;
}

loc_800AA9C4:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    r3 = r30;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -10936));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -10932));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -10928));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -10924));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r30;
    r4 = 20;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r30 + 136));
    r4 = 11;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    ctx->lr = 0x800AAA0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r13 + -27016));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800AAA14:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800AAB14;
    }
}

loc_800AAA18:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = 0;
    r5 = 20;
    ctx->lr = 0x800AAA28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 148), r3);
    r4 = -20;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -10968));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 148));
    ctx->lr = 0x800AAA40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 148));
    r5 = 0;
    r4 = MemoryInline::FlatRead32((r30 + 132));
    r6 = 0;
    ctx->lr = 0x800AAA54u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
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
    goto loc_800AAB14;
}

loc_800AAA58:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    r3 = r30;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10972));
    f3.d = f2.d;
    f4.d = f2.d;
    f5.d = f2.d;
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r30;
    r4 = -1;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r30 + 132));
    r4 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -10968));
    r5 = 31;
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 136));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r29));
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    ctx->lr = 0x800AAAA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 140), r3);
    r4 = 0;
    r5 = 32;
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    ctx->lr = 0x800AAAB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r30 + 144), r3);
    r4 = 31;
    r3 = MemoryInline::FlatRead32((r30 + 140));
    ctx->lr = 0x800AAAC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 144));
    r4 = 32;
    ctx->lr = 0x800AAAD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 140));
    r4 = -20;
    ctx->lr = 0x800AAAE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 144));
    r4 = -22;
    ctx->lr = 0x800AAAECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 140));
    r5 = 0;
    r4 = MemoryInline::FlatRead32((r30 + 132));
    r6 = 0;
    ctx->lr = 0x800AAB00u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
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
    r3 = MemoryInline::FlatRead32((r30 + 144));
    r5 = 0;
    r4 = MemoryInline::FlatRead32((r30 + 132));
    r6 = 0;
    ctx->lr = 0x800AAB14u;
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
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
}

loc_800AAB14:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 0;
    r29 = 1;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    r3 = (r30 + 220);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10960));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -10956));
    MemoryInline::FlatWrite32((r30 + 232), r0);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    MemoryInline::FlatWrite8((r30 + 236), static_cast<uint8_t>(r29));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    r3 = (r30 + 220);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r4 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    ctx->lr = 0x800AAB78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801EA420u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 2;
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 284), 0, 2388u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 104u, (r30 + 388), r29);
    r3 = 3;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -10984));
    MemoryInline::WriteResolved8(guest_range_1, 56u, (r30 + 340), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_1, 108u, (r30 + 392), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r30 + 284), r3);
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r30 + 336), r3);
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r30 + 288), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_1, 156u, (r30 + 440), r3);
    MemoryInline::WriteResolved8(guest_range_1, 160u, (r30 + 444), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1564u, (r30 + 1848), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1568u, (r30 + 1852), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 244u, (r30 + 528), r3);
    MemoryInline::WriteResolved8(guest_range_1, 248u, (r30 + 532), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1616u, (r30 + 1900), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1620u, (r30 + 1904), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 332u, (r30 + 616), r3);
    MemoryInline::WriteResolved8(guest_range_1, 336u, (r30 + 620), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1668u, (r30 + 1952), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1672u, (r30 + 1956), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 420u, (r30 + 704), r3);
    MemoryInline::WriteResolved8(guest_range_1, 424u, (r30 + 708), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1720u, (r30 + 2004), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1724u, (r30 + 2008), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 508u, (r30 + 792), r3);
    MemoryInline::WriteResolved8(guest_range_1, 512u, (r30 + 796), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1772u, (r30 + 2056), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1776u, (r30 + 2060), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 596u, (r30 + 880), r3);
    MemoryInline::WriteResolved8(guest_range_1, 600u, (r30 + 884), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1824u, (r30 + 2108), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1828u, (r30 + 2112), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 684u, (r30 + 968), r3);
    MemoryInline::WriteResolved8(guest_range_1, 688u, (r30 + 972), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1876u, (r30 + 2160), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1880u, (r30 + 2164), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 772u, (r30 + 1056), r3);
    MemoryInline::WriteResolved8(guest_range_1, 776u, (r30 + 1060), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1928u, (r30 + 2212), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1932u, (r30 + 2216), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 860u, (r30 + 1144), r3);
    MemoryInline::WriteResolved8(guest_range_1, 864u, (r30 + 1148), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 1980u, (r30 + 2264), r29);
    MemoryInline::WriteResolved8(guest_range_1, 1984u, (r30 + 2268), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 948u, (r30 + 1232), r3);
    MemoryInline::WriteResolved8(guest_range_1, 952u, (r30 + 1236), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 2032u, (r30 + 2316), r29);
    MemoryInline::WriteResolved8(guest_range_1, 2036u, (r30 + 2320), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 1036u, (r30 + 1320), r3);
    MemoryInline::WriteResolved8(guest_range_1, 1040u, (r30 + 1324), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 2084u, (r30 + 2368), r29);
    MemoryInline::WriteResolved8(guest_range_1, 2088u, (r30 + 2372), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 1124u, (r30 + 1408), r3);
    MemoryInline::WriteResolved8(guest_range_1, 1128u, (r30 + 1412), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 2136u, (r30 + 2420), r29);
    MemoryInline::WriteResolved8(guest_range_1, 2140u, (r30 + 2424), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 1212u, (r30 + 1496), r3);
    MemoryInline::WriteResolved8(guest_range_1, 1216u, (r30 + 1500), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 2188u, (r30 + 2472), r29);
    MemoryInline::WriteResolved8(guest_range_1, 2192u, (r30 + 2476), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 1300u, (r30 + 1584), r3);
    MemoryInline::WriteResolved8(guest_range_1, 1304u, (r30 + 1588), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 2240u, (r30 + 2524), r29);
    MemoryInline::WriteResolved8(guest_range_1, 2244u, (r30 + 2528), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 1388u, (r30 + 1672), r3);
    MemoryInline::WriteResolved8(guest_range_1, 1392u, (r30 + 1676), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 2292u, (r30 + 2576), r29);
    MemoryInline::WriteResolved8(guest_range_1, 2296u, (r30 + 2580), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 1476u, (r30 + 1760), r3);
    MemoryInline::WriteResolved8(guest_range_1, 1480u, (r30 + 1764), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved32(guest_range_1, 2344u, (r30 + 2628), r29);
    MemoryInline::WriteResolved8(guest_range_1, 2348u, (r30 + 2632), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 2384u, (r30 + 2668), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 124));
    // inline leaf 0x800ACD04 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -27016));
    r0 = (r3 + -2);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    // end of inlined leaf 0x800ACD04
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800AACAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800AADD0;
    }
}

loc_800AACB0:
{
    r0 = MemoryInline::FlatRead32((r30 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800AACB8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800AACE4;
    }
}

loc_800AACBC:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = 0x80280000u;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r4 = (r4 + 3780);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x800AACE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800AADD0;
}

loc_800AACE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800AACE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800AAD14;
    }
}

loc_800AACEC:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r4 = 0x80280000u;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r4 = (r4 + 3780);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x800AAD10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800AADD0;
}

loc_800AAD14:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800AAD18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800AAD44;
    }
}

loc_800AAD1C:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = 0x80280000u;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r4 = (r4 + 3780);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x800AAD40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800AADD0;
}

loc_800AAD44:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_800AAD48:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800AAD74;
    }
}

loc_800AAD4C:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r4 = 0x80280000u;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r4 = (r4 + 3780);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x800AAD70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800AADD0;
}

loc_800AAD74:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800AAD78:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800AADA4;
    }
}

loc_800AAD7C:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = 0x80280000u;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r4 = (r4 + 3792);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x800AADA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800AADD0;
}

loc_800AADA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_800AADA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800AADD0;
    }
}

loc_800AADAC:
{
    r0 = (r31 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r4 = 0x80280000u;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10920));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r4 = (r4 + 3804);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x800AADD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800AADD0:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800AA6F4 func_800AA6F4 preserves=true fpr_mask=0x00000000
