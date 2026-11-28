#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D4EA8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D4EA8;

loc_801D4EA8:
{
    r0 = MemoryInline::FlatRead8((r3 + 4972));
    MemoryInline::FlatWrite8((r3 + 4973), static_cast<uint8_t>(r0));
}

loc_801D4EB4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801D4F7C;
    }
}

loc_801D4EB8:
{
    r4 = MemoryInline::FlatRead32((r3 + 4976));
    r0 = (r4 + -1);
}

loc_801D4EC4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_801D4F30;
    }
}

loc_801D4EC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D4ECC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801D4ED0:
{
    r5 = MemoryInline::FlatRead32((r3 + 4924));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(21));
    r4 = (r4_rot_1 & 1);
}

loc_801D4ED8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D4EF8;
    }
}

loc_801D4EDC:
{
    r0 = (r5 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4EE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4EF8;
    }
}

loc_801D4EE4:
{
    r4 = 3;
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 4976), r4);
    MemoryInline::FlatWrite8((r3 + 4972), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D4EF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D4EFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4F14;
    }
}

loc_801D4F00:
{
    r4 = 1;
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4976), r4);
    MemoryInline::FlatWrite8((r3 + 4980), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D4F14:
{
    r0 = (r5 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4F18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801D4F1C:
{
    r4 = 2;
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4976), r4);
    MemoryInline::FlatWrite8((r3 + 4980), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D4F30:
{
    r4 = MemoryInline::FlatRead8((r3 + 4980));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 4980), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_801D4F44:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801D4F54;
    }
}

loc_801D4F48:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4976), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D4F54:
{
    r4 = MemoryInline::FlatRead32((r3 + 4924));
    r0 = (r4 & 2048);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4F5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D4F68;
    }
}

loc_801D4F60:
{
    r0 = (r4 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4F64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801D4F68:
{
    r4 = 3;
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 4976), r4);
    MemoryInline::FlatWrite8((r3 + 4972), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D4F7C:
{
    r4 = MemoryInline::FlatRead32((r3 + 4976));
    r0 = (r4 + -1);
}

loc_801D4F88:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_801D4FF0;
    }
}

loc_801D4F8C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_801D4F90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_801D4F94:
{
    r5 = MemoryInline::FlatRead32((r3 + 4928));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(21));
    r4 = (r4_rot_2 & 1);
}

loc_801D4F9C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D4FB8;
    }
}

loc_801D4FA0:
{
    r0 = (r5 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4FA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4FB8;
    }
}

loc_801D4FA8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4976), r0);
    MemoryInline::FlatWrite8((r3 + 4972), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D4FB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D4FBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4FD4;
    }
}

loc_801D4FC0:
{
    r4 = 2;
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4976), r4);
    MemoryInline::FlatWrite8((r3 + 4980), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D4FD4:
{
    r0 = (r5 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4FD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801D4FDC:
{
    r4 = 1;
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4976), r4);
    MemoryInline::FlatWrite8((r3 + 4980), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D4FF0:
{
    r4 = MemoryInline::FlatRead8((r3 + 4980));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 4980), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_801D5004:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801D501C;
    }
}

loc_801D5008:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4976), r0);
    MemoryInline::FlatWrite8((r3 + 4973), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 4972), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801D501C:
{
    r4 = MemoryInline::FlatRead32((r3 + 4928));
    r0 = (r4 & 2048);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D5024:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D5030;
    }
}

loc_801D5028:
{
    r0 = (r4 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D502C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801D5030:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4976), r0);
    MemoryInline::FlatWrite8((r3 + 4972), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D4EA8 func_801D4EA8 preserves=true fpr_mask=0x00000000
