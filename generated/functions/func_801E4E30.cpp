#include "rhf_sound_trace.h"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4E30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;
    uint32_t r5_addr_6 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint32_t r7_addr_3 = 0;
    uint32_t r7_addr_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E4E30;

loc_801E4E30:
{
    RhfTraceGolfSound(r3, r4);
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -96), 0, 104u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    r7 = 0;
    MemoryInline::WriteResolved32(guest_range_1, 100u, (r1 + 100), r0);
    r0 = 1127219200;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 80u, (r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolved32(guest_range_1, 76u, (r1 + 76), r31);
    r31 = r5;
    MemoryInline::WriteResolved32(guest_range_1, 72u, (r1 + 72), r30);
    r30 = r4;
    MemoryInline::WriteResolved32(guest_range_1, 68u, (r1 + 68), r29);
    r29 = r3;
    r6 = MemoryInline::FlatRead16((r3 + 11488));
    MemoryInline::WriteResolved32(guest_range_1, 40u, (r1 + 40), r0);
    MemoryInline::WriteResolved32(guest_range_1, 48u, (r1 + 48), r0);
    ctr = r6;
}

loc_801E4E78:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E4E9C;
    }
}

loc_801E4E7C:
{
    r0 = MemoryInline::FlatRead32((r3 + 11484));
    r6 = (r0 + r7);
    r7_addr_2 = (r7 + r0);
    r0 = MemoryInline::FlatRead16(r7_addr_2);
}

loc_801E4E8C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E4E94;
    }
}

loc_801E4E90:
{
    goto loc_801E4EA0;
}

loc_801E4E94:
{
    r7 = (r7 + 6);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E4E7C;
    }
}

loc_801E4E9C:
{
    r6 = 0;
}

loc_801E4EA0:
{
}

loc_801E4EA4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801E4EBC;
    }
}

loc_801E4EA8:
{
    r0 = MemoryInline::FlatRead16((r6 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E4EB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E54EC;
    }
}

loc_801E4EB4:
{
    r0 = MemoryInline::FlatRead16((r6 + 2));
    MemoryInline::FlatWrite16((r6 + 4), static_cast<uint16_t>(r0));
}

loc_801E4EBC:
{
}

loc_801E4EC0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 13028), r0);
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801E4ED0;
    }
}

loc_801E4ECC:
{
    r31 = (r3 + 11324);
}

loc_801E4ED0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E4ED8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E4F54;
    }
}

loc_801E4EE0:
{
    f0.d = PPC_Fctiwz(f1.d);
    r8 = 0;
    r7 = 1;
    MemoryInline::FlatWriteRam32((r1 + 32), r8);
    r4 = r31;
    r5 = r30;
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 56), f0.d);
    r6 = (r1 + 8);
    r0 = fctiwzword0;
    MemoryInline::FlatWriteRam32((r1 + 36), r8);
    MemoryInline::FlatWriteRam32((r1 + 8), r7);
    MemoryInline::FlatWriteRam32((r1 + 12), r7);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r3 = MemoryInline::FlatRead32((r3 + 11320));
    r3 = (r3 + 12);
    ctx->lr = 0x801E4F20u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801BD620u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4F24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4F44;
    }
}

loc_801E4F28:
{
    r6 = 0x802E0000u;
    r4 = r30;
    r6 = (r6 + 19888);
    r5 = r3;
    r3 = (r6 + 41);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E4F44u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4F44:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 13028), r0);
    MemoryInline::FlatWrite32((r29 + 13036), r31);
    goto loc_801E5194;
}

loc_801E4F54:
{
}

loc_801E4F58:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_801E4F64;
    }
}

loc_801E4F5C:
{
    r6 = 0;
    goto loc_801E5064;
}

loc_801E4F64:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E4F74:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4F7C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4F90;
    }
}

loc_801E4F80:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4F88:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E4F90;
    }
}

loc_801E4F8C:
{
    goto loc_801E5064;
}

loc_801E4F90:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4F98:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4FAC;
    }
}

loc_801E4F9C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4FA4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E4FAC;
    }
}

loc_801E4FA8:
{
    goto loc_801E5064;
}

loc_801E4FAC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4FB4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4FC8;
    }
}

