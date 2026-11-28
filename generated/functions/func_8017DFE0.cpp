#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8017DFE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8017DFE0;

loc_8017DFE0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    ctx->lr = 0x8017E000u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8017FFA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r6 = (r30 + r0);
    r4 = MemoryInline::FlatRead32((r6 + 32));
}

loc_8017E010:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(0))) {
        goto loc_8017E06C;
    }
}

loc_8017E014:
{
    r5 = MemoryInline::FlatRead32((r30 + 12));
    r7 = (r5 + 1);
}

loc_8017E020:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(r7))) {
        goto loc_8017E030;
    }
}

loc_8017E024:
{
    r0 = (r5 + 9);
}

loc_8017E02C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8017E064;
    }
}

loc_8017E030:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r30 + r0);
    r4 = MemoryInline::FlatRead32((r5 + 32));
    r0 = (r4 + -1);
    MemoryInline::FlatWrite32((r5 + 32), r0);
    r4 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r4 + 9);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r5 = (r30 + r0);
    r4 = MemoryInline::FlatRead32((r5 + 32));
    r0 = (r4 + -1);
    MemoryInline::FlatWrite32((r5 + 32), r0);
    goto loc_8017E06C;
}

loc_8017E064:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite32((r6 + 32), r0);
}

loc_8017E06C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 1004u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r30 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8017E074:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E078:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_8017E07C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E080:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017E088:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E08C:
{
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
}

loc_8017E094:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_8017E10C;
    }
}

loc_8017E098:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r30 + 12));
}

loc_8017E0A0:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_8017E10C;
    }
}

loc_8017E0A4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r30 + 16));
    r5 = 0x802E0000u;
    r5 = (r5 + -2072);
    r4 = 0;
    ctr = r0;
}

loc_8017E0BC:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_8017E0E8;
    }
}

loc_8017E0C0:
{
    r0 = MemoryInline::FlatRead32(r5);
}

loc_8017E0C8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8017E0DC;
    }
}

loc_8017E0CC:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017E0D4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_8017E0DC;
    }
}

loc_8017E0D8:
{
    goto loc_8017E0EC;
}

loc_8017E0DC:
{
    r5 = (r5 + 8);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E0C0;
    }
}

loc_8017E0E8:
{
    r4 = -1;
}

loc_8017E0EC:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r30 + r0);
    r30 = MemoryInline::FlatRead32((r3 + 608));
    r3 = r30;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl0_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl0_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x80174434;
    }
}

loc_inl0_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl0_0x80174438;
}

loc_inl0_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl0_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl0_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r30 + 20), r0);
    goto loc_8017EA90;
}

loc_8017E10C:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r30 + 12));
    r0 = (r3 - r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_8017E118:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E11C:
{
    r3 = 0x80310000u;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r3 + 4900);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8017E134u:
        goto loc_8017E134;
        break;
    case 0x8017E1A8u:
        goto loc_8017E1A8;
        break;
    case 0x8017E6DCu:
        goto loc_8017E6DC;
        break;
    case 0x8017E764u:
        goto loc_8017E764;
        break;
    case 0x8017E7ECu:
        goto loc_8017E7EC;
        break;
    case 0x8017E874u:
        goto loc_8017E874;
        break;
    case 0x8017E8FCu:
        goto loc_8017E8FC;
        break;
    case 0x8017E984u:
        goto loc_8017E984;
        break;
    case 0x8017EA0Cu:
        goto loc_8017EA0C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8017E134:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8017E138:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E13C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8017E140:
{
    r4 = 1;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017E168;
    }
}

loc_8017E148:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 1000u, (r30 + 1000));
    r0 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E154:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8017E168;
    }
}

loc_8017E158:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 964u, (r30 + 964));
    r0 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E164:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_8017E16C;
    }
}

loc_8017E168:
{
    r4 = 0;
}

loc_8017E16C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8017E170:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017E19C;
    }
}

loc_8017E174:
{
    r31 = MemoryInline::ReadResolved32(guest_range_0, 1000u, (r30 + 1000));
    r3 = r31;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl1_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl1_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl1_0x80174434;
    }
}

loc_inl1_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl1_0x80174438;
}

loc_inl1_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl1_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl1_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 20), r0);
    r3 = 12;
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 116), r3);
    MemoryInline::FlatWrite32((r30 + 108), r0);
    goto loc_8017EA90;
}

loc_8017E19C:
{
    r0 = 12;
    MemoryInline::FlatWrite32((r30 + 108), r0);
    goto loc_8017EA90;
}

