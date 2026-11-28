#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80083F94(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80083F94;

loc_80083F94:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    MemoryInline::FlatWrite8((r3 + 72), static_cast<uint8_t>(r31));
    MemoryInline::FlatWrite8((r3 + 73), static_cast<uint8_t>(r31));
    MemoryInline::FlatWrite32((r3 + 76), r31);
    MemoryInline::FlatWrite32((r3 + 80), r31);
    MemoryInline::FlatWrite32((r3 + 84), r31);
    MemoryInline::FlatWrite32((r3 + 88), r31);
    MemoryInline::FlatWrite32((r3 + 92), r31);
    r3 = (r3 + 8);
    ctx->lr = 0x80083FD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801219E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80083FD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008406C;
    }
}

loc_80083FDC:
{
    r0 = MemoryInline::FlatRead32((r30 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80083FE4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008405C;
    }
}

loc_80083FE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80083FEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008405C;
    }
}

loc_80083FF0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084020;
    }
}

loc_80083FF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80083FF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084050;
    }
}

loc_80083FFC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008400C;
    }
}

loc_80084000:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_80084004:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008405C;
    }
}

loc_80084008:
{
    goto loc_80084058;
}

loc_8008400C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80084010:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084050;
    }
}

loc_80084014:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80084018:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008405C;
    }
}

loc_8008401C:
{
    goto loc_80084058;
}

loc_80084020:
{
}

loc_80084024:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80084040;
    }
}

loc_80084028:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_8008402C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084058;
    }
}

loc_80084030:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008405C;
    }
}

loc_80084034:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80084038:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008405C;
    }
}

loc_8008403C:
{
    goto loc_80084050;
}

loc_80084040:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80084044:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084058;
    }
}

loc_80084048:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_8008404C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008405C;
    }
}

loc_80084050:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
    goto loc_8008405C;
}

loc_80084058:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
}

loc_8008405C:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 7;
    goto loc_80084074;
}

loc_8008406C:
{
    MemoryInline::FlatWrite32((r30 + 76), r31);
    r3 = 0;
}

loc_80084074:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00021FA gpr_write=0xC00001FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80083F94 func_80083F94 preserves=true fpr_mask=0x00000000
