#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D4924(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801D4924;

loc_801D4924:
{
    r5 = 0x80310000u;
    r7 = 0;
    r5 = (r5 + 24128);
    MemoryInline::FlatWrite32(r3, r5);
    r0 = 2;
    r6 = 10;
    MemoryInline::FlatWrite32((r3 + 4), r4);
    r4 = 4;
    r8 = 0;
    r5 = 1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 4920), 0, 62u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 53u, (r3 + 4973), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 52u, (r3 + 4972), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 4976), r7);
    MemoryInline::WriteResolved8(guest_range_0, 61u, (r3 + 4981), static_cast<uint8_t>(r7));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 4920), r7);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 4924), r7);
    }
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 4928), r7);
    MemoryInline::WriteResolved8(guest_range_0, 12u, (r3 + 4932), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 13u, (r3 + 4933), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 14u, (r3 + 4934), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 15u, (r3 + 4935), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 16u, (r3 + 4936), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 17u, (r3 + 4937), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 18u, (r3 + 4938), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 19u, (r3 + 4939), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 20u, (r3 + 4940), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 21u, (r3 + 4941), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 22u, (r3 + 4942), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 23u, (r3 + 4943), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 24u, (r3 + 4944), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 25u, (r3 + 4945), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 26u, (r3 + 4946), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 27u, (r3 + 4947), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 44u, (r3 + 4964), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 45u, (r3 + 4965), static_cast<uint8_t>(r4));
    ctr = r0;
}

loc_801D49B4:
{
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 & 65535);
}

loc_801D49BC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D49C8;
    }
}

loc_801D49C0:
{
    r4 = (r3 + r8);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r7));
}

loc_801D49C8:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 & 65535);
}

loc_801D49D4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D49E0;
    }
}

loc_801D49D8:
{
    r4 = (r3 + r8);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r7));
}

loc_801D49E0:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 & 65535);
}

loc_801D49EC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D49F8;
    }
}

loc_801D49F0:
{
    r4 = (r3 + r8);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r7));
}

loc_801D49F8:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 & 65535);
}

loc_801D4A04:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4A10;
    }
}

loc_801D4A08:
{
    r4 = (r3 + r8);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r7));
}

loc_801D4A10:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 & 65535);
}

loc_801D4A1C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4A28;
    }
}

loc_801D4A20:
{
    r4 = (r3 + r8);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r7));
}

loc_801D4A28:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 & 65535);
}

loc_801D4A34:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4A40;
    }
}

loc_801D4A38:
{
    r4 = (r3 + r8);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r7));
}

loc_801D4A40:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 & 65535);
}

loc_801D4A4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4A58;
    }
}

loc_801D4A50:
{
    r4 = (r3 + r8);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r7));
}

loc_801D4A58:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 & 65535);
}

loc_801D4A64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4A70;
    }
}

loc_801D4A68:
{
    r4 = (r3 + r8);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r7));
}

loc_801D4A70:
{
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D49B4;
    }
}

loc_801D4A78:
{
    r0 = 2;
    r7 = 0;
    r5 = 6;
    r6 = 1;
    ctr = r0;
}

loc_801D4A8C:
{
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r7));
    r0 = (r0 & 3072);
}

loc_801D4A94:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4AA0;
    }
}

loc_801D4A98:
{
    r4 = (r3 + r7);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r5));
}

loc_801D4AA0:
{
    r7 = (r7 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r7));
    r0 = (r0 & 3072);
}

loc_801D4AAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4AB8;
    }
}

loc_801D4AB0:
{
    r4 = (r3 + r7);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r5));
}

loc_801D4AB8:
{
    r7 = (r7 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r7));
    r0 = (r0 & 3072);
}

loc_801D4AC4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4AD0;
    }
}

loc_801D4AC8:
{
    r4 = (r3 + r7);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r5));
}

loc_801D4AD0:
{
    r7 = (r7 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r7));
    r0 = (r0 & 3072);
}

loc_801D4ADC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4AE8;
    }
}

loc_801D4AE0:
{
    r4 = (r3 + r7);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r5));
}

loc_801D4AE8:
{
    r7 = (r7 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r7));
    r0 = (r0 & 3072);
}

loc_801D4AF4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4B00;
    }
}

loc_801D4AF8:
{
    r4 = (r3 + r7);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r5));
}

loc_801D4B00:
{
    r7 = (r7 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r7));
    r0 = (r0 & 3072);
}

loc_801D4B0C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4B18;
    }
}

loc_801D4B10:
{
    r4 = (r3 + r7);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r5));
}

loc_801D4B18:
{
    r7 = (r7 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r7));
    r0 = (r0 & 3072);
}

loc_801D4B24:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4B30;
    }
}

loc_801D4B28:
{
    r4 = (r3 + r7);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r5));
}

loc_801D4B30:
{
    r7 = (r7 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r7));
    r0 = (r0 & 3072);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4B3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4B48;
    }
}

loc_801D4B40:
{
    r4 = (r3 + r7);
    MemoryInline::FlatWrite8((r4 + 4948), static_cast<uint8_t>(r5));
}

loc_801D4B48:
{
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D4A8C;
    }
}

loc_801D4B50:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F9 gpr_write=0x000001F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D4924 func_801D4924 preserves=true fpr_mask=0x00000000