loc_8017E1A8:
{
}

loc_8017E1AC:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_8017E444;
    }
}

loc_8017E1B0:
{
    r3 = 0x802E0000u;
    r0 = 37;
    r3 = (r3 + -1976);
    r31 = 0;
    ctr = r0;
    // nop
}

loc_8017E1C8:
{
    r0 = MemoryInline::FlatRead32(r3);
}

loc_8017E1D0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_8017E1E4;
    }
}

loc_8017E1D4:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8017E1DC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(3))) {
        goto loc_8017E1E4;
    }
}

loc_8017E1E0:
{
    goto loc_8017E214;
}

loc_8017E1E4:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r31 = (r31 + 1);
}

loc_8017E1F0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_8017E204;
    }
}

loc_8017E1F4:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_8017E1FC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(3))) {
        goto loc_8017E204;
    }
}

loc_8017E200:
{
    goto loc_8017E214;
}

loc_8017E204:
{
    r3 = (r3 + 16);
    r31 = (r31 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E1C8;
    }
}

loc_8017E210:
{
    r31 = -1;
}

loc_8017E214:
{
    r5 = 0x802E0000u;
    r3 = 37;
    r5 = (r5 + -1976);
    r0 = 1;
    r8 = 0;
    ctr = r3;
    // nop
}

loc_8017E230:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017E238:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017E24C;
    }
}

loc_8017E23C:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017E244:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(2))) {
        goto loc_8017E24C;
    }
}

loc_8017E248:
{
    goto loc_8017E27C;
}

loc_8017E24C:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r8 = (r8 + 1);
}

loc_8017E258:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017E26C;
    }
}

loc_8017E25C:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017E264:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(2))) {
        goto loc_8017E26C;
    }
}

loc_8017E268:
{
    goto loc_8017E27C;
}

loc_8017E26C:
{
    r5 = (r5 + 16);
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E230;
    }
}

loc_8017E278:
{
    r8 = -1;
}

loc_8017E27C:
{
    r5 = 0x802E0000u;
    r3 = 37;
    r5 = (r5 + -1976);
    r7 = 0;
    ctr = r3;
}

loc_8017E290:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017E298:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017E2AC;
    }
}

loc_8017E29C:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017E2A4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_8017E2AC;
    }
}

loc_8017E2A8:
{
    goto loc_8017E2DC;
}

loc_8017E2AC:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r7 = (r7 + 1);
}

loc_8017E2B8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017E2CC;
    }
}

loc_8017E2BC:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017E2C4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_8017E2CC;
    }
}

loc_8017E2C8:
{
    goto loc_8017E2DC;
}

loc_8017E2CC:
{
    r5 = (r5 + 16);
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E290;
    }
}

loc_8017E2D8:
{
    r7 = -1;
}

loc_8017E2DC:
{
    r5 = 0x802E0000u;
    r3 = 37;
    r5 = (r5 + -1976);
    r6 = 0;
    ctr = r3;
}

loc_8017E2F0:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017E2F8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017E30C;
    }
}

loc_8017E2FC:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017E304:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(19))) {
        goto loc_8017E30C;
    }
}

loc_8017E308:
{
    goto loc_8017E33C;
}

loc_8017E30C:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r6 = (r6 + 1);
}

loc_8017E318:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017E32C;
    }
}

loc_8017E31C:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017E324:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(19))) {
        goto loc_8017E32C;
    }
}

loc_8017E328:
{
    goto loc_8017E33C;
}

loc_8017E32C:
{
    r5 = (r5 + 16);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E2F0;
    }
}

loc_8017E338:
{
    r6 = -1;
}

loc_8017E33C:
{
    r9 = 0x802E0000u;
    r3 = 37;
    r9 = (r9 + -1976);
    r5 = 0;
    ctr = r3;
}

loc_8017E350:
{
    r3 = MemoryInline::FlatRead32(r9);
}

loc_8017E358:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017E36C;
    }
}

loc_8017E35C:
{
    r3 = MemoryInline::FlatRead32((r9 + 4));
}

loc_8017E364:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(20))) {
        goto loc_8017E36C;
    }
}

loc_8017E368:
{
    goto loc_8017E39C;
}

loc_8017E36C:
{
    r3 = MemoryInline::FlatRead32((r9 + 8));
    r5 = (r5 + 1);
}

loc_8017E378:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017E38C;
    }
}

loc_8017E37C:
{
    r3 = MemoryInline::FlatRead32((r9 + 12));
}

loc_8017E384:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(20))) {
        goto loc_8017E38C;
    }
}

