#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011514C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011514C;

loc_8011514C:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80115158:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 92), 0, 60u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r1 + 148), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + 92), r19);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r1 + 96), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 100), r21);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 104), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 108), r23);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r1 + 112), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 116), r25);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 120), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 124), r27);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 128), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 132), r29);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 136), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 48u, (r1 + 140), r31);
    r24 = r3;
    r25 = r4;
    r26 = r5;
    r27 = r6;
    r28 = r7;
    r29 = r8;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80115188;
    }
}

loc_8011517C:
{
    r0 = MemoryInline::FlatRead32(r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80115184:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80115190;
    }
}

loc_80115188:
{
    r3 = 2;
    goto loc_8011532C;
}

loc_80115190:
{
    r30 = 0;
    MemoryInline::FlatWrite32(r6, r30);
    r31 = 0;
    r23 = 0;
    goto loc_801152FC;
}

loc_801151A4:
{
    r3 = (r1 + 24);
    r4 = 0;
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114364u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32(r26);
    r21 = 2048;
    r0 = (r0 - r31);
}

loc_801151C4:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(2048))) {
        goto loc_801151CC;
    }
}

loc_801151C8:
{
    r21 = r0;
}

loc_801151CC:
{
}

loc_801151D0:
{
    r0 = 208;
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_801151DC;
    }
}

loc_801151D8:
{
    r0 = 209;
}

loc_801151DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801151E0:
{
    MemoryInline::FlatWriteRam8((r1 + 28), static_cast<uint8_t>(r0));
    r0 = 64;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801151F0;
    }
}

loc_801151EC:
{
    r0 = (r21 + 64);
}

loc_801151F0:
{
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    r3 = (r1 + 12);
    r4 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 32), r24);
    MemoryInline::FlatWriteRam16((r1 + 36), static_cast<uint16_t>(r21));
    ctx->lr = 0x80115208u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80115B50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r1 + 24);
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80115F88u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
}

loc_8011521C:
{
    r23 = r3;
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(0))) {
        goto loc_80115240;
    }
}

loc_80115224:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80115228:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80115240;
    }
}

loc_8011522C:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r5 = r21;
    r4 = (r25 + r31);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80115F88u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    r23 = r3;
}

loc_80115240:
{
}

loc_80115244:
{
    if ((static_cast<int32_t>(r23) != static_cast<int32_t>(0))) {
        goto loc_801152F0;
    }
}

loc_80115248:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_8011524C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801152E4;
    }
}

loc_80115250:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r1 + 16);
    ctx->lr = 0x8011525Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80115340u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80115260:
{
    r23 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80115274;
    }
}

loc_80115268:
{
    r3 = MemoryInline::FlatRead32((r1 + 16));
    // inline leaf 0x80115BEC (9 guest instruction(s))
}

loc_inl0_0x80115BEC:
{
}

loc_inl0_0x80115BF0:
{
    r0 = 0;
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(2))) {
        goto loc_inl0_0x80115C08;
    }
}

loc_inl0_0x80115BF8:
{
    r0 = (r3 * 2188);
    r3 = 0x80360000u;
    r3 = (r3 + 24976);
    r0 = (r3 + r0);
}

loc_inl0_0x80115C08:
{
    r3 = r0;
}

loc_inl0_cont_80115BEC:
{
    // end of inlined leaf 0x80115BEC
    r22 = r3;
}

loc_80115274:
{
    r0 = MemoryInline::FlatRead32((r22 + 28));
}

loc_8011527C:
{
    r19 = MemoryInline::FlatRead16((r22 + 32));
    r20 = (r0 & 255);
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_801152C4;
    }
}

loc_80115288:
{
}

loc_8011528C:
{
    if ((static_cast<int32_t>(r23) != static_cast<int32_t>(0))) {
        goto loc_801152C4;
    }
}

loc_80115290:
{
}

loc_80115294:
{
    if ((static_cast<uint32_t>(r19) > static_cast<uint32_t>(r21))) {
        goto loc_801152C4;
    }
}

loc_80115298:
{
    r3 = r22;
    r4 = 64;
    // inline leaf 0x80115C60 (12 guest instruction(s))
}

