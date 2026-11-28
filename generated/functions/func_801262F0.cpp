#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801262F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801262F0;

loc_801262F0:
{
    r0 = MemoryInline::FlatRead16((r13 + -25070));
    r4 = 0x80370000u;
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
    r4 = (r4 + 17040);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
}

loc_80126304:
{
    r4_addr_0 = (r4 + r3);
    r7 = MemoryInline::FlatRead32(r4_addr_0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8012630C:
{
    r0 = MemoryInline::FlatRead16((r7 + 2940));
    r3 = 1717960704;
    r6 = MemoryInline::FlatRead8((r7 + 2939));
    r4 = (r3 + 26215);
    r3 = (r0 * 100);
    r0 = 100;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -8);
    r5 = (r5 + r6);
    r5 = (r5 & 65535);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r3 = (r3_rot_1 & 65535);
    r5 = (r5 + r3);
    r3 = (r5 & 65535);
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r4)) * static_cast<int64_t>(static_cast<int32_t>(r3))) >> 32));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 2);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    r3 = (r3 + r4);
    r5 = (r3 & 65535);
}

loc_80126354:
{
    if ((static_cast<uint32_t>(r5) > static_cast<uint32_t>(100))) {
        goto loc_8012635C;
    }
}

loc_80126358:
{
    r0 = r5;
}

loc_8012635C:
{
    MemoryInline::FlatWrite8((r7 + 2939), static_cast<uint8_t>(r0));
    r4 = 0;
    r3 = (r0 & 65535);
    MemoryInline::FlatWrite16((r7 + 2940), static_cast<uint16_t>(r4));
    r0 = MemoryInline::FlatRead8((r7 + 2321));
}

loc_80126374:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801263B8;
    }
}

loc_80126378:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(85));
}

loc_8012637C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8012638C;
    }
}

loc_80126380:
{
    MemoryInline::FlatWrite8((r7 + 2321), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r7 + 2322), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8012638C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(80));
}

loc_80126390:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_80126394:
{
    r3 = MemoryInline::FlatRead8((r7 + 2322));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r7 + 2322), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
}

loc_801263A8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_801263AC:
{
    MemoryInline::FlatWrite8((r7 + 2321), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r7 + 2322), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801263B8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(75));
}

loc_801263BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801263D0;
    }
}

loc_801263C0:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r7 + 2321), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r7 + 2322), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_801263D0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(80));
}

loc_801263D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_801263D8:
{
    r3 = MemoryInline::FlatRead8((r7 + 2322));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r7 + 2322), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801263EC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_801263F0:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r7 + 2321), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r7 + 2322), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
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
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000020F9 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801262F0 func_801262F0 preserves=true fpr_mask=0x00000000