loc_8017E388:
{
    goto loc_8017E39C;
}

loc_8017E38C:
{
    r9 = (r9 + 16);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E350;
    }
}

loc_8017E398:
{
    r5 = -1;
}

loc_8017E39C:
{
}

loc_8017E3A0:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(2))) {
        goto loc_8017E404;
    }
}

loc_8017E3A4:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r3 = (r30 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E3B8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017E404;
    }
}

loc_8017E3BC:
{
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r3 = (r30 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E3D0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017E404;
    }
}

loc_8017E3D4:
{
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r3 = (r30 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E3E8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017E404;
    }
}

loc_8017E3EC:
{
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r3 = (r3_rot_4 & -4);
    r3 = (r30 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E400:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(1))) {
        goto loc_8017E408;
    }
}

loc_8017E404:
{
    r0 = 0;
}

loc_8017E408:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017E40C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017E43C;
    }
}

loc_8017E410:
{
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl2_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl2_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl2_0x80174434;
    }
}

loc_inl2_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl2_0x80174438;
}

loc_inl2_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl2_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl2_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 120), r31);
    MemoryInline::FlatWrite32((r30 + 112), r0);
    goto loc_8017EA90;
}

loc_8017E43C:
{
    MemoryInline::FlatWrite32((r30 + 112), r31);
    goto loc_8017EA90;
}

loc_8017E444:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_8017E448:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E44C:
{
    r3 = 0x802E0000u;
    r0 = 37;
    r3 = (r3 + -1976);
    r31 = 0;
    ctr = r0;
}

loc_8017E460:
{
    r0 = MemoryInline::FlatRead32(r3);
}

loc_8017E468:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_8017E47C;
    }
}

loc_8017E46C:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8017E474:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(20))) {
        goto loc_8017E47C;
    }
}

loc_8017E478:
{
    goto loc_8017E4AC;
}

loc_8017E47C:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r31 = (r31 + 1);
}

loc_8017E488:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_8017E49C;
    }
}

loc_8017E48C:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_8017E494:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(20))) {
        goto loc_8017E49C;
    }
}

loc_8017E498:
{
    goto loc_8017E4AC;
}

loc_8017E49C:
{
    r3 = (r3 + 16);
    r31 = (r31 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E460;
    }
}

loc_8017E4A8:
{
    r31 = -1;
}

loc_8017E4AC:
{
    r5 = 0x802E0000u;
    r3 = 37;
    r5 = (r5 + -1976);
    r0 = 1;
    r8 = 0;
    ctr = r3;
    // nop
}

loc_8017E4C8:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017E4D0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017E4E4;
    }
}

loc_8017E4D4:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017E4DC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(2))) {
        goto loc_8017E4E4;
    }
}

loc_8017E4E0:
{
    goto loc_8017E514;
}

loc_8017E4E4:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r8 = (r8 + 1);
}

loc_8017E4F0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017E504;
    }
}

loc_8017E4F4:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017E4FC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(2))) {
        goto loc_8017E504;
    }
}

loc_8017E500:
{
    goto loc_8017E514;
}

loc_8017E504:
{
    r5 = (r5 + 16);
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E4C8;
    }
}

loc_8017E510:
{
    r8 = -1;
}

loc_8017E514:
{
    r5 = 0x802E0000u;
    r3 = 37;
    r5 = (r5 + -1976);
    r7 = 0;
    ctr = r3;
}

loc_8017E528:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017E530:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017E544;
    }
}

loc_8017E534:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017E53C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_8017E544;
    }
}

loc_8017E540:
{
    goto loc_8017E574;
}

loc_8017E544:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r7 = (r7 + 1);
}

loc_8017E550:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017E564;
    }
}

loc_8017E554:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017E55C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_8017E564;
    }
}

loc_8017E560:
{
    goto loc_8017E574;
}

loc_8017E564:
{
    r5 = (r5 + 16);
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E528;
    }
}

loc_8017E570:
{
    r7 = -1;
}

loc_8017E574:
{
    r5 = 0x802E0000u;
    r3 = 37;
    r5 = (r5 + -1976);
    r6 = 0;
    ctr = r3;
}

loc_8017E588:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017E590:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017E5A4;
    }
}

loc_8017E594:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017E59C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(19))) {
        goto loc_8017E5A4;
    }
}

loc_8017E5A0:
{
    goto loc_8017E5D4;
}

loc_8017E5A4:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r6 = (r6 + 1);
}

loc_8017E5B0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017E5C4;
    }
}

