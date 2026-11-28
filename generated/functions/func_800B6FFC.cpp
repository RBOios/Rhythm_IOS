#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800B6FFC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800B6FFC;

loc_800B6FFC:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (r4 * 60);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r3 + r0);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 52), 0, 8u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 52));
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_800B7024:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(5))) {
        goto loc_800B70D4;
    }
}

loc_800B7028:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800B702C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B705C;
    }
}

loc_800B7030:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800B7034:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B7070;
    }
}

loc_800B7038:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800B703C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B7084;
    }
}

loc_800B7040:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800B7044:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B7098;
    }
}

loc_800B7048:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_800B704C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B70AC;
    }
}

loc_800B7050:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800B7054:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B70C0;
    }
}

loc_800B7058:
{
    goto loc_800B7104;
}

loc_800B705C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 56));
    r4 = 12;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -7140));
    ctx->lr = 0x800B706Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800B7104;
}

loc_800B7070:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 56));
    r4 = 12;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -7136));
    ctx->lr = 0x800B7080u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800B7104;
}

loc_800B7084:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 56));
    r4 = 12;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -7196));
    ctx->lr = 0x800B7094u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800B7104;
}

loc_800B7098:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 56));
    r4 = 12;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -7136));
    ctx->lr = 0x800B70A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800B7104;
}

loc_800B70AC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 56));
    r4 = 12;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -7204));
    ctx->lr = 0x800B70BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800B7104;
}

loc_800B70C0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 56));
    r4 = 12;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -7212));
    ctx->lr = 0x800B70D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800B7104;
}

loc_800B70D4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_800B70D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B7104;
    }
}

loc_800B70DC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_800B70E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B7104;
    }
}

loc_800B70E4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 56));
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800B70F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800B7104;
    }
}

loc_800B70F4:
{
    r4 = 13;
    ctx->lr = 0x800B70FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 56));
    ctx->lr = 0x800B7104u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_800B7104:
{
    r3 = MemoryInline::FlatRead32((r31 + 56));
    r30 = MemoryInline::FlatRead16((r3 + 14));
    ctx->lr = 0x800B7110u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD30Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_800B7114:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(13))) {
        goto loc_800B7120;
    }
}

loc_800B7118:
{
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800B711C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B7134;
    }
}

loc_800B7120:
{
}

loc_800B7124:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(14))) {
        goto loc_800B7144;
    }
}

loc_800B7128:
{
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800B7130:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800B7144;
    }
}

loc_800B7134:
{
    r3 = MemoryInline::FlatRead32((r31 + 60));
    r4 = 1;
    ctx->lr = 0x800B7140u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD184u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    goto loc_800B71AC;
}

loc_800B7144:
{
}

loc_800B7148:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(12))) {
        goto loc_800B7158;
    }
}

loc_800B714C:
{
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800B7154:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B716C;
    }
}

loc_800B7158:
{
}

loc_800B715C:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(15))) {
        goto loc_800B717C;
    }
}

loc_800B7160:
{
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_800B7168:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800B717C;
    }
}

loc_800B716C:
{
    r3 = MemoryInline::FlatRead32((r31 + 60));
    r4 = 2;
    ctx->lr = 0x800B7178u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD184u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    goto loc_800B71AC;
}

loc_800B717C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(12));
}

loc_800B7180:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800B71A0;
    }
}

loc_800B7184:
{
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_800B718C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800B71A0;
    }
}

loc_800B7190:
{
    r3 = MemoryInline::FlatRead32((r31 + 60));
    r4 = 3;
    ctx->lr = 0x800B719Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD184u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    goto loc_800B71AC;
}

loc_800B71A0:
{
    r3 = MemoryInline::FlatRead32((r31 + 60));
    r4 = 0;
    ctx->lr = 0x800B71ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD184u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_800B71AC:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x8000001F fpr_write=0x8000001F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800B6FFC func_800B6FFC preserves=true fpr_mask=0x00000000
