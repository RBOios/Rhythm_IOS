#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801737D0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];

    goto loc_801737D0;

loc_801737D0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 36u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r4);
    guest_range_1 = MemoryInline::ResolveRangeHost(r3, 0, 36u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, r3);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r3 + 12));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r4 + 8));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    guest_range_2 = MemoryInline::ResolveRangeHost(r5, 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, r5, f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r4);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r3 + 4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r3 + 16));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r4 + 8));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r5 + 4), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r4);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r3 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r4 + 8));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r3 + 32));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r5 + 8), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r4 + 12));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, r3);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r4 + 16));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r3 + 12));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r4 + 20));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r5 + 12), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r4 + 12));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r3 + 4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r4 + 16));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r3 + 16));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r4 + 20));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r5 + 16), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r4 + 12));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r3 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r4 + 16));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r4 + 20));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r3 + 32));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 20u, (r5 + 20), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r4 + 24));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, r3);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r4 + 28));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r3 + 12));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 32));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r5 + 24), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r4 + 24));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r3 + 4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r4 + 28));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r3 + 16));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 32));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r5 + 28), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r4 + 24));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r3 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r4 + 28));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 32));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r3 + 32));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r5 + 32), f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801737D0 func_801737D0 preserves=true fpr_mask=0x00000000
