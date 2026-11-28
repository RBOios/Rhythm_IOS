#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B93E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r30_addr_2 = 0;
    uint32_t r30_addr_3 = 0;
    uint32_t r30_addr_4 = 0;
    uint32_t r30_addr_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801B93E0;

loc_801B93E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801B93EC:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B9418;
    }
}

loc_801B9410:
{
    r3 = -1;
    goto loc_801B950C;
}

loc_801B9418:
{
    r3 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801B9424:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B9430;
    }
}

loc_801B9428:
{
    r3 = -1;
    goto loc_801B950C;
}

loc_801B9430:
{
    r0 = (r3 * 20);
    r3 = r30;
    r4 = (r4 + r0);
    r31 = (r4 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801034D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r5 = 1;
    goto loc_801B9494;
}

loc_801B9450:
{
    r0 = MemoryInline::FlatRead16((r31 + 2));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(3) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r0) >> 3);
    r6 = (r0 & 7);
}

loc_801B9460:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801B9484;
    }
}

loc_801B9464:
{
    r30_addr_2 = (r30 + r4);
    r0 = MemoryInline::FlatRead8(r30_addr_2);
    r4 = (7 - r6);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(7) >= static_cast<uint32_t>(r6) ? 1u : 0u) << 29);
    r4 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r4 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801B9484;
    }
}

loc_801B947C:
{
    r0 = MemoryInline::FlatRead32((r31 + 8));
    goto loc_801B9488;
}

loc_801B9484:
{
    r0 = MemoryInline::FlatRead32((r31 + 4));
}

loc_801B9488:
{
    r0 = (r0 * 20);
    r4 = (r29 + r0);
    r31 = (r4 + 8);
}

loc_801B9494:
{
    r0 = MemoryInline::FlatRead16(r31);
    r0 = (r0 & 1);
}

loc_801B949C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801B9450;
    }
}

loc_801B94A0:
{
    r3 = MemoryInline::FlatRead32((r31 + 12));
    r0 = (r3 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801B94AC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B94B8;
    }
}

loc_801B94B0:
{
    r4 = 0;
    goto loc_801B94F0;
}

loc_801B94B8:
{
    r5 = MemoryInline::FlatRead32((r28 + 48));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801B94C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B94CC;
    }
}

loc_801B94C4:
{
    r4 = 0;
    goto loc_801B94F0;
}

loc_801B94CC:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = MemoryInline::FlatRead32((r28 + 44));
    r3 = (r5 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B94E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B94EC;
    }
}

loc_801B94E4:
{
    r4 = 0;
    goto loc_801B94F0;
}

loc_801B94EC:
{
    r4 = (r0 + r4);
}

loc_801B94F0:
{
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A2D4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B94FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B9508;
    }
}

loc_801B9500:
{
    r3 = MemoryInline::FlatRead32((r31 + 16));
    goto loc_801B950C;
}

loc_801B9508:
{
    r3 = -1;
}

loc_801B950C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00001FB gpr_write=0xF00001FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801B93E0 func_801B93E0 preserves=true fpr_mask=0x00000000