loc_801E4FB8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4FC0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E4FC8;
    }
}

loc_801E4FC4:
{
    goto loc_801E5064;
}

loc_801E4FC8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4FD0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4FE4;
    }
}

loc_801E4FD4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4FDC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E4FE4;
    }
}

loc_801E4FE0:
{
    goto loc_801E5064;
}

loc_801E4FE4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E4FEC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5000;
    }
}

loc_801E4FF0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E4FF8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E5000;
    }
}

loc_801E4FFC:
{
    goto loc_801E5064;
}

loc_801E5000:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5008:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E501C;
    }
}

loc_801E500C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5014:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E501C;
    }
}

loc_801E5018:
{
    goto loc_801E5064;
}

loc_801E501C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5024:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5038;
    }
}

loc_801E5028:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E5030:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E5038;
    }
}

loc_801E5034:
{
    goto loc_801E5064;
}

loc_801E5038:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E5040:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E5054;
    }
}

loc_801E5044:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E504C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E5054;
    }
}

loc_801E5050:
{
    goto loc_801E5064;
}

loc_801E5054:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E4F74;
    }
}

loc_801E5060:
{
    r6 = 0;
}

loc_801E5064:
{
}

loc_801E5068:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801E5074;
    }
}

loc_801E506C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r6 + 32), r0);
}

loc_801E5074:
{
    r0 = 4;
    r7 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E5084:
{
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E508C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E5094;
    }
}

loc_801E5090:
{
    goto loc_801E5114;
}

loc_801E5094:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E509C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50A4;
    }
}

loc_801E50A0:
{
    goto loc_801E5114;
}

loc_801E50A4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50AC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50B4;
    }
}

loc_801E50B0:
{
    goto loc_801E5114;
}

loc_801E50B4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50C4;
    }
}

loc_801E50C0:
{
    goto loc_801E5114;
}

loc_801E50C4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50CC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50D4;
    }
}

loc_801E50D0:
{
    goto loc_801E5114;
}

loc_801E50D4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50DC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50E4;
    }
}

loc_801E50E0:
{
    goto loc_801E5114;
}

loc_801E50E4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50EC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E50F4;
    }
}

loc_801E50F0:
{
    goto loc_801E5114;
}

loc_801E50F4:
{
    r7 = (r7 + 48);
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E50FC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E5104;
    }
}

loc_801E5100:
{
    goto loc_801E5114;
}

loc_801E5104:
{
    r7 = (r7 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5084;
    }
}

loc_801E5110:
{
    r7 = 0;
}

loc_801E5114:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_801E5118:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E5134;
    }
}

loc_801E511C:
{
    r3 = 0x802E0000u;
    r3 = (r3 + 19888);
    r3 = (r3 + 79);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E5130u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E54EC;
}

loc_801E5134:
{
    r6 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost(r7, 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r7, static_cast<uint8_t>(r6));
    r5 = 65536;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    r0 = (r5 + -1);
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r7 + 2), static_cast<uint16_t>(r0));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = 1;
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r7 + 4), f2.d);
    r0 = 2;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r7 + 8), f2.d);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r7 + 12), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r7 + 16), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r7 + 20), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r7 + 24), f2.d);
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r7 + 36), r6);
    MemoryInline::WriteResolved8(guest_range_0, 40u, (r7 + 40), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r7 + 44), r6);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r7, static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r7 + 2), static_cast<uint16_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r7 + 28), f1.d);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r7 + 32), r31);
    }
    MemoryInline::FlatWrite32((r3 + 13028), r0);
    MemoryInline::FlatWrite32((r3 + 13032), r7);
}

loc_801E5194:
{
    r7 = MemoryInline::FlatRead16((r29 + 11480));
    r6 = 0;
    r4 = 0;
    goto loc_801E5440;
}

loc_801E51A4:
{
    r0 = (r4 & 65535);
    r8 = MemoryInline::FlatRead32((r29 + 11476));
    r0 = (r0 * 6);
    r3 = (r8 + r0);
    r5 = MemoryInline::FlatRead16((r3 + 2));
}

loc_801E51BC:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(3))) {
        goto loc_801E51C4;
    }
}

