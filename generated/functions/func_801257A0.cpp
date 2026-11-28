#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801257A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r8_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801257A0;

loc_801257A0:
{
    r7 = MemoryInline::FlatRead32((r3 + 8));
    r9 = MemoryInline::FlatRead32(r3);
    r0 = (r7 * 12);
    r8 = MemoryInline::FlatRead32((r9 + 4));
    r6 = (r8 + r0);
    // nop
}

loc_801257B8:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(r0));
}

loc_801257C0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801257D0;
    }
}

loc_801257C4:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r7));
}

loc_801257CC:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801257D8;
    }
}

loc_801257D0:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    return;
}

loc_801257D8:
{
    MemoryInline::FlatWrite32(r4, r9);
    MemoryInline::FlatWrite32((r4 + 4), r7);
    r0 = MemoryInline::FlatRead32(r6);
    r5 = (r0 & -16777216);
    r0 = (0 - r5);
    r0 = (r0 | r5);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    MemoryInline::FlatWrite32((r4 + 8), r0);
    r0 = MemoryInline::FlatRead32(r6);
    r5 = MemoryInline::FlatRead32((r9 + 16));
    r0 = (r0 & 16777215);
    r5 = (r5 + r0);
    MemoryInline::FlatWrite32((r4 + 12), r5);
    r0 = MemoryInline::FlatRead8(r5);
}

loc_80125814:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(46))) {
        goto loc_80125830;
    }
}

loc_80125818:
{
    r0 = MemoryInline::FlatRead8((r5 + 1));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80125830;
    }
}

loc_80125824:
{
    r6 = (r6 + 12);
    r7 = (r7 + 1);
    goto loc_801257B8;
}

loc_80125830:
{
    r4 = (r7 * 12);
    r8_addr_0 = (r8 + r4);
    r0 = MemoryInline::FlatRead32(r8_addr_0);
    r0 = (r0 & -16777216);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8012583C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012584C;
    }
}

loc_80125840:
{
    r4 = (r8 + r4);
    r0 = MemoryInline::FlatRead32((r4 + 8));
    goto loc_80125850;
}

loc_8012584C:
{
    r0 = (r7 + 1);
}

loc_80125850:
{
    MemoryInline::FlatWrite32((r3 + 8), r0);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003F9 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801257A0 func_801257A0 preserves=true fpr_mask=0x00000000
