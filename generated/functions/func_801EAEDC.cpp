#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAEDC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EAEDC;

loc_801EAEDC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r5;
    r0 = MemoryInline::FlatRead8((r3 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EAF08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAFC0;
    }
}

loc_801EAF0C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = 0;
    // inline leaf 0x801E9358 (19 guest instruction(s))
}

loc_inl0_0x801E9358:
{
    r5 = MemoryInline::FlatRead32((r13 + -27956));
    r0 = MemoryInline::FlatRead8((r5 + 221));
}

loc_inl0_0x801E9364:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801E9368:
{
}

loc_inl0_0x801E936C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_inl0_0x801E9380;
    }
}

loc_inl0_0x801E9370:
{
    r4 = MemoryInline::FlatRead8((r3 + 1064));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r0 = (r0 + r4);
    r4 = (r0 & 255);
}

loc_inl0_0x801E9380:
{
    r0 = MemoryInline::FlatRead32((r3 + 1056));
    r6 = 0;
    r5 = MemoryInline::FlatRead32((r3 + 1060));
    r4 = (r0 + r4);
    MemoryInline::FlatWrite8((r3 + 1064), static_cast<uint8_t>(r6));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite32((r3 + 1056), r4);
    MemoryInline::FlatWrite32((r3 + 1060), r0);
    goto loc_inl0_cont_801E9358;
}

loc_inl0_return:
{
}

loc_inl0_cont_801E9358:
{
    // end of inlined leaf 0x801E9358
}

loc_801EAF1C:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_801EAF2C;
    }
}

loc_801EAF20:
{
}

loc_801EAF24:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(1))) {
        goto loc_801EAF50;
    }
}

loc_801EAF28:
{
    goto loc_801EAF70;
}

loc_801EAF2C:
{
    r0 = (r31 * 20);
    r4 = (r30 + r0);
    r3 = MemoryInline::FlatRead16((r4 + 6));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16((r4 + 6), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead16((r4 + 4));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16((r4 + 4), static_cast<uint16_t>(r0));
    goto loc_801EAF70;
}

loc_801EAF50:
{
    r0 = (r31 * 20);
    r4 = (r30 + r0);
    r3 = MemoryInline::FlatRead16((r4 + 8));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16((r4 + 8), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead16((r4 + 4));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16((r4 + 4), static_cast<uint16_t>(r0));
}

loc_801EAF70:
{
    r4 = MemoryInline::FlatRead32((r30 + 204));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801EAF78:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EAFA0;
    }
}

loc_801EAF7C:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & 1020);
    r3 = (r30 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 164));
    r0 = MemoryInline::FlatRead16((r3 + 14));
    r0 = (r0 & 2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EAF90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EAFA0;
    }
}

loc_801EAF94:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite32((r30 + 204), r0);
    goto loc_801EAFC0;
}

loc_801EAFA0:
{
    r0 = (r31 * 20);
    r4 = (r30 + r0);
    r3 = MemoryInline::FlatRead16((r4 + 10));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r4 + 10), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead16((r4 + 4));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r4 + 4), static_cast<uint16_t>(r0));
}

loc_801EAFC0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000207B gpr_write=0xE000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EAEDC func_801EAEDC preserves=true fpr_mask=0x00000000
