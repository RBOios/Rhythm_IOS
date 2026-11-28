#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800144B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800144B0;

loc_800144B0:
{
    r0 = MemoryInline::FlatRead32((r13 + -27672));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800144B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_800144BC:
{
    r0 = 16;
    r5 = r3;
    r6 = 0;
    ctr = r0;
}

loc_800144CC:
{
    r0 = MemoryInline::FlatRead32((r5 + 164));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800144D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80014584;
    }
}

loc_800144D8:
{
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r7 = (r7_rot_0 & -16);
    r0 = 1;
    r6 = (r3 + r7);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800144E8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r6 + 152), 0, 4u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 152));
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -31360), 0, 108u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 80u, (r2 + -31280));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 152));
    MemoryInline::FlatWriteFloat32((r5 + 132), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80014514;
    }
}

loc_80014500:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_80014504:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80014530;
    }
}

loc_80014508:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8001450C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001454C;
    }
}

loc_80014510:
{
    goto loc_80014564;
}

loc_80014514:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 152));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 84u, (r2 + -31276));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 88u, (r2 + -31272));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 152));
    MemoryInline::FlatWriteFloat32((r4 + 68), f0.d);
    goto loc_80014564;
}

loc_80014530:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 152));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 92u, (r2 + -31268));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 96u, (r2 + -31264));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 152));
    MemoryInline::FlatWriteFloat32((r4 + 68), f0.d);
    goto loc_80014564;
}

loc_8001454C:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 152));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 92u, (r2 + -31268));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 100u, (r2 + -31260));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 152));
    MemoryInline::FlatWriteFloat32((r4 + 68), f0.d);
}

loc_80014564:
{
    r3 = (r3 + r7);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 104u, (r2 + -31256));
    MemoryInline::FlatWriteFloat32((r3 + 156), f0.d);
    r0 = 1;
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + -31360));
    MemoryInline::FlatWriteFloat32((r3 + 160), f0.d);
    MemoryInline::FlatWrite32((r3 + 164), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_80014584:
{
    r5 = (r5 + 16);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800144CC;
    }
}

loc_80014590:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000020FD gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800144B0 func_800144B0 preserves=true fpr_mask=0x00000000
