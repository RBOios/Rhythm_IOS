#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DFE60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DFE60;

loc_800DFE60:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
}

loc_800DFE68:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(12))) {
        goto loc_800DFE8C;
    }
}

loc_800DFE6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_800DFE70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DFF3C;
    }
}

loc_800DFE74:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800DFF68;
    }
}

loc_800DFE78:
{
}

loc_800DFE7C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(5))) {
        goto loc_800DFEFC;
    }
}

loc_800DFE80:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DFE84:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800DFEAC;
    }
}

loc_800DFE88:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800DFE8C:
{
}

loc_800DFE90:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(17))) {
        goto loc_800DFEA0;
    }
}

loc_800DFE94:
{
}

loc_800DFE98:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(15))) {
        goto loc_800DFFF0;
    }
}

loc_800DFE9C:
{
    goto loc_800DFFAC;
}

loc_800DFEA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(28));
}

loc_800DFEA4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_800DFEA8:
{
    goto loc_800E0024;
}

loc_800DFEAC:
{
    r0 = (r4 & -2147483648);
}

loc_800DFEB0:
{
    r5 = 0;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DFEBC;
    }
}

loc_800DFEB8:
{
    r5 = (r5 | 1);
}

loc_800DFEBC:
{
    r0 = (r4 & 1073741824);
}

loc_800DFEC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DFEC8;
    }
}

loc_800DFEC4:
{
    r5 = (r5 | 2);
}

loc_800DFEC8:
{
    r0 = (r4 & 536870912);
}

loc_800DFECC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DFED4;
    }
}

loc_800DFED0:
{
    r5 = (r5 | 4);
}

loc_800DFED4:
{
    r0 = (r4 & 268435456);
}

loc_800DFED8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DFEE0;
    }
}

loc_800DFEDC:
{
    r5 = (r5 | 8);
}

loc_800DFEE0:
{
    r0 = (r4 & 134217728);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DFEE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DFEEC;
    }
}

loc_800DFEE8:
{
    r5 = (r5 | 16);
}

loc_800DFEEC:
{
    r4 = -872415232;
    r3 = (r3 & 134217727);
    MemoryInline::FlatWrite16((r4 + 16412), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800DFEFC:
{
    r5 = -872415232;
    r0 = (r4 & 67108864);
}

loc_800DFF04:
{
    r5 = MemoryInline::FlatRead16((r5 + 20490));
    r5 = (r5 & -505);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DFF14;
    }
}

loc_800DFF10:
{
    r5 = (r5 | 16);
}

loc_800DFF14:
{
    r0 = (r4 & 33554432);
}

loc_800DFF18:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DFF20;
    }
}

loc_800DFF1C:
{
    r5 = (r5 | 64);
}

loc_800DFF20:
{
    r0 = (r4 & 16777216);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DFF24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DFF2C;
    }
}

loc_800DFF28:
{
    r5 = (r5 | 256);
}

