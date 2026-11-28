#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F70E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801F70E0;

loc_801F70E0:
{
    MemoryInline::FlatWriteRam32((r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
    MemoryInline::FlatWriteRam32((r1 + 108), r31);
    MemoryInline::FlatWriteRam32((r1 + 104), r30);
    r30 = r7;
    MemoryInline::FlatWriteRam32((r1 + 100), r29);
    r29 = r3;
    r3 = (r1 + 8);
    ctx->lr = 0x801F7108u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801F6FA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F710C:
{
    r31 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F7120;
    }
}

loc_801F7114:
{
    r3 = r29;
    r4 = (r1 + 8);
    ctx->lr = 0x801F7120u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801F6E20u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_801F7120:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801F7124:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F71C4;
    }
}

loc_801F7128:
{
    r0 = 5;
    r4 = 0;
    r3 = 63;
    ctr = r0;
}

loc_801F7138:
{
    r0 = MemoryInline::FlatRead16(r29);
}

loc_801F7140:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F714C;
    }
}

loc_801F7144:
{
}

loc_801F7148:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(32))) {
        goto loc_801F7154;
    }
}

loc_801F714C:
{
}

loc_801F7150:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(127))) {
        goto loc_801F7158;
    }
}

loc_801F7154:
{
    MemoryInline::FlatWrite16(r29, static_cast<uint16_t>(r3));
}

loc_801F7158:
{
    r0 = MemoryInline::FlatRead16((r29 + 22));
}

loc_801F7160:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F716C;
    }
}

loc_801F7164:
{
}

loc_801F7168:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(32))) {
        goto loc_801F7174;
    }
}

loc_801F716C:
{
}

loc_801F7170:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(127))) {
        goto loc_801F7178;
    }
}

loc_801F7174:
{
    MemoryInline::FlatWrite16((r29 + 22), static_cast<uint16_t>(r3));
}

loc_801F7178:
{
    r0 = MemoryInline::FlatRead16((r29 + 2));
}

loc_801F7180:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F718C;
    }
}

loc_801F7184:
{
}

loc_801F7188:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(32))) {
        goto loc_801F7194;
    }
}

loc_801F718C:
{
}

loc_801F7190:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(127))) {
        goto loc_801F7198;
    }
}

loc_801F7194:
{
    MemoryInline::FlatWrite16((r29 + 2), static_cast<uint16_t>(r3));
}

loc_801F7198:
{
    r0 = MemoryInline::FlatRead16((r29 + 24));
}

loc_801F71A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F71AC;
    }
}

loc_801F71A4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(32));
}

loc_801F71A8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801F71B4;
    }
}

loc_801F71AC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(127));
}

loc_801F71B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F71B8;
    }
}

loc_801F71B4:
{
    MemoryInline::FlatWrite16((r29 + 24), static_cast<uint16_t>(r3));
}

loc_801F71B8:
{
    r29 = (r29 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801F7138;
    }
}

loc_801F71C4:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 108));
    r30 = MemoryInline::FlatRead32((r1 + 104));
    r29 = MemoryInline::FlatRead32((r1 + 100));
    r0 = MemoryInline::FlatRead32((r1 + 116));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC003FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801F70E0 func_801F70E0 preserves=true fpr_mask=0x00000000
