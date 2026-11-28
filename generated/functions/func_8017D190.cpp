#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8017D190(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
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
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8017D190;

loc_8017D190:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -32), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r30 = 0x802E0000u;
    r26 = r3;
    r27 = r5;
    r30 = (r30 + -2080);
    ctx->lr = 0x8017D1B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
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
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r26 + 20));
    r31 = r3;
    r28 = 0;
}

loc_8017D1C8:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(2))) {
        goto loc_8017DF04;
    }
}

loc_8017D1CC:
{
}

loc_8017D1D0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-1))) {
        goto loc_8017DF04;
    }
}

loc_8017D1D4:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r26 + r0);
    r0 = MemoryInline::FlatRead32((r5 + 32));
}

loc_8017D1E4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8017DF04;
    }
}

loc_8017D1E8:
{
    r5 = MemoryInline::FlatRead32(r26);
}

loc_8017D1F0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_8017D2BC;
    }
}

loc_8017D1F4:
{
    r0 = MemoryInline::FlatRead32((r26 + 12));
}

loc_8017D1FC:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_8017D2BC;
    }
}

loc_8017D200:
{
    r0 = MemoryInline::FlatRead32((r26 + 16));
    r5 = (r30 + 8);
    r4 = 0;
    ctr = r0;
}

loc_8017D214:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_8017D240;
    }
}

loc_8017D218:
{
    r0 = MemoryInline::FlatRead32(r5);
}

loc_8017D220:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8017D234;
    }
}

loc_8017D224:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017D22C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8017D234;
    }
}

loc_8017D230:
{
    goto loc_8017D244;
}

loc_8017D234:
{
    r5 = (r5 + 8);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D218;
    }
}

loc_8017D240:
{
    r4 = -1;
}

loc_8017D244:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r26 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 608));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl1_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl1_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r29 + 20), r0);
    r0 = MemoryInline::FlatRead32(r26);
}

loc_8017D268:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8017DF04;
    }
}

loc_8017D26C:
{
    r0 = MemoryInline::FlatRead32((r26 + 104));
}

loc_8017D274:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017D2B4;
    }
}

loc_8017D278:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017D288:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017D29C;
    }
}

loc_8017D28C:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017D29Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017D29C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017D2A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017D2AC;
    }
}

loc_8017D2A4:
{
    r3 = 4;
    ctx->lr = 0x8017D2ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017D2AC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017D2B4:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017D2BC:
{
    r0 = MemoryInline::FlatRead32((r26 + 12));
    r0 = (r3 - r0);
}

loc_8017D2C8:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(9))) {
        goto loc_8017DF04;
    }
}

loc_8017D2CC:
{
    r3 = 0x80310000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r3 = (r3 + 4860);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8017D2E4u:
        goto loc_8017D2E4;
        break;
    case 0x8017D3A4u:
        goto loc_8017D3A4;
        break;
    case 0x8017D958u:
        goto loc_8017D958;
        break;
    case 0x8017DA28u:
        goto loc_8017DA28;
        break;
    case 0x8017DAF8u:
        goto loc_8017DAF8;
        break;
    case 0x8017DBC8u:
        goto loc_8017DBC8;
        break;
    case 0x8017DC98u:
        goto loc_8017DC98;
        break;
    case 0x8017DD68u:
        goto loc_8017DD68;
        break;
    case 0x8017DE38u:
        goto loc_8017DE38;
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
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8017D2E4:
{
}

loc_8017D2E8:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_8017DF04;
    }
}

loc_8017D2EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8017D2F0:
{
    r4 = 1;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017D318;
    }
}

loc_8017D2F8:
{
    r3 = MemoryInline::FlatRead32((r26 + 1000));
    r0 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D304:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8017D318;
    }
}

loc_8017D308:
{
    r3 = MemoryInline::FlatRead32((r26 + 964));
    r0 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D314:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_8017D31C;
    }
}

loc_8017D318:
{
    r4 = 0;
}

loc_8017D31C:
{
}

loc_8017D320:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8017D398;
    }
}

