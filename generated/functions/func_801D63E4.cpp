#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D63E4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D63E4;

loc_801D63E4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D63F0:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D64B4;
    }
}

loc_801D6404:
{
    r5 = 0x803D0000u;
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 57u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    MemoryInline::FlatWriteRam32((r5 + 6944), r0);
    r6 = (r5 + 6944);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 4));
    guest_range_1 = MemoryInline::ResolveRangeHost((r6 + 4), 0, 53u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 0u, (r6 + 4), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r4 + 6));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r6 + 6), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 8));
    MemoryInline::WriteResolved16(guest_range_1, 4u, (r6 + 8), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r4 + 10));
    MemoryInline::WriteResolved16(guest_range_1, 6u, (r6 + 10), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 12u, (r4 + 12));
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r6 + 12), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 14u, (r4 + 14));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r6 + 14), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 16u, (r4 + 16));
    MemoryInline::WriteResolved16(guest_range_1, 12u, (r6 + 16), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 20));
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r6 + 20), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 24));
    MemoryInline::WriteResolved8(guest_range_1, 20u, (r6 + 24), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 25u, (r4 + 25));
    MemoryInline::WriteResolved8(guest_range_1, 21u, (r6 + 25), static_cast<uint8_t>(r0));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 26u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_0, 26u, (r4 + 26));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 30u, (r4 + 30));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 22u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 26u, (r6 + 30), r0);
        MemoryInline::WriteResolved32(guest_range_1, 22u, (r6 + 26), r5);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 34u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_0, 34u, (r4 + 34));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 38u, (r4 + 38));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 30u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 34u, (r6 + 38), r0);
        MemoryInline::WriteResolved32(guest_range_1, 30u, (r6 + 34), r5);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 42u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_0, 42u, (r4 + 42));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 46u, (r4 + 46));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 38u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 42u, (r6 + 46), r0);
        MemoryInline::WriteResolved32(guest_range_1, 38u, (r6 + 42), r5);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 50u, (r4 + 50));
    MemoryInline::WriteResolved32(guest_range_1, 46u, (r6 + 50), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 54u, (r4 + 54));
    MemoryInline::WriteResolved16(guest_range_1, 50u, (r6 + 54), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 56u, (r4 + 56));
    MemoryInline::WriteResolved8(guest_range_1, 52u, (r6 + 56), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r3 + 16), r6);
    goto loc_801D6538;
}

loc_801D64B4:
{
    ctx->lr = 0x801D64B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F25E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D64BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D64DC;
    }
}

loc_801D64C0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_801D64C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D64EC;
    }
}

loc_801D64C8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
}

loc_801D64CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D64FC;
    }
}

loc_801D64D0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_801D64D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D650C;
    }
}

loc_801D64D8:
{
    goto loc_801D6518;
}

loc_801D64DC:
{
    r3 = 0x80300000u;
    r3 = (r3 + 20792);
    MemoryInline::FlatWrite32((r30 + 16), r3);
    goto loc_801D6518;
}

loc_801D64EC:
{
    r3 = 0x80300000u;
    r3 = (r3 + 20912);
    MemoryInline::FlatWrite32((r30 + 16), r3);
    goto loc_801D6518;
}

loc_801D64FC:
{
    r3 = 0x80300000u;
    r3 = (r3 + 20972);
    MemoryInline::FlatWrite32((r30 + 16), r3);
    goto loc_801D6518;
}

loc_801D650C:
{
    r3 = 0x80300000u;
    r3 = (r3 + 20852);
    MemoryInline::FlatWrite32((r30 + 16), r3);
}

loc_801D6518:
{
    r31 = 0x803D0000u;
    r3 = MemoryInline::FlatRead32((r30 + 16));
    r4 = (r31 + 6944);
    r5 = 0;
    r6 = 16;
    ctx->lr = 0x801D6530u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FEF70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = (r31 + 6944);
    MemoryInline::FlatWrite32((r30 + 16), r0);
}

loc_801D6538:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801D63E4 func_801D63E4 preserves=true fpr_mask=0x00000000
