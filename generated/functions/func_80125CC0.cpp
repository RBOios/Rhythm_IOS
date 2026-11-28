#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80125CC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r10_addr_1 = 0;
    uint32_t r10_addr_10 = 0;
    uint32_t r10_addr_2 = 0;
    uint32_t r10_addr_3 = 0;
    uint32_t r10_addr_4 = 0;
    uint32_t r10_addr_5 = 0;
    uint32_t r10_addr_6 = 0;
    uint32_t r10_addr_7 = 0;
    uint32_t r10_addr_8 = 0;
    uint32_t r10_addr_9 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80125CC0;

loc_80125CC0:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = 2;
    r5 = (r3 + 1);
    r9 = MemoryInline::FlatRead8(r3);
    r8 = (r1 + 8);
    r6 = (r9 + 1);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r7 = (r7_rot_0 & -2);
    r6 = 0;
    r3 = (r3 + r7);
    ctr = r0;
}

loc_80125CE8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r8, 0, 32u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r8, static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r8 + 1), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r8 + 2), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r8 + 3), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r8 + 4), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r8 + 5), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r8 + 6), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r8 + 7), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r8 + 8), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 9u, (r8 + 9), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 10u, (r8 + 10), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 11u, (r8 + 11), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 12u, (r8 + 12), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 13u, (r8 + 13), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 14u, (r8 + 14), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 15u, (r8 + 15), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 16u, (r8 + 16), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 17u, (r8 + 17), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 18u, (r8 + 18), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 19u, (r8 + 19), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 20u, (r8 + 20), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 21u, (r8 + 21), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 22u, (r8 + 22), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 23u, (r8 + 23), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 24u, (r8 + 24), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 25u, (r8 + 25), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 26u, (r8 + 26), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 27u, (r8 + 27), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 28u, (r8 + 28), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 29u, (r8 + 29), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 30u, (r8 + 30), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 31u, (r8 + 31), static_cast<uint8_t>(r6));
    r8 = (r8 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80125CE8;
    }
}

loc_80125D70:
{
}

loc_80125D74:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(4))) {
        goto loc_80125D88;
    }
}

loc_80125D78:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r9), static_cast<uint32_t>(16));
}

loc_80125D7C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80125D88;
    }
}

loc_80125D80:
{
    r3 = 0;
    goto loc_80125E68;
}

loc_80125D88:
{
    r6 = (r3 - r5);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r10 = (r1 + 8);
    r4 = 1;
    r9 = 1;
    ctr = r6;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r3));
}

loc_80125DA4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80125E64;
    }
}

loc_80125DA8:
{
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(29));
    r7 = (r7_rot_2 & 536870911);
    r6 = (r4 & 7);
    r10_addr_2 = (r10 + r7);
    r7 = MemoryInline::FlatRead8(r10_addr_2);
    r6 = PPC_Slw(static_cast<uint32_t>(r9), static_cast<uint32_t>(r6));
    r6 = (r7 & r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125E58;
    }
}

loc_80125DC0:
{
    r8 = MemoryInline::FlatRead8(r5);
    r6 = (r5 & -2);
    r7 = (r8 & 63);
}

loc_80125DD0:
{
    r7 = (r7 + 1);
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r11 = (r11_rot_2 & -2);
    r6 = (r6 + r11);
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80125DE8;
    }
}

loc_80125DE0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_80125DE4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80125E58;
    }
}

loc_80125DE8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r3));
}

loc_80125DEC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80125DF8;
    }
}

loc_80125DF0:
{
    r3 = 0;
    goto loc_80125E68;
}

loc_80125DF8:
{
    r6 = (r8 & 128);
}

loc_80125DFC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80125E24;
    }
}

loc_80125E00:
{
    r6 = (r4 & -2);
    r6 = (r6 + r11);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(29));
    r8 = (r8_rot_2 & 536870911);
    r6 = (r6 & 7);
    r10_addr_3 = (r10 + r8);
    r7 = MemoryInline::FlatRead8(r10_addr_3);
    r6 = PPC_Slw(static_cast<uint32_t>(r9), static_cast<uint32_t>(r6));
    r6 = (r6 & 255);
    r6 = (r7 | r6);
    r10_addr_4 = (r10 + r8);
    MemoryInline::FlatWrite8(r10_addr_4, static_cast<uint8_t>(r6));
}

loc_80125E24:
{
    r6 = MemoryInline::FlatRead8(r5);
    r6 = (r6 & 64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80125E2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80125E58;
    }
}

loc_80125E30:
{
    r6 = (r4 & -2);
    r6 = (r11 + r6);
    r6 = (r6 + 1);
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(29));
    r8 = (r8_rot_4 & 536870911);
    r6 = (r6 & 7);
    r10_addr_6 = (r10 + r8);
    r7 = MemoryInline::FlatRead8(r10_addr_6);
    r6 = PPC_Slw(static_cast<uint32_t>(r9), static_cast<uint32_t>(r6));
    r6 = (r6 & 255);
    r6 = (r7 | r6);
    r10_addr_7 = (r10 + r8);
    MemoryInline::FlatWrite8(r10_addr_7, static_cast<uint8_t>(r6));
}

loc_80125E58:
{
    r4 = (r4 + 1);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80125DA8;
    }
}

loc_80125E64:
{
    r3 = 1;
}

loc_80125E68:
{
    r1 = (r1 + 80);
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000FFB gpr_write=0x00000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80125CC0 func_80125CC0 preserves=true fpr_mask=0x00000000
