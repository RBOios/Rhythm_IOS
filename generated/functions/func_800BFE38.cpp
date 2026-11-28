#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BFE38(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BFE38;

loc_800BFE38:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead8((r13 + -27144));
}

loc_800BFE54:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_800BFE90;
    }
}

loc_800BFE58:
{
    r0 = MemoryInline::FlatRead32((r13 + -30136));
}

loc_800BFE60:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(0))) {
        goto loc_800BFE90;
    }
}

loc_800BFE64:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800BFE68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BFE80;
    }
}

loc_800BFE6C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    r4 = (r0 & 255);
    // inline leaf 0x801D6B20 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & 1020);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    // end of inlined leaf 0x801D6B20
    ctx->lr = 0x800BFE7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800833BCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800BFE90;
}

loc_800BFE80:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    r4 = (r0 & 255);
    // inline leaf 0x801D6B20 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 1020);
    r3_addr_2 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_2);
    // end of inlined leaf 0x801D6B20
    ctx->lr = 0x800BFE90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80083324u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800BFE90:
{
    r0 = MemoryInline::FlatRead32((r13 + -30132));
    MemoryInline::FlatWrite8((r13 + -27144), static_cast<uint8_t>(r31));
}

loc_800BFE9C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(0))) {
        goto loc_800BFEB0;
    }
}

loc_800BFEA0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    r4 = (r0 & 255);
    // inline leaf 0x801D6B20 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & 1020);
    r3_addr_4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_4);
    // end of inlined leaf 0x801D6B20
    MemoryInline::FlatWrite8((r3 + 52), static_cast<uint8_t>(r31));
}

loc_800BFEB0:
{
    r31 = 0;
    goto loc_800BFFB0;
}

loc_800BFEB8:
{
    r4 = (r31 & 255);
    // inline leaf 0x801D6B20 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & 1020);
    r3_addr_7 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_7);
    // end of inlined leaf 0x801D6B20
    r4 = 0;
    r5 = (r13 + -30088);
    r6 = (r13 + -32728);
    r7 = 0;
    ctx->lr = 0x800BFED4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80103C6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800BFED8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BFFAC;
    }
}

loc_800BFEDC:
{
    r8 = MemoryInline::FlatRead8((r13 + -27144));
    r7 = 0;
    r6 = (r7 * 56);
    r0 = 12;
    r5 = (0 - r8);
    r7 = 8;
    r5 = (r5 | r8);
    r4 = 0;
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r5) >> 31);
    r9 = (r3 + r6);
    r5 = (r5 + 275);
    r8 = (r5 & 65535);
    guest_range_0 = MemoryInline::ResolveRangeHost((r9 + 80), 0, 396u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r9 + 80), r8);
    r5 = (r4 * 56);
    r4 = 6;
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r9 + 136), r8);
    MemoryInline::WriteResolved32(guest_range_0, 112u, (r9 + 192), r8);
    r6 = (r7 * 56);
    r7 = (r3 + r5);
    MemoryInline::WriteResolved32(guest_range_0, 168u, (r9 + 248), r8);
    r5 = (r4 * 56);
    MemoryInline::WriteResolved32(guest_range_0, 224u, (r9 + 304), r8);
    MemoryInline::WriteResolved32(guest_range_0, 280u, (r9 + 360), r8);
    r0 = (r0 * 56);
    MemoryInline::WriteResolved32(guest_range_0, 336u, (r9 + 416), r8);
    r4 = (r3 + r0);
    MemoryInline::WriteResolved32(guest_range_0, 392u, (r9 + 472), r8);
    r9 = (r3 + r6);
    guest_range_1 = MemoryInline::ResolveRangeHost((r9 + 80), 0, 396u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r9 + 80), r8);
    MemoryInline::WriteResolved32(guest_range_1, 56u, (r9 + 136), r8);
    MemoryInline::WriteResolved32(guest_range_1, 112u, (r9 + 192), r8);
    MemoryInline::WriteResolved32(guest_range_1, 168u, (r9 + 248), r8);
    MemoryInline::WriteResolved32(guest_range_1, 224u, (r9 + 304), r8);
    MemoryInline::WriteResolved32(guest_range_1, 280u, (r9 + 360), r8);
    MemoryInline::WriteResolved32(guest_range_1, 336u, (r9 + 416), r8);
    MemoryInline::WriteResolved32(guest_range_1, 392u, (r9 + 472), r8);
    MemoryInline::FlatWrite32((r7 + 976), r8);
    MemoryInline::FlatWrite32((r7 + 1032), r8);
    MemoryInline::FlatWrite32((r7 + 1088), r8);
    MemoryInline::FlatWrite32((r7 + 1144), r8);
    MemoryInline::FlatWrite32((r7 + 1200), r8);
    MemoryInline::FlatWrite32((r7 + 1256), r8);
    r7 = (r3 + r5);
    MemoryInline::FlatWrite32((r7 + 976), r8);
    MemoryInline::FlatWrite32((r7 + 1032), r8);
    MemoryInline::FlatWrite32((r7 + 1088), r8);
    MemoryInline::FlatWrite32((r7 + 1144), r8);
    MemoryInline::FlatWrite32((r7 + 1200), r8);
    MemoryInline::FlatWrite32((r7 + 1256), r8);
    MemoryInline::FlatWrite32((r4 + 976), r8);
    MemoryInline::FlatWrite32((r3 + 1816), r8);
    goto loc_800BFFC4;
}

loc_800BFFAC:
{
    r31 = (r31 + 1);
}

loc_800BFFB0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    r4 = (r31 & 255);
    r0 = MemoryInline::FlatRead8((r3 + 81));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_800BFFC0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BFEB8;
    }
}

loc_800BFFC4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800BFE38 func_800BFE38 preserves=true fpr_mask=0x00000000