loc_800DFF2C:
{
    r4 = -872415232;
    r3 = (r3 & -117440513);
    MemoryInline::FlatWrite16((r4 + 20490), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800DFF3C:
{
    r0 = (r4 & 8388608);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DFF40:
{
    r4 = -855638016;
    r5 = MemoryInline::FlatRead32((r4 + 27648));
    r0 = -45;
    r5 = (r5 & r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DFF58;
    }
}

loc_800DFF54:
{
    r5 = (r5 | 4);
}

loc_800DFF58:
{
    r4 = -855638016;
    r3 = (r3 & -8388609);
    MemoryInline::FlatWrite32((r4 + 27648), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800DFF68:
{
    r0 = (r4 & 4194304);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DFF6C:
{
    r5 = -855638016;
    r5 = MemoryInline::FlatRead32((r5 + 26624));
    r0 = -11280;
    r5 = (r5 & r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DFF84;
    }
}

loc_800DFF80:
{
    r5 = (r5 | 1);
}

loc_800DFF84:
{
    r0 = (r4 & 2097152);
}

loc_800DFF88:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DFF90;
    }
}

loc_800DFF8C:
{
    r5 = (r5 | 4);
}

loc_800DFF90:
{
    r0 = (r4 & 1048576);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DFF94:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DFF9C;
    }
}

loc_800DFF98:
{
    r5 = (r5 | 1024);
}

loc_800DFF9C:
{
    r4 = -855638016;
    r3 = (r3 & -7340033);
    MemoryInline::FlatWrite32((r4 + 26624), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800DFFAC:
{
    r0 = (r4 & 524288);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DFFB0:
{
    r5 = -855638016;
    r5 = MemoryInline::FlatRead32((r5 + 26644));
    r0 = -3088;
    r5 = (r5 & r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DFFC8;
    }
}

loc_800DFFC4:
{
    r5 = (r5 | 1);
}

loc_800DFFC8:
{
    r0 = (r4 & 262144);
}

loc_800DFFCC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DFFD4;
    }
}

loc_800DFFD0:
{
    r5 = (r5 | 4);
}

loc_800DFFD4:
{
    r0 = (r4 & 131072);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DFFD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DFFE0;
    }
}

loc_800DFFDC:
{
    r5 = (r5 | 1024);
}

loc_800DFFE0:
{
    r4 = -855638016;
    r3 = (r3 & -917505);
    MemoryInline::FlatWrite32((r4 + 26644), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800DFFF0:
{
    r5 = -855638016;
    r0 = (r4 & 65536);
}

loc_800DFFF8:
{
    r5 = MemoryInline::FlatRead32((r5 + 26664));
    r5 = (r5 & -16);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E0008;
    }
}

loc_800E0004:
{
    r5 = (r5 | 1);
}

loc_800E0008:
{
    r0 = (r4 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E000C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E0014;
    }
}

loc_800E0010:
{
    r5 = (r5 | 4);
}

loc_800E0014:
{
    r4 = -855638016;
    r3 = (r3 & -98305);
    MemoryInline::FlatWrite32((r4 + 26664), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800E0024:
{
    r0 = (r4 & 16384);
}

loc_800E0028:
{
    r5 = 240;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E0034;
    }
}

loc_800E0030:
{
    r5 = (r5 | 2048);
}

loc_800E0034:
{
    r0 = (r4 & 2048);
}

loc_800E0038:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E0040;
    }
}

loc_800E003C:
{
    r5 = (r5 | 8);
}

loc_800E0040:
{
    r0 = (r4 & 1024);
}

loc_800E0044:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E004C;
    }
}

loc_800E0048:
{
    r5 = (r5 | 4);
}

loc_800E004C:
{
    r0 = (r4 & 512);
}

loc_800E0050:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E0058;
    }
}

loc_800E0054:
{
    r5 = (r5 | 2);
}

loc_800E0058:
{
    r0 = (r4 & 256);
}

loc_800E005C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E0064;
    }
}

loc_800E0060:
{
    r5 = (r5 | 1);
}

loc_800E0064:
{
    r0 = (r4 & 128);
}

loc_800E0068:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E0070;
    }
}

loc_800E006C:
{
    r5 = (r5 | 256);
}

loc_800E0070:
{
    r0 = (r4 & 64);
}

loc_800E0074:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E007C;
    }
}

loc_800E0078:
{
    r5 = (r5 | 4096);
}

loc_800E007C:
{
    r0 = (r4 & 8192);
}

loc_800E0080:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E0088;
    }
}

loc_800E0084:
{
    r5 = (r5 | 512);
}

loc_800E0088:
{
    r0 = (r4 & 4096);
}

loc_800E008C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E0094;
    }
}

loc_800E0090:
{
    r5 = (r5 | 1024);
}

loc_800E0094:
{
    r0 = (r4 & 32);
}

loc_800E0098:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E00A0;
    }
}

loc_800E009C:
{
    r5 = (r5 | 8192);
}

loc_800E00A0:
{
    r0 = (r4 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E00A4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E00AC;
    }
}

loc_800E00A8:
{
    r5 = (r5 | 16384);
}

loc_800E00AC:
{
    r4 = -872415232;
    r3 = (r3 & -32753);
    MemoryInline::FlatWrite32((r4 + 12292), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800DFE60 func_800DFE60 preserves=true fpr_mask=0x00000000
