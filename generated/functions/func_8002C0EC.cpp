#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002C0EC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8002C0EC;

loc_8002C0EC:
{
    MemoryInline::FlatWriteRam32((r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = MemoryInline::FlatRead8((r3 + 7230));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002C0F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C1EC;
    }
}

loc_8002C0FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8002C100:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002C174;
    }
}

loc_8002C104:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28388));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28404));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 56));
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 88), 0, 40u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 32u, (r1 + 120), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r1 + 124), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r1 + 112), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 72));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r1 + 116), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r1 + 104), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r1 + 108), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r1 + 96), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r1 + 100), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r1 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r1 + 92), f0.d);
    }
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    goto loc_8002C258;
}

loc_8002C174:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_8002C178:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002C258;
    }
}

loc_8002C17C:
{
    r4 = MemoryInline::FlatRead32((r3 + 240));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28384));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28404));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 244));
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 48), 0, 40u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 32u, (r1 + 80), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 248));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 36u, (r1 + 84), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 256));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r1 + 72), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 260));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r1 + 76), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r1 + 64), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r1 + 68), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r1 + 56), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r1 + 60), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r1 + 48), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r1 + 52), f0.d);
    }
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    goto loc_8002C258;
}

loc_8002C1EC:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28564));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28404));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 56));
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 40u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r1 + 40), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 36u, (r1 + 44), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r1 + 32), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 72));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r1 + 36), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r1 + 24), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 20u, (r1 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r1 + 16), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r1 + 20), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, (r1 + 8), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r1 + 12), f0.d);
    }
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_8002C258:
{
    r1 = (r1 + 128);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001E gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8002C0EC func_8002C0EC preserves=true fpr_mask=0x00000000