loc_inl1_0x80115C60:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(2176));
}

loc_inl1_0x80115C64:
{
    r5 = 0;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_inl1_0x80115C74;
    }
}

loc_inl1_0x80115C6C:
{
    r5 = 769;
    goto loc_inl1_0x80115C88;
}

loc_inl1_0x80115C74:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r3 + 8), r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_inl1_0x80115C80:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_inl1_0x80115C88;
    }
}

loc_inl1_0x80115C84:
{
    MemoryInline::FlatWrite32((r3 + 4), r4);
}

loc_inl1_0x80115C88:
{
    r3 = r5;
}

loc_inl1_cont_80115C60:
{
    // end of inlined leaf 0x80115C60
    r3 = r22;
    r5 = r19;
    r4 = (r25 + r31);
    ctx->lr = 0x801152B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801161BCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801152B8:
{
    r23 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(770))) {
        goto loc_801152C4;
    }
}

loc_801152C0:
{
    r23 = 0;
}

loc_801152C4:
{
}

loc_801152C8:
{
    if ((static_cast<uint32_t>(r19) == static_cast<uint32_t>(r21))) {
        goto loc_801152D4;
    }
}

loc_801152CC:
{
    r21 = r19;
    r30 = 1;
}

loc_801152D4:
{
    MemoryInline::FlatWrite32(r27, r20);
    r3 = MemoryInline::FlatRead32((r1 + 16));
    // inline leaf 0x80115C10 (10 guest instruction(s))
}

loc_inl2_0x80115C10:
{
}

loc_inl2_0x80115C14:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-1))) {
        goto loc_inl2_return;
    }
}

loc_inl2_0x80115C18:
{
}

loc_inl2_0x80115C1C:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(2))) {
        goto loc_inl2_return;
    }
}

loc_inl2_0x80115C20:
{
    r0 = (r3 * 2188);
    r3 = 0x80360000u;
    r4 = 0;
    r3 = (r3 + 24976);
    r3_addr_2 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_2, r4);
    goto loc_inl2_cont_80115C10;
}

loc_inl2_return:
{
}

loc_inl2_cont_80115C10:
{
    // end of inlined leaf 0x80115C10
    goto loc_801152F0;
}

loc_801152E4:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = 0x801152ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80115ACCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r23 = r3;
}

loc_801152F0:
{
    r3 = MemoryInline::FlatRead32((r1 + 12));
    // inline leaf 0x80115C10 (10 guest instruction(s))
}

loc_inl3_0x80115C10:
{
}

loc_inl3_0x80115C14:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-1))) {
        goto loc_inl3_return;
    }
}

loc_inl3_0x80115C18:
{
}

loc_inl3_0x80115C1C:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(2))) {
        goto loc_inl3_return;
    }
}

loc_inl3_0x80115C20:
{
    r0 = (r3 * 2188);
    r3 = 0x80360000u;
    r4 = 0;
    r3 = (r3 + 24976);
    r3_addr_5 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_5, r4);
    goto loc_inl3_cont_80115C10;
}

loc_inl3_return:
{
}

loc_inl3_cont_80115C10:
{
    // end of inlined leaf 0x80115C10
    r31 = (r31 + r21);
}

loc_801152FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80115300:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80115324;
    }
}

loc_80115304:
{
    r0 = MemoryInline::FlatRead32(r26);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_8011530C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80115324;
    }
}

loc_80115310:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(0));
}

loc_80115314:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80115324;
    }
}

loc_80115318:
{
    r0 = MemoryInline::FlatRead32(r27);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80115320:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801151A4;
    }
}

loc_80115324:
{
    MemoryInline::FlatWrite32(r26, r31);
    r3 = r23;
}

loc_8011532C:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 92), 0, 60u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r19 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r19 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r1 + 92));
            r20 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r1 + 96));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r1 + 100));
            r22 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r1 + 104));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r1 + 108));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r1 + 112));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r1 + 116));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r1 + 120));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 124));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r1 + 128));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r1 + 132));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r1 + 136));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r1 + 140));
    r0 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r1 + 148));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8011514C func_8011514C preserves=true fpr_mask=0x00000000
