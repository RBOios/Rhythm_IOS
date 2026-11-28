#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80156680(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r31_addr_4 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80156680;

loc_80156680:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -32), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r31 = 0x803B0000u;
    r26 = r3;
    r31 = (r31 + -26184);
    r27 = r4;
    r0 = MemoryInline::FlatRead8((r31 + 1024));
    r28 = r5;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801566B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801566BC;
    }
}

loc_801566B4:
{
    r3 = 1;
    goto loc_801567F8;
}

loc_801566BC:
{
    r29 = 0;
}

loc_801566C0:
{
    r3 = r26;
    r4 = (r31 + 1);
    r5 = 6;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801566D4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801566E8;
    }
}

loc_801566D8:
{
    r29 = (r29 + 1);
    r31 = (r31 + 52);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(16));
}

loc_801566E4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801566C0;
    }
}

loc_801566E8:
{
}

loc_801566EC:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(16))) {
        goto loc_8015678C;
    }
}

loc_801566F0:
{
    r3 = 0x803B0000u;
    r0 = 2;
    r3 = (r3 + -26184);
    r29 = 0;
    ctr = r0;
}

loc_80156704:
{
    r0 = MemoryInline::FlatRead8(r3);
}

loc_8015670C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015678C;
    }
}

loc_80156710:
{
    r0 = MemoryInline::FlatRead8((r3 + 52));
    r29 = (r29 + 1);
}

loc_8015671C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015678C;
    }
}

loc_80156720:
{
    r0 = MemoryInline::FlatRead8((r3 + 104));
    r29 = (r29 + 1);
}

loc_8015672C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015678C;
    }
}

loc_80156730:
{
    r0 = MemoryInline::FlatRead8((r3 + 156));
    r29 = (r29 + 1);
}

loc_8015673C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015678C;
    }
}

loc_80156740:
{
    r0 = MemoryInline::FlatRead8((r3 + 208));
    r29 = (r29 + 1);
}

loc_8015674C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015678C;
    }
}

loc_80156750:
{
    r0 = MemoryInline::FlatRead8((r3 + 260));
    r29 = (r29 + 1);
}

loc_8015675C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015678C;
    }
}

loc_80156760:
{
    r0 = MemoryInline::FlatRead8((r3 + 312));
    r29 = (r29 + 1);
}

loc_8015676C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015678C;
    }
}

loc_80156770:
{
    r0 = MemoryInline::FlatRead8((r3 + 364));
    r29 = (r29 + 1);
}

loc_8015677C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015678C;
    }
}

loc_80156780:
{
    r3 = (r3 + 416);
    r29 = (r29 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80156704;
    }
}

loc_8015678C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(16));
}

loc_80156790:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015679C;
    }
}

loc_80156794:
{
    r3 = 3;
    goto loc_801567F8;
}

loc_8015679C:
{
    r30 = (r29 * 52);
    r31 = 0x803B0000u;
    r31 = (r31 + -26184);
    r31_addr_1 = (r31 + r30);
    r0 = MemoryInline::FlatRead8(r31_addr_1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801567B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801567E0;
    }
}

loc_801567B4:
{
    r0 = 1;
    r3 = (r31 + r30);
    r31_addr_2 = (r31 + r30);
    MemoryInline::FlatWrite8(r31_addr_2, static_cast<uint8_t>(r0));
    r4 = r26;
    r3 = (r3 + 1);
    r5 = 6;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = (r31 + r30);
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 10), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r0));
}

loc_801567E0:
{
    r4 = 0x803B0000u;
    r3 = 0;
    r4 = (r4 + -26184);
    r4 = (r4 + r30);
    MemoryInline::FlatWrite16((r4 + 8), static_cast<uint16_t>(r27));
    MemoryInline::FlatWrite8(r28, static_cast<uint8_t>(r29));
}

loc_801567F8:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC001FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80156680 func_80156680 preserves=true fpr_mask=0x00000000
