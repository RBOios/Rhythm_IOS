#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800197E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800197E0;

loc_800197E0:
{
    r6 = 0x80200000u;
    r8 = MemoryInline::FlatRead8((r3 + 81));
    r6 = (r6 + 2960);
    r9 = MemoryInline::FlatRead8((r3 + 82));
    r10 = MemoryInline::FlatRead8((r3 + 83));
    ctr = r4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800197FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80019850;
    }
}

loc_80019800:
{
    r0 = (r9 & 255);
    r10 = (r10 + 1);
    r7 = (r8 * 600);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r4 = (r4_rot_2 & 1020);
    r5 = (r0 * 200);
    r0 = (r6 + r7);
    r0 = (r5 + r0);
    r4_addr_2 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(46));
}

loc_80019824:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001984C;
    }
}

loc_80019828:
{
    r9 = (r9 + 1);
    r0 = (r9 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80019834:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8001983C;
    }
}

loc_80019838:
{
    r9 = 2;
}

loc_8001983C:
{
    r0 = (r9 & 255);
    r10 = 0;
    r4 = (r3 + r0);
    r8 = MemoryInline::FlatRead8((r4 + 84));
}

loc_8001984C:
{
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80019800;
    }
}

loc_80019850:
{
    r0 = (r9 & 255);
    r5 = 0x80200000u;
    r6 = (r8 * 600);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & 1020);
    r5 = (r5 + 2960);
    r4 = (r0 * 200);
    r0 = (r5 + r6);
    r0 = (r4 + r0);
    r3_addr_0 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007F9 gpr_write=0x000007F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800197E0 func_800197E0 preserves=true fpr_mask=0x00000000
