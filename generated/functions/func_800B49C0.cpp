#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800B49C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r7_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800B49C0;

loc_800B49C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
}

loc_800B49CC:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (r5 & 255);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r7 = (r7_rot_0 & 134217727);
    r0 = (r7 * 60);
    r31 = r3;
    r6 = MemoryInline::FlatRead32((r3 + 124));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 88), 0, 56u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 44u, (r3 + 132), static_cast<uint8_t>(r5));
    r5 = (r6 + r0);
    r0 = (r5 + 52);
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r3 + 128), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r3 + 136), r7);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r3 + 140), r0);
    }
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800B4A1C;
    }
}

loc_800B4A08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_800B4A0C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800B4ACC;
    }
}

loc_800B4A10:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_800B4A14:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800B4A94;
    }
}

loc_800B4A18:
{
    goto loc_800B4ACC;
}

loc_800B4A1C:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -7324));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -7320));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -7316));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -7312));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 92), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 96), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 100), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r0 = MemoryInline::FlatRead8((r31 + 132));
    r3 = r31;
    r4 = 32;
}

loc_800B4A40:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800B4A48;
    }
}

loc_800B4A44:
{
    r4 = 4;
}

loc_800B4A48:
{
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r0 = MemoryInline::FlatRead8((r31 + 132));
    r3 = r31;
    r4 = 34;
}

loc_800B4A5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800B4A64;
    }
}

loc_800B4A60:
{
    r4 = 6;
}

loc_800B4A64:
{
    // inline leaf 0x801E7C3C (8 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 44));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 12), r4);
    r4 = MemoryInline::FlatRead8((r3 + 44));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C3C
    r0 = MemoryInline::FlatRead8((r31 + 132));
    r3 = r31;
    r4 = 34;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800B4A78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B4A80;
    }
}

loc_800B4A7C:
{
    r4 = 6;
}

loc_800B4A80:
{
    // inline leaf 0x801E7C68 (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 48), r4);
    MemoryInline::FlatWrite8((r3 + 80), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C68
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C84 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 81), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x801E7C84
    goto loc_800B4ACC;
}

loc_800B4A94:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -7308));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -7304));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -7300));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -7296));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 92), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 96), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 100), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r0 = MemoryInline::FlatRead8((r31 + 132));
    r3 = r31;
    r4 = 34;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800B4AB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B4AC0;
    }
}

loc_800B4ABC:
{
    r4 = 6;
}

loc_800B4AC0:
{
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r31 + 124));
    ctx->lr = 0x800B4ACCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800B76E8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_800B4ACC:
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
    ctx->gpr[31] = r31;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x0000003E fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800B49C0 func_800B49C0 preserves=true fpr_mask=0x00000000
