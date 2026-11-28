#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80039FB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80039FB0;

loc_80039FB0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    f2.d = (-(f2.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26216));
    r5 = MemoryInline::FlatRead32((r3 + 36));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80039FC8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r1 + 24), f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    MemoryInline::FlatWriteFloat32((r5 + 44), f3.d);
    MemoryInline::FlatWriteFloat32((r5 + 48), f1.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r1 + 28), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r1 + 32), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r1 + 36), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 32u, (r1 + 40), f0.d);
    }
    MemoryInline::FlatWriteFloat32((r5 + 52), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003A00C;
    }
}

loc_80039FF0:
{
    r3 = MemoryInline::FlatRead32((r3 + 36));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26192));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r1 + 16), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r1 + 20), f0.d);
    }
    MemoryInline::FlatWriteFloat32((r3 + 72), f0.d);
    goto loc_8003A028;
}

loc_8003A00C:
{
    r3 = MemoryInline::FlatRead32((r3 + 36));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26188));
    MemoryInline::FlatWriteFloat32((r3 + 68), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26192));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r1 + 8), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r1 + 12), f0.d);
    }
    MemoryInline::FlatWriteFloat32((r3 + 72), f0.d);
}

loc_8003A028:
{
    r1 = (r1 + 48);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003E gpr_write=0x0000002A gpr_return=0x00000008 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80039FB0 func_80039FB0 preserves=true fpr_mask=0x00000000
