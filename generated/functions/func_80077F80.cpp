#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80077F80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r9_addic_src_0 = 0;
    uint32_t r9_addic_src_1 = 0;
    uint32_t r9_addic_src_2 = 0;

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

    goto loc_80077F80;

loc_80077F80:
{
    r6 = 0;
    r7 = 0;
    r8 = 0;
    r9 = 4;
    r0 = 2;
}

loc_80077F94:
{
    r5 = r9;
    r10 = 0;
    ctr = r0;
}

loc_80077FA0:
{
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r4 = (r4_rot_3 & 510);
    r4 = (r3 + r4);
    r4 = MemoryInline::FlatRead16((r4 + 62));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80077FB0:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(0))) {
        goto loc_80077FC0;
    }
}

loc_80077FB4:
{
    r4 = (r6 + r4);
    r7 = (r7 + 1);
    r6 = (r4 + 50);
}

loc_80077FC0:
{
    r5 = (r5 + 5);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r4 = (r4_rot_4 & 510);
    r4 = (r3 + r4);
    r4 = MemoryInline::FlatRead16((r4 + 62));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80077FD4:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(0))) {
        goto loc_80077FE4;
    }
}

loc_80077FD8:
{
    r4 = (r6 + r4);
    r7 = (r7 + 1);
    r6 = (r4 + 50);
}

loc_80077FE4:
{
    r5 = (r5 + 5);
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r4 = (r4_rot_5 & 510);
    r4 = (r3 + r4);
    r4 = MemoryInline::FlatRead16((r4 + 62));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80077FF8:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(0))) {
        goto loc_80078008;
    }
}

loc_80077FFC:
{
    r4 = (r6 + r4);
    r7 = (r7 + 1);
    r6 = (r4 + 50);
}

loc_80078008:
{
    r5 = (r5 + 5);
    r4_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r4 = (r4_rot_6 & 510);
    r4 = (r3 + r4);
    r4 = MemoryInline::FlatRead16((r4 + 62));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_8007801C:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(0))) {
        goto loc_8007802C;
    }
}

loc_80078020:
{
    r4 = (r6 + r4);
    r7 = (r7 + 1);
    r6 = (r4 + 50);
}

loc_8007802C:
{
    r5 = (r5 + 5);
    r4_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r4 = (r4_rot_7 & 510);
    r4 = (r3 + r4);
    r4 = MemoryInline::FlatRead16((r4 + 62));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80078040:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(0))) {
        goto loc_80078050;
    }
}

loc_80078044:
{
    r4 = (r6 + r4);
    r7 = (r7 + 1);
    r6 = (r4 + 50);
}

loc_80078050:
{
    r5 = (r5 + 5);
    r10 = (r10 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80077FA0;
    }
}

loc_8007805C:
{
    r9_addic_src_2 = r9;
    r9 = (r9_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r9_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80078060:
{
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_80077F94;
    }
}

loc_80078064:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_80078068:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800780E0;
    }
}

loc_8007806C:
{
    r0 = PPC_Divw(static_cast<int32_t>(r6), static_cast<int32_t>(r7));
    r3 = 1374420992;
    r4 = (r7 + -1);
    r5 = (r3 + -31457);
    r3 = (r4 * 70);
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r5)) * static_cast<int64_t>(static_cast<int32_t>(r3))) >> 32));
    r3 = (static_cast<int32_t>(r3) >> 4);
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r5)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    r4_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r4 = (r4_rot_8 & 1);
    r5 = (r3 + r4);
    r0 = (static_cast<int32_t>(r0) >> 5);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    r0 = (r0 + r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800780AC;
    }
}

loc_800780A4:
{
    r4 = 0;
    goto loc_800780BC;
}

loc_800780AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(100));
}

loc_800780B0:
{
    r4 = 100;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800780BC;
    }
}

loc_800780B8:
{
    r4 = r0;
}

loc_800780BC:
{
    r0 = (r5 + 50);
    r3 = 1374420992;
    r0 = (r4 * r0);
    r3 = (r3 + -31457);
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r3)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 5);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    r3 = (r0 + r3);
    r8 = (r3 + 20);
}

loc_800780E0:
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
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007F9 gpr_write=0x000007F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80077F80 func_80077F80 preserves=true fpr_mask=0x00000000
