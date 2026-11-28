#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016C1F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016C1F0;

loc_8016C1F0:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8016C1F8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016C208;
    }
}

loc_8016C1FC:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_8016C204:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016C240;
    }
}

loc_8016C208:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    r7 = 0;
    r6 = MemoryInline::FlatRead16((r3 + 1520));
}

loc_8016C218:
{
    MemoryInline::FlatWrite16((r3 + 1516), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1518), static_cast<uint16_t>(r6));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016C2B4;
    }
}

loc_8016C224:
{
    r0 = MemoryInline::FlatRead16((r3 + 1522));
}

loc_8016C22C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016C2B4;
    }
}

loc_8016C230:
{
    r0 = MemoryInline::FlatRead32(r3);
    r0 = (r0 | -2147483648);
    MemoryInline::FlatWrite32(r3, r0);
    goto loc_8016C2B4;
}

loc_8016C240:
{
    r0 = MemoryInline::FlatRead32(r3);
}

loc_8016C248:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016C2B4;
    }
}

loc_8016C24C:
{
    r0 = MemoryInline::FlatRead16((r3 + 1516));
    r0 = (r0 + r5);
    MemoryInline::FlatWrite16((r3 + 1516), static_cast<uint16_t>(r0));
    r6 = (r0 & 65535);
}

loc_8016C260:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(40000))) {
        goto loc_8016C270;
    }
}

loc_8016C264:
{
    r6 = (r6 + -65536);
    r0 = (r6 + 25536);
    MemoryInline::FlatWrite16((r3 + 1516), static_cast<uint16_t>(r0));
}

loc_8016C270:
{
    r8 = MemoryInline::FlatRead16((r3 + 1516));
    r7 = MemoryInline::FlatRead16((r3 + 1518));
}

loc_8016C27C:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_8016C2B4;
    }
}

loc_8016C280:
{
    r6 = MemoryInline::FlatRead32(r3);
}

loc_8016C288:
{
    r0 = MemoryInline::FlatRead16((r3 + 1522));
    r6 = (r6 | -2147483648);
    MemoryInline::FlatWrite32(r3, r6);
    r0 = (r7 + r0);
    MemoryInline::FlatWrite16((r3 + 1518), static_cast<uint16_t>(r0));
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(20000))) {
        goto loc_8016C2B4;
    }
}

loc_8016C2A0:
{
    r6 = (r0 & 65535);
    r7 = (r8 + -20000);
    r0 = (r6 + -20000);
    MemoryInline::FlatWrite16((r3 + 1516), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1518), static_cast<uint16_t>(r0));
}

loc_8016C2B4:
{
    r0 = (r4 + -16);
}

loc_8016C2BC:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(3))) {
        goto loc_8016C2D0;
    }
}

loc_8016C2C0:
{
}

loc_8016C2C4:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(2))) {
        goto loc_8016C2D0;
    }
}

loc_8016C2C8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(7));
}

loc_8016C2CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8016C2D0:
{
    r0 = MemoryInline::FlatRead32((r3 + 100));
}

loc_8016C2D8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016C2E8;
    }
}

loc_8016C2DC:
{
    r0 = MemoryInline::FlatRead32((r3 + 104));
}

loc_8016C2E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016C320;
    }
}

loc_8016C2E8:
{
    r0 = MemoryInline::FlatRead32((r3 + 100));
    r5 = 0;
    r4 = MemoryInline::FlatRead16((r3 + 1520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016C2F8:
{
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8016C304:
{
    r0 = MemoryInline::FlatRead16((r3 + 1522));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016C30C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8016C310:
{
    r0 = MemoryInline::FlatRead32((r3 + 96));
    r0 = (r0 | -2147483648);
    MemoryInline::FlatWrite32((r3 + 96), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

loc_8016C320:
{
    r0 = MemoryInline::FlatRead32((r3 + 96));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016C328:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8016C32C:
{
    r0 = MemoryInline::FlatRead16((r3 + 1524));
    r0 = (r0 + r5);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r0));
    r4 = (r0 & 65535);
}

loc_8016C340:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(40000))) {
        goto loc_8016C350;
    }
}

loc_8016C344:
{
    r4 = (r4 + -65536);
    r0 = (r4 + 25536);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r0));
}

loc_8016C350:
{
    r6 = MemoryInline::FlatRead16((r3 + 1524));
    r5 = MemoryInline::FlatRead16((r3 + 1526));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r5));
}

loc_8016C35C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_8016C360:
{
    r4 = MemoryInline::FlatRead32((r3 + 96));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(20000));
}

loc_8016C368:
{
    r0 = MemoryInline::FlatRead16((r3 + 1522));
    r4 = (r4 | -2147483648);
    MemoryInline::FlatWrite32((r3 + 96), r4);
    r0 = (r5 + r0);
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_8016C380:
{
    r4 = (r0 & 65535);
    r5 = (r6 + -20000);
    r0 = (r4 + -20000);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F9 gpr_write=0x000001F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8016C1F0 func_8016C1F0 preserves=true fpr_mask=0x00000000
