#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8004B8DC(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8004B8DC;

loc_8004B8DC:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22664));
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r5 = (r1 + 12);
    f2.d = f1.d;
    r6 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 60), r31);
    r31 = r4;
    r4 = (r1 + 16);
    MemoryInline::FlatWriteRam32((r1 + 56), r30);
    r30 = r3;
    f3.d = MemoryInline::FlatReadFloat32((r3 + 180));
    r3 = MemoryInline::FlatRead32((r3 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 136));
    // inline leaf 0x80072A54 (22 guest instruction(s))
    f6.d = MemoryInline::FlatReadFloat32((r3 + 20));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -18112));
    f4.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f5.d = (f0.d - f6.d);
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f3.d = PpcFmaddInline(f5.d, f3.d, f6.d);
    f5.d = (f6.d / f3.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRamFloat32(r4, f0.d);
    f3.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteRamFloat32(r5, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f0.d = PpcFmulsInline(f5.d, f0.d);
    MemoryInline::FlatWriteRamFloat32(r6, f0.d);
    // end of inlined leaf 0x80072A54
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8004B920:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004B990;
    }
}

loc_8004B924:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = MemoryInline::FlatRead32((r30 + 132));
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 40), 0, 16u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r1 + 52), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r30 + 132));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r1 + 48), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = MemoryInline::FlatRead32((r30 + 136));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r1 + 40), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r1 + 44), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r30 + 136));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r1 + 48), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r1 + 52), f1.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r1 + 40), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r1 + 44), f2.d);
    }
    MemoryInline::FlatWriteFloat32((r3 + 144), f2.d);
    goto loc_8004B9F0;
}

loc_8004B990:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 128), 0, 12u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 4u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 132));
            r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 136));
        }
    }
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 4u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 132));
            r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 136));
        }
    }
    f0.d = MemoryInline::FlatReadFloat32((r3 + 140));
    MemoryInline::FlatWriteFloat32((r4 + 140), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 144));
    MemoryInline::FlatWriteFloat32((r4 + 144), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r30 + 128));
            r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 132));
        }
    }
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r30 + 128));
            r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 132));
        }
    }
    f0.d = MemoryInline::FlatReadFloat32((r3 + 140));
    MemoryInline::FlatWriteFloat32((r4 + 140), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 144));
    MemoryInline::FlatWriteFloat32((r4 + 144), f0.d);
}

loc_8004B9F0:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = MemoryInline::FlatRead32((r30 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r30 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
    r31 = MemoryInline::FlatRead32((r1 + 60));
    r30 = MemoryInline::FlatRead32((r1 + 56));
    r0 = MemoryInline::FlatRead32((r1 + 68));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    ctx->lr = r0;
    r1 = (r1 + 64);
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000001E gpr_write=0xC000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8004B8DC func_8004B8DC preserves=true fpr_mask=0x00000000
