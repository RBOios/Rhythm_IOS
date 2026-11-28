#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801047AC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801047AC;

loc_801047AC:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r3;
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite32((r4 + 8), r0);
    r4 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80104714u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801047E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80104944;
    }
}

loc_801047E4:
{
    r0 = MemoryInline::FlatRead32((r1 + 16));
    r3 = 715849728;
    MemoryInline::FlatWrite32((r31 + 12), r0);
    r3 = (r3 + -21845);
    r7 = 0;
    r0 = MemoryInline::FlatRead32((r1 + 24));
    MemoryInline::FlatWrite32((r31 + 16), r0);
    r0 = MemoryInline::FlatRead32((r1 + 32));
    MemoryInline::FlatWrite32((r31 + 20), r0);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    r4 = MemoryInline::FlatRead32((r1 + 16));
    r0 = (r0 - r5);
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r3)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    r0 = (r30 - r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 1);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    r9 = (r3 + r4);
}

loc_8010482C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r9));
}

loc_80104830:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80104944;
    }
}

loc_80104834:
{
    r4 = (r7 + r9);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    r3 = (r3 + r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r3) >> 1);
    r3 = (r8 * 12);
    r5_addr_2 = (r5 + r3);
    r4 = MemoryInline::FlatRead32(r5_addr_2);
    r6 = (r5 + r3);
}

loc_80104854:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r4))) {
        goto loc_80104860;
    }
}

loc_80104858:
{
    r9 = (r8 + -1);
    goto loc_8010482C;
}

loc_80104860:
{
    r3 = MemoryInline::FlatRead32((r6 + 4));
    r3 = (r3 & 2147483647);
    r3 = (r4 + r3);
}

loc_80104870:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(r3))) {
        goto loc_8010487C;
    }
}

loc_80104874:
{
    r7 = (r8 + 1);
    goto loc_8010482C;
}

loc_8010487C:
{
    r3 = MemoryInline::FlatRead32((r1 + 16));
    r3 = (r3 + r4);
    MemoryInline::FlatWrite32((r31 + 4), r3);
    r3 = MemoryInline::FlatRead32((r6 + 4));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_3 & 1);
}

loc_80104890:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010489C;
    }
}

loc_80104894:
{
    r5 = (r6 + 8);
    goto loc_801048A8;
}

loc_8010489C:
{
    r4 = MemoryInline::FlatRead32((r1 + 24));
    r3 = MemoryInline::FlatRead32((r6 + 8));
    r5 = (r4 + r3);
}

loc_801048A8:
{
    MemoryInline::FlatWrite32(r31, r5);
    r3 = MemoryInline::FlatRead16(r5);
    r4 = MemoryInline::FlatRead32(r6);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r3 = (r3_rot_4 & 1);
}

loc_801048B8:
{
    r0 = (r0 - r4);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80104908;
    }
}

loc_801048C0:
{
    r6 = (r5 + 4);
    goto loc_801048F8;
}

loc_801048C8:
{
    r3 = MemoryInline::FlatRead16((r6 + 4));
}

loc_801048D0:
{
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_6 & -4);
    r3 = (r4 + r3);
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(r0))) {
        goto loc_801048F4;
    }
}

loc_801048DC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801048E0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801048F4;
    }
}

loc_801048E4:
{
    r0 = MemoryInline::FlatRead16((r6 + 6));
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104944;
}

loc_801048F4:
{
    r6 = (r6 + 8);
}

loc_801048F8:
{
    r4 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80104900:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801048C8;
    }
}

loc_80104904:
{
    goto loc_80104944;
}

loc_80104908:
{
    r4 = (r5 + 2);
    goto loc_80104938;
}

loc_80104910:
{
}

loc_80104914:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(r0))) {
        goto loc_80104934;
    }
}

loc_80104918:
{
    r3 = MemoryInline::FlatRead16((r4 + 2));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80104920:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80104934;
    }
}

loc_80104924:
{
    r0 = MemoryInline::FlatRead16((r4 + 4));
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104944;
}

loc_80104934:
{
    r4 = (r4 + 6);
}

loc_80104938:
{
    r3 = MemoryInline::FlatRead16(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80104940:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80104910;
    }
}

loc_80104944:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00003FB gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801047AC func_801047AC preserves=true fpr_mask=0x00000000
