#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9C60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t fctiwzword0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_800F9C60;

loc_800F9C60:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r4 = 0x80300000u;
    r4 = (r4 + 18976);
    r8 = 0x80300000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -1760));
    r8 = (r8 + 19168);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 276));
    r9 = MemoryInline::FlatRead32((r4 + 92));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r8 + 192), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r8 + 192));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r8 + 196));
        }
    }
    r7 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r8 + 200));
    f0.d = PPC_Fctiwz(f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 12u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r5 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r8 + 204));
            r5 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r8 + 208));
        }
    }
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r4 = fctiwzword0;
    r9 = (r9 + r4);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r8 + 212));
    r9 = (r9 + r3);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r8 + 216));
    r9 = (r9 + r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r8 + 220));
    r9 = (r9 + r7);
    r9 = (r9 + r6);
    r9 = (r9 + r5);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r5 = (r5_rot_0 & -4);
    r9 = (r5 - r9);
    r9 = (r9 + r4);
    r9 = (r9 + r3);
    r9 = (r9 + r0);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000E gpr_write=0x000003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800F9C60 func_800F9C60 preserves=true fpr_mask=0x00000000