loc_8017D324:
{
    r28 = MemoryInline::FlatRead32((r26 + 964));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl2_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl2_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r4 = 3;
    r3 = 0;
    r0 = MemoryInline::FlatRead32((r26 + 104));
    MemoryInline::FlatWrite32((r26 + 116), r4);
}

loc_8017D34C:
{
    MemoryInline::FlatWrite32((r26 + 108), r3);
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017D390;
    }
}

loc_8017D354:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017D364:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017D378;
    }
}

loc_8017D368:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017D378u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017D378:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017D37C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017D388;
    }
}

loc_8017D380:
{
    r3 = 4;
    ctx->lr = 0x8017D388u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017D388:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017D390:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017D398:
{
    r0 = 3;
    MemoryInline::FlatWrite32((r26 + 108), r0);
    goto loc_8017DF04;
}

loc_8017D3A4:
{
}

loc_8017D3A8:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_8017D680;
    }
}

loc_8017D3AC:
{
    r0 = 37;
    r3 = (r30 + 104);
    r29 = 0;
    ctr = r0;
    // nop
}

loc_8017D3C0:
{
    r0 = MemoryInline::FlatRead32(r3);
}

loc_8017D3C8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017D3DC;
    }
}

loc_8017D3CC:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8017D3D4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_8017D3DC;
    }
}

loc_8017D3D8:
{
    goto loc_8017D40C;
}

loc_8017D3DC:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r29 = (r29 + 1);
}

loc_8017D3E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017D3FC;
    }
}

loc_8017D3EC:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_8017D3F4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_8017D3FC;
    }
}

loc_8017D3F8:
{
    goto loc_8017D40C;
}

loc_8017D3FC:
{
    r3 = (r3 + 16);
    r29 = (r29 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D3C0;
    }
}

loc_8017D408:
{
    r29 = -1;
}

loc_8017D40C:
{
    r3 = 37;
    r5 = (r30 + 104);
    r0 = 1;
    r8 = 0;
    ctr = r3;
}

loc_8017D420:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017D428:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017D43C;
    }
}

loc_8017D42C:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017D434:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(2))) {
        goto loc_8017D43C;
    }
}

loc_8017D438:
{
    goto loc_8017D46C;
}

loc_8017D43C:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r8 = (r8 + 1);
}

loc_8017D448:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017D45C;
    }
}

loc_8017D44C:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017D454:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(2))) {
        goto loc_8017D45C;
    }
}

loc_8017D458:
{
    goto loc_8017D46C;
}

loc_8017D45C:
{
    r5 = (r5 + 16);
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D420;
    }
}

loc_8017D468:
{
    r8 = -1;
}

loc_8017D46C:
{
    r3 = 37;
    r5 = (r30 + 104);
    r7 = 0;
    ctr = r3;
    // nop
}

loc_8017D480:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017D488:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017D49C;
    }
}

loc_8017D48C:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017D494:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_8017D49C;
    }
}

loc_8017D498:
{
    goto loc_8017D4CC;
}

loc_8017D49C:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r7 = (r7 + 1);
}

loc_8017D4A8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017D4BC;
    }
}

loc_8017D4AC:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017D4B4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_8017D4BC;
    }
}

loc_8017D4B8:
{
    goto loc_8017D4CC;
}

loc_8017D4BC:
{
    r5 = (r5 + 16);
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D480;
    }
}

loc_8017D4C8:
{
    r7 = -1;
}

loc_8017D4CC:
{
    r3 = 37;
    r5 = (r30 + 104);
    r6 = 0;
    ctr = r3;
    // nop
}

loc_8017D4E0:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017D4E8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017D4FC;
    }
}

loc_8017D4EC:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017D4F4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(19))) {
        goto loc_8017D4FC;
    }
}

loc_8017D4F8:
{
    goto loc_8017D52C;
}

loc_8017D4FC:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r6 = (r6 + 1);
}

loc_8017D508:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017D51C;
    }
}

loc_8017D50C:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017D514:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(19))) {
        goto loc_8017D51C;
    }
}

loc_8017D518:
{
    goto loc_8017D52C;
}

loc_8017D51C:
{
    r5 = (r5 + 16);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D4E0;
    }
}

loc_8017D528:
{
    r6 = -1;
}

