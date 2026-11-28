#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D25DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D25DC;

loc_800D25DC:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 28), 0, 40u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 36));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 40));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r3 + 44));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r3 + 48));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r3 + 52));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 56));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r3 + 60));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r3 + 64));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 28));
    // inline leaf 0x800D06D4 (8 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 220));
    r3 = 60;
    r0 = (60 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(60) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r3 = (r3 | ~r4);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_0 & 2147483647);
    r0 = (r3 - r0);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    // end of inlined leaf 0x800D06D4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D267C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D2698;
    }
}

loc_800D2680:
{
    r3 = MemoryInline::FlatRead32((r31 + 44));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    goto loc_800D2708;
}

loc_800D2698:
{
    r3 = MemoryInline::FlatRead32((r31 + 28));
    // inline leaf 0x800D06F4 (7 guest instruction(s))
}

loc_inl1_0x800D06F4:
{
    r4 = MemoryInline::FlatRead32((r3 + 220));
    r3 = 0;
    r0 = (r4 + -61);
}

loc_inl1_0x800D0704:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(19))) {
        goto loc_inl1_return;
    }
}

loc_inl1_0x800D0708:
{
    r3 = 1;
    goto loc_inl1_cont_800D06F4;
}

loc_inl1_return:
{
}

loc_inl1_cont_800D06F4:
{
    // end of inlined leaf 0x800D06F4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D26A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D26C0;
    }
}

loc_800D26A8:
{
    r3 = MemoryInline::FlatRead32((r31 + 40));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    goto loc_800D2708;
}

loc_800D26C0:
{
    r3 = MemoryInline::FlatRead32((r31 + 28));
    // inline leaf 0x800D0710 (6 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 220));
    r0 = (r3 ^ 80);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x800D0710
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D26CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D2708;
    }
}

loc_800D26D0:
{
    r3 = MemoryInline::FlatRead32((r31 + 36));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 28));
    r0 = MemoryInline::FlatRead8((r3 + 206));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D26F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D2708;
    }
}

loc_800D26F4:
{
    r3 = MemoryInline::FlatRead32((r31 + 48));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
}

loc_800D2708:
{
    r31 = MemoryInline::FlatRead32((r31 + 8));
    r4 = 0;
    r3 = r31;
    // inline leaf 0x801D9F64 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 28), r4);
    // end of inlined leaf 0x801D9F64
    r3 = r31;
    ctx->lr = 0x800D2720u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DA0DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 24), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 27), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800D25DC func_800D25DC preserves=true fpr_mask=0x00000000
