#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BF530(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_addc_right_0 = 0;
    uint32_t r0_adde_left_0 = 0;
    uint32_t r0_ca_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BF530;

loc_800BF530:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x803D0000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    r4 = 10;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r3 = (r5 + 7072);
    // inline leaf 0x801DA7D8 (23 guest instruction(s))
    r5 = -1293680640;
    r11 = MemoryInline::FlatRead32((r3 + 12));
    r8 = (r5 + -11215);
    r10 = MemoryInline::FlatRead32((r3 + 8));
    r5 = 5308416;
    r6 = 1761804288;
    r0 = (r5 + -28995);
    r7 = (static_cast<uint32_t>((static_cast<uint64_t>(r11) * static_cast<uint64_t>(r8)) >> 32));
    r9 = (r6 + 31154);
    r6 = 0;
    r5 = (r10 * r8);
    r8 = (r11 * r8);
    r7 = (r7 + r5);
    r0_addc_right_0 = r0;
    r0 = (r8 + r0_addc_right_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r8)) + static_cast<uint64_t>(static_cast<uint32_t>(r0_addc_right_0)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    r5 = (r11 * r9);
    r0 = (r7 + r5);
    r0_adde_left_0 = r0;
    r0_ca_0 = (xer >> 29) & 1u;
    r0 = (r0_adde_left_0 + r6);
    r0 = (r0 + r0_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_adde_left_0)) + static_cast<uint64_t>(static_cast<uint32_t>(r6)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r4)) >> 32));
    r3 = (r6 * r4);
    r3 = (r0 + r3);
    // end of inlined leaf 0x801DA7D8
    SetCRResident(cr, xer, 1, static_cast<uint32_t>(r31), static_cast<uint32_t>(30));
}

loc_800BF560:
{
    r4 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_800BF5B4;
    }
}

loc_800BF568:
{
}

loc_800BF56C:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(2))) {
        goto loc_800BF594;
    }
}

loc_800BF570:
{
    r0 = (r3 + -3);
}

loc_800BF578:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_800BF59C;
    }
}

loc_800BF57C:
{
    r0 = (r3 + -6);
}

loc_800BF584:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_800BF5A4;
    }
}

loc_800BF588:
{
}

loc_800BF58C:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(9))) {
        goto loc_800BF5AC;
    }
}

loc_800BF590:
{
    goto loc_800BF634;
}

loc_800BF594:
{
    r4 = 23;
    goto loc_800BF634;
}

loc_800BF59C:
{
    r4 = 22;
    goto loc_800BF634;
}

loc_800BF5A4:
{
    r4 = 24;
    goto loc_800BF634;
}

loc_800BF5AC:
{
    r4 = 25;
    goto loc_800BF634;
}

loc_800BF5B4:
{
}

loc_800BF5B8:
{
    if ((static_cast<uint32_t>(r31) < static_cast<uint32_t>(20))) {
        goto loc_800BF5FC;
    }
}

loc_800BF5BC:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_800BF5FC;
    }
}

loc_800BF5C0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
}

loc_800BF5C4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800BF5D0;
    }
}

loc_800BF5C8:
{
    r4 = 23;
    goto loc_800BF634;
}

loc_800BF5D0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BF5E4;
    }
}

loc_800BF5D4:
{
}

loc_800BF5D8:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(8))) {
        goto loc_800BF5E4;
    }
}

loc_800BF5DC:
{
    r4 = 22;
    goto loc_800BF634;
}

loc_800BF5E4:
{
}

loc_800BF5E8:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(8))) {
        goto loc_800BF634;
    }
}

loc_800BF5EC:
{
}

loc_800BF5F0:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(10))) {
        goto loc_800BF634;
    }
}

loc_800BF5F4:
{
    r4 = 24;
    goto loc_800BF634;
}

loc_800BF5FC:
{
}

loc_800BF600:
{
    if ((static_cast<uint32_t>(r31) < static_cast<uint32_t>(10))) {
        goto loc_800BF630;
    }
}

loc_800BF604:
{
}

loc_800BF608:
{
    if ((static_cast<uint32_t>(r31) >= static_cast<uint32_t>(20))) {
        goto loc_800BF630;
    }
}

loc_800BF60C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
}

loc_800BF610:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800BF61C;
    }
}

loc_800BF614:
{
    r4 = 23;
    goto loc_800BF634;
}

loc_800BF61C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BF634;
    }
}

loc_800BF620:
{
}

loc_800BF624:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(10))) {
        goto loc_800BF634;
    }
}

loc_800BF628:
{
    r4 = 22;
    goto loc_800BF634;
}

loc_800BF630:
{
    r4 = 23;
}

loc_800BF634:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(22));
}

loc_800BF638:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF650;
    }
}

loc_800BF63C:
{
    r3 = (r4 + 65536);
    r0 = (r3 + -24);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800BF64C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800BF658;
    }
}

loc_800BF650:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 76), static_cast<uint8_t>(r0));
}

loc_800BF658:
{
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r3 = r4;
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000001B gpr_write=0xC0000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800BF530 func_800BF530 preserves=true fpr_mask=0x00000000
