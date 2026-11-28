#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80132C90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r6_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80132C90;

loc_80132C90:
{
    r6 = 0x80370000u;
}

loc_80132C98:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & 1020);
    r6 = (r6 + 17040);
    r6_addr_0 = (r6 + r0);
    r6 = MemoryInline::FlatRead32(r6_addr_0);
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(48))) {
        goto loc_80132CB4;
    }
}

loc_80132CA8:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132CB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CB4:
{
}

loc_80132CB8:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(49))) {
        goto loc_80132CC8;
    }
}

loc_80132CBC:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80132CC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CC8:
{
}

loc_80132CCC:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(50))) {
        goto loc_80132CEC;
    }
}

loc_80132CD0:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80132CD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CDC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_80132CE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CE4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
}

loc_80132CE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CEC:
{
}

loc_80132CF0:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(51))) {
        goto loc_80132D00;
    }
}

loc_80132CF4:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80132CFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D00:
{
}

loc_80132D04:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(52))) {
        goto loc_80132D14;
    }
}

loc_80132D08:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
}

loc_80132D10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D14:
{
}

loc_80132D18:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(53))) {
        goto loc_80132D48;
    }
}

loc_80132D1C:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80132D24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D28:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_80132D2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D30:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
}

loc_80132D34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D38:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
}

loc_80132D3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D40:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
}

loc_80132D44:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D48:
{
}

loc_80132D4C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(55))) {
        goto loc_80132D78;
    }
}

loc_80132D50:
{
    r3 = MemoryInline::FlatRead32((r6 + 2300));
    r0 = (r3 + -15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80132D5C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D60:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
}

loc_80132D64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D68:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
}

loc_80132D6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D70:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(11));
}

loc_80132D74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D78:
{
}

loc_80132D7C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(62))) {
        goto loc_80132D8C;
    }
}

loc_80132D80:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80132D88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D8C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(63));
}

loc_80132D90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132DAC;
    }
}

loc_80132D94:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80132D9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132DAC;
    }
}

loc_80132DA0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 41), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_80132DAC:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r5 + 41), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000049 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80132C90 func_80132C90 preserves=true fpr_mask=0x00000000