loc_8017E5B4:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017E5BC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(19))) {
        goto loc_8017E5C4;
    }
}

loc_8017E5C0:
{
    goto loc_8017E5D4;
}

loc_8017E5C4:
{
    r5 = (r5 + 16);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E588;
    }
}

loc_8017E5D0:
{
    r6 = -1;
}

loc_8017E5D4:
{
    r9 = 0x802E0000u;
    r3 = 37;
    r9 = (r9 + -1976);
    r5 = 0;
    ctr = r3;
}

loc_8017E5E8:
{
    r3 = MemoryInline::FlatRead32(r9);
}

loc_8017E5F0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017E604;
    }
}

loc_8017E5F4:
{
    r3 = MemoryInline::FlatRead32((r9 + 4));
}

loc_8017E5FC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(20))) {
        goto loc_8017E604;
    }
}

loc_8017E600:
{
    goto loc_8017E634;
}

loc_8017E604:
{
    r3 = MemoryInline::FlatRead32((r9 + 8));
    r5 = (r5 + 1);
}

loc_8017E610:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017E624;
    }
}

loc_8017E614:
{
    r3 = MemoryInline::FlatRead32((r9 + 12));
}

loc_8017E61C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(20))) {
        goto loc_8017E624;
    }
}

loc_8017E620:
{
    goto loc_8017E634;
}

loc_8017E624:
{
    r9 = (r9 + 16);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E5E8;
    }
}

loc_8017E630:
{
    r5 = -1;
}

loc_8017E634:
{
}

loc_8017E638:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(2))) {
        goto loc_8017E69C;
    }
}

loc_8017E63C:
{
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r3 = (r3_rot_7 & -4);
    r3 = (r30 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E650:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017E69C;
    }
}

loc_8017E654:
{
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r3 = (r3_rot_8 & -4);
    r3 = (r30 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E668:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017E69C;
    }
}

loc_8017E66C:
{
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_9 & -4);
    r3 = (r30 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E680:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017E69C;
    }
}

loc_8017E684:
{
    r3_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r3 = (r3_rot_10 & -4);
    r3 = (r30 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017E698:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(1))) {
        goto loc_8017E6A0;
    }
}

loc_8017E69C:
{
    r0 = 0;
}

loc_8017E6A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017E6A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017E6D4;
    }
}

loc_8017E6A8:
{
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl3_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl3_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl3_0x80174434;
    }
}

loc_inl3_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl3_0x80174438;
}

loc_inl3_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl3_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl3_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 120), r31);
    MemoryInline::FlatWrite32((r30 + 112), r0);
    goto loc_8017EA90;
}

loc_8017E6D4:
{
    MemoryInline::FlatWrite32((r30 + 112), r31);
    goto loc_8017EA90;
}

loc_8017E6DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_8017E6E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E6E4:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
}

loc_8017E6F8:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017E700:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(6))) {
        goto loc_8017E714;
    }
}

loc_8017E704:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017E70C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E714;
    }
}

loc_8017E710:
{
    goto loc_8017E744;
}

loc_8017E714:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017E720:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(6))) {
        goto loc_8017E734;
    }
}

loc_8017E724:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017E72C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E734;
    }
}

loc_8017E730:
{
    goto loc_8017E744;
}

loc_8017E734:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E6F8;
    }
}

loc_8017E740:
{
    r3 = -1;
}

loc_8017E744:
{
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl4_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl4_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl4_0x80174434;
    }
}

loc_inl4_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl4_0x80174438;
}

loc_inl4_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl4_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl4_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    goto loc_8017EA90;
}

loc_8017E764:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_8017E768:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E76C:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
}

loc_8017E780:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017E788:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E79C;
    }
}

loc_8017E78C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017E794:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E79C;
    }
}

loc_8017E798:
{
    goto loc_8017E7CC;
}

loc_8017E79C:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017E7A8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E7BC;
    }
}

loc_8017E7AC:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017E7B4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E7BC;
    }
}

loc_8017E7B8:
{
    goto loc_8017E7CC;
}

loc_8017E7BC:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E780;
    }
}

loc_8017E7C8:
{
    r3 = -1;
}

loc_8017E7CC:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl5_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl5_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl5_0x80174434;
    }
}

loc_inl5_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl5_0x80174438;
}

loc_inl5_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl5_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl5_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    goto loc_8017EA90;
}

loc_8017E7EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_8017E7F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E7F4:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
}

loc_8017E808:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017E810:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(8))) {
        goto loc_8017E824;
    }
}

loc_8017E814:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017E81C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E824;
    }
}

