#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801AD410(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801AD410;

loc_801AD410:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    f4.d = MemoryInline::FlatReadFloat32((r2 + 732));
}

loc_801AD420:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 728));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 48), 0, 192u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 88u, (r3 + 136), r0);
    MemoryInline::WriteResolved8(guest_range_0, 92u, (r3 + 140), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 84u, (r3 + 132), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 85u, (r3 + 133), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 86u, (r3 + 134), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 87u, (r3 + 135), static_cast<uint8_t>(r0));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 96u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 96u, (r3 + 144), r0);
        MemoryInline::WriteResolved32(guest_range_0, 100u, (r3 + 148), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r3 + 100), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r3 + 104), f4.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 60u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r3 + 108), r0);
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r3 + 112), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 68u, (r3 + 116), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 120), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 76u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 76u, (r3 + 124), r0);
        MemoryInline::WriteResolved32(guest_range_0, 80u, (r3 + 128), r0);
    }
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r0))) {
        goto loc_801AD46C;
    }
}

loc_801AD468:
{
    goto loc_801AD4A8;
}

loc_801AD46C:
{
    r4 = (r0 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f4.d));
    f3.d = MemoryInline::FlatReadFloat64((r2 + 736));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
}

loc_801AD4A8:
{
    r5 = MemoryInline::FlatRead32((r3 + 16));
    r0 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 728));
    r4 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 732));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801AD4C0:
{
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r3 + 100), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r3 + 104), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 60u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r3 + 108), r4);
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r3 + 112), r0);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 128u, (r3 + 176), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 140u, (r3 + 188), f1.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 132u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 132u, (r3 + 180), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 136u, (r3 + 184), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 112u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 112u, (r3 + 160), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 116u, (r3 + 164), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 120u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 120u, (r3 + 168), r0);
        MemoryInline::WriteResolved32(guest_range_0, 124u, (r3 + 172), r0);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 144u, (r3 + 192), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 106u, (r3 + 154), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 148u, (r3 + 196), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AD504;
    }
}

loc_801AD500:
{
    r4 = MemoryInline::FlatRead32((r5 + 52));
}

loc_801AD504:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 732));
    r0 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 728));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 152u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 152u, (r3 + 200), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 156u, (r3 + 204), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 160u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 160u, (r3 + 208), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 164u, (r3 + 212), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 168u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 168u, (r3 + 216), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 172u, (r3 + 220), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 176u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 176u, (r3 + 224), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 180u, (r3 + 228), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 184u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 184u, (r3 + 232), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 188u, (r3 + 236), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 48), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 52), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 56), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 60), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 64), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r3 + 68), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r3 + 72), f0.d);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r3 + 76), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 80), r0);
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003F gpr_write=0x00000033 gpr_return=0x00000010 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801AD410 func_801AD410 preserves=true fpr_mask=0x00000000
