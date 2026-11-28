#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80176300(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80176300;

loc_80176300:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 16u, true, false);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80176308:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8017630C:
{
}

loc_80176310:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80176368;
    }
}

loc_80176314:
{
    r5 = MemoryInline::FlatRead8((r6 + 92));
}

loc_8017631C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(2))) {
        goto loc_8017632C;
    }
}

loc_80176320:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 12));
}

loc_80176328:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(2))) {
        goto loc_80176340;
    }
}

loc_8017632C:
{
}

loc_80176330:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(7))) {
        goto loc_80176354;
    }
}

loc_80176334:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 12));
}

loc_8017633C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_80176354;
    }
}

loc_80176340:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 4u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 4));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r4 + 8));
        }
    }
    MemoryInline::FlatWriteFloat32((r3 + 8), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    goto loc_80176368;
}

loc_80176354:
{
    f0.d = MemoryInline::FlatReadFloat32((r6 + 32));
    MemoryInline::FlatWriteFloat32((r3 + 8), f0.d);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 36));
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_80176368:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead32((r6 + 4));
    MemoryInline::FlatWrite32((r3 + 16), r0);
    r0 = MemoryInline::FlatRead32(r6);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    r0 = MemoryInline::FlatRead32((r6 + 8));
    MemoryInline::FlatWrite32((r3 + 24), r0);
    r5 = MemoryInline::FlatRead8((r6 + 92));
}

loc_8017638C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(2))) {
        goto loc_8017639C;
    }
}

loc_80176390:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 12));
}

loc_80176398:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(2))) {
        goto loc_801763B0;
    }
}

loc_8017639C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(7));
}

loc_801763A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801763A4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801763AC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801763B0:
{
    r0 = MemoryInline::FlatRead32((r6 + 96));
    r4 = MemoryInline::FlatRead32((r6 + 100));
    r5 = (r0 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801763BC:
{
    r5 = MemoryInline::FlatRead32((r6 + 104));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801763D0;
    }
}

loc_801763C4:
{
    r6 = MemoryInline::FlatRead32((r3 + 20));
    r6 = (r6 | 2048);
    MemoryInline::FlatWrite32((r3 + 20), r6);
}

loc_801763D0:
{
    r6 = (r4 & 16);
}

loc_801763D4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801763E4;
    }
}

loc_801763D8:
{
    r6 = MemoryInline::FlatRead32((r3 + 16));
    r6 = (r6 | 2048);
    MemoryInline::FlatWrite32((r3 + 16), r6);
}

loc_801763E4:
{
    r6 = (r5 & 16);
}

loc_801763E8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801763F8;
    }
}

loc_801763EC:
{
    r6 = MemoryInline::FlatRead32((r3 + 24));
    r6 = (r6 | 2048);
    MemoryInline::FlatWrite32((r3 + 24), r6);
}

loc_801763F8:
{
    r6 = (r0 & 1024);
}

loc_801763FC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8017640C;
    }
}

loc_80176400:
{
    r6 = MemoryInline::FlatRead32((r3 + 20));
    r6 = (r6 | 16);
    MemoryInline::FlatWrite32((r3 + 20), r6);
}

loc_8017640C:
{
    r6 = (r4 & 1024);
}

loc_80176410:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80176420;
    }
}

loc_80176414:
{
    r6 = MemoryInline::FlatRead32((r3 + 16));
    r6 = (r6 | 16);
    MemoryInline::FlatWrite32((r3 + 16), r6);
}

loc_80176420:
{
    r6 = (r5 & 1024);
}

loc_80176424:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80176434;
    }
}

loc_80176428:
{
    r6 = MemoryInline::FlatRead32((r3 + 24));
    r6 = (r6 | 16);
    MemoryInline::FlatWrite32((r3 + 24), r6);
}

loc_80176434:
{
    r6 = (r0 & 4096);
}

loc_80176438:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80176448;
    }
}

loc_8017643C:
{
    r6 = MemoryInline::FlatRead32((r3 + 20));
    r6 = (r6 | 4096);
    MemoryInline::FlatWrite32((r3 + 20), r6);
}

loc_80176448:
{
    r6 = (r4 & 4096);
}

loc_8017644C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8017645C;
    }
}

loc_80176450:
{
    r6 = MemoryInline::FlatRead32((r3 + 16));
    r6 = (r6 | 4096);
    MemoryInline::FlatWrite32((r3 + 16), r6);
}

loc_8017645C:
{
    r6 = (r5 & 4096);
}

loc_80176460:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80176470;
    }
}

loc_80176464:
{
    r6 = MemoryInline::FlatRead32((r3 + 24));
    r6 = (r6 | 4096);
    MemoryInline::FlatWrite32((r3 + 24), r6);
}

loc_80176470:
{
    r0 = (r0 & 2048);
}

loc_80176474:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80176484;
    }
}

loc_80176478:
{
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r3 + 20), r0);
}

loc_80176484:
{
    r0 = (r4 & 2048);
}

loc_80176488:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80176498;
    }
}

loc_8017648C:
{
    r0 = MemoryInline::FlatRead32((r3 + 16));
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r3 + 16), r0);
}

loc_80176498:
{
    r0 = (r5 & 2048);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017649C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801764A0:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80176300 func_80176300 preserves=true fpr_mask=0x00000000
