#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80104714(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80104714;

loc_80104714:
{
    r6 = 0x80360000u;
    r0 = 32;
    r6 = (r6 + 21608);
    ctr = r0;
}

loc_80104724:
{
    r0 = MemoryInline::FlatRead32((r6 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010472C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010479C;
    }
}

loc_80104730:
{
    r7 = MemoryInline::FlatRead32(r6);
}

loc_80104734:
{
    r0 = MemoryInline::FlatRead32((r7 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010473C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010479C;
    }
}

loc_80104740:
{
    r5 = MemoryInline::FlatRead32((r7 + 8));
}

loc_80104748:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r5))) {
        goto loc_80104794;
    }
}

loc_8010474C:
{
    r0 = (r5 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80104754:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80104794;
    }
}

loc_80104758:
{
    r3 = MemoryInline::FlatRead32(r7);
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r4, r3);
    r3 = 1;
    r5 = MemoryInline::FlatRead32((r7 + 4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r4 + 4), r5);
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r4 + 8), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r4 + 12), r0);
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r4 + 16), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 20u, (r4 + 20), r0);
    r0 = MemoryInline::FlatRead32((r6 + 4));
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r4 + 24), r0);
    r0 = MemoryInline::FlatRead32((r6 + 8));
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r4 + 28), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_80104794:
{
    r7 = (r7 + 16);
    goto loc_80104734;
}

loc_8010479C:
{
    r6 = (r6 + 12);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80104724;
    }
}

loc_801047A4:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80104714 func_80104714 preserves=true fpr_mask=0x00000000
