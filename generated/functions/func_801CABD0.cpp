#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CABD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801CABD0;

loc_801CABD0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r5 = MemoryInline::FlatRead32((r3 + 92));
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 88));
    r31 = r4;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801CABF8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801CAC04;
    }
}

loc_801CABFC:
{
    r3 = 1;
    goto loc_801CAD8C;
}

loc_801CAC04:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 24u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            r9 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r9 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 16));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 4u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r5 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 4));
            r5 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 8));
        }
    }
    r0 = (r0 - r9);
    r5 = (r5 - r7);
    r0 = (r5 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_801CAC24:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801CAC6C;
    }
}

loc_801CAC28:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = 8;
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 12));
    r4 = r30;
    r7 = (r7 - r6);
    r8 = MemoryInline::FlatRead32((r3 + 24));
    r6 = (r9 - r0);
    r0 = (r8 + r7);
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    r3 = r31;
    ctx->lr = 0x801CAC58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801CBBD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CAC5C:
{
    r3 = 2;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CAD8C;
    }
}

loc_801CAC64:
{
    r3 = 0;
    goto loc_801CAD8C;
}

loc_801CAC6C:
{
    r5 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 16));
    r28 = (r3 + 16);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 20));
    r27 = (r0 - r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(8));
}

loc_801CAC80:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801CACA4;
    }
}

loc_801CAC84:
{
    r4 = r5;
    r3 = r28;
    r5 = 8;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 16));
    r0 = (r3 + 8);
    MemoryInline::FlatWrite32((r31 + 16), r0);
    goto loc_801CACDC;
}

loc_801CACA4:
{
    r4 = r5;
    r3 = r28;
    r5 = r27;
    r29 = (8 - r27);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(8) >= static_cast<uint32_t>(r27) ? 1u : 0u) << 29);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r5 = r29;
    r3 = (r28 + r27);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r31 + 4));
    r3 = MemoryInline::FlatRead32((r31 + 20));
    r0 = (r0 + r29);
    MemoryInline::FlatWrite32((r31 + 16), r3);
    MemoryInline::FlatWrite32((r31 + 4), r0);
}

loc_801CACDC:
{
    r3 = MemoryInline::FlatRead32((r30 + 16));
    r0 = (r3 + -1196163072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(18258));
}

loc_801CACE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CAD20;
    }
}

loc_801CACEC:
{
    r0 = (r3 + -1179189248);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(20038));
}

loc_801CACF4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CAD2C;
    }
}

loc_801CACF8:
{
    r0 = (r3 + -1129119744);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16720));
}

loc_801CAD00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CAD38;
    }
}

loc_801CAD04:
{
    r0 = (r3 + -1129775104);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(17480));
}

loc_801CAD0C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CAD44;
    }
}

loc_801CAD10:
{
    r0 = (r3 + -1413939200);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(19536));
}

loc_801CAD18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CAD50;
    }
}

loc_801CAD1C:
{
    goto loc_801CAD5C;
}

loc_801CAD20:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_801CAD6C;
}

loc_801CAD2C:
{
    r0 = 3;
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_801CAD6C;
}

loc_801CAD38:
{
    r0 = 4;
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_801CAD6C;
}

loc_801CAD44:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_801CAD6C;
}

loc_801CAD50:
{
    r0 = 6;
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_801CAD6C;
}

loc_801CAD5C:
{
    r0 = 12;
    MemoryInline::FlatWrite32((r30 + 12), r0);
    r3 = 2;
    goto loc_801CAD8C;
}

loc_801CAD6C:
{
    r4 = MemoryInline::FlatRead32((r30 + 76));
    r3 = 3;
    r5 = MemoryInline::FlatRead32((r30 + 92));
    r0 = (r4 + 3);
    r4 = (r5 + 1);
    MemoryInline::FlatWrite32((r30 + 92), r4);
    r0 = (r0 & -4);
    MemoryInline::FlatWrite32((r30 + 76), r0);
}

loc_801CAD8C:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC001FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801CABD0 func_801CABD0 preserves=true fpr_mask=0x00000000