loc_8017D52C:
{
    r3 = 37;
    r9 = (r30 + 104);
    r5 = 0;
    ctr = r3;
    // nop
}

loc_8017D540:
{
    r3 = MemoryInline::FlatRead32(r9);
}

loc_8017D548:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017D55C;
    }
}

loc_8017D54C:
{
    r3 = MemoryInline::FlatRead32((r9 + 4));
}

loc_8017D554:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(20))) {
        goto loc_8017D55C;
    }
}

loc_8017D558:
{
    goto loc_8017D58C;
}

loc_8017D55C:
{
    r3 = MemoryInline::FlatRead32((r9 + 8));
    r5 = (r5 + 1);
}

loc_8017D568:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017D57C;
    }
}

loc_8017D56C:
{
    r3 = MemoryInline::FlatRead32((r9 + 12));
}

loc_8017D574:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(20))) {
        goto loc_8017D57C;
    }
}

loc_8017D578:
{
    goto loc_8017D58C;
}

loc_8017D57C:
{
    r9 = (r9 + 16);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D540;
    }
}

loc_8017D588:
{
    r5 = -1;
}

loc_8017D58C:
{
}

loc_8017D590:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(2))) {
        goto loc_8017D5F4;
    }
}

loc_8017D594:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r3 = (r26 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D5A8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017D5F4;
    }
}

loc_8017D5AC:
{
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r3 = (r26 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D5C0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017D5F4;
    }
}

loc_8017D5C4:
{
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r3 = (r26 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D5D8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017D5F4;
    }
}

loc_8017D5DC:
{
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r3 = (r3_rot_4 & -4);
    r3 = (r26 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D5F0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(1))) {
        goto loc_8017D5F8;
    }
}

loc_8017D5F4:
{
    r0 = 0;
}

loc_8017D5F8:
{
}

loc_8017D5FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8017D678;
    }
}

loc_8017D600:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl3_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl3_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r3 = 0;
    r0 = MemoryInline::FlatRead32((r26 + 104));
    MemoryInline::FlatWrite32((r26 + 120), r29);
}

loc_8017D62C:
{
    MemoryInline::FlatWrite32((r26 + 112), r3);
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017D670;
    }
}

loc_8017D634:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017D644:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017D658;
    }
}

loc_8017D648:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017D658u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017D658:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017D65C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017D668;
    }
}

loc_8017D660:
{
    r3 = 4;
    ctx->lr = 0x8017D668u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017D668:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017D670:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017D678:
{
    MemoryInline::FlatWrite32((r26 + 112), r29);
    goto loc_8017DF04;
}

loc_8017D680:
{
}

loc_8017D684:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(1))) {
        goto loc_8017DF04;
    }
}

loc_8017D688:
{
    r0 = 37;
    r3 = (r30 + 104);
    r29 = 0;
    ctr = r0;
}

loc_8017D698:
{
    r0 = MemoryInline::FlatRead32(r3);
}

loc_8017D6A0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017D6B4;
    }
}

loc_8017D6A4:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8017D6AC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(19))) {
        goto loc_8017D6B4;
    }
}

loc_8017D6B0:
{
    goto loc_8017D6E4;
}

loc_8017D6B4:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r29 = (r29 + 1);
}

loc_8017D6C0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017D6D4;
    }
}

loc_8017D6C4:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_8017D6CC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(19))) {
        goto loc_8017D6D4;
    }
}

loc_8017D6D0:
{
    goto loc_8017D6E4;
}

loc_8017D6D4:
{
    r3 = (r3 + 16);
    r29 = (r29 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D698;
    }
}

loc_8017D6E0:
{
    r29 = -1;
}

loc_8017D6E4:
{
    r3 = 37;
    r5 = (r30 + 104);
    r0 = 1;
    r8 = 0;
    ctr = r3;
}

loc_8017D6F8:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017D700:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017D714;
    }
}

loc_8017D704:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017D70C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(2))) {
        goto loc_8017D714;
    }
}

loc_8017D710:
{
    goto loc_8017D744;
}

loc_8017D714:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r8 = (r8 + 1);
}

loc_8017D720:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017D734;
    }
}

loc_8017D724:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017D72C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(2))) {
        goto loc_8017D734;
    }
}

