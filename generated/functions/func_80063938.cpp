#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80063938(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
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

    goto loc_80063938;

loc_80063938:
{
    r0 = (r4 * 36);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80063940:
{
    r3 = (r3 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80063988;
    }
}

loc_80063948:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 17240), 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 17240), f1.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 17244), f2.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 17248), f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f6.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r3 + 17264), f6.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r3 + 17268), f5.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 32u, (r3 + 17272), f4.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 17252), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 17256), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r3 + 17260), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    return;
}

loc_80063988:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 17240));
    MemoryInline::FlatWriteFloat32((r3 + 17252), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 17244));
    MemoryInline::FlatWriteFloat32((r3 + 17256), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 17248));
    MemoryInline::FlatWriteFloat32((r3 + 17260), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 17264), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 17268), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 17272), f3.d);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x0000000E fpr_write=0x00000077 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80063938 func_80063938 preserves=true fpr_mask=0x00000000
