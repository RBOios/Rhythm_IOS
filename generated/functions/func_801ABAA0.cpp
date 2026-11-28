#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801ABAA0(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801ABAA0;

loc_801ABAA0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    ctx->lr = 0x801ABAC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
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
    r5 = MemoryInline::FlatRead32(r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801ABAC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801ABAD4;
    }
}

loc_801ABACC:
{
    ctx->lr = 0x801ABAD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    goto loc_801ABC74;
}

loc_801ABAD4:
{
    r0 = MemoryInline::FlatRead16(r30);
    r4 = (r5 + 260);
    MemoryInline::FlatWrite16((r5 + 258), static_cast<uint16_t>(r0));
    r6 = 0;
}

loc_801ABAE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABAF0;
    }
}

loc_801ABAEC:
{
    r6 = (r6 | 1);
}

loc_801ABAF0:
{
    r0 = MemoryInline::FlatRead16((r30 + 2));
    r5 = (r30 + 4);
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 30u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 0u, r4, static_cast<uint16_t>(r0));
}

loc_801ABB00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABB0C;
    }
}

loc_801ABB04:
{
    r0 = (r6 | 2);
    r6 = (r0 & 65535);
}

loc_801ABB0C:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r5, 0, 28u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_1, 0u, r5);
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r4 + 2), static_cast<uint16_t>(r0));
}

loc_801ABB18:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABB24;
    }
}

loc_801ABB1C:
{
    r0 = (r6 | 4);
    r6 = (r0 & 65535);
}

loc_801ABB24:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 2u, (r5 + 2));
    MemoryInline::WriteResolved16(guest_range_0, 4u, (r4 + 4), static_cast<uint16_t>(r0));
}

loc_801ABB30:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABB3C;
    }
}

loc_801ABB34:
{
    r0 = (r6 | 8);
    r6 = (r0 & 65535);
}

loc_801ABB3C:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 4u, (r5 + 4));
    MemoryInline::WriteResolved16(guest_range_0, 6u, (r4 + 6), static_cast<uint16_t>(r0));
}

loc_801ABB48:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABB54;
    }
}

loc_801ABB4C:
{
    r0 = (r6 | 16);
    r6 = (r0 & 65535);
}

loc_801ABB54:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 6u, (r5 + 6));
    MemoryInline::WriteResolved16(guest_range_0, 8u, (r4 + 8), static_cast<uint16_t>(r0));
}

loc_801ABB60:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABB6C;
    }
}

loc_801ABB64:
{
    r0 = (r6 | 32);
    r6 = (r0 & 65535);
}

loc_801ABB6C:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 8u, (r5 + 8));
    MemoryInline::WriteResolved16(guest_range_0, 10u, (r4 + 10), static_cast<uint16_t>(r0));
}

loc_801ABB78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABB84;
    }
}

loc_801ABB7C:
{
    r0 = (r6 | 64);
    r6 = (r0 & 65535);
}

loc_801ABB84:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 10u, (r5 + 10));
    MemoryInline::WriteResolved16(guest_range_0, 12u, (r4 + 12), static_cast<uint16_t>(r0));
}

loc_801ABB90:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABB9C;
    }
}

loc_801ABB94:
{
    r0 = (r6 | 128);
    r6 = (r0 & 65535);
}

loc_801ABB9C:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 12u, (r5 + 12));
    MemoryInline::WriteResolved16(guest_range_0, 14u, (r4 + 14), static_cast<uint16_t>(r0));
}

loc_801ABBA8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABBB4;
    }
}

loc_801ABBAC:
{
    r0 = (r6 | 256);
    r6 = (r0 & 65535);
}

loc_801ABBB4:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 14u, (r5 + 14));
    MemoryInline::WriteResolved16(guest_range_0, 16u, (r4 + 16), static_cast<uint16_t>(r0));
}

loc_801ABBC0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABBCC;
    }
}

loc_801ABBC4:
{
    r0 = (r6 | 512);
    r6 = (r0 & 65535);
}

loc_801ABBCC:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 16u, (r5 + 16));
    MemoryInline::WriteResolved16(guest_range_0, 18u, (r4 + 18), static_cast<uint16_t>(r0));
}

loc_801ABBD8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABBE4;
    }
}

loc_801ABBDC:
{
    r0 = (r6 | 1024);
    r6 = (r0 & 65535);
}

loc_801ABBE4:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 18u, (r5 + 18));
    MemoryInline::WriteResolved16(guest_range_0, 20u, (r4 + 20), static_cast<uint16_t>(r0));
}

loc_801ABBF0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABBFC;
    }
}

loc_801ABBF4:
{
    r0 = (r6 | 2048);
    r6 = (r0 & 65535);
}

loc_801ABBFC:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 20u, (r5 + 20));
    MemoryInline::WriteResolved16(guest_range_0, 22u, (r4 + 22), static_cast<uint16_t>(r0));
}

loc_801ABC08:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABC14;
    }
}

loc_801ABC0C:
{
    r0 = (r6 | 4096);
    r6 = (r0 & 65535);
}

loc_801ABC14:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 22u, (r5 + 22));
    MemoryInline::WriteResolved16(guest_range_0, 24u, (r4 + 24), static_cast<uint16_t>(r0));
}

loc_801ABC20:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABC2C;
    }
}

loc_801ABC24:
{
    r0 = (r6 | 8192);
    r6 = (r0 & 65535);
}

loc_801ABC2C:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 24u, (r5 + 24));
    MemoryInline::WriteResolved16(guest_range_0, 26u, (r4 + 26), static_cast<uint16_t>(r0));
}

loc_801ABC38:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ABC44;
    }
}

loc_801ABC3C:
{
    r0 = (r6 | 16384);
    r6 = (r0 & 65535);
}

loc_801ABC44:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 26u, (r5 + 26));
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r4 + 28), static_cast<uint16_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801ABC50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801ABC5C;
    }
}

loc_801ABC54:
{
    r0 = (r6 | 32768);
    r6 = (r0 & 65535);
}

loc_801ABC5C:
{
    r4 = MemoryInline::FlatRead32(r31);
    MemoryInline::FlatWrite16((r4 + 256), static_cast<uint16_t>(r6));
    r0 = MemoryInline::FlatRead32((r31 + 4));
    r0 = (r0 | 50331648);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    ctx->lr = 0x801ABC74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
}

loc_801ABC74:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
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
// RECOMP_REGISTRATION base 0x801ABAA0 func_801ABAA0 preserves=true fpr_mask=0x00000000