loc_8017D730:
{
    goto loc_8017D744;
}

loc_8017D734:
{
    r5 = (r5 + 16);
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D6F8;
    }
}

loc_8017D740:
{
    r8 = -1;
}

loc_8017D744:
{
    r3 = 37;
    r5 = (r30 + 104);
    r7 = 0;
    ctr = r3;
    // nop
}

loc_8017D758:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017D760:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017D774;
    }
}

loc_8017D764:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017D76C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_8017D774;
    }
}

loc_8017D770:
{
    goto loc_8017D7A4;
}

loc_8017D774:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r7 = (r7 + 1);
}

loc_8017D780:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017D794;
    }
}

loc_8017D784:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017D78C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(3))) {
        goto loc_8017D794;
    }
}

loc_8017D790:
{
    goto loc_8017D7A4;
}

loc_8017D794:
{
    r5 = (r5 + 16);
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D758;
    }
}

loc_8017D7A0:
{
    r7 = -1;
}

loc_8017D7A4:
{
    r3 = 37;
    r5 = (r30 + 104);
    r6 = 0;
    ctr = r3;
    // nop
}

loc_8017D7B8:
{
    r3 = MemoryInline::FlatRead32(r5);
}

loc_8017D7C0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017D7D4;
    }
}

loc_8017D7C4:
{
    r3 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017D7CC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(19))) {
        goto loc_8017D7D4;
    }
}

loc_8017D7D0:
{
    goto loc_8017D804;
}

loc_8017D7D4:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r6 = (r6 + 1);
}

loc_8017D7E0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(4))) {
        goto loc_8017D7F4;
    }
}

loc_8017D7E4:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017D7EC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(19))) {
        goto loc_8017D7F4;
    }
}

loc_8017D7F0:
{
    goto loc_8017D804;
}

loc_8017D7F4:
{
    r5 = (r5 + 16);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D7B8;
    }
}

loc_8017D800:
{
    r6 = -1;
}

loc_8017D804:
{
    r3 = 37;
    r9 = (r30 + 104);
    r5 = 0;
    ctr = r3;
    // nop
}

loc_8017D818:
{
    r3 = MemoryInline::FlatRead32(r9);
}

loc_8017D820:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017D834;
    }
}

loc_8017D824:
{
    r3 = MemoryInline::FlatRead32((r9 + 4));
}

loc_8017D82C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(20))) {
        goto loc_8017D834;
    }
}

loc_8017D830:
{
    goto loc_8017D864;
}

loc_8017D834:
{
    r3 = MemoryInline::FlatRead32((r9 + 8));
    r5 = (r5 + 1);
}

loc_8017D840:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(5))) {
        goto loc_8017D854;
    }
}

loc_8017D844:
{
    r3 = MemoryInline::FlatRead32((r9 + 12));
}

loc_8017D84C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(20))) {
        goto loc_8017D854;
    }
}

loc_8017D850:
{
    goto loc_8017D864;
}

loc_8017D854:
{
    r9 = (r9 + 16);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D818;
    }
}

loc_8017D860:
{
    r5 = -1;
}

loc_8017D864:
{
}

loc_8017D868:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(2))) {
        goto loc_8017D8CC;
    }
}

loc_8017D86C:
{
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r3 = (r3_rot_7 & -4);
    r3 = (r26 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D880:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017D8CC;
    }
}

loc_8017D884:
{
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r3 = (r3_rot_8 & -4);
    r3 = (r26 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D898:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017D8CC;
    }
}

loc_8017D89C:
{
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_9 & -4);
    r3 = (r26 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D8B0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8017D8CC;
    }
}

loc_8017D8B4:
{
    r3_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r3 = (r3_rot_10 & -4);
    r3 = (r26 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 656));
    r3 = MemoryInline::FlatRead32((r3 + 20));
}

loc_8017D8C8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(1))) {
        goto loc_8017D8D0;
    }
}

loc_8017D8CC:
{
    r0 = 0;
}

loc_8017D8D0:
{
}

loc_8017D8D4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8017D950;
    }
}

loc_8017D8D8:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl4_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl4_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r3 = 0;
    r0 = MemoryInline::FlatRead32((r26 + 104));
    MemoryInline::FlatWrite32((r26 + 120), r29);
}