loc_801E51C0:
{
    r6 = MemoryInline::FlatRead16(r3);
}

loc_801E51C4:
{
    r0 = MemoryInline::FlatRead16(r3);
}

loc_801E51CC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_801E543C;
    }
}

loc_801E51D0:
{
}

loc_801E51D4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801E51F4;
    }
}

loc_801E51D8:
{
}

loc_801E51DC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(1))) {
        goto loc_801E520C;
    }
}

loc_801E51E0:
{
}

loc_801E51E4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_801E52C8;
    }
}

loc_801E51E8:
{
}

loc_801E51EC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(3))) {
        goto loc_801E5384;
    }
}

loc_801E51F0:
{
    goto loc_801E543C;
}

loc_801E51F4:
{
    r0 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E5450;
}

loc_801E520C:
{
    r0 = MemoryInline::FlatRead16((r29 + 11472));
    r5 = 0;
    r4 = MemoryInline::FlatRead16((r3 + 4));
    ctr = r0;
}

loc_801E5220:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801E5244;
    }
}

loc_801E5224:
{
    r0 = MemoryInline::FlatRead32((r29 + 11468));
    r3 = (r0 + r5);
    r5_addr_2 = (r5 + r0);
    r0 = MemoryInline::FlatRead16(r5_addr_2);
}

loc_801E5234:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E523C;
    }
}

loc_801E5238:
{
    goto loc_801E5248;
}

loc_801E523C:
{
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E5224;
    }
}

loc_801E5244:
{
    r3 = 0;
}

loc_801E5248:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r4 = 0;
}

loc_801E5250:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r4 = (r4 + r0);
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(0))) {
        goto loc_801E5260;
    }
}

loc_801E525C:
{
    goto loc_801E5280;
}

loc_801E5260:
{
    r6 = MemoryInline::FlatRead16((r5 + 8));
    r0 = (r6 & 1);
}

loc_801E5268:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E527C;
    }
}

loc_801E526C:
{
    r0 = (r6 & 32768);
}

loc_801E5270:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E527C;
    }
}

loc_801E5274:
{
    r5 = (r5 + 12);
    goto loc_801E5250;
}

loc_801E527C:
{
    r5 = 0;
}

loc_801E5280:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = MemoryInline::FlatRead32(r5);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r0 = MemoryInline::FlatRead32((r5 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f3.d = PpcFmulsInline(f1.d, f3.d);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    goto loc_801E5450;
}

loc_801E52C8:
{
    r6 = MemoryInline::FlatRead16((r3 + 4));
    r4 = 0;
    r3 = 0;
    goto loc_801E536C;
}

loc_801E52D8:
{
    r0 = (r3 & 65535);
    r0 = (r0 * 6);
    r5 = (r8 + r0);
    r9 = MemoryInline::FlatRead16((r5 + 2));
}

loc_801E52EC:
{
    if ((static_cast<uint32_t>(r9) == static_cast<uint32_t>(3))) {
        goto loc_801E52F4;
    }
}

loc_801E52F0:
{
    r4 = MemoryInline::FlatRead16(r5);
}

loc_801E52F4:
{
    r0 = MemoryInline::FlatRead16(r5);
}

loc_801E52FC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E5368;
    }
}

loc_801E5300:
{
}

loc_801E5304:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_801E5324;
    }
}

loc_801E5308:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(1));
}

loc_801E530C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E533C;
    }
}

loc_801E5310:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(2));
}

loc_801E5314:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E534C;
    }
}

loc_801E5318:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(3));
}

loc_801E531C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E535C;
    }
}

loc_801E5320:
{
    goto loc_801E5368;
}

loc_801E5324:
{
    r0 = MemoryInline::FlatRead16((r5 + 4));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E537C;
}

loc_801E533C:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7754u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E537C;
}

loc_801E534C:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    r3 = r29;
    ctx->lr = 0x801E5358u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7490u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E537C;
}

loc_801E535C:
{
    r3 = r29;
    ctx->lr = 0x801E5364u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7490u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E537C;
}

loc_801E5368:
{
    r3 = (r3 + 1);
}

loc_801E536C:
{
    r0 = (r3 & 65535);
}

