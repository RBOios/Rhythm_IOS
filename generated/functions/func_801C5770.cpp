#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C5770(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_801C58EC_loc_0 = 0;
    uint32_t addr_lfsx_801C5908_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r5_ca_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801C5770;

loc_801C5770:
{
    r5 = (3071 - r3);
    r0 = 3072;
    r5 = PPC_Divwu(static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801C5780:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1168));
    r6 = 0;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_801C57C4;
    }
}

loc_801C578C:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r4 = (r4_rot_1 & 536870911);
}

loc_801C5790:
{
    r0 = (r5 * 3072);
    ctr = r4;
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801C57B0;
    }
}

loc_801C579C:
{
    // nop
}

loc_801C57A0:
{
    r6 = (r6 + -8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C57A0;
    }
}

loc_801C57A8:
{
    r5 = (r5 & 7);
}

loc_801C57AC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801C57C0;
    }
}

loc_801C57B0:
{
    ctr = r5;
    // nop
}

loc_801C57B8:
{
    r6 = (r6 + -1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C57B8;
    }
}

loc_801C57C0:
{
    r3 = (r3 + r0);
}

loc_801C57C4:
{
    r0 = 3072;
}

loc_801C57CC:
{
    r5 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(3072))) {
        goto loc_801C580C;
    }
}

loc_801C57D4:
{
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r4 = (r4_rot_3 & 536870911);
}

loc_801C57D8:
{
    r0 = (r5 * -3072);
    ctr = r4;
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801C57F8;
    }
}

loc_801C57E4:
{
    // nop
}

loc_801C57E8:
{
    r6 = (r6 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C57E8;
    }
}

loc_801C57F0:
{
    r5 = (r5 & 7);
}

loc_801C57F4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801C5808;
    }
}

loc_801C57F8:
{
    ctr = r5;
    // nop
}

loc_801C5800:
{
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C5800;
    }
}

loc_801C5808:
{
    r3 = (r3 + r0);
}

loc_801C580C:
{
}

loc_801C5810:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1172));
    r5 = r6;
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801C586C;
    }
}

loc_801C581C:
{
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(29));
    r4 = (r4_rot_5 & 536870911);
}

loc_801C5820:
{
    r0 = (0 - r6);
    ctr = r4;
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801C5858;
    }
}

loc_801C582C:
{
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C582C;
    }
}

loc_801C5850:
{
    r5 = (r6 & 7);
}

loc_801C5854:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801C5868;
    }
}

loc_801C5858:
{
    ctr = r5;
    // nop
}

loc_801C5860:
{
    f1.d = PpcFmulsInline(f1.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C5860;
    }
}

loc_801C5868:
{
    r6 = (r6 + r0);
}

loc_801C586C:
{
}

loc_801C5870:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1176));
    r4 = (0 - r6);
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(0))) {
        goto loc_801C58C0;
    }
}

loc_801C587C:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
}

loc_801C5880:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C58B4;
    }
}

loc_801C5888:
{
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C5888;
    }
}

loc_801C58AC:
{
    r4 = (r4 & 7);
}

loc_801C58B0:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801C58C0;
    }
}

loc_801C58B4:
{
    ctr = r4;
}

loc_801C58B8:
{
    f1.d = PpcFmulsInline(f1.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C58B8;
    }
}

loc_801C58C0:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(8) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r3) >> 8);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_3 & -16777216);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    r0 = (r0 - r3);
    r5_ca_0 = (xer >> 29) & 1u;
    r5 = (r4 + r5_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4)) + static_cast<uint64_t>(static_cast<uint32_t>(0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_4 & -1);
    r3 = (r0 + r3);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801C58F4;
    }
}

loc_801C58E0:
{
    r4 = 0x802E0000u;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r4 = (r4 + 9400);
    addr_lfsx_801C58EC_loc_0 = (r4 + r0);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801C58EC_loc_0);
    f1.d = PpcFmulsInline(f1.d, f0.d);
}

loc_801C58F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801C58F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801C58FC:
{
    r4 = 0x802E0000u;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r4 = (r4 + 9448);
    addr_lfsx_801C5908_loc_0 = (r4 + r0);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801C5908_loc_0);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007D gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801C5770 func_801C5770 preserves=true fpr_mask=0x00000000