loc_8017D904:
{
    MemoryInline::FlatWrite32((r26 + 112), r3);
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017D948;
    }
}

loc_8017D90C:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017D91C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017D930;
    }
}

loc_8017D920:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017D930u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017D930:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017D934:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017D940;
    }
}

loc_8017D938:
{
    r3 = 4;
    ctx->lr = 0x8017D940u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017D940:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017D948:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017D950:
{
    MemoryInline::FlatWrite32((r26 + 112), r29);
    goto loc_8017DF04;
}

loc_8017D958:
{
}

loc_8017D95C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(1))) {
        goto loc_8017DF04;
    }
}

loc_8017D960:
{
    r0 = 37;
    r4 = (r30 + 104);
    r3 = 0;
    ctr = r0;
}

loc_8017D970:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017D978:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(6))) {
        goto loc_8017D98C;
    }
}

loc_8017D97C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017D984:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017D98C;
    }
}

loc_8017D988:
{
    goto loc_8017D9BC;
}

loc_8017D98C:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017D998:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(6))) {
        goto loc_8017D9AC;
    }
}

loc_8017D99C:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017D9A4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017D9AC;
    }
}

loc_8017D9A8:
{
    goto loc_8017D9BC;
}

loc_8017D9AC:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017D970;
    }
}

loc_8017D9B8:
{
    r3 = -1;
}

loc_8017D9BC:
{
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl5_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl5_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r0 = MemoryInline::FlatRead32((r26 + 104));
}

loc_8017D9E0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017DA20;
    }
}

loc_8017D9E4:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017D9F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DA08;
    }
}

loc_8017D9F8:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017DA08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DA08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017DA0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DA18;
    }
}

loc_8017DA10:
{
    r3 = 4;
    ctx->lr = 0x8017DA18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DA18:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017DA20:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017DA28:
{
}

loc_8017DA2C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(1))) {
        goto loc_8017DF04;
    }
}

loc_8017DA30:
{
    r0 = 37;
    r4 = (r30 + 104);
    r3 = 0;
    ctr = r0;
}

loc_8017DA40:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017DA48:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017DA5C;
    }
}

loc_8017DA4C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017DA54:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017DA5C;
    }
}

loc_8017DA58:
{
    goto loc_8017DA8C;
}

loc_8017DA5C:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017DA68:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_8017DA7C;
    }
}

loc_8017DA6C:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017DA74:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017DA7C;
    }
}

loc_8017DA78:
{
    goto loc_8017DA8C;
}

loc_8017DA7C:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017DA40;
    }
}

loc_8017DA88:
{
    r3 = -1;
}

loc_8017DA8C:
{
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl6_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl6_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r0 = MemoryInline::FlatRead32((r26 + 104));
}

loc_8017DAB0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017DAF0;
    }
}

loc_8017DAB4:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017DAC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DAD8;
    }
}

loc_8017DAC8:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017DAD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DAD8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017DADC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DAE8;
    }
}

loc_8017DAE0:
{
    r3 = 4;
    ctx->lr = 0x8017DAE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DAE8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017DAF0:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017DAF8:
{
}

loc_8017DAFC:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(1))) {
        goto loc_8017DF04;
    }
}

loc_8017DB00:
{
    r0 = 37;
    r4 = (r30 + 104);
    r3 = 0;
    ctr = r0;
}

loc_8017DB10:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017DB18:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(8))) {
        goto loc_8017DB2C;
    }
}

loc_8017DB1C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017DB24:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017DB2C;
    }
}

loc_8017DB28:
{
    goto loc_8017DB5C;
}

loc_8017DB2C:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017DB38:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(8))) {
        goto loc_8017DB4C;
    }
}

loc_8017DB3C:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017DB44:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017DB4C;
    }
}

loc_8017DB48:
{
    goto loc_8017DB5C;
}

loc_8017DB4C:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017DB10;
    }
}

loc_8017DB58:
{
    r3 = -1;
}

loc_8017DB5C:
{
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl7_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl7_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r0 = MemoryInline::FlatRead32((r26 + 104));
}

loc_8017DB80:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017DBC0;
    }
}

