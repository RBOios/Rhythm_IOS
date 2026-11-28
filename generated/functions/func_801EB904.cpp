#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EB904(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EB904;

loc_801EB904:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-1));
}

loc_801EB908:
{
    r8 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EB9E4;
    }
}

loc_801EB910:
{
    r7 = MemoryInline::FlatRead8((r3 + 196));
    r9 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_801EB91C:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EB9F0;
    }
}

loc_801EB920:
{
}

loc_801EB924:
{
    r5 = (r7 + -8);
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(8))) {
        goto loc_801EB9B4;
    }
}

loc_801EB92C:
{
    r6 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EB948;
    }
}

loc_801EB934:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801EB940:
{
    if ((static_cast<int32_t>(r7) > static_cast<int32_t>(r0))) {
        goto loc_801EB948;
    }
}

loc_801EB944:
{
    r6 = 1;
}

loc_801EB948:
{
}

loc_801EB94C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801EB9B4;
    }
}

loc_801EB950:
{
    r0 = (r5 + 7);
    r6 = r3;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801EB964:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_801EB9B4;
    }
}

loc_801EB968:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r6 + 10), 0, 142u, true, false);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r6 + 10));
    r9 = (r9 + 8);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 20u, (r6 + 30));
    r8 = (r8 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 40u, (r6 + 50));
    r8 = (r8 + r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 60u, (r6 + 70));
    r8 = (r8 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 80u, (r6 + 90));
    r8 = (r8 + r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 100u, (r6 + 110));
    r8 = (r8 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 120u, (r6 + 130));
    r8 = (r8 + r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 140u, (r6 + 150));
    r8 = (r8 + r4);
    r6 = (r6 + 160);
    r8 = (r8 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EB968;
    }
}

loc_801EB9B4:
{
    r5 = MemoryInline::FlatRead8((r3 + 196));
    r4 = (r9 * 20);
    r0 = (r5 - r9);
    r3 = (r3 + r4);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(r5));
}

loc_801EB9CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EB9F0;
    }
}

loc_801EB9D0:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r3 = (r3 + 20);
    r8 = (r8 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EB9D0;
    }
}

loc_801EB9E0:
{
    goto loc_801EB9F0;
}

loc_801EB9E4:
{
    r0 = (r4 * 20);
    r3 = (r3 + r0);
    r8 = MemoryInline::FlatRead16((r3 + 10));
}

loc_801EB9F0:
{
    r3 = r8;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003F9 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EB904 func_801EB904 preserves=true fpr_mask=0x00000000
