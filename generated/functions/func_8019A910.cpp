#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019A910(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019A910;

loc_8019A910:
{
    r0 = (r3 & 1);
}

loc_8019A914:
{
    r4 = 0x803B0000u;
    r4 = (r4 + 6496);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019A930;
    }
}

loc_8019A920:
{
    r5 = (r4 + 128);
    r0 = 0;
    MemoryInline::FlatWriteRam8((r5 + 256), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam32((r4 + 12), r0);
}

loc_8019A930:
{
    r0 = (r3 & 2);
}

loc_8019A934:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019A944;
    }
}

loc_8019A938:
{
    r5 = (r4 + 416);
    r0 = 0;
    MemoryInline::FlatWriteRam16((r5 + 96), static_cast<uint16_t>(r0));
}

loc_8019A944:
{
    r0 = (r3 & 4);
}

loc_8019A948:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019A958;
    }
}

loc_8019A94C:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32((r4 + 12), r0);
    MemoryInline::FlatWrite32((r13 + -24652), r0);
}

loc_8019A958:
{
    r0 = (r3 & 8);
}

loc_8019A95C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019A988;
    }
}

loc_8019A960:
{
    r5 = (r4 + 0);
    r6 = 0;
    r7 = 1;
    r0 = 2;
    MemoryInline::FlatWriteRam8(r4, static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam8((r5 + 1), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam8((r5 + 2), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam8((r5 + 3), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam32((r5 + 4), r0);
    MemoryInline::FlatWriteRam32((r5 + 8), r6);
}

loc_8019A988:
{
    r0 = (r3 & 16);
}

loc_8019A98C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019A9A4;
    }
}

loc_8019A990:
{
    r5 = (r4 + 516);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r5 + 8), r0);
    MemoryInline::FlatWriteRam32((r5 + 4), r0);
    MemoryInline::FlatWriteRam32((r4 + 516), r0);
}

loc_8019A9A4:
{
    r0 = (r3 & 32);
}

loc_8019A9A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019A9B4;
    }
}

loc_8019A9AC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24660), static_cast<uint8_t>(r0));
}

loc_8019A9B4:
{
    r0 = (r3 & 64);
}

loc_8019A9B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019A9E8;
    }
}

loc_8019A9BC:
{
    r5 = (r4 + 528);
    r0 = 0;
    guest_range_1 = MemoryInline::ResolveRangeHost(r5, 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r5 + 28), r0);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r5 + 24), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r5 + 20), r0);
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r5 + 16), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r5 + 12), r0);
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r5 + 8), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r5 + 4), r0);
        MemoryInline::WriteResolved32(guest_range_1, 0u, (r4 + 528), r0);
    }
    MemoryInline::FlatWrite32((r13 + -24656), r0);
}

loc_8019A9E8:
{
    r0 = (r3 & 128);
}

loc_8019A9EC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019A9FC;
    }
}

loc_8019A9F0:
{
    r0 = MemoryInline::FlatRead32((r13 + -24648));
    r0 = (r0 & -2);
    MemoryInline::FlatWrite32((r13 + -24648), r0);
}

loc_8019A9FC:
{
    r0 = (r3 & 256);
}

loc_8019AA00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019AA0C;
    }
}

loc_8019AA04:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32((r4 + 2624), r0);
}

loc_8019AA0C:
{
    r0 = (r3 & 512);
}

loc_8019AA10:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8019AA54;
    }
}

loc_8019AA14:
{
    r5 = (r4 + 4168);
    r6 = -1;
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r5 + 16), 0, 28u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r5 + 16), r6);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r5 + 20), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r5 + 24), r0);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r5 + 28), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r5 + 32), r0);
    MemoryInline::WriteResolved8(guest_range_0, 27u, (r5 + 43), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 26u, (r5 + 42), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 25u, (r5 + 41), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 24u, (r5 + 40), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 23u, (r5 + 39), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 22u, (r5 + 38), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 21u, (r5 + 37), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 20u, (r5 + 36), static_cast<uint8_t>(r6));
}

loc_8019AA54:
{
    r0 = (r3 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019AA58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019AA70;
    }
}

loc_8019AA5C:
{
    r3 = (r4 + 560);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r4 + 560), r0);
    MemoryInline::FlatWriteRam32((r3 + 4), r0);
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
}

loc_8019AA70:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24664), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000020F9 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8019A910 func_8019A910 preserves=true fpr_mask=0x00000000