loc_8017DB84:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017DB94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DBA8;
    }
}

loc_8017DB98:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017DBA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DBA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017DBAC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DBB8;
    }
}

loc_8017DBB0:
{
    r3 = 4;
    ctx->lr = 0x8017DBB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DBB8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017DBC0:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017DBC8:
{
}

loc_8017DBCC:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(1))) {
        goto loc_8017DF04;
    }
}

loc_8017DBD0:
{
    r0 = 37;
    r4 = (r30 + 104);
    r3 = 0;
    ctr = r0;
}

loc_8017DBE0:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017DBE8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(9))) {
        goto loc_8017DBFC;
    }
}

loc_8017DBEC:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017DBF4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017DBFC;
    }
}

loc_8017DBF8:
{
    goto loc_8017DC2C;
}

loc_8017DBFC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017DC08:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(9))) {
        goto loc_8017DC1C;
    }
}

loc_8017DC0C:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017DC14:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017DC1C;
    }
}

loc_8017DC18:
{
    goto loc_8017DC2C;
}

loc_8017DC1C:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017DBE0;
    }
}

loc_8017DC28:
{
    r3 = -1;
}

loc_8017DC2C:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl8_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl8_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r0 = MemoryInline::FlatRead32((r26 + 104));
}

loc_8017DC50:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017DC90;
    }
}

loc_8017DC54:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017DC64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DC78;
    }
}

loc_8017DC68:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017DC78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DC78:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017DC7C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DC88;
    }
}

loc_8017DC80:
{
    r3 = 4;
    ctx->lr = 0x8017DC88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DC88:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017DC90:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017DC98:
{
}

loc_8017DC9C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(1))) {
        goto loc_8017DF04;
    }
}

loc_8017DCA0:
{
    r0 = 37;
    r4 = (r30 + 104);
    r3 = 0;
    ctr = r0;
}

loc_8017DCB0:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017DCB8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(10))) {
        goto loc_8017DCCC;
    }
}

loc_8017DCBC:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017DCC4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017DCCC;
    }
}

loc_8017DCC8:
{
    goto loc_8017DCFC;
}

loc_8017DCCC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017DCD8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(10))) {
        goto loc_8017DCEC;
    }
}

loc_8017DCDC:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017DCE4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8017DCEC;
    }
}

loc_8017DCE8:
{
    goto loc_8017DCFC;
}

loc_8017DCEC:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017DCB0;
    }
}

loc_8017DCF8:
{
    r3 = -1;
}

loc_8017DCFC:
{
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl9_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl9_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r0 = MemoryInline::FlatRead32((r26 + 104));
}

loc_8017DD20:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017DD60;
    }
}

loc_8017DD24:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017DD34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DD48;
    }
}

loc_8017DD38:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017DD48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DD48:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017DD4C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DD58;
    }
}

loc_8017DD50:
{
    r3 = 4;
    ctx->lr = 0x8017DD58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DD58:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017DD60:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017DD68:
{
}

loc_8017DD6C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(2))) {
        goto loc_8017DF04;
    }
}

loc_8017DD70:
{
    r0 = 37;
    r4 = (r30 + 104);
    r3 = 0;
    ctr = r0;
}

loc_8017DD80:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017DD88:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(17))) {
        goto loc_8017DD9C;
    }
}

loc_8017DD8C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017DD94:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(11))) {
        goto loc_8017DD9C;
    }
}

loc_8017DD98:
{
    goto loc_8017DDCC;
}

loc_8017DD9C:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017DDA8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(17))) {
        goto loc_8017DDBC;
    }
}

loc_8017DDAC:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017DDB4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(11))) {
        goto loc_8017DDBC;
    }
}

loc_8017DDB8:
{
    goto loc_8017DDCC;
}

loc_8017DDBC:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017DD80;
    }
}

loc_8017DDC8:
{
    r3 = -1;
}

loc_8017DDCC:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl10_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl10_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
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
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r0 = MemoryInline::FlatRead32((r26 + 104));
}

loc_8017DDF0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017DE30;
    }
}

loc_8017DDF4:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017DE04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DE18;
    }
}

