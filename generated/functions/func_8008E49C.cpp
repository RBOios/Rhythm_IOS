#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008E49C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8008E49C;

loc_8008E49C:
{
    r6 = 0x80340000u;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15400));
    r6 = (r6 + 26272);
    r9 = 0;
    r4 = (r13 + -27176);
    r5 = (r13 + -27168);
    r7 = (r13 + -27160);
    r3 = 0;
    r0 = 32;
}

loc_8008E4C0:
{
    MemoryInline::FlatWrite32(r4, r3);
    r8 = r6;
    MemoryInline::FlatWrite32(r5, r3);
    ctr = r0;
}

loc_8008E4D0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r8, 0, 128u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, r8, f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r8 + 4), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r8 + 8), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r8 + 12), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r8 + 16), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r8 + 20), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r8 + 24), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r8 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 32u, (r8 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r8 + 36), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 40u, (r8 + 40), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 44u, (r8 + 44), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 48u, (r8 + 48), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r8 + 52), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r8 + 56), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 60u, (r8 + 60), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r8 + 64), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 68u, (r8 + 68), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 72u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r8 + 72), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 76u, (r8 + 76), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 80u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r8 + 80), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r8 + 84), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 88u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 88u, (r8 + 88), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 92u, (r8 + 92), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 96u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 96u, (r8 + 96), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 100u, (r8 + 100), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 104u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 104u, (r8 + 104), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 108u, (r8 + 108), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 112u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 112u, (r8 + 112), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 116u, (r8 + 116), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 120u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 120u, (r8 + 120), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 124u, (r8 + 124), f0.d);
    }
    r8 = (r8 + 128);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008E4D0;
    }
}

loc_8008E558:
{
    r9 = (r9 + 1);
    MemoryInline::FlatWrite32(r7, r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(2));
}

loc_8008E564:
{
    r4 = (r4 + 4);
    r5 = (r5 + 4);
    r6 = (r6 + 4096);
    r7 = (r7 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8008E4C0;
    }
}

loc_8008E578:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000023FD gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008E49C func_8008E49C preserves=true fpr_mask=0x00000000