loc_8017E820:
{
    goto loc_8017E854;
}

loc_8017E824:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017E830:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(8))) {
        goto loc_8017E844;
    }
}

loc_8017E834:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017E83C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E844;
    }
}

loc_8017E840:
{
    goto loc_8017E854;
}

loc_8017E844:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E808;
    }
}

loc_8017E850:
{
    r3 = -1;
}

loc_8017E854:
{
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl6_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl6_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl6_0x80174434;
    }
}

loc_inl6_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl6_0x80174438;
}

loc_inl6_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl6_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl6_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    goto loc_8017EA90;
}

loc_8017E874:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_8017E878:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E87C:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
}

loc_8017E890:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017E898:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(9))) {
        goto loc_8017E8AC;
    }
}

loc_8017E89C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017E8A4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E8AC;
    }
}

loc_8017E8A8:
{
    goto loc_8017E8DC;
}

loc_8017E8AC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017E8B8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(9))) {
        goto loc_8017E8CC;
    }
}

loc_8017E8BC:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017E8C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E8CC;
    }
}

loc_8017E8C8:
{
    goto loc_8017E8DC;
}

loc_8017E8CC:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E890;
    }
}

loc_8017E8D8:
{
    r3 = -1;
}

loc_8017E8DC:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl7_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl7_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl7_0x80174434;
    }
}

loc_inl7_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl7_0x80174438;
}

loc_inl7_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl7_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl7_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    goto loc_8017EA90;
}

loc_8017E8FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_8017E900:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E904:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
}

loc_8017E918:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017E920:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(10))) {
        goto loc_8017E934;
    }
}

loc_8017E924:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017E92C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E934;
    }
}

loc_8017E930:
{
    goto loc_8017E964;
}

loc_8017E934:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017E940:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(10))) {
        goto loc_8017E954;
    }
}

loc_8017E944:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017E94C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017E954;
    }
}

loc_8017E950:
{
    goto loc_8017E964;
}

loc_8017E954:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E918;
    }
}

loc_8017E960:
{
    r3 = -1;
}

loc_8017E964:
{
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl8_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl8_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl8_0x80174434;
    }
}

loc_inl8_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl8_0x80174438;
}

loc_inl8_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl8_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl8_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    goto loc_8017EA90;
}

loc_8017E984:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_8017E988:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017E98C:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
}

loc_8017E9A0:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017E9A8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(17))) {
        goto loc_8017E9BC;
    }
}

loc_8017E9AC:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017E9B4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(12))) {
        goto loc_8017E9BC;
    }
}

loc_8017E9B8:
{
    goto loc_8017E9EC;
}

loc_8017E9BC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017E9C8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(17))) {
        goto loc_8017E9DC;
    }
}

loc_8017E9CC:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017E9D4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(12))) {
        goto loc_8017E9DC;
    }
}

loc_8017E9D8:
{
    goto loc_8017E9EC;
}

loc_8017E9DC:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017E9A0;
    }
}

loc_8017E9E8:
{
    r3 = -1;
}

loc_8017E9EC:
{
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_13 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl9_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl9_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl9_0x80174434;
    }
}

loc_inl9_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl9_0x80174438;
}

loc_inl9_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl9_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl9_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    goto loc_8017EA90;
}

loc_8017EA0C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_8017EA10:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017EA90;
    }
}

loc_8017EA14:
{
    r4 = 0x802E0000u;
    r0 = 37;
    r4 = (r4 + -1976);
    r3 = 0;
    ctr = r0;
}

loc_8017EA28:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017EA30:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(18))) {
        goto loc_8017EA44;
    }
}

loc_8017EA34:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017EA3C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(12))) {
        goto loc_8017EA44;
    }
}

loc_8017EA40:
{
    goto loc_8017EA74;
}

loc_8017EA44:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017EA50:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(18))) {
        goto loc_8017EA64;
    }
}

loc_8017EA54:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017EA5C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(12))) {
        goto loc_8017EA64;
    }
}

loc_8017EA60:
{
    goto loc_8017EA74;
}

loc_8017EA64:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017EA28;
    }
}

loc_8017EA70:
{
    r3 = -1;
}

loc_8017EA74:
{
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_14 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl10_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_inl10_0x80174428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl10_0x80174434;
    }
}

loc_inl10_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl10_0x80174438;
}

loc_inl10_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl10_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl10_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
}

loc_8017EA90:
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
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF80003FB gpr_write=0xF8000BFB gpr_return=0x00000018 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8017DFE0 func_8017DFE0 preserves=true fpr_mask=0x00000000