loc_8017DE08:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017DE18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DE18:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017DE1C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DE28;
    }
}

loc_8017DE20:
{
    r3 = 4;
    ctx->lr = 0x8017DE28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DE28:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017DE30:
{
    r28 = 1;
    goto loc_8017DF04;
}

loc_8017DE38:
{
}

loc_8017DE3C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(2))) {
        goto loc_8017DF04;
    }
}

loc_8017DE40:
{
    r0 = 37;
    r4 = (r30 + 104);
    r3 = 0;
    ctr = r0;
}

loc_8017DE50:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8017DE58:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(18))) {
        goto loc_8017DE6C;
    }
}

loc_8017DE5C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8017DE64:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(11))) {
        goto loc_8017DE6C;
    }
}

loc_8017DE68:
{
    goto loc_8017DE9C;
}

loc_8017DE6C:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8017DE78:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(18))) {
        goto loc_8017DE8C;
    }
}

loc_8017DE7C:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8017DE84:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(11))) {
        goto loc_8017DE8C;
    }
}

loc_8017DE88:
{
    goto loc_8017DE9C;
}

loc_8017DE8C:
{
    r4 = (r4 + 16);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017DE50;
    }
}

loc_8017DE98:
{
    r3 = -1;
}

loc_8017DE9C:
{
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    r3 = (r26 + r0);
    r28 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r28;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl11_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl11_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_inl11_0x80174434;
    }
}

loc_inl11_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl11_0x80174438;
}

loc_inl11_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl11_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl11_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r28 + 20), r0);
    r0 = MemoryInline::FlatRead32((r26 + 104));
}

loc_8017DEC0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(2))) {
        goto loc_8017DF00;
    }
}

loc_8017DEC4:
{
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017DED4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DEE8;
    }
}

loc_8017DED8:
{
    r3 = 5;
    r4 = 4;
    ctr = r12;
    ctx->lr = 0x8017DEE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DEE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8017DEEC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DEF8;
    }
}

loc_8017DEF0:
{
    r3 = 4;
    ctx->lr = 0x8017DEF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80177590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017DEF8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r26 + 104), r0);
}

loc_8017DF00:
{
    r28 = 1;
}

loc_8017DF04:
{
    r3 = MemoryInline::FlatRead32((r26 + 12));
    r4 = (r3 + 1);
}

loc_8017DF10:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(r4))) {
        goto loc_8017DF20;
    }
}

loc_8017DF14:
{
    r0 = (r3 + 9);
}

loc_8017DF1C:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(r0))) {
        goto loc_8017DF54;
    }
}

loc_8017DF20:
{
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_15 & -4);
    r4 = (r26 + r0);
    r3 = MemoryInline::FlatRead32((r4 + 32));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r0);
    r3 = MemoryInline::FlatRead32((r26 + 12));
    r0 = (r3 + 9);
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_16 & -4);
    r4 = (r26 + r0);
    r3 = MemoryInline::FlatRead32((r4 + 32));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r0);
    goto loc_8017DF68;
}

loc_8017DF54:
{
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_14 & -4);
    r4 = (r26 + r0);
    r3 = MemoryInline::FlatRead32((r4 + 32));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r0);
}

loc_8017DF68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_8017DF6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DFC4;
    }
}

loc_8017DF70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_8017DF74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017DFC4;
    }
}

loc_8017DF78:
{
    r0 = MemoryInline::FlatRead32(r27);
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_18 & -4);
    r4 = (r26 + r0);
    r3 = MemoryInline::FlatRead32((r4 + 588));
    r0 = MemoryInline::FlatRead8((r3 + 28));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017DF90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DFC4;
    }
}

loc_8017DF94:
{
    f1.d = MemoryInline::FlatReadFloat32((r4 + 448));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 740));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8017DFA0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017DFC4;
    }
}

loc_8017DFA8:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 872));
    MemoryInline::FlatWriteFloat32((r4 + 432), f0.d);
    r0 = MemoryInline::FlatRead32(r27);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_19 & -4);
    r3 = (r26 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 588));
    ctx->lr = 0x8017DFC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80176650u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8017DFC4:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 36));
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
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8017D190 func_8017D190 preserves=true fpr_mask=0x00000000