loc_801E5374:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r7))) {
        goto loc_801E52D8;
    }
}

loc_801E5378:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E537C:
{
    f31.d = f1.d;
    goto loc_801E5450;
}

loc_801E5384:
{
    r4 = 0;
    r3 = 0;
    goto loc_801E5424;
}

loc_801E5390:
{
    r0 = (r3 & 65535);
    r0 = (r0 * 6);
    r5 = (r8 + r0);
    r9 = MemoryInline::FlatRead16((r5 + 2));
}

loc_801E53A4:
{
    if ((static_cast<uint32_t>(r9) == static_cast<uint32_t>(3))) {
        goto loc_801E53AC;
    }
}

loc_801E53A8:
{
    r4 = MemoryInline::FlatRead16(r5);
}

loc_801E53AC:
{
    r0 = MemoryInline::FlatRead16(r5);
}

loc_801E53B4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E5420;
    }
}

loc_801E53B8:
{
}

loc_801E53BC:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_801E53DC;
    }
}

loc_801E53C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(1));
}

loc_801E53C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E53F4;
    }
}

loc_801E53C8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(2));
}

loc_801E53CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5404;
    }
}

loc_801E53D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(3));
}

loc_801E53D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E5414;
    }
}

loc_801E53D8:
{
    goto loc_801E5420;
}

loc_801E53DC:
{
    r0 = MemoryInline::FlatRead16((r5 + 4));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801E5434;
}

loc_801E53F4:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7754u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E5434;
}

loc_801E5404:
{
    r4 = MemoryInline::FlatRead16((r5 + 4));
    r3 = r29;
    ctx->lr = 0x801E5410u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7490u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E5434;
}

loc_801E5414:
{
    r3 = r29;
    ctx->lr = 0x801E541Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E7490u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_801E5434;
}

loc_801E5420:
{
    r3 = (r3 + 1);
}

loc_801E5424:
{
    r0 = (r3 & 65535);
}

loc_801E542C:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r7))) {
        goto loc_801E5390;
    }
}

loc_801E5430:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E5434:
{
    f31.d = f1.d;
    goto loc_801E5450;
}

loc_801E543C:
{
    r4 = (r4 + 1);
}

loc_801E5440:
{
    r0 = (r4 & 65535);
}

loc_801E5448:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r7))) {
        goto loc_801E51A4;
    }
}

loc_801E544C:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E5450:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r29 = MemoryInline::FlatRead32((r13 + -27932));
    SetCRFloatResident(cr, 0, f1.d, f31.d);
}

loc_801E545C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E54EC;
    }
}

loc_801E5460:
{
    f0.d = MemoryInline::FlatReadFloat32((r29 + 13040));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801E5468:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E54EC;
    }
}

loc_801E546C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E4050 (6 guest instruction(s))
}

loc_inl0_0x801E4050:
{
    r0 = MemoryInline::FlatRead8((r3 + 300));
    r3 = 50;
}

loc_inl0_0x801E405C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801E4060:
{
    r3 = 60;
    goto loc_inl0_cont_801E4050;
}

loc_inl0_return:
{
}

loc_inl0_cont_801E4050:
{
    // end of inlined leaf 0x801E4050
    r0 = (r3 & 255);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    r0 = MemoryInline::FlatRead32((r29 + 13028));
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E548C:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    f1.d = MemoryInline::FlatReadFloat32((r29 + 13040));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1796));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E54B8;
    }
}

loc_801E54AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E54B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E54D4;
    }
}

loc_801E54B4:
{
    goto loc_801E54EC;
}

loc_801E54B8:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r6 = MemoryInline::FlatRead32((r29 + 13036));
    r3 = r29;
    r4 = 3;
    r5 = 0;
    ctx->lr = 0x801E54D0u;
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E54EC;
}

loc_801E54D4:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r6 = MemoryInline::FlatRead32((r29 + 13032));
    r3 = r29;
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E54EC:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 80));
    r31 = MemoryInline::FlatRead32((r1 + 76));
    r30 = MemoryInline::FlatRead32((r1 + 72));
    r29 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 96);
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E4E30 func_801E4E30 preserves=false fpr_mask=0x80000000
