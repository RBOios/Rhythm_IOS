// Translator-owned content-addressed aggregate shard; do not edit.
#include "abi_bridge.h"
#include "shard_a7b6b300935b3150613ae055_traits.h"
#define MKW_STATIC_TRANSLATED_CALL(Target, Entry, Context) do { if constexpr (KnownNativeCpuCall<Target>::kAvailable) { InvokeDirectCpu<Target>(Context); } else { ApplyRuntimeCallOptions(Target, Context); Entry(Context); } } while (false)
#line 1 "func_8010A4CC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010A4CC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_11 = 0;
    uint32_t r3_addr_12 = 0;
    uint32_t r3_addr_13 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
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
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010A4CC;

loc_8010A4CC:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
}

loc_8010A4D8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 68u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 64u, (r1 + 84), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r17)) << 32) | static_cast<uint32_t>(r18)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + 20), r17);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r1 + 24), r18);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 28), r19);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 32), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 36), r21);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r1 + 40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 44), r23);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 48), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 52), r25);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 56), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 60), r27);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 64), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r1 + 68), r29);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 72), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r1 + 76), r31);
    r27 = 0;
    r17 = r3;
    r18 = r4;
    r19 = r5;
    r20 = r6;
    r21 = r7;
    r22 = r8;
    r23 = r9;
    r28 = 1;
    r26 = 0;
    r25 = 0;
    r24 = 0;
    MemoryInline::FlatWrite32(r9, r27);
    MemoryInline::FlatWrite32(r8, r27);
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(0))) {
        goto loc_8010A534;
    }
}

loc_8010A51C:
{
}

loc_8010A520:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_8010A534;
    }
}

loc_8010A524:
{
}

loc_8010A528:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(36))) {
        goto loc_8010A534;
    }
}

loc_8010A52C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_8010A530:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010A53C;
    }
}

loc_8010A534:
{
    r28 = 64;
    goto loc_8010A55C;
}

loc_8010A53C:
{
    r12 = r19;
    r3 = r20;
    r4 = 0;
    r5 = 0;
    ctr = r12;
    r27 = 1;
    ctx->lr = 0x8010A558u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
}

loc_8010A55C:
{
}

loc_8010A560:
{
    if ((static_cast<int32_t>(r17) == static_cast<int32_t>(0))) {
        goto loc_8010A56C;
    }
}

loc_8010A564:
{
    r0 = -1;
    r24 = PPC_Divwu(static_cast<uint32_t>(r0), static_cast<uint32_t>(r17));
}

loc_8010A56C:
{
    r3 = 0x80300000u;
    r30 = 1;
    r31 = -1;
    r29 = (r3 + 23184);
    goto loc_8010A87C;
}

loc_8010A580:
{
}

loc_8010A584:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(1))) {
        goto loc_8010A5AC;
    }
}

loc_8010A588:
{
}

loc_8010A58C:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(2))) {
        goto loc_8010A66C;
    }
}

loc_8010A590:
{
}

loc_8010A594:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(4))) {
        goto loc_8010A6B4;
    }
}

loc_8010A598:
{
}

loc_8010A59C:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(8))) {
        goto loc_8010A704;
    }
}

loc_8010A5A0:
{
}

loc_8010A5A4:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(16))) {
        goto loc_8010A704;
    }
}

loc_8010A5A8:
{
    goto loc_8010A87C;
}

loc_8010A5AC:
{
}

loc_8010A5B0:
{
    r0 = 1;
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(255))) {
        goto loc_8010A5BC;
    }
}

loc_8010A5B8:
{
    r0 = 0;
}

loc_8010A5BC:
{
}

loc_8010A5C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010A5CC;
    }
}

loc_8010A5C4:
{
    r0 = 0;
    goto loc_8010A5E0;
}

loc_8010A5CC:
{
    r3 = MemoryInline::FlatRead32((r29 + 56));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & -2);
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r3_addr_12 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_12);
    r0 = (r0 & 256);
}

loc_8010A5E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010A5E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010A60C;
    }
}

loc_8010A5E8:
{
    r12 = r19;
    r3 = r20;
    r4 = 0;
    r5 = 0;
    ctr = r12;
    ctx->lr = 0x8010A600u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    r26 = (r26 + 1);
    goto loc_8010A87C;
}

loc_8010A60C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(43));
}

loc_8010A610:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010A638;
    }
}

loc_8010A614:
{
    r12 = r19;
    r3 = r20;
    r4 = 0;
    r5 = 0;
    ctr = r12;
    r27 = (r27 + 1);
    ctx->lr = 0x8010A630u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    goto loc_8010A664;
}

loc_8010A638:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(45));
}

loc_8010A63C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010A664;
    }
}

loc_8010A640:
{
    r12 = r19;
    r3 = r20;
    r4 = 0;
    r5 = 0;
    ctr = r12;
    r27 = (r27 + 1);
    ctx->lr = 0x8010A65Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    MemoryInline::FlatWrite32(r22, r30);
}

loc_8010A664:
{
    r28 = 2;
    goto loc_8010A87C;
}

loc_8010A66C:
{
}

loc_8010A670:
{
    if ((static_cast<int32_t>(r17) == static_cast<int32_t>(0))) {
        goto loc_8010A67C;
    }
}

loc_8010A674:
{
}

loc_8010A678:
{
    if ((static_cast<int32_t>(r17) != static_cast<int32_t>(16))) {
        goto loc_8010A6AC;
    }
}

loc_8010A67C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(48));
}

loc_8010A680:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010A6AC;
    }
}

loc_8010A684:
{
    r12 = r19;
    r3 = r20;
    r28 = 4;
    r4 = 0;
    r5 = 0;
    ctr = r12;
    r27 = (r27 + 1);
    ctx->lr = 0x8010A6A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    goto loc_8010A87C;
}

loc_8010A6AC:
{
    r28 = 8;
    goto loc_8010A87C;
}

loc_8010A6B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(88));
}

loc_8010A6B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010A6C4;
    }
}

loc_8010A6BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(120));
}

loc_8010A6C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010A6F0;
    }
}

loc_8010A6C4:
{
    r12 = r19;
    r3 = r20;
    r17 = 16;
    r28 = 8;
    r4 = 0;
    r5 = 0;
    ctr = r12;
    r27 = (r27 + 1);
    ctx->lr = 0x8010A6E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    goto loc_8010A87C;
}

loc_8010A6F0:
{
}

loc_8010A6F4:
{
    if ((static_cast<int32_t>(r17) != static_cast<int32_t>(0))) {
        goto loc_8010A6FC;
    }
}

loc_8010A6F8:
{
    r17 = 8;
}

loc_8010A6FC:
{
    r28 = 16;
    goto loc_8010A87C;
}

loc_8010A704:
{
}

loc_8010A708:
{
    if ((static_cast<int32_t>(r17) != static_cast<int32_t>(0))) {
        goto loc_8010A710;
    }
}

loc_8010A70C:
{
    r17 = 10;
}

loc_8010A710:
{
}

loc_8010A714:
{
    if ((static_cast<int32_t>(r24) != static_cast<int32_t>(0))) {
        goto loc_8010A71C;
    }
}

loc_8010A718:
{
    r24 = PPC_Divwu(static_cast<uint32_t>(r31), static_cast<uint32_t>(r17));
}

loc_8010A71C:
{
}

loc_8010A720:
{
    r0 = 1;
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(255))) {
        goto loc_8010A72C;
    }
}

loc_8010A728:
{
    r0 = 0;
}

loc_8010A72C:
{
}

loc_8010A730:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010A73C;
    }
}

loc_8010A734:
{
    r0 = 0;
    goto loc_8010A750;
}

loc_8010A73C:
{
    r3 = MemoryInline::FlatRead32((r29 + 56));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & -2);
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r3_addr_2 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_2);
    r0 = (r0 & 8);
}

loc_8010A750:
{
}

loc_8010A754:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010A77C;
    }
}

loc_8010A758:
{
    r4 = (r4 + -48);
}

loc_8010A760:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(r17))) {
        goto loc_8010A834;
    }
}

loc_8010A764:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(16));
}

loc_8010A768:
{
    r28 = 64;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010A774;
    }
}

loc_8010A770:
{
    r28 = 32;
}

loc_8010A774:
{
    r4 = (r4 + 48);
    goto loc_8010A87C;
}

loc_8010A77C:
{
}

loc_8010A780:
{
    r0 = 1;
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(255))) {
        goto loc_8010A78C;
    }
}

loc_8010A788:
{
    r0 = 0;
}

loc_8010A78C:
{
}

loc_8010A790:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010A79C;
    }
}

loc_8010A794:
{
    r0 = 0;
    goto loc_8010A7B0;
}

loc_8010A79C:
{
    r3 = MemoryInline::FlatRead32((r29 + 56));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & -2);
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r3_addr_4 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_4);
    r0 = (r0 & 1);
}

loc_8010A7B0:
{
}

loc_8010A7B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010A7F0;
    }
}

loc_8010A7B8:
{
}

loc_8010A7BC:
{
    r0 = 1;
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(255))) {
        goto loc_8010A7C8;
    }
}

loc_8010A7C4:
{
    r0 = 0;
}

loc_8010A7C8:
{
}

loc_8010A7CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010A7D8;
    }
}

loc_8010A7D0:
{
    r3 = r4;
    goto loc_8010A7E4;
}

loc_8010A7D8:
{
    r3 = MemoryInline::FlatRead32((r29 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r3_addr_6 = (r3 + r4);
    r3 = MemoryInline::FlatRead8(r3_addr_6);
}

loc_8010A7E4:
{
    r0 = (r3 + -55);
}

loc_8010A7EC:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r17))) {
        goto loc_8010A808;
    }
}

loc_8010A7F0:
{
}

loc_8010A7F4:
{
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(16))) {
        goto loc_8010A800;
    }
}

loc_8010A7F8:
{
    r28 = 32;
    goto loc_8010A87C;
}

loc_8010A800:
{
    r28 = 64;
    goto loc_8010A87C;
}

loc_8010A808:
{
}

loc_8010A80C:
{
    r0 = 1;
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(255))) {
        goto loc_8010A818;
    }
}

loc_8010A814:
{
    r0 = 0;
}

loc_8010A818:
{
}

loc_8010A81C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010A824;
    }
}

loc_8010A820:
{
    goto loc_8010A830;
}

loc_8010A824:
{
    r3 = MemoryInline::FlatRead32((r29 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r3_addr_8 = (r3 + r4);
    r4 = MemoryInline::FlatRead8(r3_addr_8);
}

loc_8010A830:
{
    r4 = (r4 + -55);
}

loc_8010A834:
{
}

loc_8010A838:
{
    if ((static_cast<uint32_t>(r25) <= static_cast<uint32_t>(r24))) {
        goto loc_8010A840;
    }
}

loc_8010A83C:
{
    MemoryInline::FlatWrite32(r23, r30);
}

loc_8010A840:
{
    r25 = (r25 * r17);
    r0 = (-1 - r25);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r25) ? 1u : 0u) << 29);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_8010A84C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010A854;
    }
}

loc_8010A850:
{
    MemoryInline::FlatWrite32(r23, r30);
}

loc_8010A854:
{
    r12 = r19;
    r25 = (r25 + r4);
    r3 = r20;
    r28 = 16;
    r4 = 0;
    r5 = 0;
    ctr = r12;
    r27 = (r27 + 1);
    ctx->lr = 0x8010A878u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
}

loc_8010A87C:
{
}

loc_8010A880:
{
    if ((static_cast<int32_t>(r27) > static_cast<int32_t>(r18))) {
        goto loc_8010A894;
    }
}

loc_8010A884:
{
}

loc_8010A888:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(-1))) {
        goto loc_8010A894;
    }
}

loc_8010A88C:
{
    r0 = (r28 & 96);
}

loc_8010A890:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010A580;
    }
}

loc_8010A894:
{
    r0 = (r28 & 52);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010A898:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010A8A8;
    }
}

loc_8010A89C:
{
    r25 = 0;
    MemoryInline::FlatWrite32(r21, r25);
    goto loc_8010A8B4;
}

loc_8010A8A8:
{
    r3 = (r27 + r26);
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32(r21, r0);
}

loc_8010A8B4:
{
    r12 = r19;
    r3 = r20;
    r5 = 1;
    ctr = r12;
    ctx->lr = 0x8010A8C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r25;
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 68u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r17 = resolved_pair.first;
            r18 = resolved_pair.second;
        } else {
            r17 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r1 + 20));
            r18 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r1 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r19 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r19 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r1 + 28));
            r20 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r1 + 32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r1 + 36));
            r22 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r1 + 40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r1 + 44));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r1 + 48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 52));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r1 + 56));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r1 + 60));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r1 + 64));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r1 + 68));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r1 + 72));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r1 + 76));
    r0 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r1 + 84));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8010A8E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010A8E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010A8E0;

loc_8010A8E0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r5 = 0x80110000u;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = 0;
    r5 = (r5 + -24536);
    r6 = (r1 + 24);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = 0x80000000u;
    r4 = (r31 + -1);
    r7 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    r8 = (r1 + 12);
    r9 = (r1 + 16);
    r3 = 10;
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    ctx->lr = 0x8010A924u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010A4CCu, func_8010A4CC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010A92C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010A95C;
    }
}

loc_8010A930:
{
    r4 = MemoryInline::FlatRead32((r1 + 12));
}

loc_8010A938:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8010A948;
    }
}

loc_8010A93C:
{
    r0 = (r31 + -1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8010A944:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010A95C;
    }
}

loc_8010A948:
{
}

loc_8010A94C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010A984;
    }
}

loc_8010A950:
{
    r0 = 0x80000000u;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8010A958:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010A984;
    }
}

loc_8010A95C:
{
    r5 = MemoryInline::FlatRead32((r1 + 12));
    r0 = 34;
    r3 = 0x80000000u;
    MemoryInline::FlatWrite32((r13 + -25424), r0);
    r4 = (0 - r5);
    r0 = (r3 + -1);
    r3 = (r4 | r5);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    r3 = (r3 + r0);
    goto loc_8010A990;
}

loc_8010A984:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010A988:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010A990;
    }
}

loc_8010A98C:
{
    r3 = (0 - r3);
}

loc_8010A990:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFC3F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8010A9A4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010A9A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r5_rot_0 = 0;

    uint32_t r5 = ctx->gpr[5];

    goto loc_8010A9A4;

loc_8010A9A4:
{
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r5 = (r5_rot_0 & -2);
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r5 = ctx->gpr[5];
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00001F78 gpr_write=0x00001FF0 gpr_return=0x00000010 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010A9AC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010A9AC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010A9AC;

loc_8010A9AC:
{
    ctr = r5;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010A9B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010A9CC;
    }
}

loc_8010A9B8:
{
    r0 = MemoryInline::FlatRead16(r3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_8010A9C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8010A9C4:
{
    r3 = (r3 + 2);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010A9B8;
    }
}

loc_8010A9CC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010A9D4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010A9D4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint32_t r4_addr_8 = 0;
    uint32_t r4_addr_9 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010A9D4;

loc_8010A9D4:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r6 = 0;
    r7 = 1;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = MemoryInline::FlatRead16((r3 + 2));
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = (r3 + 2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(37));
}

loc_8010A9F8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 40), r30);
    r30 = r5;
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 36), r29);
    r29 = r4;
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r1 + 8), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r1 + 9), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r1 + 10), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r1 + 11), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r1 + 12), static_cast<uint8_t>(r6));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 16), r6);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 20), r6);
    }
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AA4C;
    }
}

loc_8010AA28:
{
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    r3 = (r31 + 2);
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWrite32(r5, r4);
    MemoryInline::FlatWrite32((r5 + 4), r0);
    MemoryInline::FlatWrite32((r5 + 8), r6);
    MemoryInline::FlatWrite32((r5 + 12), r6);
    goto loc_8010AF48;
}

loc_8010AA4C:
{
    r3 = 2;
}

loc_8010AA50:
{
}

loc_8010AA54:
{
    r5 = 1;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(45))) {
        goto loc_8010AA80;
    }
}

loc_8010AA5C:
{
}

loc_8010AA60:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(43))) {
        goto loc_8010AA88;
    }
}

loc_8010AA64:
{
}

loc_8010AA68:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(32))) {
        goto loc_8010AA90;
    }
}

loc_8010AA6C:
{
}

loc_8010AA70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(35))) {
        goto loc_8010AAA4;
    }
}

loc_8010AA74:
{
}

loc_8010AA78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_8010AAAC;
    }
}

loc_8010AA7C:
{
    goto loc_8010AAC0;
}

loc_8010AA80:
{
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r6));
    goto loc_8010AAC4;
}

loc_8010AA88:
{
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r7));
    goto loc_8010AAC4;
}

loc_8010AA90:
{
    r4 = MemoryInline::FlatRead8((r1 + 9));
}

loc_8010AA98:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(1))) {
        goto loc_8010AAC4;
    }
}

loc_8010AA9C:
{
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r3));
    goto loc_8010AAC4;
}

loc_8010AAA4:
{
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r7));
    goto loc_8010AAC4;
}

loc_8010AAAC:
{
    r4 = MemoryInline::FlatRead8((r1 + 8));
}

loc_8010AAB4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010AAC4;
    }
}

loc_8010AAB8:
{
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    goto loc_8010AAC4;
}

loc_8010AAC0:
{
    r5 = 0;
}

loc_8010AAC4:
{
}

loc_8010AAC8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010AAD4;
    }
}

loc_8010AACC:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    goto loc_8010AA50;
}

loc_8010AAD4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(42));
}

loc_8010AAD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AB10;
    }
}

loc_8010AADC:
{
    r3 = r29;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
}

loc_8010AAF4:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_8010AB08;
    }
}

loc_8010AAF8:
{
    r0 = (0 - r0);
    r3 = 0;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
}

loc_8010AB08:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    goto loc_8010AB60;
}

loc_8010AB10:
{
    r3 = 0x80300000u;
    r3 = (r3 + 23184);
    r5 = MemoryInline::FlatRead32((r3 + 56));
    goto loc_8010AB38;
}

loc_8010AB20:
{
    r3 = MemoryInline::FlatRead32((r1 + 16));
    r3 = (r3 * 10);
    r3 = (r0 + r3);
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    r3 = (r3 + -48);
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
}

loc_8010AB38:
{
}

loc_8010AB3C:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(256))) {
        goto loc_8010AB54;
    }
}

loc_8010AB40:
{
    r4 = MemoryInline::FlatRead32((r5 + 20));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 131070);
    r4_addr_2 = (r4 + r3);
    r3 = MemoryInline::FlatRead16(r4_addr_2);
    r3 = (r3 & 8);
    goto loc_8010AB58;
}

loc_8010AB54:
{
    r3 = 0;
}

loc_8010AB58:
{
}

loc_8010AB5C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010AB20;
    }
}

loc_8010AB60:
{
    r6 = MemoryInline::FlatRead32((r1 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(509));
}

loc_8010AB68:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010AB9C;
    }
}

loc_8010AB6C:
{
    r3 = 65536;
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r3 = (r31 + 2);
    r4 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWrite32(r30, r5);
    MemoryInline::FlatWrite32((r30 + 4), r4);
    MemoryInline::FlatWrite32((r30 + 8), r6);
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_8010AF48;
}

loc_8010AB9C:
{
}

loc_8010ABA0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(46))) {
        goto loc_8010AC34;
    }
}

loc_8010ABA4:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    r3 = 1;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r3));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(42));
}

loc_8010ABB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010ABE4;
    }
}

loc_8010ABB8:
{
    r3 = r29;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_8010ABD0:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_8010ABDC;
    }
}

loc_8010ABD4:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
}

loc_8010ABDC:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    goto loc_8010AC34;
}

loc_8010ABE4:
{
    r3 = 0x80300000u;
    r3 = (r3 + 23184);
    r5 = MemoryInline::FlatRead32((r3 + 56));
    goto loc_8010AC0C;
}

loc_8010ABF4:
{
    r3 = MemoryInline::FlatRead32((r1 + 20));
    r3 = (r3 * 10);
    r3 = (r0 + r3);
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
    r3 = (r3 + -48);
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
}

loc_8010AC0C:
{
}

loc_8010AC10:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(256))) {
        goto loc_8010AC28;
    }
}

loc_8010AC14:
{
    r4 = MemoryInline::FlatRead32((r5 + 20));
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_6 & 131070);
    r4_addr_6 = (r4 + r3);
    r3 = MemoryInline::FlatRead16(r4_addr_6);
    r3 = (r3 & 8);
    goto loc_8010AC2C;
}

loc_8010AC28:
{
    r3 = 0;
}

loc_8010AC2C:
{
}

loc_8010AC30:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010ABF4;
    }
}

loc_8010AC34:
{
}

loc_8010AC38:
{
    r5 = 1;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(104))) {
        goto loc_8010AC6C;
    }
}

loc_8010AC40:
{
}

loc_8010AC44:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(108))) {
        goto loc_8010AC94;
    }
}

loc_8010AC48:
{
}

loc_8010AC4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(76))) {
        goto loc_8010ACBC;
    }
}

loc_8010AC50:
{
}

loc_8010AC54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(106))) {
        goto loc_8010ACC8;
    }
}

loc_8010AC58:
{
}

loc_8010AC5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(116))) {
        goto loc_8010ACD4;
    }
}

loc_8010AC60:
{
}

loc_8010AC64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(122))) {
        goto loc_8010ACE0;
    }
}

loc_8010AC68:
{
    goto loc_8010ACEC;
}

loc_8010AC6C:
{
    r3 = MemoryInline::FlatRead16((r31 + 2));
    r4 = 2;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r4));
}

loc_8010AC7C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(104))) {
        goto loc_8010ACF0;
    }
}

loc_8010AC80:
{
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    r0 = r3;
    r31 = (r31 + 2);
    goto loc_8010ACF0;
}

loc_8010AC94:
{
    r3 = MemoryInline::FlatRead16((r31 + 2));
    r4 = 3;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r4));
}

loc_8010ACA4:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(108))) {
        goto loc_8010ACF0;
    }
}

loc_8010ACA8:
{
    r0 = 4;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    r0 = r3;
    r31 = (r31 + 2);
    goto loc_8010ACF0;
}

loc_8010ACBC:
{
    r3 = 9;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    goto loc_8010ACF0;
}

loc_8010ACC8:
{
    r3 = 6;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    goto loc_8010ACF0;
}

loc_8010ACD4:
{
    r3 = 8;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    goto loc_8010ACF0;
}

loc_8010ACE0:
{
    r3 = 7;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    goto loc_8010ACF0;
}

loc_8010ACEC:
{
    r5 = 0;
}

loc_8010ACF0:
{
}

loc_8010ACF4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010ACFC;
    }
}

loc_8010ACF8:
{
    r31 = (r31 + 2);
    r0 = MemoryInline::FlatRead16(r31);
}

loc_8010ACFC:
{
    r3 = (r0 & 65535);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    r0 = (r3 + -65);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(55));
}

loc_8010AD0C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010AF18;
    }
}

loc_8010AD10:
{
    r3 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + 23816);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8010ADB8u:
        goto loc_8010ADB8;
        break;
    case 0x8010AF18u:
        goto loc_8010AF18;
        break;
    case 0x8010AE1Cu:
        goto loc_8010AE1C;
        break;
    case 0x8010AD6Cu:
        goto loc_8010AD6C;
        break;
    case 0x8010AE08u:
        goto loc_8010AE08;
        break;
    case 0x8010AD28u:
        goto loc_8010AD28;
        break;
    case 0x8010AE94u:
        goto loc_8010AE94;
        break;
    case 0x8010AF00u:
        goto loc_8010AF00;
        break;
    case 0x8010AE70u:
        goto loc_8010AE70;
        break;
    case 0x8010AED0u:
        goto loc_8010AED0;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8010AD28:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
}

loc_8010AD30:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(9))) {
        goto loc_8010AD3C;
    }
}

loc_8010AD34:
{
    r0 = 4;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
}

loc_8010AD3C:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AD44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AD54;
    }
}

loc_8010AD48:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_8010AF24;
}

loc_8010AD54:
{
    r0 = MemoryInline::FlatRead8((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010AD5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AD60:
{
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    goto loc_8010AF24;
}

loc_8010AD6C:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010AD7C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010AD90;
    }
}

loc_8010AD80:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_8010AD84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AD90;
    }
}

loc_8010AD88:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_8010AD8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010ADA0;
    }
}

loc_8010AD90:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010ADA0:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010ADA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010ADAC:
{
    r0 = 6;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_8010AF24;
}

loc_8010ADB8:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
}

loc_8010ADC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010ADCC;
    }
}

loc_8010ADC4:
{
    r0 = 13;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_8010ADCC:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010ADDC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010ADF8;
    }
}

loc_8010ADE0:
{
    r0 = (r3 + 255);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010ADEC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010ADF8;
    }
}

loc_8010ADF0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_8010ADF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010ADF8:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010AE08:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
}

loc_8010AE10:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010AE1C;
    }
}

loc_8010AE14:
{
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_8010AE1C:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (r3 + 250);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010AE2C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010AE48;
    }
}

loc_8010AE30:
{
    r0 = (r3 + 255);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010AE3C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010AE48;
    }
}

loc_8010AE40:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_8010AE44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AE58;
    }
}

loc_8010AE48:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010AE58:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AE60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AE64:
{
    r0 = 6;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_8010AF24;
}

loc_8010AE70:
{
    r5 = 3;
    r4 = 1;
    r3 = 120;
    r0 = 8;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    goto loc_8010AF24;
}

loc_8010AE94:
{
    r3 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
}

loc_8010AE9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AEAC;
    }
}

loc_8010AEA0:
{
    r0 = 5;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_8010AF24;
}

loc_8010AEAC:
{
    r0 = MemoryInline::FlatRead8((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AEB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AEC0;
    }
}

loc_8010AEB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010AEBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AEC0:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010AED0:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8010AED8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AEE8;
    }
}

loc_8010AEDC:
{
    r0 = 5;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_8010AF24;
}

loc_8010AEE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AEEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AEF0:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010AF24;
}

loc_8010AF00:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_8010AF08:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010AF24;
    }
}

loc_8010AF0C:
{
    r0 = 4;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    goto loc_8010AF24;
}

loc_8010AF18:
{
    r3 = 65536;
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
}

loc_8010AF24:
{
    r6 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r31 + 2);
    r5 = MemoryInline::FlatRead32((r1 + 12));
    r4 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWrite32(r30, r6);
    MemoryInline::FlatWrite32((r30 + 4), r5);
    MemoryInline::FlatWrite32((r30 + 8), r4);
    MemoryInline::FlatWrite32((r30 + 12), r0);
}

loc_8010AF48:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0000FFB gpr_write=0xE0000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010AF64.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010AF64(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r6_sthu_ea_0 = 0;
    uint32_t r6_sthu_ea_1 = 0;
    uint32_t r6_sthu_ea_10 = 0;
    uint32_t r6_sthu_ea_2 = 0;
    uint32_t r6_sthu_ea_3 = 0;
    uint32_t r6_sthu_ea_4 = 0;
    uint32_t r6_sthu_ea_5 = 0;
    uint32_t r6_sthu_ea_6 = 0;
    uint32_t r6_sthu_ea_7 = 0;
    uint32_t r6_sthu_ea_8 = 0;
    uint32_t r6_sthu_ea_9 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010AF64;

loc_8010AF64:
{
}

loc_8010AF68:
{
    r8 = 0;
    MemoryInline::FlatWrite16((r4 + -2), static_cast<uint16_t>(r8));
    r6 = (r4 + -2);
    r7 = 0;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010AFA8;
    }
}

loc_8010AF7C:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8010AF84:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010AFA8;
    }
}

loc_8010AF88:
{
    r0 = MemoryInline::FlatRead8((r5 + 3));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010AF90:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AFA0;
    }
}

loc_8010AF94:
{
    r0 = MemoryInline::FlatRead16((r5 + 6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(111));
}

loc_8010AF9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010AFA8;
    }
}

loc_8010AFA0:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8010AFA8:
{
    r9 = MemoryInline::FlatRead16((r5 + 6));
}

loc_8010AFB0:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(100))) {
        goto loc_8010AFE0;
    }
}

loc_8010AFB4:
{
}

loc_8010AFB8:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(105))) {
        goto loc_8010AFE0;
    }
}

loc_8010AFBC:
{
}

loc_8010AFC0:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(111))) {
        goto loc_8010B004;
    }
}

loc_8010AFC4:
{
}

loc_8010AFC8:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(117))) {
        goto loc_8010B014;
    }
}

loc_8010AFCC:
{
}

loc_8010AFD0:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(120))) {
        goto loc_8010B024;
    }
}

loc_8010AFD4:
{
}

loc_8010AFD8:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(88))) {
        goto loc_8010B024;
    }
}

loc_8010AFDC:
{
    goto loc_8010B030;
}

loc_8010AFE0:
{
}

loc_8010AFE4:
{
    r0 = 10;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_8010B030;
    }
}

loc_8010AFEC:
{
    r8 = (r3 + -2147483648);
}

loc_8010AFF4:
{
    if ((static_cast<uint32_t>(r8) == static_cast<uint32_t>(0))) {
        goto loc_8010AFFC;
    }
}

loc_8010AFF8:
{
    r3 = (0 - r3);
}

loc_8010AFFC:
{
    r8 = 1;
    goto loc_8010B030;
}

loc_8010B004:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 8;
    goto loc_8010B030;
}

loc_8010B014:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 10;
    goto loc_8010B030;
}

loc_8010B024:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r0));
    r0 = 16;
}

loc_8010B030:
{
    r9 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r9 = (r9 * r0);
    r11 = (r3 - r9);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8010B044:
{
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(10))) {
        goto loc_8010B050;
    }
}

loc_8010B048:
{
    r11 = (r11 + 48);
    goto loc_8010B068;
}

loc_8010B050:
{
    r9 = MemoryInline::FlatRead16((r5 + 6));
    r10 = (r11 + 55);
}

loc_8010B05C:
{
    if ((static_cast<uint32_t>(r9) != static_cast<uint32_t>(120))) {
        goto loc_8010B064;
    }
}

loc_8010B060:
{
    r10 = (r11 + 87);
}

loc_8010B064:
{
    r11 = r10;
}

loc_8010B068:
{
}

loc_8010B06C:
{
    MemoryInline::FlatWrite16((r6 + -2), static_cast<uint16_t>(r11));
    r6 = (r6 + -2);
    r7 = (r7 + 1);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010B030;
    }
}

loc_8010B07C:
{
}

loc_8010B080:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(8))) {
        goto loc_8010B0A8;
    }
}

loc_8010B084:
{
    r3 = MemoryInline::FlatRead8((r5 + 3));
}

loc_8010B08C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010B0A8;
    }
}

loc_8010B090:
{
    r3 = MemoryInline::FlatRead16(r6);
}

loc_8010B098:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(48))) {
        goto loc_8010B0A8;
    }
}

loc_8010B09C:
{
    r3 = 48;
    r6_sthu_ea_1 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_1, static_cast<uint16_t>(r3));
    r6 = r6_sthu_ea_1;
    r7 = (r7 + 1);
}

loc_8010B0A8:
{
    r3 = MemoryInline::FlatRead8(r5);
}

loc_8010B0B0:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(2))) {
        goto loc_8010B0FC;
    }
}

loc_8010B0B4:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
}

loc_8010B0BC:
{
    MemoryInline::FlatWrite32((r5 + 12), r3);
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_8010B0D0;
    }
}

loc_8010B0C4:
{
    r3 = MemoryInline::FlatRead8((r5 + 1));
}

loc_8010B0CC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010B0DC;
    }
}

loc_8010B0D0:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    r3 = (r3 + -1);
    MemoryInline::FlatWrite32((r5 + 12), r3);
}

loc_8010B0DC:
{
}

loc_8010B0E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(16))) {
        goto loc_8010B0FC;
    }
}

loc_8010B0E4:
{
    r3 = MemoryInline::FlatRead8((r5 + 3));
}

loc_8010B0EC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010B0FC;
    }
}

loc_8010B0F0:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    r3 = (r3 + -2);
    MemoryInline::FlatWrite32((r5 + 12), r3);
}

loc_8010B0FC:
{
    r4 = (r4 - r6);
    r9 = MemoryInline::FlatRead32((r5 + 12));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    r3 = (r3 + r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 1);
    r3 = (r9 + r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(509));
}

loc_8010B118:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010B124;
    }
}

loc_8010B11C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8010B124:
{
    r4 = 48;
    goto loc_8010B134;
}

loc_8010B12C:
{
    r6_sthu_ea_4 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_4, static_cast<uint16_t>(r4));
    r6 = r6_sthu_ea_4;
    r7 = (r7 + 1);
}

loc_8010B134:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8010B13C:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(r3))) {
        goto loc_8010B12C;
    }
}

loc_8010B140:
{
}

loc_8010B144:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(16))) {
        goto loc_8010B164;
    }
}

loc_8010B148:
{
    r0 = MemoryInline::FlatRead8((r5 + 3));
}

loc_8010B150:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B164;
    }
}

loc_8010B154:
{
    r3 = MemoryInline::FlatRead16((r5 + 6));
    r0 = 48;
    MemoryInline::FlatWrite16((r6 + -2), static_cast<uint16_t>(r3));
    r6_sthu_ea_5 = (r6 + -4);
    MemoryInline::FlatWrite16(r6_sthu_ea_5, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_5;
}

loc_8010B164:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_8010B168:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B178;
    }
}

loc_8010B16C:
{
    r0 = 45;
    r6_sthu_ea_7 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_7, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_7;
    goto loc_8010B1A0;
}

loc_8010B178:
{
    r0 = MemoryInline::FlatRead8((r5 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010B180:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B190;
    }
}

loc_8010B184:
{
    r0 = 43;
    r6_sthu_ea_8 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_8, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_8;
    goto loc_8010B1A0;
}

loc_8010B190:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010B194:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B1A0;
    }
}

loc_8010B198:
{
    r0 = 32;
    r6_sthu_ea_9 = (r6 + -2);
    MemoryInline::FlatWrite16(r6_sthu_ea_9, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_9;
}

loc_8010B1A0:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000FF9 gpr_write=0x00000FD9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010B1A8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010B1A8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r27_sthu_ea_0 = 0;
    uint32_t r27_sthu_ea_1 = 0;
    uint32_t r27_sthu_ea_10 = 0;
    uint32_t r27_sthu_ea_11 = 0;
    uint32_t r27_sthu_ea_12 = 0;
    uint32_t r27_sthu_ea_13 = 0;
    uint32_t r27_sthu_ea_2 = 0;
    uint32_t r27_sthu_ea_3 = 0;
    uint32_t r27_sthu_ea_4 = 0;
    uint32_t r27_sthu_ea_5 = 0;
    uint32_t r27_sthu_ea_6 = 0;
    uint32_t r27_sthu_ea_7 = 0;
    uint32_t r27_sthu_ea_8 = 0;
    uint32_t r27_sthu_ea_9 = 0;
    uint32_t r31_ca_0 = 0;
    uint32_t r31_ca_1 = 0;
    uint32_t r31_ca_2 = 0;
    uint32_t r31_ca_3 = 0;
    uint32_t r31_ca_4 = 0;
    uint32_t r31_not_0 = 0;
    uint32_t r31_not_1 = 0;
    uint32_t r31_not_2 = 0;
    uint32_t r31_not_3 = 0;
    uint32_t r31_not_4 = 0;
    uint32_t r6_ca_0 = 0;
    uint32_t r6_ca_1 = 0;
    uint32_t r6_ca_2 = 0;
    uint32_t r6_ca_3 = 0;
    uint32_t r6_ca_4 = 0;
    uint32_t r6_not_0 = 0;
    uint32_t r6_not_1 = 0;
    uint32_t r6_not_2 = 0;
    uint32_t r6_not_3 = 0;
    uint32_t r6_not_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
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

    goto loc_8010B1A8;

loc_8010B1A8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r0 = (r4 | r3);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r22);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 12), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r24);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r1 + 20), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 28), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 32), r28);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r30);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r31);
    }
    r25 = 0;
    r31 = r3;
    r30 = r4;
    r23 = r5;
    r24 = r6;
    r27 = (r5 + -2);
    r26 = 0;
    MemoryInline::FlatWrite16((r5 + -2), static_cast<uint16_t>(r25));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010B20C;
    }
}

loc_8010B1E0:
{
    r0 = MemoryInline::FlatRead32((r6 + 12));
}

loc_8010B1E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010B20C;
    }
}

loc_8010B1EC:
{
    r0 = MemoryInline::FlatRead8((r6 + 3));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010B1F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B204;
    }
}

loc_8010B1F8:
{
    r0 = MemoryInline::FlatRead16((r6 + 6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(111));
}

loc_8010B200:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B20C;
    }
}

loc_8010B204:
{
    r3 = r27;
    goto loc_8010B450;
}

loc_8010B20C:
{
    r0 = MemoryInline::FlatRead16((r6 + 6));
}

loc_8010B214:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(100))) {
        goto loc_8010B244;
    }
}

loc_8010B218:
{
}

loc_8010B21C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(105))) {
        goto loc_8010B244;
    }
}

loc_8010B220:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(111));
}

loc_8010B224:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B288;
    }
}

loc_8010B228:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(117));
}

loc_8010B22C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B298;
    }
}

loc_8010B230:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(120));
}

loc_8010B234:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B2A8;
    }
}

loc_8010B238:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(88));
}

loc_8010B23C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B2A8;
    }
}

loc_8010B240:
{
    goto loc_8010B2B4;
}

loc_8010B244:
{
    r29 = 0;
    r0 = (r3 ^ -2147483648);
    r6 = (r29 ^ -2147483648);
    r28 = 10;
    r5 = (r4 - r29);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r29) ? 1u : 0u) << 29);
    r6_not_1 = ~(r6);
    r6_ca_1 = (xer >> 29) & 1u;
    r6 = (r6_not_1 + r0);
    r6 = (r6 + r6_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r6_not_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r6_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r6_not_2 = ~(r0);
    r6_ca_2 = (xer >> 29) & 1u;
    r6 = (r6_not_2 + r0);
    r6 = (r6 + r6_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r6_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r6_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r6 = (0 - r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B2B4;
    }
}

loc_8010B268:
{
    r0 = 0x80000000u;
    r0 = (r3 ^ r0);
    r0 = (r4 | r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B280;
    }
}

loc_8010B278:
{
    r30 = (0 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(0) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r31_not_1 = ~(r3);
    r31_ca_1 = (xer >> 29) & 1u;
    r31 = (r31_not_1 + r31_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r31_not_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r31_ca_1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8010B280:
{
    r25 = 1;
    goto loc_8010B2B4;
}

loc_8010B288:
{
    r29 = 0;
    MemoryInline::FlatWrite8((r6 + 1), static_cast<uint8_t>(r29));
    r28 = 8;
    goto loc_8010B2B4;
}

loc_8010B298:
{
    r29 = 0;
    MemoryInline::FlatWrite8((r6 + 1), static_cast<uint8_t>(r29));
    r28 = 10;
    goto loc_8010B2B4;
}

loc_8010B2A8:
{
    r29 = 0;
    MemoryInline::FlatWrite8((r6 + 1), static_cast<uint8_t>(r29));
    r28 = 16;
}

loc_8010B2B4:
{
    r3 = r31;
    r4 = r30;
    r5 = r29;
    r6 = r28;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801042C4u, func_801042C4, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r22 = r4;
    r3 = r31;
    r4 = r30;
    r5 = r29;
    r6 = r28;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801040A0u, func_801040A0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8010B2E4:
{
    r30 = r4;
    r31 = r3;
    if ((static_cast<int32_t>(r22) >= static_cast<int32_t>(10))) {
        goto loc_8010B2F8;
    }
}

loc_8010B2F0:
{
    r5 = (r22 + 48);
    goto loc_8010B30C;
}

loc_8010B2F8:
{
    r0 = MemoryInline::FlatRead16((r24 + 6));
    r5 = (r22 + 55);
}

loc_8010B304:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(120))) {
        goto loc_8010B30C;
    }
}

loc_8010B308:
{
    r5 = (r22 + 87);
}

loc_8010B30C:
{
    r0 = (r4 | r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r27_sthu_ea_2 = (r27 + -2);
    MemoryInline::FlatWrite16(r27_sthu_ea_2, static_cast<uint16_t>(r5));
    r27 = r27_sthu_ea_2;
    r26 = (r26 + 1);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B2B4;
    }
}

loc_8010B31C:
{
    r0 = (r28 ^ 8);
    r0 = (r0 | r29);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010B34C;
    }
}

loc_8010B328:
{
    r0 = MemoryInline::FlatRead8((r24 + 3));
}

loc_8010B330:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B34C;
    }
}

loc_8010B334:
{
    r0 = MemoryInline::FlatRead16(r27);
}

loc_8010B33C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(48))) {
        goto loc_8010B34C;
    }
}

loc_8010B340:
{
    r0 = 48;
    r27_sthu_ea_3 = (r27 + -2);
    MemoryInline::FlatWrite16(r27_sthu_ea_3, static_cast<uint16_t>(r0));
    r27 = r27_sthu_ea_3;
    r26 = (r26 + 1);
}

loc_8010B34C:
{
    r0 = MemoryInline::FlatRead8(r24);
}

loc_8010B354:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8010B3A4;
    }
}

loc_8010B358:
{
    r0 = MemoryInline::FlatRead32((r24 + 8));
}

loc_8010B360:
{
    MemoryInline::FlatWrite32((r24 + 12), r0);
    if ((static_cast<int32_t>(r25) != static_cast<int32_t>(0))) {
        goto loc_8010B374;
    }
}

loc_8010B368:
{
    r0 = MemoryInline::FlatRead8((r24 + 1));
}

loc_8010B370:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B380;
    }
}

loc_8010B374:
{
    r3 = MemoryInline::FlatRead32((r24 + 12));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r24 + 12), r0);
}

loc_8010B380:
{
    r0 = (r28 ^ 16);
    r0 = (r0 | r29);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010B3A4;
    }
}

loc_8010B38C:
{
    r0 = MemoryInline::FlatRead8((r24 + 3));
}

loc_8010B394:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B3A4;
    }
}

loc_8010B398:
{
    r3 = MemoryInline::FlatRead32((r24 + 12));
    r0 = (r3 + -2);
    MemoryInline::FlatWrite32((r24 + 12), r0);
}

loc_8010B3A4:
{
    r3 = (r23 - r27);
    r4 = MemoryInline::FlatRead32((r24 + 12));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r4 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_8010B3C0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010B3CC;
    }
}

loc_8010B3C4:
{
    r3 = 0;
    goto loc_8010B450;
}

loc_8010B3CC:
{
    r3 = 48;
    goto loc_8010B3DC;
}

loc_8010B3D4:
{
    r27_sthu_ea_6 = (r27 + -2);
    MemoryInline::FlatWrite16(r27_sthu_ea_6, static_cast<uint16_t>(r3));
    r27 = r27_sthu_ea_6;
    r26 = (r26 + 1);
}

loc_8010B3DC:
{
    r0 = MemoryInline::FlatRead32((r24 + 12));
}

loc_8010B3E4:
{
    if ((static_cast<int32_t>(r26) < static_cast<int32_t>(r0))) {
        goto loc_8010B3D4;
    }
}

loc_8010B3E8:
{
    r0 = (r28 ^ 16);
    r0 = (r0 | r29);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010B410;
    }
}

loc_8010B3F4:
{
    r0 = MemoryInline::FlatRead8((r24 + 3));
}

loc_8010B3FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B410;
    }
}

loc_8010B400:
{
    r3 = MemoryInline::FlatRead16((r24 + 6));
    r0 = 48;
    MemoryInline::FlatWrite16((r27 + -2), static_cast<uint16_t>(r3));
    r27_sthu_ea_7 = (r27 + -4);
    MemoryInline::FlatWrite16(r27_sthu_ea_7, static_cast<uint16_t>(r0));
    r27 = r27_sthu_ea_7;
}

loc_8010B410:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(0));
}

loc_8010B414:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B424;
    }
}

loc_8010B418:
{
    r0 = 45;
    r27_sthu_ea_9 = (r27 + -2);
    MemoryInline::FlatWrite16(r27_sthu_ea_9, static_cast<uint16_t>(r0));
    r27 = r27_sthu_ea_9;
    goto loc_8010B44C;
}

loc_8010B424:
{
    r0 = MemoryInline::FlatRead8((r24 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010B42C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B43C;
    }
}

loc_8010B430:
{
    r0 = 43;
    r27_sthu_ea_10 = (r27 + -2);
    MemoryInline::FlatWrite16(r27_sthu_ea_10, static_cast<uint16_t>(r0));
    r27 = r27_sthu_ea_10;
    goto loc_8010B44C;
}

loc_8010B43C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010B440:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B44C;
    }
}

loc_8010B444:
{
    r0 = 32;
    r27_sthu_ea_11 = (r27 + -2);
    MemoryInline::FlatWrite16(r27_sthu_ea_11, static_cast<uint16_t>(r0));
    r27 = r27_sthu_ea_11;
}

loc_8010B44C:
{
    r3 = r27;
}

loc_8010B450:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 48u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r1 + 8));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r1 + 12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r1 + 16));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r1 + 20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r1 + 24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r1 + 28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r1 + 32));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r1 + 36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 40));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r1 + 44));
        }
    }
    r0 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC006FB gpr_write=0xFFC007FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010B464.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010B464(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r3_sthu_ea_0 = 0;
    uint32_t r3_sthu_ea_1 = 0;
    uint32_t r3_sthu_ea_10 = 0;
    uint32_t r3_sthu_ea_11 = 0;
    uint32_t r3_sthu_ea_12 = 0;
    uint32_t r3_sthu_ea_13 = 0;
    uint32_t r3_sthu_ea_14 = 0;
    uint32_t r3_sthu_ea_15 = 0;
    uint32_t r3_sthu_ea_16 = 0;
    uint32_t r3_sthu_ea_17 = 0;
    uint32_t r3_sthu_ea_18 = 0;
    uint32_t r3_sthu_ea_19 = 0;
    uint32_t r3_sthu_ea_2 = 0;
    uint32_t r3_sthu_ea_3 = 0;
    uint32_t r3_sthu_ea_4 = 0;
    uint32_t r3_sthu_ea_5 = 0;
    uint32_t r3_sthu_ea_6 = 0;
    uint32_t r3_sthu_ea_7 = 0;
    uint32_t r3_sthu_ea_8 = 0;
    uint32_t r3_sthu_ea_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r6_subfic_ra_0 = 0;
    uint32_t r6_subfic_ra_1 = 0;
    uint32_t r6_subfic_ra_2 = 0;
    uint32_t r6_subfic_ra_3 = 0;
    uint32_t r6_subfic_ra_4 = 0;
    uint32_t r6_subfic_ra_5 = 0;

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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010B464;

loc_8010B464:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    r5 = 0x80300000u;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 128), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 124), r31);
    MemoryInline::FlatWriteRam32((r1 + 120), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 116), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 112), r28);
    r0 = MemoryInline::FlatRead32((r4 + 12));
    r5 = MemoryInline::FlatRead32((r5 + 22752));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_8010B4A4:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r31 = MemoryInline::FlatRead8(r5);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010B4B8;
    }
}

loc_8010B4B0:
{
    r3 = 0;
    goto loc_8010B890;
}

loc_8010B4B8:
{
    r28 = 0;
    r0 = 32;
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r28));
    r3 = (r1 + 16);
    r4 = (r1 + 56);
    MemoryInline::FlatWriteRam16((r1 + 18), static_cast<uint16_t>(r0));
    ctx->lr = 0x8010B4D4u;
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
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80106B68u, func_80106B68, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r1 + 61));
}

loc_8010B4DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_8010B4F4;
    }
}

loc_8010B4E0:
{
}

loc_8010B4E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(73))) {
        goto loc_8010B584;
    }
}

loc_8010B4E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(78));
}

loc_8010B4EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B614;
    }
}

loc_8010B4F0:
{
    goto loc_8010B6A4;
}

loc_8010B4F4:
{
    r0 = MemoryInline::FlatRead8((r1 + 56));
    MemoryInline::FlatWriteRam16((r1 + 58), static_cast<uint16_t>(r28));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B540;
    }
}

loc_8010B504:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -10);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B510:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B528;
    }
}

loc_8010B514:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B57C;
}

loc_8010B528:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 10);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B57C;
}

loc_8010B540:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B54C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B568;
    }
}

loc_8010B550:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 20);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B57C;
}

loc_8010B568:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 28);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8010B57C:
{
    r3 = r28;
    goto loc_8010B890;
}

loc_8010B584:
{
    r0 = MemoryInline::FlatRead8((r1 + 56));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B5D0;
    }
}

loc_8010B590:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -10);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B59C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B5B8;
    }
}

loc_8010B5A0:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 36);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B60C;
}

loc_8010B5B8:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 46);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B60C;
}

loc_8010B5D0:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B5DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B5F8;
    }
}

loc_8010B5E0:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 56);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B60C;
}

loc_8010B5F8:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8010B60C:
{
    r3 = r28;
    goto loc_8010B890;
}

loc_8010B614:
{
    r0 = MemoryInline::FlatRead8((r1 + 56));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B660;
    }
}

loc_8010B620:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -10);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B62C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B648;
    }
}

loc_8010B630:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 72);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B69C;
}

loc_8010B648:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 82);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B69C;
}

loc_8010B660:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B66C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B688;
    }
}

loc_8010B670:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 92);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B69C;
}

loc_8010B688:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 100);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8010B69C:
{
    r3 = r28;
    goto loc_8010B890;
}

loc_8010B6A4:
{
    r0 = MemoryInline::FlatRead8((r1 + 9));
    r8 = 1;
    r3 = MemoryInline::FlatRead8((r1 + 8));
    r7 = 100;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r0 = (r0_rot_1 & -131072);
    MemoryInline::FlatWriteRam8((r1 + 40), static_cast<uint8_t>(r8));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(25));
    r0_mrot_1 = (r0_rot_2 & -33554432);
    r0_mdest_1 = (r0 & 33554431);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r4 = r29;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
    r5 = (r5_rot_1 & 2047);
    MemoryInline::FlatWriteRam8((r1 + 41), static_cast<uint8_t>(r8));
    r0 = (0 - r5);
    r0 = (r0 | r5);
    MemoryInline::FlatWriteRam8((r1 + 42), static_cast<uint8_t>(r28));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 31);
    r0 = (r5 + -1023);
    MemoryInline::FlatWriteRam8((r1 + 43), static_cast<uint8_t>(r28));
    r3 = (r0 & r3);
    r5 = (r1 + 24);
    r6 = MemoryInline::FlatRead32((r1 + 40));
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteRam16((r1 + 46), static_cast<uint16_t>(r7));
    r0 = MemoryInline::FlatRead32((r1 + 44));
    MemoryInline::FlatWriteRam32((r1 + 48), r28);
    MemoryInline::FlatWriteRam32((r1 + 52), r8);
    MemoryInline::FlatWriteRam32((r1 + 24), r6);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    MemoryInline::FlatWriteRam32((r1 + 32), r28);
    MemoryInline::FlatWriteRam32((r1 + 36), r8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010AF64u, func_8010AF64, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead16((r30 + 6));
}

loc_8010B720:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(97))) {
        goto loc_8010B730;
    }
}

loc_8010B724:
{
    r0 = 112;
    r3_sthu_ea_1 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_1, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_1;
    goto loc_8010B738;
}

loc_8010B730:
{
    r0 = 80;
    r3_sthu_ea_2 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_2, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_2;
}

loc_8010B738:
{
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r8 = (r1 + 8);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r9 = (r4 + 11);
    ctr = r0;
}

loc_8010B750:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(1))) {
        goto loc_8010B7E8;
    }
}

loc_8010B754:
{
}

loc_8010B758:
{
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(64))) {
        goto loc_8010B7D4;
    }
}

loc_8010B75C:
{
    r4 = (static_cast<int32_t>(r9) >> 3);
    r0 = (r9 + -4);
    r7 = (r8 + r4);
    r6 = (r9 & 7);
    r4 = (r9 & -8);
    r0 = (r0 & -8);
    r5 = MemoryInline::FlatRead8(r7);
    r6_subfic_ra_2 = r6;
    r6 = (7 - r6_subfic_ra_2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8010B780:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r6) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = PPC_Sraw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r6));
    r4 = (r0 & 255);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B7A4;
    }
}

loc_8010B78C:
{
    r0 = MemoryInline::FlatRead8((r7 + -1));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_4 & -256);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r6) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = PPC_Sraw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    r0 = (r0 & 255);
    r0 = (r4 | r0);
    r4 = (r0 & 255);
}

loc_8010B7A4:
{
    r4 = (r4 & 15);
}

loc_8010B7AC:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(10))) {
        goto loc_8010B7B8;
    }
}

loc_8010B7B0:
{
    r4 = (r4 + 48);
    goto loc_8010B7D8;
}

loc_8010B7B8:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
}

loc_8010B7C0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(97))) {
        goto loc_8010B7CC;
    }
}

loc_8010B7C4:
{
    r4 = (r4 + 87);
    goto loc_8010B7D8;
}

loc_8010B7CC:
{
    r4 = (r4 + 55);
    goto loc_8010B7D8;
}

loc_8010B7D4:
{
    r4 = 48;
}

loc_8010B7D8:
{
    r0 = (r4 & 255);
    r3_sthu_ea_5 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_5, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_5;
    r9 = (r9 + -4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010B754;
    }
}

loc_8010B7E8:
{
    r0 = MemoryInline::FlatRead32((r30 + 12));
}

loc_8010B7F0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010B800;
    }
}

loc_8010B7F4:
{
    r0 = MemoryInline::FlatRead8((r30 + 3));
}

loc_8010B7FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B804;
    }
}

loc_8010B800:
{
    r3_sthu_ea_7 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_7, static_cast<uint16_t>(r31));
    r3 = r3_sthu_ea_7;
}

loc_8010B804:
{
    f1.d = std::fabs(f31.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1408));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8010B810:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B820;
    }
}

loc_8010B814:
{
    r0 = 49;
    r3_sthu_ea_9 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_9, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_9;
    goto loc_8010B828;
}

loc_8010B820:
{
    r0 = 48;
    r3_sthu_ea_10 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_10, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_10;
}

loc_8010B828:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
}

loc_8010B830:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(97))) {
        goto loc_8010B840;
    }
}

loc_8010B834:
{
    r0 = 120;
    r3_sthu_ea_12 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_12, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_12;
    goto loc_8010B848;
}

loc_8010B840:
{
    r0 = 88;
    r3_sthu_ea_13 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_13, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_13;
}

loc_8010B848:
{
    r0 = 48;
    r3_sthu_ea_15 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_15, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_15;
    r0 = MemoryInline::FlatRead8((r1 + 56));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B868;
    }
}

loc_8010B85C:
{
    r0 = 45;
    r3_sthu_ea_16 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_16, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_16;
    goto loc_8010B890;
}

loc_8010B868:
{
    r0 = MemoryInline::FlatRead8((r30 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010B870:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B880;
    }
}

loc_8010B874:
{
    r0 = 43;
    r3_sthu_ea_17 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_17, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_17;
    goto loc_8010B890;
}

loc_8010B880:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010B884:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B890;
    }
}

loc_8010B888:
{
    r0 = 32;
    r3_sthu_ea_18 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_18, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_18;
}

loc_8010B890:
{
    r0 = MemoryInline::FlatRead32((r1 + 148));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 128));
    r31 = MemoryInline::FlatRead32((r1 + 124));
    r30 = MemoryInline::FlatRead32((r1 + 120));
    r29 = MemoryInline::FlatRead32((r1 + 116));
    r28 = MemoryInline::FlatRead32((r1 + 112));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0001FFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x80003FFF fpr_write=0x80000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010B8B8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010B8B8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010B8B8;

loc_8010B8B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010B8BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010B8DC;
    }
}

loc_8010B8C0:
{
    r5 = 0;
    r4 = 1;
    r0 = 48;
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 5), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_8010B8DC:
{
    r7 = MemoryInline::FlatRead8((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r7));
}

loc_8010B8E4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_8010B8E8:
{
    r6 = (r3 + r4);
    r5 = MemoryInline::FlatRead8((r6 + 5));
    r8 = (r6 + 5);
    r0 = (r5 + -48);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_8010B900:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(5))) {
        goto loc_8010B940;
    }
}

loc_8010B904:
{
    r5 = (r3 + r7);
    r5 = (r5 + 5);
}

loc_8010B90C:
{
    r5 = (r5 + -1);
}

loc_8010B914:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(r8))) {
        goto loc_8010B924;
    }
}

loc_8010B918:
{
    r0 = MemoryInline::FlatRead8(r5);
}

loc_8010B920:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_8010B90C;
    }
}

loc_8010B924:
{
}

loc_8010B928:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(r8))) {
        goto loc_8010B938;
    }
}

loc_8010B92C:
{
    r0 = MemoryInline::FlatRead8((r8 + -1));
    r5 = (r0 & 1);
    goto loc_8010B954;
}

loc_8010B938:
{
    r5 = 1;
    goto loc_8010B954;
}

loc_8010B940:
{
    r0 = (r6 ^ 5);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r6);
    r0 = (r5 - r0);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_2 & 1);
}

loc_8010B954:
{
    ctr = r4;
}

loc_8010B95C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010B9A8;
    }
}

loc_8010B960:
{
    r8 = (r8 + -1);
    r0 = MemoryInline::FlatRead8(r8);
    r5 = (r0 + r5);
    r0 = (r5 + -48);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r6 ^ 9);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r6);
    r0 = (r5 - r0);
    r5_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_5 & 1);
}

loc_8010B984:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_8010B990;
    }
}

loc_8010B988:
{
}

loc_8010B98C:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_8010B998;
    }
}

loc_8010B990:
{
    r4 = (r4 + -1);
    goto loc_8010B9A4;
}

loc_8010B998:
{
    r0 = (r6 + 48);
    MemoryInline::FlatWrite8(r8, static_cast<uint8_t>(r0));
    goto loc_8010B9A8;
}

loc_8010B9A4:
{
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010B960;
    }
}

loc_8010B9A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010B9AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B9D0;
    }
}

loc_8010B9B0:
{
    r5 = MemoryInline::FlatRead16((r3 + 2));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r4 = 1;
    r0 = 49;
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r4));
    r4 = (r5 + 1);
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite8((r3 + 5), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_8010B9D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010B9D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B8C0;
    }
}

loc_8010B9D8:
{
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F9 gpr_write=0x000001F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010B9E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010B9E0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r31_stbu_ea_0 = 0;
    uint32_t r31_stbu_ea_1 = 0;
    uint32_t r31_stbu_ea_10 = 0;
    uint32_t r31_stbu_ea_11 = 0;
    uint32_t r31_stbu_ea_12 = 0;
    uint32_t r31_stbu_ea_13 = 0;
    uint32_t r31_stbu_ea_14 = 0;
    uint32_t r31_stbu_ea_15 = 0;
    uint32_t r31_stbu_ea_16 = 0;
    uint32_t r31_stbu_ea_17 = 0;
    uint32_t r31_stbu_ea_18 = 0;
    uint32_t r31_stbu_ea_19 = 0;
    uint32_t r31_stbu_ea_2 = 0;
    uint32_t r31_stbu_ea_20 = 0;
    uint32_t r31_stbu_ea_21 = 0;
    uint32_t r31_stbu_ea_22 = 0;
    uint32_t r31_stbu_ea_23 = 0;
    uint32_t r31_stbu_ea_24 = 0;
    uint32_t r31_stbu_ea_25 = 0;
    uint32_t r31_stbu_ea_26 = 0;
    uint32_t r31_stbu_ea_27 = 0;
    uint32_t r31_stbu_ea_28 = 0;
    uint32_t r31_stbu_ea_29 = 0;
    uint32_t r31_stbu_ea_3 = 0;
    uint32_t r31_stbu_ea_30 = 0;
    uint32_t r31_stbu_ea_31 = 0;
    uint32_t r31_stbu_ea_32 = 0;
    uint32_t r31_stbu_ea_33 = 0;
    uint32_t r31_stbu_ea_34 = 0;
    uint32_t r31_stbu_ea_35 = 0;
    uint32_t r31_stbu_ea_36 = 0;
    uint32_t r31_stbu_ea_37 = 0;
    uint32_t r31_stbu_ea_38 = 0;
    uint32_t r31_stbu_ea_4 = 0;
    uint32_t r31_stbu_ea_5 = 0;
    uint32_t r31_stbu_ea_6 = 0;
    uint32_t r31_stbu_ea_7 = 0;
    uint32_t r31_stbu_ea_8 = 0;
    uint32_t r31_stbu_ea_9 = 0;
    uint32_t r3_addic_src_0 = 0;
    uint32_t r3_addic_src_1 = 0;
    uint32_t r3_addic_src_2 = 0;
    uint32_t r3_addic_src_3 = 0;
    uint32_t r3_addic_src_4 = 0;
    uint32_t r3_addic_src_5 = 0;
    uint32_t r3_addic_src_6 = 0;
    uint32_t r3_addic_src_7 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_11 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010B9E0;

loc_8010B9E0:
{
    MemoryInline::FlatWriteRam32((r1 + -592), r1);
    r1 = (r1 + -592);
    r0 = ctx->lr;
    r5 = 0x80300000u;
    MemoryInline::FlatWriteRam32((r1 + 596), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 584), f31.d);
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 580), r31);
    MemoryInline::FlatWriteRam32((r1 + 576), r30);
    MemoryInline::FlatWriteRam32((r1 + 572), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 568), r28);
    r28 = r3;
    r0 = MemoryInline::FlatRead32((r4 + 12));
    r5 = MemoryInline::FlatRead32((r5 + 22752));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_8010BA1C:
{
    r30 = MemoryInline::FlatRead8(r5);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010BA2C;
    }
}

loc_8010BA24:
{
    r3 = 0;
    goto loc_8010C14C;
}

loc_8010BA2C:
{
    r3 = 0;
    r0 = 32;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    r3 = (r1 + 8);
    r4 = (r1 + 12);
    MemoryInline::FlatWriteRam16((r1 + 10), static_cast<uint16_t>(r0));
    ctx->lr = 0x8010BA48u;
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
    ctx->fpr[0] = f0;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80106B68u, func_80106B68, ctx);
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
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r5 = (r1 + 17);
    r5 = (r5 + r0);
    goto loc_8010BA70;
}

loc_8010BA58:
{
    r4 = MemoryInline::FlatRead8((r1 + 16));
    r3 = MemoryInline::FlatRead16((r1 + 14));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r4 + -1);
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r0));
    r0 = (r3 + 1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
}

loc_8010BA70:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
}

loc_8010BA78:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_8010BA88;
    }
}

loc_8010BA7C:
{
    r5 = (r5 + -1);
    r0 = MemoryInline::FlatRead8(r5);
}

loc_8010BA84:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_8010BA58;
    }
}

loc_8010BA88:
{
    r0 = MemoryInline::FlatRead8((r1 + 17));
}

loc_8010BA90:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_8010BAA8;
    }
}

loc_8010BA94:
{
}

loc_8010BA98:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(73))) {
        goto loc_8010BAB4;
    }
}

loc_8010BA9C:
{
}

loc_8010BAA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(78))) {
        goto loc_8010BB9C;
    }
}

loc_8010BAA4:
{
    goto loc_8010BC84;
}

loc_8010BAA8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_8010BC84;
}

loc_8010BAB4:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1408));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_8010BABC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010BB2C;
    }
}

loc_8010BAC0:
{
    r0 = MemoryInline::FlatRead16((r29 + 6));
    r31 = (r28 + -10);
}

loc_8010BACC:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(256))) {
        goto loc_8010BAD8;
    }
}

loc_8010BAD0:
{
    r0 = 0;
    goto loc_8010BAF4;
}

loc_8010BAD8:
{
    r3 = 0x80300000u;
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & 131070);
    r3 = (r3 + 23184);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 20));
    r3_addr_6 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_6);
    r0 = (r0 & 512);
}

loc_8010BAF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010BAF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010BB14;
    }
}

loc_8010BAFC:
{
    r4 = 0x80300000u;
    r3 = r31;
    r4 = (r4 + 24376);
    r4 = (r4 + 36);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010BB94;
}

loc_8010BB14:
{
    r4 = 0x80300000u;
    r3 = r31;
    r4 = (r4 + 24376);
    r4 = (r4 + 46);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010BB94;
}

loc_8010BB2C:
{
    r0 = MemoryInline::FlatRead16((r29 + 6));
    r31 = (r28 + -8);
}

loc_8010BB38:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(256))) {
        goto loc_8010BB44;
    }
}

loc_8010BB3C:
{
    r0 = 0;
    goto loc_8010BB60;
}

loc_8010BB44:
{
    r3 = 0x80300000u;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_8 & 131070);
    r3 = (r3 + 23184);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 20));
    r3_addr_8 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_8);
    r0 = (r0 & 512);
}

loc_8010BB60:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010BB64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010BB80;
    }
}

loc_8010BB68:
{
    r4 = 0x80300000u;
    r3 = r31;
    r4 = (r4 + 24376);
    r4 = (r4 + 56);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010BB94;
}

loc_8010BB80:
{
    r4 = 0x80300000u;
    r3 = r31;
    r4 = (r4 + 24376);
    r4 = (r4 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8010BB94:
{
    r3 = r31;
    goto loc_8010C14C;
}

loc_8010BB9C:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010BC14;
    }
}

loc_8010BBA8:
{
    r0 = MemoryInline::FlatRead16((r29 + 6));
    r31 = (r28 + -10);
}

loc_8010BBB4:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(256))) {
        goto loc_8010BBC0;
    }
}

loc_8010BBB8:
{
    r0 = 0;
    goto loc_8010BBDC;
}

loc_8010BBC0:
{
    r3 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 131070);
    r3 = (r3 + 23184);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 20));
    r3_addr_1 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_1);
    r0 = (r0 & 512);
}

loc_8010BBDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010BBE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010BBFC;
    }
}

loc_8010BBE4:
{
    r4 = 0x80300000u;
    r3 = r31;
    r4 = (r4 + 24376);
    r4 = (r4 + 72);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010BC7C;
}

loc_8010BBFC:
{
    r4 = 0x80300000u;
    r3 = r31;
    r4 = (r4 + 24376);
    r4 = (r4 + 82);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010BC7C;
}

loc_8010BC14:
{
    r0 = MemoryInline::FlatRead16((r29 + 6));
    r31 = (r28 + -8);
}

loc_8010BC20:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(256))) {
        goto loc_8010BC2C;
    }
}

loc_8010BC24:
{
    r0 = 0;
    goto loc_8010BC48;
}

loc_8010BC2C:
{
    r3 = 0x80300000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & 131070);
    r3 = (r3 + 23184);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 20));
    r3_addr_3 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_3);
    r0 = (r0 & 512);
}

loc_8010BC48:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010BC4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010BC68;
    }
}

loc_8010BC50:
{
    r4 = 0x80300000u;
    r3 = r31;
    r4 = (r4 + 24376);
    r4 = (r4 + 92);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010BC7C;
}

loc_8010BC68:
{
    r4 = 0x80300000u;
    r3 = r31;
    r4 = (r4 + 24376);
    r4 = (r4 + 100);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CD08u, func_8010CD08, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8010BC7C:
{
    r3 = r31;
    goto loc_8010C14C;
}

loc_8010BC84:
{
    r3 = MemoryInline::FlatRead8((r1 + 16));
    r0 = 0;
    r4 = MemoryInline::FlatRead16((r1 + 14));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r31 = (r1 + 567);
    r3 = (r3 + -1);
    MemoryInline::FlatWriteRam8((r1 + 567), static_cast<uint8_t>(r0));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r29 + 6));
}

loc_8010BCB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(103))) {
        goto loc_8010BCE0;
    }
}

loc_8010BCB4:
{
}

loc_8010BCB8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(71))) {
        goto loc_8010BCE0;
    }
}

loc_8010BCBC:
{
}

loc_8010BCC0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(101))) {
        goto loc_8010BD98;
    }
}

loc_8010BCC4:
{
}

loc_8010BCC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(69))) {
        goto loc_8010BD98;
    }
}

loc_8010BCCC:
{
}

loc_8010BCD0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(102))) {
        goto loc_8010BF00;
    }
}

loc_8010BCD4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(70));
}

loc_8010BCD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010BF00;
    }
}

loc_8010BCDC:
{
    goto loc_8010C11C;
}

loc_8010BCE0:
{
    r4 = MemoryInline::FlatRead32((r29 + 12));
    r0 = MemoryInline::FlatRead8((r1 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_8010BCEC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010BCF8;
    }
}

loc_8010BCF0:
{
    r3 = (r1 + 12);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010B8B8u, func_8010B8B8, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8010BCF8:
{
    r4 = MemoryInline::FlatRead16((r1 + 14));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_8010BD00:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(-4))) {
        goto loc_8010BD10;
    }
}

loc_8010BD04:
{
    r3 = MemoryInline::FlatRead32((r29 + 12));
}

loc_8010BD0C:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(r3))) {
        goto loc_8010BD5C;
    }
}

loc_8010BD10:
{
    r0 = MemoryInline::FlatRead8((r29 + 3));
}

loc_8010BD18:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010BD2C;
    }
}

loc_8010BD1C:
{
    r3 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    goto loc_8010BD38;
}

loc_8010BD2C:
{
    r3 = MemoryInline::FlatRead8((r1 + 16));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r29 + 12), r0);
}

loc_8010BD38:
{
    r0 = MemoryInline::FlatRead16((r29 + 6));
}

loc_8010BD40:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(103))) {
        goto loc_8010BD50;
    }
}

loc_8010BD44:
{
    r0 = 101;
    MemoryInline::FlatWrite16((r29 + 6), static_cast<uint16_t>(r0));
    goto loc_8010BD98;
}

loc_8010BD50:
{
    r0 = 69;
    MemoryInline::FlatWrite16((r29 + 6), static_cast<uint16_t>(r0));
    goto loc_8010BD98;
}

loc_8010BD5C:
{
    r0 = MemoryInline::FlatRead8((r29 + 3));
}

loc_8010BD64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010BD78;
    }
}

loc_8010BD68:
{
    r0 = (r4 + 1);
    r0 = (r3 - r0);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    goto loc_8010BF00;
}

loc_8010BD78:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r3 = (r4 + 1);
    r0 = (r0 - r3);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_8010BF00;
    }
}

loc_8010BD8C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 12), r0);
    goto loc_8010BF00;
}

loc_8010BD98:
{
    r3 = MemoryInline::FlatRead32((r29 + 12));
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r4 = (r3 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_8010BDA8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010BDB4;
    }
}

loc_8010BDAC:
{
    r3 = (r1 + 12);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010B8B8u, func_8010B8B8, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8010BDB4:
{
    r6 = MemoryInline::FlatRead16((r1 + 14));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r8 = 43;
}

loc_8010BDC0:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(0))) {
        goto loc_8010BDCC;
    }
}

loc_8010BDC4:
{
    r6 = (0 - r6);
    r8 = 45;
}

loc_8010BDCC:
{
    r3 = 1717960704;
    r7 = 0;
    r5 = (r3 + 26215);
    goto loc_8010BE10;
}

loc_8010BDDC:
{
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r5)) * static_cast<int64_t>(static_cast<int32_t>(r6))) >> 32));
    r7 = (r7 + 1);
    r3 = (static_cast<int32_t>(r0) >> 2);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 2);
    r3 = (r3 + r4);
    r4 = (r3 * 10);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    r4 = (r6 - r4);
    r6 = (r0 + r3);
    r0 = (r4 + 48);
    MemoryInline::FlatWrite8((r31 + -1), static_cast<uint8_t>(r0));
    r31 = (r31 + -1);
}

loc_8010BE10:
{
}

loc_8010BE14:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_8010BDDC;
    }
}

loc_8010BE18:
{
}

loc_8010BE1C:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(2))) {
        goto loc_8010BDDC;
    }
}

loc_8010BE20:
{
    MemoryInline::FlatWrite8((r31 + -1), static_cast<uint8_t>(r8));
    r0 = (r1 + 56);
    r3 = MemoryInline::FlatRead16((r29 + 6));
    r31_stbu_ea_1 = (r31 + -2);
    MemoryInline::FlatWrite8(r31_stbu_ea_1, static_cast<uint8_t>(r3));
    r31 = r31_stbu_ea_1;
    r3 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 - r31);
    r0 = (r0 + r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_8010BE40:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010BE4C;
    }
}

loc_8010BE44:
{
    r3 = 0;
    goto loc_8010C14C;
}

loc_8010BE4C:
{
    r4 = MemoryInline::FlatRead8((r1 + 16));
    r0 = (r3 + 1);
}

loc_8010BE58:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010BE78;
    }
}

loc_8010BE5C:
{
    r3 = (r3 + 2);
    r0 = 48;
    r3 = (r3 - r4);
    goto loc_8010BE70;
}

loc_8010BE6C:
{
    r31_stbu_ea_3 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_3, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_3;
}

loc_8010BE70:
{
    r3_addic_src_2 = r3;
    r3 = (r3_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8010BE74:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010BE6C;
    }
}

loc_8010BE78:
{
    r3 = MemoryInline::FlatRead8((r1 + 16));
    r4 = (r1 + 17);
    r4 = (r4 + r3);
    goto loc_8010BE90;
}

loc_8010BE88:
{
    r4 = (r4 + -1);
    r0 = MemoryInline::FlatRead8(r4);
    r31_stbu_ea_6 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_6, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_6;
}

loc_8010BE90:
{
    r3_addic_src_5 = r3;
    r3 = (r3_addic_src_5 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_addic_src_5)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8010BE94:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010BE88;
    }
}

loc_8010BE98:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
}

loc_8010BEA0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010BEB0;
    }
}

loc_8010BEA4:
{
    r0 = MemoryInline::FlatRead8((r29 + 3));
}

loc_8010BEAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010BEB4;
    }
}

loc_8010BEB0:
{
    r31_stbu_ea_7 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_7, static_cast<uint8_t>(r30));
    r31 = r31_stbu_ea_7;
}

loc_8010BEB4:
{
    r0 = MemoryInline::FlatRead8((r1 + 17));
    r31_stbu_ea_9 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_9, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_9;
    r0 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010BED4;
    }
}

loc_8010BEC8:
{
    r0 = 45;
    r31_stbu_ea_10 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_10, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_10;
    goto loc_8010C11C;
}

loc_8010BED4:
{
    r0 = MemoryInline::FlatRead8((r29 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010BEDC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010BEEC;
    }
}

loc_8010BEE0:
{
    r0 = 43;
    r31_stbu_ea_11 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_11, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_11;
    goto loc_8010C11C;
}

loc_8010BEEC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010BEF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C11C;
    }
}

loc_8010BEF4:
{
    r0 = 32;
    r31_stbu_ea_12 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_12, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_12;
    goto loc_8010C11C;
}

loc_8010BF00:
{
    r4 = MemoryInline::FlatRead8((r1 + 16));
    r5 = MemoryInline::FlatRead16((r1 + 14));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r3 = (r4 - r5);
    r8 = (r3 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8010BF10:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_8010BF18;
    }
}

loc_8010BF14:
{
    r8 = 0;
}

loc_8010BF18:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r0));
}

loc_8010BF20:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010BF4C;
    }
}

loc_8010BF24:
{
    r0 = (r8 - r0);
    r3 = (r1 + 12);
    r4 = (r4 - r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010B8B8u, func_8010B8B8, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead8((r1 + 16));
    r5 = MemoryInline::FlatRead16((r1 + 14));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r3 = (r4 - r5);
    r8 = (r3 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8010BF44:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_8010BF4C;
    }
}

loc_8010BF48:
{
    r8 = 0;
}

loc_8010BF4C:
{
    r7 = (r5 + 1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5)) + static_cast<uint64_t>(static_cast<uint32_t>(1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_8010BF50:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(0))) {
        goto loc_8010BF58;
    }
}

loc_8010BF54:
{
    r7 = 0;
}

loc_8010BF58:
{
    r0 = (r7 + r8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_8010BF60:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010BF6C;
    }
}

loc_8010BF64:
{
    r3 = 0;
    goto loc_8010C14C;
}

loc_8010BF6C:
{
    r6 = (r1 + 17);
    r5 = 0;
    r6 = (r6 + r4);
    r3 = 48;
    goto loc_8010BF88;
}

loc_8010BF80:
{
    r31_stbu_ea_14 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_14, static_cast<uint8_t>(r3));
    r31 = r31_stbu_ea_14;
    r5 = (r5 + 1);
}

loc_8010BF88:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 - r8);
}

loc_8010BF94:
{
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(r0))) {
        goto loc_8010BF80;
    }
}

loc_8010BF98:
{
    r3 = 0;
    goto loc_8010BFAC;
}

loc_8010BFA0:
{
    r6 = (r6 + -1);
    r0 = MemoryInline::FlatRead8(r6);
    r3 = (r3 + 1);
    r31_stbu_ea_16 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_16, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_16;
}

loc_8010BFAC:
{
}

loc_8010BFB0:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r8))) {
        goto loc_8010BFC0;
    }
}

loc_8010BFB4:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
}

loc_8010BFBC:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8010BFA0;
    }
}

loc_8010BFC0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r8));
}

loc_8010BFC4:
{
    r3 = (r8 - r3);
    r4 = 48;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010C014;
    }
}

loc_8010BFD0:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r0 = (r0_rot_11 & 536870911);
}

loc_8010BFD4:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010C008;
    }
}

loc_8010BFDC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + -8), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r31 + -1), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r31 + -2), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r31 + -3), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r31 + -4), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r31 + -5), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r31 + -6), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r31 + -7), static_cast<uint8_t>(r4));
    r31_stbu_ea_18 = (r31 + -8);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r31_stbu_ea_18, static_cast<uint8_t>(r4));
    r31 = r31_stbu_ea_18;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010BFDC;
    }
}

loc_8010C000:
{
    r3 = (r3 & 7);
}

loc_8010C004:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010C014;
    }
}

loc_8010C008:
{
    ctr = r3;
}

loc_8010C00C:
{
    r31_stbu_ea_21 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_21, static_cast<uint8_t>(r4));
    r31 = r31_stbu_ea_21;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010C00C;
    }
}

loc_8010C014:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
}

loc_8010C01C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010C02C;
    }
}

loc_8010C020:
{
    r0 = MemoryInline::FlatRead8((r29 + 3));
}

loc_8010C028:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010C030;
    }
}

loc_8010C02C:
{
    r31_stbu_ea_23 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_23, static_cast<uint8_t>(r30));
    r31 = r31_stbu_ea_23;
}

loc_8010C030:
{
}

loc_8010C034:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_8010C0D4;
    }
}

loc_8010C038:
{
    r4 = 0;
    r3 = 48;
    goto loc_8010C04C;
}

loc_8010C044:
{
    r31_stbu_ea_26 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_26, static_cast<uint8_t>(r3));
    r31 = r31_stbu_ea_26;
    r4 = (r4 + 1);
}

loc_8010C04C:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r0 = (r7 - r0);
}

loc_8010C058:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(r0))) {
        goto loc_8010C044;
    }
}

loc_8010C05C:
{
}

loc_8010C060:
{
    r3 = (r7 - r4);
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r7))) {
        goto loc_8010C0DC;
    }
}

loc_8010C068:
{
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r0 = (r0_rot_13 & 536870911);
}

loc_8010C06C:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010C0C0;
    }
}

loc_8010C074:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r6 + -8), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 7u, (r6 + -1));
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + -8), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r31 + -1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 6u, (r6 + -2));
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r31 + -2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r6 + -3));
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r31 + -3), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r6 + -4));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r31 + -4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r6 + -5));
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r31 + -5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r6 + -6));
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r31 + -6), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r6 + -7));
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r31 + -7), static_cast<uint8_t>(r0));
    r6 = (r6 + -8);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 0u, r6);
    r31_stbu_ea_28 = (r31 + -8);
    MemoryInline::WriteResolved8(guest_range_1, 0u, r31_stbu_ea_28, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_28;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010C074;
    }
}

loc_8010C0B8:
{
    r3 = (r3 & 7);
}

loc_8010C0BC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010C0DC;
    }
}

loc_8010C0C0:
{
    ctr = r3;
}

loc_8010C0C4:
{
    r6 = (r6 + -1);
    r0 = MemoryInline::FlatRead8(r6);
    r31_stbu_ea_31 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_31, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_31;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010C0C4;
    }
}

loc_8010C0D0:
{
    goto loc_8010C0DC;
}

loc_8010C0D4:
{
    r0 = 48;
    r31_stbu_ea_32 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_32, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_32;
}

loc_8010C0DC:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C0F4;
    }
}

loc_8010C0E8:
{
    r0 = 45;
    r31_stbu_ea_34 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_34, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_34;
    goto loc_8010C11C;
}

loc_8010C0F4:
{
    r0 = MemoryInline::FlatRead8((r29 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010C0FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C10C;
    }
}

loc_8010C100:
{
    r0 = 43;
    r31_stbu_ea_35 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_35, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_35;
    goto loc_8010C11C;
}

loc_8010C10C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010C110:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C11C;
    }
}

loc_8010C114:
{
    r0 = 32;
    r31_stbu_ea_36 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_36, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_36;
}

loc_8010C11C:
{
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034D0u, func_801034D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_16 & -2);
    r3 = r31;
    r4 = (r28 - r0);
    r28 = (r4 + -2);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034D0u, func_801034D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r5 = r3;
    r3 = r28;
    r4 = r31;
    ctx->lr = 0x8010C148u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801075D4u, func_801075D4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r28;
}

loc_8010C14C:
{
    r0 = MemoryInline::FlatRead32((r1 + 596));
    f31.d = MemoryInline::FlatReadFloat64((r1 + 584));
    r31 = MemoryInline::FlatRead32((r1 + 580));
    r30 = MemoryInline::FlatRead32((r1 + 576));
    r29 = MemoryInline::FlatRead32((r1 + 572));
    r28 = MemoryInline::FlatRead32((r1 + 568));
    ctx->lr = r0;
    r1 = (r1 + 592);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8010C170.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010C170(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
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
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r14 = ctx->gpr[14];
    uint32_t r15 = ctx->gpr[15];
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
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
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010C170;

loc_8010C170:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -1232), 0, 1240u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -1232), r1);
    r1 = (r1 + -1232);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 1236u, (r1 + 1236), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1160u, ((static_cast<uint64_t>(static_cast<uint32_t>(r14)) << 32) | static_cast<uint32_t>(r15)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1160u, (r1 + 1160), r14);
        MemoryInline::WriteResolved32(guest_range_0, 1164u, (r1 + 1164), r15);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1168u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1168u, (r1 + 1168), r16);
        MemoryInline::WriteResolved32(guest_range_0, 1172u, (r1 + 1172), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1176u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1176u, (r1 + 1176), r18);
        MemoryInline::WriteResolved32(guest_range_0, 1180u, (r1 + 1180), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1184u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1184u, (r1 + 1184), r20);
        MemoryInline::WriteResolved32(guest_range_0, 1188u, (r1 + 1188), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1192u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1192u, (r1 + 1192), r22);
        MemoryInline::WriteResolved32(guest_range_0, 1196u, (r1 + 1196), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1200u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1200u, (r1 + 1200), r24);
        MemoryInline::WriteResolved32(guest_range_0, 1204u, (r1 + 1204), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1208u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1208u, (r1 + 1208), r26);
        MemoryInline::WriteResolved32(guest_range_0, 1212u, (r1 + 1212), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1216u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1216u, (r1 + 1216), r28);
        MemoryInline::WriteResolved32(guest_range_0, 1220u, (r1 + 1220), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1224u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1224u, (r1 + 1224), r30);
        MemoryInline::WriteResolved32(guest_range_0, 1228u, (r1 + 1228), r31);
    }
    r19 = 32;
    r17 = 0x80300000u;
    r20 = r3;
    r21 = r4;
    r30 = r5;
    r22 = r6;
    r23 = r7;
    r17 = (r17 + 24376);
    r16 = (r1 + 1150);
    r31 = 0;
    r18 = 0x802E0000u;
    r15 = 0x80300000u;
    r14 = 37;
    MemoryInline::WriteResolved16(guest_range_0, 12u, (r1 + 12), static_cast<uint16_t>(r19));
    goto loc_8010CAD8;
}

loc_8010C1BC:
{
    r3 = r30;
    r4 = 37;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CDC8u, func_8010CDC8, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C1CC:
{
    r29 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C210;
    }
}

loc_8010C1D4:
{
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CCECu, func_8010CCEC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C1E0:
{
    r5 = r3;
    r31 = (r31 + r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CAE4;
    }
}

loc_8010C1EC:
{
    r12 = r20;
    r3 = r21;
    r4 = r30;
    ctr = r12;
    ctx->lr = 0x8010C200u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C204:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CAE4;
    }
}

loc_8010C208:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010C210:
{
    r3 = (r3 - r30);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r0) >> 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    r31 = (r31 + r5);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C24C;
    }
}

loc_8010C228:
{
    r12 = r20;
    r3 = r21;
    r4 = r30;
    ctr = r12;
    ctx->lr = 0x8010C23Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C240:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C24C;
    }
}

loc_8010C244:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010C24C:
{
    r3 = r29;
    r4 = r22;
    r5 = (r1 + 112);
    ctx->lr = 0x8010C25Cu;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010A9D4u, func_8010A9D4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r4 = MemoryInline::FlatRead16((r1 + 118));
    r30 = r3;
    r0 = (r4 + -37);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(83));
}

loc_8010C26C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010C900;
    }
}

loc_8010C270:
{
    r3 = (r15 + 24040);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r3_addr_2 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_2);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8010C8F0u:
        goto loc_8010C8F0;
        break;
    case 0x8010C900u:
        goto loc_8010C900;
        break;
    case 0x8010C5B8u:
        goto loc_8010C5B8;
        break;
    case 0x8010C53Cu:
        goto loc_8010C53C;
        break;
    case 0x8010C3E0u:
        goto loc_8010C3E0;
        break;
    case 0x8010C898u:
        goto loc_8010C898;
        break;
    case 0x8010C284u:
        goto loc_8010C284;
        break;
    case 0x8010C7E0u:
        goto loc_8010C7E0;
        break;
    case 0x8010C634u:
        goto loc_8010C634;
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
        ctx->gpr[12] = r12;
        ctx->gpr[14] = r14;
        ctx->gpr[15] = r15;
        ctx->gpr[16] = r16;
        ctx->gpr[17] = r17;
        ctx->gpr[18] = r18;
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
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8010C284:
{
    r0 = MemoryInline::FlatRead8((r1 + 116));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8010C28C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C2A4;
    }
}

loc_8010C290:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r28 = MemoryInline::FlatRead32(r3);
    goto loc_8010C32C;
}

loc_8010C2A4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8010C2A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C2C4;
    }
}

loc_8010C2AC:
{
    r3 = r22;
    r4 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r27 = MemoryInline::FlatRead32(r3);
    r26 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_8010C32C;
}

loc_8010C2C4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_8010C2C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C2E4;
    }
}

loc_8010C2CC:
{
    r3 = r22;
    r4 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r27 = MemoryInline::FlatRead32(r3);
    r26 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_8010C32C;
}

loc_8010C2E4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_8010C2E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C300;
    }
}

loc_8010C2EC:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r28 = MemoryInline::FlatRead32(r3);
    goto loc_8010C32C;
}

loc_8010C300:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_8010C304:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C31C;
    }
}

loc_8010C308:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r28 = MemoryInline::FlatRead32(r3);
    goto loc_8010C32C;
}

loc_8010C31C:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r28 = MemoryInline::FlatRead32(r3);
}

loc_8010C32C:
{
    r0 = MemoryInline::FlatRead8((r1 + 116));
}

loc_8010C334:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8010C33C;
    }
}

loc_8010C338:
{
    r28 = (static_cast<int32_t>(static_cast<int16_t>(r28)));
}

loc_8010C33C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8010C340:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C34C;
    }
}

loc_8010C344:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_8010C348:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C390;
    }
}

loc_8010C34C:
{
    r9 = MemoryInline::FlatRead32((r1 + 112));
    r4 = r26;
    r8 = MemoryInline::FlatRead32((r1 + 116));
    r3 = r27;
    r7 = MemoryInline::FlatRead32((r1 + 120));
    r5 = (r1 + 1152);
    r0 = MemoryInline::FlatRead32((r1 + 124));
    r6 = (r1 + 96);
    MemoryInline::FlatWriteRam32((r1 + 96), r9);
    MemoryInline::FlatWriteRam32((r1 + 100), r8);
    MemoryInline::FlatWriteRam32((r1 + 104), r7);
    MemoryInline::FlatWriteRam32((r1 + 108), r0);
    ctx->lr = 0x8010C380u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010B1A8u, func_8010B1A8, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C384:
{
    r25 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C900;
    }
}

loc_8010C38C:
{
    goto loc_8010C3CC;
}

loc_8010C390:
{
    r8 = MemoryInline::FlatRead32((r1 + 112));
    r3 = r28;
    r7 = MemoryInline::FlatRead32((r1 + 116));
    r4 = (r1 + 1152);
    r6 = MemoryInline::FlatRead32((r1 + 120));
    r5 = (r1 + 80);
    r0 = MemoryInline::FlatRead32((r1 + 124));
    MemoryInline::FlatWriteRam32((r1 + 80), r8);
    MemoryInline::FlatWriteRam32((r1 + 84), r7);
    MemoryInline::FlatWriteRam32((r1 + 88), r6);
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010AF64u, func_8010AF64, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C3C4:
{
    r25 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C900;
    }
}

loc_8010C3CC:
{
    r3 = (r16 - r25);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r24 = (static_cast<int32_t>(r0) >> 1);
    goto loc_8010C944;
}

loc_8010C3E0:
{
    r0 = MemoryInline::FlatRead8((r1 + 116));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8010C3E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C400;
    }
}

loc_8010C3EC:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r28 = MemoryInline::FlatRead32(r3);
    goto loc_8010C488;
}

loc_8010C400:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8010C404:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C420;
    }
}

loc_8010C408:
{
    r3 = r22;
    r4 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r27 = MemoryInline::FlatRead32(r3);
    r26 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_8010C488;
}

loc_8010C420:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_8010C424:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C440;
    }
}

loc_8010C428:
{
    r3 = r22;
    r4 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r27 = MemoryInline::FlatRead32(r3);
    r26 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_8010C488;
}

loc_8010C440:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_8010C444:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C45C;
    }
}

loc_8010C448:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r28 = MemoryInline::FlatRead32(r3);
    goto loc_8010C488;
}

loc_8010C45C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_8010C460:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C478;
    }
}

loc_8010C464:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r28 = MemoryInline::FlatRead32(r3);
    goto loc_8010C488;
}

loc_8010C478:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r28 = MemoryInline::FlatRead32(r3);
}

loc_8010C488:
{
    r0 = MemoryInline::FlatRead8((r1 + 116));
}

loc_8010C490:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8010C498;
    }
}

loc_8010C494:
{
    r28 = (r28 & 65535);
}

loc_8010C498:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8010C49C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C4A8;
    }
}

loc_8010C4A0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_8010C4A4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C4EC;
    }
}

loc_8010C4A8:
{
    r9 = MemoryInline::FlatRead32((r1 + 112));
    r4 = r26;
    r8 = MemoryInline::FlatRead32((r1 + 116));
    r3 = r27;
    r7 = MemoryInline::FlatRead32((r1 + 120));
    r5 = (r1 + 1152);
    r0 = MemoryInline::FlatRead32((r1 + 124));
    r6 = (r1 + 64);
    MemoryInline::FlatWriteRam32((r1 + 64), r9);
    MemoryInline::FlatWriteRam32((r1 + 68), r8);
    MemoryInline::FlatWriteRam32((r1 + 72), r7);
    MemoryInline::FlatWriteRam32((r1 + 76), r0);
    ctx->lr = 0x8010C4DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010B1A8u, func_8010B1A8, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C4E0:
{
    r25 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C900;
    }
}

loc_8010C4E8:
{
    goto loc_8010C528;
}

loc_8010C4EC:
{
    r8 = MemoryInline::FlatRead32((r1 + 112));
    r3 = r28;
    r7 = MemoryInline::FlatRead32((r1 + 116));
    r4 = (r1 + 1152);
    r6 = MemoryInline::FlatRead32((r1 + 120));
    r5 = (r1 + 48);
    r0 = MemoryInline::FlatRead32((r1 + 124));
    MemoryInline::FlatWriteRam32((r1 + 48), r8);
    MemoryInline::FlatWriteRam32((r1 + 52), r7);
    MemoryInline::FlatWriteRam32((r1 + 56), r6);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010AF64u, func_8010AF64, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C520:
{
    r25 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C900;
    }
}

loc_8010C528:
{
    r3 = (r16 - r25);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_5 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r24 = (static_cast<int32_t>(r0) >> 1);
    goto loc_8010C944;
}

loc_8010C53C:
{
    r0 = MemoryInline::FlatRead8((r1 + 116));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_8010C544:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C55C;
    }
}

loc_8010C548:
{
    r3 = r22;
    r4 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat64(r3);
    goto loc_8010C56C;
}

loc_8010C55C:
{
    r3 = r22;
    r4 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat64(r3);
}

loc_8010C56C:
{
    r7 = MemoryInline::FlatRead32((r1 + 112));
    r3 = (r1 + 1152);
    r6 = MemoryInline::FlatRead32((r1 + 116));
    r4 = (r1 + 32);
    r5 = MemoryInline::FlatRead32((r1 + 120));
    r0 = MemoryInline::FlatRead32((r1 + 124));
    MemoryInline::FlatWriteRam32((r1 + 32), r7);
    MemoryInline::FlatWriteRam32((r1 + 36), r6);
    MemoryInline::FlatWriteRam32((r1 + 40), r5);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    ctx->lr = 0x8010C598u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010B9E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C59C:
{
    r25 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C900;
    }
}

loc_8010C5A4:
{
    r3 = (r16 - r3);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r24 = (static_cast<int32_t>(r0) >> 1);
    goto loc_8010C944;
}

loc_8010C5B8:
{
    r0 = MemoryInline::FlatRead8((r1 + 116));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_8010C5C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C5D8;
    }
}

loc_8010C5C4:
{
    r3 = r22;
    r4 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat64(r3);
    goto loc_8010C5E8;
}

loc_8010C5D8:
{
    r3 = r22;
    r4 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat64(r3);
}

loc_8010C5E8:
{
    r7 = MemoryInline::FlatRead32((r1 + 112));
    r3 = (r1 + 1152);
    r6 = MemoryInline::FlatRead32((r1 + 116));
    r4 = (r1 + 16);
    r5 = MemoryInline::FlatRead32((r1 + 120));
    r0 = MemoryInline::FlatRead32((r1 + 124));
    MemoryInline::FlatWriteRam32((r1 + 16), r7);
    MemoryInline::FlatWriteRam32((r1 + 20), r6);
    MemoryInline::FlatWriteRam32((r1 + 24), r5);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    ctx->lr = 0x8010C614u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010B464u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C618:
{
    r25 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C900;
    }
}

loc_8010C620:
{
    r3 = (r16 - r3);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r24 = (static_cast<int32_t>(r0) >> 1);
    goto loc_8010C944;
}

loc_8010C634:
{
    r0 = MemoryInline::FlatRead8((r1 + 116));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_8010C63C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C708;
    }
}

loc_8010C640:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
}

loc_8010C650:
{
    r25 = MemoryInline::FlatRead32(r3);
    if ((static_cast<int32_t>(r23) == static_cast<int32_t>(0))) {
        goto loc_8010C678;
    }
}

loc_8010C658:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(0));
}

loc_8010C65C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C678;
    }
}

loc_8010C660:
{
    r3 = 0;
    r4 = 0;
    r5 = -1;
    ctx->lr = 0x8010C670u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CF78u, func_8010CF78, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010C678:
{
}

loc_8010C67C:
{
    if ((static_cast<int32_t>(r25) != static_cast<int32_t>(0))) {
        goto loc_8010C684;
    }
}

loc_8010C680:
{
    r25 = (r17 + 108);
}

loc_8010C684:
{
    r0 = MemoryInline::FlatRead8((r1 + 115));
}

loc_8010C68C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010C6BC;
    }
}

loc_8010C690:
{
    r0 = MemoryInline::FlatRead8((r1 + 114));
    r3 = MemoryInline::FlatRead16(r25);
    r25 = (r25 + 2);
}

loc_8010C6A0:
{
    r24 = (r3 & 255);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010C944;
    }
}

loc_8010C6A8:
{
    r0 = MemoryInline::FlatRead32((r1 + 124));
}

loc_8010C6B0:
{
    if ((static_cast<int32_t>(r24) <= static_cast<int32_t>(r0))) {
        goto loc_8010C944;
    }
}

loc_8010C6B4:
{
    r24 = r0;
    goto loc_8010C944;
}

loc_8010C6BC:
{
    r0 = MemoryInline::FlatRead8((r1 + 114));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010C6C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C6F8;
    }
}

loc_8010C6C8:
{
    r24 = MemoryInline::FlatRead32((r1 + 124));
    r3 = r25;
    r4 = 0;
    r5 = r24;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010A9ACu, func_8010A9AC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_8010C6E0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010C944;
    }
}

loc_8010C6E4:
{
    r3 = (r3 - r25);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_8 & 1);
    r0 = (r0 + r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r24 = (static_cast<int32_t>(r0) >> 1);
    goto loc_8010C944;
}

loc_8010C6F8:
{
    r3 = r25;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CCECu, func_8010CCEC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r24 = r3;
    goto loc_8010C944;
}

loc_8010C708:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
}

loc_8010C718:
{
    r24 = MemoryInline::FlatRead32(r3);
    if ((static_cast<int32_t>(r23) == static_cast<int32_t>(0))) {
        goto loc_8010C740;
    }
}

loc_8010C720:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(0));
}

loc_8010C724:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C740;
    }
}

loc_8010C728:
{
    r3 = 0;
    r4 = 0;
    r5 = -1;
    ctx->lr = 0x8010C738u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CF78u, func_8010CF78, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010C740:
{
}

loc_8010C744:
{
    if ((static_cast<int32_t>(r24) != static_cast<int32_t>(0))) {
        goto loc_8010C74C;
    }
}

loc_8010C748:
{
    r24 = (r18 + -5584);
}

loc_8010C74C:
{
    r0 = MemoryInline::FlatRead8((r1 + 115));
}

loc_8010C754:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010C780;
    }
}

loc_8010C758:
{
    r0 = MemoryInline::FlatRead8((r1 + 114));
    r3 = MemoryInline::FlatRead16(r25);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010C764:
{
    r25 = (r3 & 255);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C7BC;
    }
}

loc_8010C76C:
{
    r0 = MemoryInline::FlatRead32((r1 + 124));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(r0));
}

loc_8010C774:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010C7BC;
    }
}

loc_8010C778:
{
    r25 = r0;
    goto loc_8010C7BC;
}

loc_8010C780:
{
    r0 = MemoryInline::FlatRead8((r1 + 114));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010C788:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C7B0;
    }
}

loc_8010C78C:
{
    r25 = MemoryInline::FlatRead32((r1 + 124));
    r3 = r24;
    r4 = 0;
    r5 = r25;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80107818u, func_80107818, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C7A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C7BC;
    }
}

loc_8010C7A8:
{
    r25 = (r3 - r24);
    goto loc_8010C7BC;
}

loc_8010C7B0:
{
    r3 = r24;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034D0u, func_801034D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r25 = r3;
}

loc_8010C7BC:
{
    r4 = r24;
    r5 = r25;
    r3 = (r1 + 128);
    ctx->lr = 0x8010C7CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801075D4u, func_801075D4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C7D0:
{
    r24 = r3;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010C900;
    }
}

loc_8010C7D8:
{
    r25 = (r1 + 128);
    goto loc_8010C944;
}

loc_8010C7E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(0));
}

loc_8010C7E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C800;
    }
}

loc_8010C7E8:
{
    r3 = 0;
    r4 = 0;
    r5 = -1;
    ctx->lr = 0x8010C7F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CF78u, func_8010CF78, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010C800:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r1 + 116));
    r25 = MemoryInline::FlatRead32(r3);
}

loc_8010C818:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010C850;
    }
}

loc_8010C81C:
{
}

loc_8010C820:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_8010C858;
    }
}

loc_8010C824:
{
}

loc_8010C828:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_8010C860;
    }
}

loc_8010C82C:
{
}

loc_8010C830:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(6))) {
        goto loc_8010C868;
    }
}

loc_8010C834:
{
}

loc_8010C838:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(7))) {
        goto loc_8010C878;
    }
}

loc_8010C83C:
{
}

loc_8010C840:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(8))) {
        goto loc_8010C880;
    }
}

loc_8010C844:
{
}

loc_8010C848:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(4))) {
        goto loc_8010C888;
    }
}

loc_8010C84C:
{
    goto loc_8010CAD8;
}

loc_8010C850:
{
    MemoryInline::FlatWrite32(r25, r31);
    goto loc_8010CAD8;
}

loc_8010C858:
{
    MemoryInline::FlatWrite16(r25, static_cast<uint16_t>(r31));
    goto loc_8010CAD8;
}

loc_8010C860:
{
    MemoryInline::FlatWrite32(r25, r31);
    goto loc_8010CAD8;
}

loc_8010C868:
{
    MemoryInline::FlatWrite32((r25 + 4), r31);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r31);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r31) >> 31);
    MemoryInline::FlatWrite32(r25, r0);
    goto loc_8010CAD8;
}

loc_8010C878:
{
    MemoryInline::FlatWrite32(r25, r31);
    goto loc_8010CAD8;
}

loc_8010C880:
{
    MemoryInline::FlatWrite32(r25, r31);
    goto loc_8010CAD8;
}

loc_8010C888:
{
    MemoryInline::FlatWrite32((r25 + 4), r31);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r31);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r31) >> 31);
    MemoryInline::FlatWrite32(r25, r0);
    goto loc_8010CAD8;
}

loc_8010C898:
{
    r0 = MemoryInline::FlatRead8((r1 + 116));
    r25 = (r1 + 128);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_8010C8A4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C8C4;
    }
}

loc_8010C8A8:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32(r3);
    r24 = 1;
    MemoryInline::FlatWriteRam16((r1 + 128), static_cast<uint16_t>(r0));
    goto loc_8010C944;
}

loc_8010C8C4:
{
    r3 = r22;
    r4 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801034ECu, func_801034EC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32(r3);
    r3 = r25;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    r4 = (r1 + 8);
    r5 = 1;
    ctx->lr = 0x8010C8E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80107554u, func_80107554, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r24 = r3;
    goto loc_8010C944;
}

loc_8010C8F0:
{
    MemoryInline::FlatWriteRam16((r1 + 128), static_cast<uint16_t>(r14));
    r25 = (r1 + 128);
    r24 = 1;
    goto loc_8010C944;
}

loc_8010C900:
{
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CCECu, func_8010CCEC, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C90C:
{
    r5 = r3;
    r31 = (r31 + r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010C93C;
    }
}

loc_8010C918:
{
    r12 = r20;
    r3 = r21;
    r4 = r29;
    ctr = r12;
    ctx->lr = 0x8010C92Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C930:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C93C;
    }
}

loc_8010C934:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010C93C:
{
    r3 = r31;
    goto loc_8010CAE8;
}

loc_8010C944:
{
    r0 = MemoryInline::FlatRead8((r1 + 112));
    r29 = r24;
}

loc_8010C950:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010CA58;
    }
}

loc_8010C954:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010C958:
{
    r0 = 32;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C964;
    }
}

loc_8010C960:
{
    r0 = 48;
}

loc_8010C964:
{
    MemoryInline::FlatWriteRam16((r1 + 12), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead16(r25);
}

loc_8010C970:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(43))) {
        goto loc_8010C984;
    }
}

loc_8010C974:
{
}

loc_8010C978:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(45))) {
        goto loc_8010C984;
    }
}

loc_8010C97C:
{
}

loc_8010C980:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(32))) {
        goto loc_8010C9BC;
    }
}

loc_8010C984:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(48));
}

loc_8010C988:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C9BC;
    }
}

loc_8010C98C:
{
    r12 = r20;
    r3 = r21;
    r4 = r25;
    r5 = 1;
    ctr = r12;
    ctx->lr = 0x8010C9A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010C9A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C9B4;
    }
}

loc_8010C9AC:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010C9B4:
{
    r25 = (r25 + 2);
    r24 = (r24 + -1);
}

loc_8010C9BC:
{
    r0 = MemoryInline::FlatRead8((r1 + 112));
}

loc_8010C9C4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8010CA4C;
    }
}

loc_8010C9C8:
{
    r0 = MemoryInline::FlatRead16((r1 + 118));
}

loc_8010C9D0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(97))) {
        goto loc_8010C9DC;
    }
}

loc_8010C9D4:
{
}

loc_8010C9D8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65))) {
        goto loc_8010CA4C;
    }
}

loc_8010C9DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(2));
}

loc_8010C9E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010C9EC;
    }
}

loc_8010C9E4:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010C9EC:
{
    r12 = r20;
    r3 = r21;
    r4 = r25;
    r5 = 2;
    ctr = r12;
    ctx->lr = 0x8010CA04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CA08:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CA14;
    }
}

loc_8010CA0C:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010CA14:
{
    r24 = (r24 + -2);
    r25 = (r25 + 4);
    goto loc_8010CA4C;
}

loc_8010CA20:
{
    r12 = r20;
    r3 = r21;
    r4 = (r1 + 12);
    r5 = 1;
    ctr = r12;
    ctx->lr = 0x8010CA38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CA3C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CA48;
    }
}

loc_8010CA40:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010CA48:
{
    r29 = (r29 + 1);
}

loc_8010CA4C:
{
    r0 = MemoryInline::FlatRead32((r1 + 120));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r0));
}

loc_8010CA54:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010CA20;
    }
}

loc_8010CA58:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(0));
}

loc_8010CA5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CA88;
    }
}

loc_8010CA60:
{
    r12 = r20;
    r3 = r21;
    r4 = r25;
    r5 = r24;
    ctr = r12;
    ctx->lr = 0x8010CA78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CA7C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CA88;
    }
}

loc_8010CA80:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010CA88:
{
    r0 = MemoryInline::FlatRead8((r1 + 112));
}

loc_8010CA90:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010CAD4;
    }
}

loc_8010CA94:
{
    goto loc_8010CAC8;
}

loc_8010CA98:
{
    r12 = r20;
    r3 = r21;
    MemoryInline::FlatWriteRam16((r1 + 10), static_cast<uint16_t>(r19));
    r4 = (r1 + 10);
    r5 = 1;
    ctr = r12;
    ctx->lr = 0x8010CAB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r12 = ctx->gpr[12];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CAB8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CAC4;
    }
}

loc_8010CABC:
{
    r3 = -1;
    goto loc_8010CAE8;
}

loc_8010CAC4:
{
    r29 = (r29 + 1);
}

loc_8010CAC8:
{
    r0 = MemoryInline::FlatRead32((r1 + 120));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r0));
}

loc_8010CAD0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010CA98;
    }
}

loc_8010CAD4:
{
    r31 = (r31 + r29);
}

loc_8010CAD8:
{
    r0 = MemoryInline::FlatRead16(r30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010CAE0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010C1BC;
    }
}

loc_8010CAE4:
{
    r3 = r31;
}

loc_8010CAE8:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 1160), 0, 80u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r1 + 1160));
            r15 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r1 + 1164));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r1 + 1168));
            r17 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r1 + 1172));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r1 + 1176));
            r19 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r1 + 1180));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r1 + 1184));
            r21 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r1 + 1188));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 1192));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r1 + 1196));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r1 + 1200));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r1 + 1204));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r1 + 1208));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r1 + 1212));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r1 + 1216));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r1 + 1220));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r1 + 1224));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 68u, (r1 + 1228));
        }
    }
    r0 = MemoryInline::ReadResolved32(guest_range_1, 76u, (r1 + 1236));
    ctx->lr = r0;
    r1 = (r1 + 1232);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8010CAFC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CAFC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CAFC;

loc_8010CAFC:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r6 = MemoryInline::FlatRead32((r3 + 8));
    r7 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r6 + r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r7));
}

loc_8010CB24:
{
    r31 = (r7 - r6);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010CB30;
    }
}

loc_8010CB2C:
{
    r31 = r5;
}

loc_8010CB30:
{
    r3 = MemoryInline::FlatRead32(r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r5 = r31;
    r3 = (r3 + r0);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010A9A4u, func_8010A9A4, ctx);
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r30 + 8));
    r0 = (r0 + r31);
    MemoryInline::FlatWrite32((r30 + 8), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0001FFA gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010CB68.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CB68(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r28_addr_0 = 0;
    uint32_t r28_addr_1 = 0;
    uint32_t r28_addr_2 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CB68;

loc_8010CB68:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    MemoryInline::FlatWriteRam32((r1 + 140), r31);
    MemoryInline::FlatWriteRam32((r1 + 136), r30);
    MemoryInline::FlatWriteRam32((r1 + 132), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 128), r28);
    r28 = r3;
    if (((cr & 0x02000000u) == 0)) {
        goto loc_8010CBB0;
    }
}

loc_8010CB90:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 40), 0, 64u, false, true);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 0u, (r1 + 40), f1.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 8u, (r1 + 48), f2.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 16u, (r1 + 56), f3.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 24u, (r1 + 64), f4.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 32u, (r1 + 72), f5.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 40u, (r1 + 80), f6.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 88), f7.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 56u, (r1 + 96), f8.d);
}

loc_8010CBB0:
{
    r12 = (r1 + 152);
    r0 = (r1 + 8);
    r30 = 50331648;
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 120u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r1 + 24), r7);
    r31 = 0;
    r7 = (r1 + 116);
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r1 + 20), r6);
    r6 = r7;
    r11 = 0x80110000u;
    r7 = 0;
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r1 + 16), r5);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + 8), r3);
    MemoryInline::WriteResolved32(guest_range_1, 96u, (r1 + 104), r3);
    r3 = (r11 + -13572);
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r1 + 12), r4);
    MemoryInline::WriteResolved32(guest_range_1, 100u, (r1 + 108), r4);
    r4 = (r1 + 104);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r1 + 28), r8);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r1 + 32), r9);
    }
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r1 + 36), r10);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r12)))) {
        MemoryInline::WriteResolved32(guest_range_1, 108u, (r1 + 116), r30);
        MemoryInline::WriteResolved32(guest_range_1, 112u, (r1 + 120), r12);
    }
    MemoryInline::WriteResolved32(guest_range_1, 116u, (r1 + 124), r0);
    MemoryInline::WriteResolved32(guest_range_1, 104u, (r1 + 112), r31);
    ctx->lr = 0x8010CC14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010C170u, func_8010C170, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CC18:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010CC40;
    }
}

loc_8010CC1C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r29));
}

loc_8010CC20:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010CC30;
    }
}

loc_8010CC24:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r28_addr_1 = (r28 + r0);
    MemoryInline::FlatWrite16(r28_addr_1, static_cast<uint16_t>(r31));
    goto loc_8010CC40;
}

loc_8010CC30:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & -2);
    r3 = -1;
    r4 = (r28 + r0);
    MemoryInline::FlatWrite16((r4 + -2), static_cast<uint16_t>(r31));
}

loc_8010CC40:
{
    r0 = MemoryInline::FlatRead32((r1 + 148));
    r31 = MemoryInline::FlatRead32((r1 + 140));
    r30 = MemoryInline::FlatRead32((r1 + 136));
    r29 = MemoryInline::FlatRead32((r1 + 132));
    r28 = MemoryInline::FlatRead32((r1 + 128));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFE7FF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8010CC60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CC60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CC60;

loc_8010CC60:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r7 = 0x80110000u;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r31);
    r31 = 0;
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r30);
    r30 = r4;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r29);
    r29 = r3;
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r3);
    r3 = (r7 + -13572);
    r7 = 0;
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 12), r4);
    r4 = (r1 + 8);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r31);
    ctx->lr = 0x8010CCA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010C170u, func_8010C170, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CCA8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010CCD0;
    }
}

loc_8010CCAC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r30));
}

loc_8010CCB0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010CCC0;
    }
}

loc_8010CCB4:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r29_addr_1 = (r29 + r0);
    MemoryInline::FlatWrite16(r29_addr_1, static_cast<uint16_t>(r31));
    goto loc_8010CCD0;
}

loc_8010CCC0:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & -2);
    r3 = -1;
    r4 = (r29 + r0);
    MemoryInline::FlatWrite16((r4 + -2), static_cast<uint16_t>(r31));
}

loc_8010CCD0:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFF7F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8010CCEC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CCEC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CCEC;

loc_8010CCEC:
{
    r4 = (r3 + -2);
    r3 = -1;
}

loc_8010CCF4:
{
    r4 = (r4 + 2);
    r0 = MemoryInline::FlatRead16(r4);
    r3 = (r3 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010CD00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CCF4;
    }
}

loc_8010CD04:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010CD08.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CD08(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_sthu_ea_0 = 0;
    uint32_t r5_sthu_ea_1 = 0;
    uint32_t r5_sthu_ea_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CD08;

loc_8010CD08:
{
    r4 = (r4 + -2);
    r5 = (r3 + -2);
}

loc_8010CD10:
{
    r4 = (r4 + 2);
    r0 = MemoryInline::FlatRead16(r4);
    r5_sthu_ea_2 = (r5 + 2);
    MemoryInline::FlatWrite16(r5_sthu_ea_2, static_cast<uint16_t>(r0));
    r5 = r5_sthu_ea_2;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010CD1C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CD10;
    }
}

loc_8010CD20:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010CD24.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CD24(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_addic_src_0 = 0;
    uint32_t r5_addic_src_1 = 0;
    uint32_t r5_addic_src_2 = 0;
    uint32_t r5_addic_src_3 = 0;
    uint32_t r5_addic_src_4 = 0;
    uint32_t r6_sthu_ea_0 = 0;
    uint32_t r6_sthu_ea_1 = 0;
    uint32_t r6_sthu_ea_2 = 0;
    uint32_t r6_sthu_ea_3 = 0;
    uint32_t r6_sthu_ea_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CD24;

loc_8010CD24:
{
    r4 = (r4 + -2);
    r6 = (r3 + -2);
    r5 = (r5 + 1);
    goto loc_8010CD5C;
}

loc_8010CD34:
{
    r4 = (r4 + 2);
    r0 = MemoryInline::FlatRead16(r4);
    r6_sthu_ea_2 = (r6 + 2);
    MemoryInline::FlatWrite16(r6_sthu_ea_2, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_2;
}

loc_8010CD40:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010CD5C;
    }
}

loc_8010CD44:
{
    r0 = 0;
    goto loc_8010CD50;
}

loc_8010CD4C:
{
    r6_sthu_ea_4 = (r6 + 2);
    MemoryInline::FlatWrite16(r6_sthu_ea_4, static_cast<uint16_t>(r0));
    r6 = r6_sthu_ea_4;
}

loc_8010CD50:
{
    r5_addic_src_4 = r5;
    r5 = (r5_addic_src_4 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_addic_src_4)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010CD54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CD4C;
    }
}

loc_8010CD58:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8010CD5C:
{
    r5_addic_src_2 = r5;
    r5 = (r5_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010CD60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CD34;
    }
}

loc_8010CD64:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010CD68.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CD68(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_sthu_ea_0 = 0;
    uint32_t r5_sthu_ea_1 = 0;
    uint32_t r5_sthu_ea_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CD68;

loc_8010CD68:
{
    r4 = (r4 + -2);
    r5 = (r3 + -2);
}

loc_8010CD70:
{
    r5 = (r5 + 2);
    r0 = MemoryInline::FlatRead16(r5);
}

loc_8010CD78:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010CD70;
    }
}

loc_8010CD7C:
{
    r5 = (r5 + -2);
}

loc_8010CD80:
{
    r4 = (r4 + 2);
    r0 = MemoryInline::FlatRead16(r4);
    r5_sthu_ea_2 = (r5 + 2);
    MemoryInline::FlatWrite16(r5_sthu_ea_2, static_cast<uint16_t>(r0));
    r5 = r5_sthu_ea_2;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010CD8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CD80;
    }
}

loc_8010CD90:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010CD94.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CD94(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CD94;

loc_8010CD94:
{
    r5 = (r3 + -2);
    r4 = (r4 + -2);
    goto loc_8010CDB0;
}

loc_8010CDA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CDA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CDB0;
    }
}

loc_8010CDA8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_8010CDB0:
{
    r5 = (r5 + 2);
    r3 = MemoryInline::FlatRead16(r5);
    r4 = (r4 + 2);
    r0 = MemoryInline::FlatRead16(r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8010CDBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CDA0;
    }
}

loc_8010CDC0:
{
    r3 = (r3 - r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010CDC8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CDC8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CDC8;

loc_8010CDC8:
{
    r3 = (r3 + -2);
    goto loc_8010CDD8;
}

loc_8010CDD0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_8010CDD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8010CDD8:
{
    r3 = (r3 + 2);
    r0 = MemoryInline::FlatRead16(r3);
}

loc_8010CDE0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010CDD0;
    }
}

loc_8010CDE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010CDE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8010CDEC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010CDF4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CDF4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CDF4;

loc_8010CDF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CDF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CE08;
    }
}

loc_8010CDFC:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(10));
    r0 = (r0_rot_1 & 7);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010CE04:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CE10;
    }
}

loc_8010CE08:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_8010CE10:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(12));
    r0 = (r0_rot_2 & 3);
}

loc_8010CE14:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010CE2C;
    }
}

loc_8010CE18:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8010CE1C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CE58;
    }
}

loc_8010CE20:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8010CE24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CE60;
    }
}

loc_8010CE28:
{
    goto loc_8010CE64;
}

loc_8010CE2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010CE30:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010CE44;
    }
}

loc_8010CE34:
{
    r0 = 2;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r5_mrot_1 = (r5_rot_1 & 3145728);
    r5_mdest_1 = (r5 & -3145729);
    r5 = (r5_mdest_1 | r5_mrot_1);
    MemoryInline::FlatWrite32((r3 + 4), r5);
    goto loc_8010CE64;
}

loc_8010CE44:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010CE64;
    }
}

loc_8010CE48:
{
    r0 = 1;
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r5_mrot_2 = (r5_rot_2 & 3145728);
    r5_mdest_2 = (r5 & -3145729);
    r5 = (r5_mdest_2 | r5_mrot_2);
    MemoryInline::FlatWrite32((r3 + 4), r5);
    goto loc_8010CE64;
}

loc_8010CE58:
{
    r4 = 1;
    goto loc_8010CE64;
}

loc_8010CE60:
{
    r4 = -1;
}

loc_8010CE64:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010CE6C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CE6C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CE6C;

loc_8010CE6C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r6;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    ctx->lr = 0x8010CE9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800D9060u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 536870912);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010CEA0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CF04;
    }
}

loc_8010CEA4:
{
    r0 = MemoryInline::FlatRead32((r13 + -25416));
    r3 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010CEB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CED0;
    }
}

loc_8010CEB4:
{
    r3 = 65536;
    r3 = (r3 + -7936);
    ctx->lr = 0x8010CEC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011ADB0u, func_8011ADB0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8010CEC4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8010CED0;
    }
}

loc_8010CEC8:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -25416), r0);
}

loc_8010CED0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CED4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CEE0;
    }
}

loc_8010CED8:
{
    r3 = 1;
    goto loc_8010CF1C;
}

loc_8010CEE0:
{
    r4 = MemoryInline::FlatRead32(r30);
    r3 = r29;
    ctx->lr = 0x8010CEECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011AE00u, func_8011AE00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CEF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CF04;
    }
}

loc_8010CEF4:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r30, r0);
    r3 = 1;
    goto loc_8010CF1C;
}

loc_8010CF04:
{
    r3 = r28;
    r4 = r29;
    r5 = r30;
    r6 = r31;
    ctx->lr = 0x8010CF18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80117328u, func_80117328, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = 0;
}

loc_8010CF1C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8010CF3C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CF3C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_8010CF3C;

loc_8010CF3C:
{
    r3 = 0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8010CF44.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CF44(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_8010CF44;

loc_8010CF44:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x8010CF58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x8010A0B0u, func_8010A0B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -25408), r0);
    r3 = 1;
    ctx->lr = 0x8010CF68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x800E6790u, func_800E6790, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFF6 gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_8010CF78.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CF78(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010CF78;

loc_8010CF78:
{
    r12 = MemoryInline::FlatRead32((r13 + -25400));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8010CF80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8010CF84:
{
    ctr = r12;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

loc_return:
{
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0x00001000 gpr_return=0x00000000 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
#line 1 "func_8010CF90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CF90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r31 = ctx->gpr[31];

    goto loc_8010CF90;

loc_8010CF90:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    r3 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x801100D4u, func_801100D4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r0 + r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    ctx->lr = 0x8010CFBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8011015Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000007E gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x80000007 fpr_write=0x80000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010CFD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CFD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r31_mdest_0 = 0;
    uint32_t r31_mdest_1 = 0;
    uint32_t r31_mdest_2 = 0;
    uint32_t r31_mrot_0 = 0;
    uint32_t r31_mrot_1 = 0;
    uint32_t r31_mrot_2 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r31_rot_1 = 0;
    uint32_t r31_rot_2 = 0;
    uint32_t r31_rot_3 = 0;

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
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CFD0;

loc_8010CFD0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r3 = 2146435072;
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f2.d);
    r8 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = (0 - r8);
    r4 = MemoryInline::FlatRead32((r1 + 16));
    r0 = (r8 | r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r6 = (r4 & 2147483647);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r6 | r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8010D010:
{
    r9 = MemoryInline::FlatRead32((r1 + 12));
    r7 = (r5 & 2147483647);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010D034;
    }
}

loc_8010D01C:
{
    r0 = (0 - r9);
    r0 = (r9 | r0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r0 = (r7 | r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8010D030:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010D03C;
    }
}

loc_8010D034:
{
    f1.d = (f2.d + f1.d);
    goto loc_8010D214;
}

loc_8010D03C:
{
    r0 = (r4 + -1072693248);
    r0 = (r0 | r8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D050;
    }
}

loc_8010D048:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FC60u, func_8010FC60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    goto loc_8010D214;
}

loc_8010D050:
{
    r0 = (r7 | r9);
    r31_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r31 = (r31_rot_1 & 2);
    r31_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r31_mrot_1 = (r31_rot_2 & 1);
    r31_mdest_1 = (r31 & -2);
    r31 = (r31_mdest_1 | r31_mrot_1);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010D090;
    }
}

loc_8010D060:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(1));
}

loc_8010D064:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010D214;
    }
}

loc_8010D068:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8010D06C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D080;
    }
}

loc_8010D070:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(3));
}

loc_8010D074:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D088;
    }
}

loc_8010D078:
{
    goto loc_8010D090;
}

loc_8010D080:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1400));
    goto loc_8010D214;
}

loc_8010D088:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1392));
    goto loc_8010D214;
}

loc_8010D090:
{
    r0 = (r6 | r8);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010D0B0;
    }
}

loc_8010D098:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D09C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D0A8;
    }
}

loc_8010D0A0:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1384));
    goto loc_8010D214;
}

loc_8010D0A8:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1376));
    goto loc_8010D214;
}

loc_8010D0B0:
{
    r0 = (r6 + -2146435072);
}

loc_8010D0B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D150;
    }
}

loc_8010D0BC:
{
    r0 = (r7 + -2146435072);
}

loc_8010D0C4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D10C;
    }
}

loc_8010D0C8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010D0CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D0EC;
    }
}

loc_8010D0D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8010D0D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D0F4;
    }
}

loc_8010D0D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8010D0DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D0FC;
    }
}

loc_8010D0E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(3));
}

loc_8010D0E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D104;
    }
}

loc_8010D0E8:
{
    goto loc_8010D150;
}

loc_8010D0EC:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1368));
    goto loc_8010D214;
}

loc_8010D0F4:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1360));
    goto loc_8010D214;
}

loc_8010D0FC:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1352));
    goto loc_8010D214;
}

loc_8010D104:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1344));
    goto loc_8010D214;
}

loc_8010D10C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010D110:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D130;
    }
}

loc_8010D114:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8010D118:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D138;
    }
}

loc_8010D11C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8010D120:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D140;
    }
}

loc_8010D124:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(3));
}

loc_8010D128:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D148;
    }
}

loc_8010D12C:
{
    goto loc_8010D150;
}

loc_8010D130:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1336));
    goto loc_8010D214;
}

loc_8010D138:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1328));
    goto loc_8010D214;
}

loc_8010D140:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1400));
    goto loc_8010D214;
}

loc_8010D148:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1392));
    goto loc_8010D214;
}

loc_8010D150:
{
    r0 = (r7 + -2146435072);
}

loc_8010D158:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D174;
    }
}

loc_8010D15C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D160:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D16C;
    }
}

loc_8010D164:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1384));
    goto loc_8010D214;
}

loc_8010D16C:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1376));
    goto loc_8010D214;
}

loc_8010D174:
{
    r0 = (r7 - r6);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 20);
}

loc_8010D180:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(60))) {
        goto loc_8010D190;
    }
}

loc_8010D184:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1376));
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f1.d);
    goto loc_8010D1BC;
}

loc_8010D190:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010D194:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D1AC;
    }
}

loc_8010D198:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-60));
}

loc_8010D19C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D1AC;
    }
}

loc_8010D1A0:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1336));
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f1.d);
    goto loc_8010D1BC;
}

loc_8010D1AC:
{
    f0.d = (f1.d / f2.d);
    f1.d = std::fabs(f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FC60u, func_8010FC60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f1.d);
}

loc_8010D1BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010D1C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D214;
    }
}

loc_8010D1C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8010D1C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D1DC;
    }
}

loc_8010D1CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8010D1D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D1F0;
    }
}

loc_8010D1D4:
{
    goto loc_8010D204;
}

loc_8010D1DC:
{
    r0 = MemoryInline::FlatRead32((r1 + 24));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    goto loc_8010D214;
}

loc_8010D1F0:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -1320));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1400));
    f1.d = (f1.d - f2.d);
    f1.d = (f0.d - f1.d);
    goto loc_8010D214;
}

loc_8010D204:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -1320));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1400));
    f1.d = (f1.d - f2.d);
    f1.d = (f1.d - f0.d);
}

loc_8010D214:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800003FF gpr_write=0x800003FB gpr_return=0x00000018 fpr_read=0x00003FFF fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010D228.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010D228(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010D228;

loc_8010D228:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 1048576;
    r7 = 0;
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r8 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r1 + 12));
}

loc_8010D244:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(r0))) {
        goto loc_8010D298;
    }
}

loc_8010D248:
{
    r0 = (r8 & 2147483647);
    r0 = (r0 | r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D264;
    }
}

loc_8010D254:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1312));
    f0.d = MemoryInline::FlatReadFloat64((r13 + -25392));
    f1.d = (f1.d / f0.d);
    goto loc_8010D4D4;
}

loc_8010D264:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_8010D268:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D284;
    }
}

loc_8010D26C:
{
    f1.d = (f1.d - f1.d);
    f0.d = MemoryInline::FlatReadFloat64((r13 + -25392));
    r0 = 33;
    MemoryInline::FlatWrite32((r13 + -25424), r0);
    f1.d = (f1.d / f0.d);
    goto loc_8010D4D4;
}

loc_8010D284:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1304));
    r7 = -54;
    f1.d = (f1.d * f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r8 = MemoryInline::FlatRead32((r1 + 8));
}

loc_8010D298:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r0));
}

loc_8010D2A0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010D2AC;
    }
}

loc_8010D2A4:
{
    f1.d = (f1.d + f1.d);
    goto loc_8010D4D4;
}

loc_8010D2AC:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r8);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r8) >> 20);
    r8 = (r8 & 1048575);
    r3 = (r8 + 589824);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -1296), 0, 112u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -1296));
    r4 = (r3 + 24420);
    r0 = (r8 + 2);
    r3 = (r4 & 1048576);
    r5 = (r7 + r5);
    r3 = (r3 ^ 1072693248);
    r0 = (r0 & 1048575);
    r3 = (r8 | r3);
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8010D2E0:
{
    r7 = (r5 + -1023);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(12));
    r0 = (r0_rot_1 & 1);
    r7 = (r7 + r0);
    f0.d = (f1.d - f0.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D3A8;
    }
}

loc_8010D2F8:
{
    f1.d = MemoryInline::FlatReadFloat64((r13 + -25392));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8010D300:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D344;
    }
}

loc_8010D304:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_8010D308:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D310;
    }
}

loc_8010D30C:
{
    goto loc_8010D4D4;
}

loc_8010D310:
{
    r3 = (r7 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 104u, (r2 + -1192));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -1288));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -1280));
    f2.d = (f2.d - f3.d);
    f1.d = (f1.d * f2.d);
    f0.d = (f0.d * f2.d);
    f1.d = (f1.d + f0.d);
    goto loc_8010D4D4;
}

loc_8010D344:
{
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -1264));
    f1.d = (f0.d * f0.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + -1272));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_8010D354:
{
    f3.d = (f3.d * f0.d);
    f2.d = (f2.d - f3.d);
    f5.d = (f2.d * f1.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D36C;
    }
}

loc_8010D364:
{
    f1.d = (f0.d - f5.d);
    goto loc_8010D4D4;
}

loc_8010D36C:
{
    r3 = (r7 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 104u, (r2 + -1192));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -1280));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -1288));
    f3.d = (f3.d - f4.d);
    f1.d = (f1.d * f3.d);
    f2.d = (f2.d * f3.d);
    f1.d = (f5.d - f1.d);
    f0.d = (f1.d - f0.d);
    f1.d = (f2.d - f0.d);
    goto loc_8010D4D4;
}

loc_8010D3A8:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r2 + -1256));
    r5 = (r7 ^ -2147483648);
    r4 = 1127219200;
    r3 = 458752;
    f1.d = (f1.d + f0.d);
    r6 = (r8 + -393216);
    r0 = (r3 + -18351);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 96u, (r2 + -1200));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + -1208));
    r0 = (r0 - r8);
    f1.d = (f0.d / f1.d);
    r6 = (r6 + -5242);
    f8.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 64u, (r2 + -1232));
    r6 = (r6 | r0);
    f7.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r2 + -1240));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r2 + -1216));
    f11.d = (f1.d * f1.d);
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r2 + -1248));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + -1224));
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f10.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 104u, (r2 + -1192));
    f12.d = (f11.d * f11.d);
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    f9.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f5.d = (f5.d * f12.d);
    f8.d = (f8.d * f12.d);
    f4.d = (f4.d + f5.d);
    f9.d = (f9.d - f10.d);
    f5.d = (f7.d + f8.d);
    f4.d = (f12.d * f4.d);
    f5.d = (f12.d * f5.d);
    f3.d = (f3.d + f4.d);
    f4.d = (f6.d + f5.d);
    f3.d = (f12.d * f3.d);
    f4.d = (f12.d * f4.d);
    f2.d = (f2.d + f3.d);
    f2.d = (f11.d * f2.d);
    f3.d = (f2.d + f4.d);
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_8010D498;
    }
}

loc_8010D444:
{
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + -1272));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_8010D44C:
{
    f2.d = (f2.d * f0.d);
    f5.d = (f2.d * f0.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D46C;
    }
}

loc_8010D458:
{
    f2.d = (f5.d + f3.d);
    f1.d = (f1.d * f2.d);
    f1.d = (f5.d - f1.d);
    f1.d = (f0.d - f1.d);
    goto loc_8010D4D4;
}

loc_8010D46C:
{
    f3.d = (f5.d + f3.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -1280));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -1288));
    f2.d = (f2.d * f9.d);
    f1.d = (f1.d * f3.d);
    f3.d = (f4.d * f9.d);
    f1.d = (f1.d + f2.d);
    f1.d = (f5.d - f1.d);
    f0.d = (f1.d - f0.d);
    f1.d = (f3.d - f0.d);
    goto loc_8010D4D4;
}

loc_8010D498:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_8010D49C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D4B0;
    }
}

loc_8010D4A0:
{
    f2.d = (f0.d - f3.d);
    f1.d = (f1.d * f2.d);
    f1.d = (f0.d - f1.d);
    goto loc_8010D4D4;
}

loc_8010D4B0:
{
    f3.d = (f0.d - f3.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -1280));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -1288));
    f2.d = (f2.d * f9.d);
    f1.d = (f1.d * f3.d);
    f3.d = (f4.d * f9.d);
    f1.d = (f1.d - f2.d);
    f0.d = (f1.d - f0.d);
    f1.d = (f3.d - f0.d);
}

loc_8010D4D4:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000021FF gpr_write=0x000001FB gpr_return=0x00000018 fpr_read=0x00001FFF fpr_write=0x00001FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010D4DC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010D4DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010D4DC;

loc_8010D4DC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f31.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r0 = 1048576;
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r1 + 12));
}

loc_8010D504:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(r0))) {
        goto loc_8010D560;
    }
}

loc_8010D508:
{
    r0 = (r5 & 2147483647);
    r0 = (r0 | r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D52C;
    }
}

loc_8010D514:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1184));
    r0 = 33;
    f0.d = MemoryInline::FlatReadFloat64((r13 + -25384));
    MemoryInline::FlatWrite32((r13 + -25424), r0);
    f1.d = (f1.d / f0.d);
    goto loc_8010D5DC;
}

loc_8010D52C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D530:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D54C;
    }
}

loc_8010D534:
{
    f1.d = (f1.d - f1.d);
    f0.d = MemoryInline::FlatReadFloat64((r13 + -25384));
    r0 = 33;
    MemoryInline::FlatWrite32((r13 + -25424), r0);
    f1.d = (f1.d / f0.d);
    goto loc_8010D5DC;
}

loc_8010D54C:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1176));
    r4 = -54;
    f1.d = (f1.d * f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r5 = MemoryInline::FlatRead32((r1 + 8));
}

loc_8010D560:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r0));
}

loc_8010D568:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010D574;
    }
}

loc_8010D56C:
{
    f1.d = (f1.d + f1.d);
    goto loc_8010D5DC;
}

loc_8010D574:
{
    r3 = (static_cast<int32_t>(r5) >> 20);
    r0 = 1127219200;
    r3 = (r4 + r3);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r4 = (r3 + -1023);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1144));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    r0 = (r4 + r3);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (1023 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(1023) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r0 = (r0_rot_1 & -1048576);
    r0_mrot_1 = (r5 & 1048575);
    r0_mdest_1 = (r0 & -1048576);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f31.d = (f0.d - f1.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010D228u, func_8010D228, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1160));
    f2.d = MemoryInline::FlatReadFloat64((r2 + -1168));
    f3.d = (f0.d * f1.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1152));
    f1.d = (f2.d * f31.d);
    f0.d = (f0.d * f31.d);
    f1.d = (f1.d + f3.d);
    f1.d = (f1.d + f0.d);
}

loc_8010D5DC:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    f31.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000021FF gpr_write=0x000001FB gpr_return=0x00000018 fpr_read=0x80001FFF fpr_write=0x80001FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010D5F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010D5F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfdx_8010DA00_loc_0 = 0;
    uint32_t addr_lfdx_8010DAA8_loc_0 = 0;
    uint32_t addr_lfdx_8010DB5C_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint32_t r0_subfic_ra_3 = 0;
    uint32_t r0_subfic_ra_4 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010D5F0;

loc_8010D5F0:
{
    MemoryInline::FlatWriteRam32((r1 + -192), r1);
    r1 = (r1 + -192);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 196), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 176), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 160), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 144), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 128), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 112), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f2.d);
    r3 = 0x802E0000u;
    r3 = (r3 + -5576);
    r5 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r11 = MemoryInline::FlatRead32((r1 + 20));
    r7 = (r5 & 2147483647);
    r9 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r7 | r11);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r10 = MemoryInline::FlatRead32((r1 + 12));
    r6 = (r9 & 2147483647);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D664;
    }
}

loc_8010D65C:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1136));
    goto loc_8010DDC4;
}

loc_8010D664:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_8010D66C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010D6A4;
    }
}

loc_8010D670:
{
    r0 = (r6 + -2146435072);
}

loc_8010D678:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D684;
    }
}

loc_8010D67C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r10), static_cast<int32_t>(0));
}

loc_8010D680:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D6A4;
    }
}

loc_8010D684:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r0));
}

loc_8010D68C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010D6A4;
    }
}

loc_8010D690:
{
    r0 = (r7 + -2146435072);
}

loc_8010D698:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D6AC;
    }
}

loc_8010D69C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r11), static_cast<int32_t>(0));
}

loc_8010D6A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D6AC;
    }
}

loc_8010D6A4:
{
    f1.d = (f1.d + f2.d);
    goto loc_8010DDC4;
}

loc_8010D6AC:
{
}

loc_8010D6B0:
{
    r4 = 0;
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_8010D72C;
    }
}

loc_8010D6B8:
{
    r0 = 1128267776;
}

loc_8010D6C0:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(r0))) {
        goto loc_8010D6CC;
    }
}

loc_8010D6C4:
{
    r4 = 2;
    goto loc_8010D72C;
}

loc_8010D6CC:
{
    r0 = 1072693248;
}

loc_8010D6D4:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(r0))) {
        goto loc_8010D72C;
    }
}

loc_8010D6D8:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r7) >> 20);
    r0 = (r8 + -1023);
}

loc_8010D6E4:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(20))) {
        goto loc_8010D708;
    }
}

loc_8010D6E8:
{
    r0_subfic_ra_1 = r0;
    r0 = (52 - r0_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(52) >= static_cast<uint32_t>(r0_subfic_ra_1) ? 1u : 0u) << 29);
    r8 = PPC_Srw(static_cast<uint32_t>(r11), static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
}

loc_8010D6F8:
{
    if ((static_cast<uint32_t>(r11) != static_cast<uint32_t>(r0))) {
        goto loc_8010D72C;
    }
}

loc_8010D6FC:
{
    r0 = (r8 & 1);
    r4 = (2 - r0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(2) >= static_cast<uint32_t>(r0) ? 1u : 0u) << 29);
    goto loc_8010D72C;
}

loc_8010D708:
{
}

loc_8010D70C:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_8010D72C;
    }
}

loc_8010D710:
{
    r0_subfic_ra_2 = r0;
    r0 = (20 - r0_subfic_ra_2);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r0) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = PPC_Sraw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r0));
    r0 = PPC_Slw(static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
}

loc_8010D720:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(r0))) {
        goto loc_8010D72C;
    }
}

loc_8010D724:
{
    r0 = (r8 & 1);
    r4 = (2 - r0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(2) >= static_cast<uint32_t>(r0) ? 1u : 0u) << 29);
}

loc_8010D72C:
{
}

loc_8010D730:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_8010D7E0;
    }
}

loc_8010D734:
{
    r0 = (r7 + -2146435072);
}

loc_8010D73C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D790;
    }
}

loc_8010D740:
{
    r0 = (r6 + -1072693248);
    r0 = (r0 | r10);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D754;
    }
}

loc_8010D74C:
{
    f1.d = (f2.d - f2.d);
    goto loc_8010DDC4;
}

loc_8010D754:
{
    r0 = 1072693248;
}

loc_8010D75C:
{
    if ((static_cast<int32_t>(r6) < static_cast<int32_t>(r0))) {
        goto loc_8010D778;
    }
}

loc_8010D760:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D764:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010D770;
    }
}

loc_8010D768:
{
    f1.d = f2.d;
    goto loc_8010DDC4;
}

loc_8010D770:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1128));
    goto loc_8010DDC4;
}

loc_8010D778:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D77C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D788;
    }
}

loc_8010D780:
{
    f1.d = (-(f2.d));
    goto loc_8010DDC4;
}

loc_8010D788:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1128));
    goto loc_8010DDC4;
}

loc_8010D790:
{
    r0 = (r7 + -1072693248);
}

loc_8010D798:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D7B0;
    }
}

loc_8010D79C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D7A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010DDC4;
    }
}

loc_8010D7A4:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1136));
    f1.d = (f0.d / f1.d);
    goto loc_8010DDC4;
}

loc_8010D7B0:
{
    r0 = (r5 + -1073741824);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_8010D7B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D7C4;
    }
}

loc_8010D7BC:
{
    f1.d = (f1.d * f1.d);
    goto loc_8010DDC4;
}

loc_8010D7C4:
{
    r0 = (r5 + -1071644672);
}

loc_8010D7CC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D7E0;
    }
}

loc_8010D7D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_8010D7D4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010D7E0;
    }
}

loc_8010D7D8:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8010DDC4;
}

loc_8010D7E0:
{
    f0.d = std::fabs(f1.d);
}

loc_8010D7E8:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 72), f0.d);
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_8010D854;
    }
}

loc_8010D7F0:
{
    r0 = (r6 + -2146435072);
}

loc_8010D7F8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8010D810;
    }
}

loc_8010D7FC:
{
}

loc_8010D800:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8010D810;
    }
}

loc_8010D804:
{
    r0 = (r6 + -1072693248);
}

loc_8010D80C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D854;
    }
}

loc_8010D810:
{
}

loc_8010D814:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(0))) {
        goto loc_8010D820;
    }
}

loc_8010D818:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1136));
    f0.d = (f1.d / f0.d);
}

loc_8010D820:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_8010D824:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D84C;
    }
}

loc_8010D828:
{
    r0 = (r6 + -1072693248);
    r0 = (r0 | r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D840;
    }
}

loc_8010D834:
{
    f0.d = (f0.d - f0.d);
    f0.d = (f0.d / f0.d);
    goto loc_8010D84C;
}

loc_8010D840:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_8010D844:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D84C;
    }
}

loc_8010D848:
{
    f0.d = (-(f0.d));
}

loc_8010D84C:
{
    f1.d = f0.d;
    goto loc_8010DDC4;
}

loc_8010D854:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r9);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r9) >> 31);
    r0 = (r8 + 1);
    r8 = (r0 | r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D878;
    }
}

loc_8010D864:
{
    r3 = 0x80320000u;
    r0 = 33;
    MemoryInline::FlatWrite32((r13 + -25424), r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + -17768));
    goto loc_8010DDC4;
}

loc_8010D878:
{
    r8 = 1105199104;
}

loc_8010D880:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(r8))) {
        goto loc_8010D97C;
    }
}

loc_8010D884:
{
    r3 = 1139802112;
}

loc_8010D88C:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(r3))) {
        goto loc_8010D8CC;
    }
}

loc_8010D890:
{
    r0 = 1072693248;
}

loc_8010D898:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r0))) {
        goto loc_8010D8B4;
    }
}

loc_8010D89C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D8A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D8AC;
    }
}

loc_8010D8A4:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1120));
    goto loc_8010DDC4;
}

loc_8010D8AC:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1128));
    goto loc_8010DDC4;
}

loc_8010D8B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D8B8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010D8C4;
    }
}

loc_8010D8BC:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1120));
    goto loc_8010DDC4;
}

loc_8010D8C4:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1128));
    goto loc_8010DDC4;
}

loc_8010D8CC:
{
    r3 = 1072693248;
    r7 = (r3 + -1);
}

loc_8010D8D8:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r7))) {
        goto loc_8010D8F4;
    }
}

loc_8010D8DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D8E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D8EC;
    }
}

loc_8010D8E4:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1120));
    goto loc_8010DDC4;
}

loc_8010D8EC:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1128));
    goto loc_8010DDC4;
}

loc_8010D8F4:
{
}

loc_8010D8F8:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(r3))) {
        goto loc_8010D914;
    }
}

loc_8010D8FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D900:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010D90C;
    }
}

loc_8010D904:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1120));
    goto loc_8010DDC4;
}

loc_8010D90C:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1128));
    goto loc_8010DDC4;
}

loc_8010D914:
{
    f3.d = MemoryInline::FlatReadFloat64((r2 + -1136));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1096));
    f8.d = (f1.d - f3.d);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1080));
    f5.d = MemoryInline::FlatReadFloat64((r2 + -1104));
    f3.d = MemoryInline::FlatReadFloat64((r2 + -1088));
    f6.d = (f0.d * f8.d);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -1112));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1072));
    f7.d = (f8.d * f8.d);
    f5.d = (f5.d - f6.d);
    f6.d = (f3.d * f8.d);
    f5.d = (f8.d * f5.d);
    f1.d = (f1.d * f8.d);
    f3.d = (f4.d - f5.d);
    f3.d = (f7.d * f3.d);
    f0.d = (f0.d * f3.d);
    f1.d = (f1.d - f0.d);
    f0.d = (f6.d + f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f0.d);
    MemoryInline::FlatWriteRam32((r1 + 52), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f0.d = (f0.d - f6.d);
    f0.d = (f1.d - f0.d);
    goto loc_8010DB84;
}

loc_8010D97C:
{
    r5 = 1048576;
    r11 = 0;
}

loc_8010D988:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r5))) {
        goto loc_8010D9A0;
    }
}

loc_8010D98C:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1064));
    r11 = -53;
    f0.d = (f0.d * f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 72), f0.d);
    r6 = MemoryInline::FlatRead32((r1 + 72));
}

loc_8010D9A0:
{
    r5 = 262144;
    r8 = (r6 & 1048575);
    r5 = (r5 + -26482);
    r6 = (static_cast<int32_t>(r6) >> 20);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r5));
}

loc_8010D9B4:
{
    r7 = (r8 | 1072693248);
    r5 = (r11 + r6);
    r11 = (r5 + -1023);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010D9CC;
    }
}

loc_8010D9C4:
{
    r6 = 0;
    goto loc_8010D9F0;
}

loc_8010D9CC:
{
    r5 = 786432;
    r5 = (r5 + -18822);
}

loc_8010D9D8:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(r5))) {
        goto loc_8010D9E4;
    }
}

loc_8010D9DC:
{
    r6 = 1;
    goto loc_8010D9F0;
}

loc_8010D9E4:
{
    r7 = (r7 + -1048576);
    r6 = 0;
    r11 = (r11 + 1);
}

loc_8010D9F0:
{
    MemoryInline::FlatWriteRam32((r1 + 72), r7);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r9 = (static_cast<int32_t>(r7) >> 1);
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r10 = (r10_rot_1 & -8);
    r5 = (r3 + 0);
    addr_lfdx_8010DA00_loc_0 = (r5 + r10);
    f8.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010DA00_loc_0);
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(18));
    r8 = (r8_rot_1 & -262144);
    f10.d = MemoryInline::FlatReadFloat64((r1 + 72));
    r6 = (r11 ^ -2147483648);
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -1136), 0, 272u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 8u, (r2 + -1128));
    r5 = 1127219200;
    f3.d = (f10.d + f8.d);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 0u, (r2 + -1136));
    f26.d = (f10.d - f8.d);
    f7.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 120u, (r2 + -1016));
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 104u, (r2 + -1032));
    r9 = (r9 | 536870912);
    f1.d = (f1.d / f3.d);
    r8 = (r8 + 524288);
    r8 = (r9 + r8);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 112u, (r2 + -1024));
    r9 = 0;
    f4.d = (f26.d * f1.d);
    MemoryInline::FlatWriteRam32((r1 + 24), r8);
    f13.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 96u, (r2 + -1040));
    r7 = (r3 + 32);
    f9.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f4.d);
    f5.d = (f4.d * f4.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r9);
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 88u, (r2 + -1048));
    f8.d = (f9.d - f8.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteRam32((r1 + 92), r6);
    f7.d = (f7.d * f5.d);
    MemoryInline::FlatWriteRam32((r1 + 88), r5);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 80u, (r2 + -1056));
    f8.d = (f10.d - f8.d);
    f12.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 128u, (r2 + -1008));
    f28.d = (f0.d * f9.d);
    f7.d = (f3.d + f7.d);
    f10.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 144u, (r2 + -992));
    f27.d = (f0.d * f8.d);
    f9.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 152u, (r2 + -984));
    f11.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 136u, (r2 + -1000));
    f7.d = (f5.d * f7.d);
    addr_lfdx_8010DAA8_loc_0 = (r7 + r10);
    f8.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010DAA8_loc_0);
    f28.d = (f26.d - f28.d);
    f3.d = (f0.d * f0.d);
    f29.d = (f6.d + f7.d);
    f7.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 264u, (r2 + -872));
    f27.d = (f28.d - f27.d);
    f6.d = MemoryInline::FlatReadFloat64((r1 + 88));
    f28.d = (f5.d * f5.d);
    f29.d = (f5.d * f29.d);
    f27.d = (f1.d * f27.d);
    f13.d = (f13.d + f29.d);
    f1.d = (f12.d + f3.d);
    f29.d = (f5.d * f13.d);
    f13.d = (f0.d + f4.d);
    f30.d = (f30.d + f29.d);
    f13.d = (f27.d * f13.d);
    f30.d = (f5.d * f30.d);
    f5.d = (f6.d - f7.d);
    f6.d = (f31.d + f30.d);
    f26.d = (f28.d * f6.d);
    f26.d = (f26.d + f13.d);
    f1.d = (f1.d + f26.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f1.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r9);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f6.d = (f7.d - f12.d);
    f1.d = (f27.d * f7.d);
    f3.d = (f6.d - f3.d);
    f6.d = (f0.d * f7.d);
    f0.d = (f26.d - f3.d);
    f0.d = (f0.d * f4.d);
    f4.d = (f1.d + f0.d);
    f3.d = (f6.d + f4.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f3.d);
    MemoryInline::FlatWriteRam32((r1 + 68), r9);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 64));
    f0.d = (f3.d - f6.d);
    f1.d = (f10.d * f3.d);
    f0.d = (f4.d - f0.d);
    f3.d = (f11.d * f3.d);
    f0.d = (f9.d * f0.d);
    f0.d = (f1.d + f0.d);
    f4.d = (f8.d + f0.d);
    r3 = (r3 + 16);
    f0.d = (f3.d + f4.d);
    addr_lfdx_8010DB5C_loc_0 = (r3 + r10);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010DB5C_loc_0);
    f0.d = (f0.d + f1.d);
    f0.d = (f5.d + f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f0.d);
    MemoryInline::FlatWriteRam32((r1 + 52), r9);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f0.d = (f0.d - f5.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f0.d - f3.d);
    f0.d = (f4.d - f0.d);
}

loc_8010DB84:
{
    r3 = (r4 + -1);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -1136), 0, 264u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -1136));
    r0 = (r0 | r3);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010DB98;
    }
}

loc_8010DB94:
{
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 160u, (r2 + -976));
}

loc_8010DB98:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 56), f2.d);
    r0 = 0;
    f0.d = (f2.d * f0.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 48));
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    r0 = 1083179008;
    f3.d = MemoryInline::FlatReadFloat64((r1 + 56));
    f2.d = (f2.d - f3.d);
    f3.d = (f3.d * f1.d);
    f1.d = (f1.d * f2.d);
    f10.d = (f1.d + f0.d);
    f0.d = (f10.d + f3.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f0.d);
    r6 = MemoryInline::FlatRead32((r1 + 80));
    r5 = MemoryInline::FlatRead32((r1 + 84));
}

loc_8010DBD8:
{
    if ((static_cast<int32_t>(r6) < static_cast<int32_t>(r0))) {
        goto loc_8010DC1C;
    }
}

loc_8010DBDC:
{
    r0 = (r6 + -1083179008);
    r0 = (r0 | r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010DBF8;
    }
}

loc_8010DBE8:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 168u, (r2 + -968));
    f0.d = (f1.d * f31.d);
    f1.d = (f1.d * f0.d);
    goto loc_8010DDC4;
}

loc_8010DBF8:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 176u, (r2 + -960));
    f0.d = (f0.d - f3.d);
    f1.d = (f1.d + f10.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8010DC08:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010DC70;
    }
}

loc_8010DC0C:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 168u, (r2 + -968));
    f0.d = (f1.d * f31.d);
    f1.d = (f1.d * f0.d);
    goto loc_8010DDC4;
}

loc_8010DC1C:
{
    r3 = 1083244544;
    r4 = (r6 & 2147483647);
    r0 = (r3 + -13312);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8010DC2C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010DC70;
    }
}

loc_8010DC30:
{
    r3 = (r6 + 1064239104);
    r0 = (r3 + 13312);
    r0 = (r0 | r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010DC50;
    }
}

loc_8010DC40:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 184u, (r2 + -952));
    f0.d = (f1.d * f31.d);
    f1.d = (f1.d * f0.d);
    goto loc_8010DDC4;
}

loc_8010DC50:
{
    f0.d = (f0.d - f3.d);
    SetCRFloatResident(cr, 0, f10.d, f0.d);
}

loc_8010DC58:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010DC70;
    }
}

loc_8010DC60:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 184u, (r2 + -952));
    f0.d = (f1.d * f31.d);
    f1.d = (f1.d * f0.d);
    goto loc_8010DDC4;
}

loc_8010DC70:
{
    r3 = (r6 & 2147483647);
    r0 = 1071644672;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8010DC7C:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(12));
    r4 = (r4_rot_1 & 2047);
    r3 = 0;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010DCE0;
    }
}

loc_8010DC88:
{
    r3 = 1048576;
    r0 = (r4 + -1022);
    r0 = PPC_Sraw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -1128));
    r7 = (r6 + r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 40), f0.d);
    r0 = (r7 & 2147483647);
    r3 = (r3 + -1);
    r4 = (static_cast<int32_t>(r0) >> 20);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8010DCB0:
{
    r5 = (r4 + -1023);
    r0 = (r7 & 1048575);
    r4 = PPC_Sraw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r3 = (r0 | 1048576);
    r0 = (20 - r5);
    r4 = (r7 & ~r4);
    MemoryInline::FlatWriteRam32((r1 + 40), r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r0) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = PPC_Sraw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010DCD8;
    }
}

loc_8010DCD4:
{
    r3 = (0 - r3);
}

loc_8010DCD8:
{
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f3.d = (f3.d - f0.d);
}

loc_8010DCE0:
{
    f0.d = (f10.d + f3.d);
    r0 = 0;
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 200u, (r2 + -936));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(20));
    r4 = (r4_rot_2 & -1048576);
    MemoryInline::FlatWriteRamFloat64((r1 + 40), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 208u, (r2 + -928));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f9.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 192u, (r2 + -944));
    f8.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 248u, (r2 + -888));
    f3.d = (f8.d - f3.d);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 240u, (r2 + -896));
    f7.d = (f0.d * f8.d);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 232u, (r2 + -904));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 224u, (r2 + -912));
    f0.d = (f10.d - f3.d);
    f10.d = (f9.d * f8.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 216u, (r2 + -920));
    f8.d = (f2.d * f0.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 256u, (r2 + -880));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -1136));
    f11.d = (f8.d + f7.d);
    f9.d = (f10.d + f11.d);
    f7.d = (f9.d * f9.d);
    f8.d = (f9.d - f10.d);
    f6.d = (f6.d * f7.d);
    f8.d = (f11.d - f8.d);
    f6.d = (f1.d + f6.d);
    f1.d = (f9.d * f8.d);
    f6.d = (f7.d * f6.d);
    f1.d = (f8.d + f1.d);
    f5.d = (f5.d + f6.d);
    f5.d = (f7.d * f5.d);
    f4.d = (f4.d + f5.d);
    f4.d = (f7.d * f4.d);
    f3.d = (f3.d + f4.d);
    f3.d = (f7.d * f3.d);
    f4.d = (f9.d - f3.d);
    f3.d = (f9.d * f4.d);
    f2.d = (f4.d - f2.d);
    f2.d = (f3.d / f2.d);
    f1.d = (f2.d - f1.d);
    f1.d = (f1.d - f9.d);
    f1.d = (f0.d - f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f1.d);
    r0 = MemoryInline::FlatRead32((r1 + 80));
    r0 = (r0 + r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 20);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010DDB0;
    }
}

loc_8010DDA4:
{
    ctx->lr = 0x8010DDA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CF90u, func_8010CF90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f1.d);
    goto loc_8010DDBC;
}

loc_8010DDB0:
{
    r0 = MemoryInline::FlatRead32((r1 + 80));
    r0 = (r0 + r4);
    MemoryInline::FlatWriteRam32((r1 + 80), r0);
}

loc_8010DDBC:
{
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f1.d = (f31.d * f0.d);
}

loc_8010DDC4:
{
    r0 = MemoryInline::FlatRead32((r1 + 196));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::FlatReadFloat64((r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::FlatReadFloat64((r1 + 96));
    ctx->lr = r0;
    r1 = (r1 + 192);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xFC003FFF fpr_write=0xFC003FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8010DE04.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010DE04(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010DE04;

loc_8010DE04:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    r4 = 1072234496;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r0 = (r4 + 8699);
    MemoryInline::FlatWriteRam32((r1 + 92), r31);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r31 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 88), r30);
    r30 = r3;
    r6 = (r31 & 2147483647);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_8010DE34:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010DE4C;
    }
}

loc_8010DE38:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -864));
    MemoryInline::FlatWriteFloat64(r3, f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    r3 = 0;
    goto loc_8010E170;
}

loc_8010DE4C:
{
    r4 = 1073938432;
    r0 = (r4 + -9860);
}

loc_8010DE58:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r0))) {
        goto loc_8010DF14;
    }
}

loc_8010DE5C:
{
}

loc_8010DE60:
{
    if ((static_cast<int32_t>(r31) <= static_cast<int32_t>(0))) {
        goto loc_8010DEBC;
    }
}

loc_8010DE64:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -856));
    r0 = (r6 + -1073283072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8699));
}

loc_8010DE70:
{
    f2.d = (f1.d - f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010DE94;
    }
}

loc_8010DE78:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -848));
    f0.d = (f2.d - f1.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f0.d - f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    goto loc_8010DEB4;
}

loc_8010DE94:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -840));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -832));
    f2.d = (f2.d - f0.d);
    f0.d = (f2.d - f1.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f0.d - f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
}

loc_8010DEB4:
{
    r3 = 1;
    goto loc_8010E170;
}

loc_8010DEBC:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -856));
    r0 = (r6 + -1073283072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8699));
}

loc_8010DEC8:
{
    f2.d = (f0.d + f1.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010DEEC;
    }
}

loc_8010DED0:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -848));
    f0.d = (f1.d + f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    goto loc_8010DF0C;
}

loc_8010DEEC:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -840));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -832));
    f2.d = (f2.d + f0.d);
    f0.d = (f1.d + f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
}

loc_8010DF0C:
{
    r3 = -1;
    goto loc_8010E170;
}

loc_8010DF14:
{
    r4 = 1094254592;
    r0 = (r4 + 8699);
}

loc_8010DF20:
{
    if ((static_cast<int32_t>(r6) > static_cast<int32_t>(r0))) {
        goto loc_8010E068;
    }
}

loc_8010DF24:
{
    f5.d = std::fabs(f1.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -856), 0, 80u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r2 + -816));
    r0 = 1127219200;
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -824));
    MemoryInline::FlatWriteRam32((r1 + 56), r0);
    f4.d = (f0.d * f5.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + -784));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -856));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -848));
    f2.d = (f2.d + f4.d);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword0 = PPC_FprLowWordInline(f2.d);
    r5 = fctiwzword0;
    r0 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
}

loc_8010DF64:
{
    f2.d = MemoryInline::FlatReadFloat64((r1 + 56));
    f6.d = (f2.d - f3.d);
    f1.d = (f1.d * f6.d);
    f2.d = (f0.d * f6.d);
    f4.d = (f5.d - f1.d);
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(32))) {
        goto loc_8010DFA4;
    }
}

loc_8010DF7C:
{
    r0 = (r5 + -1);
    r4 = 0x802E0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + -5264);
    r4_addr_1 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_1);
}

loc_8010DF94:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(r0))) {
        goto loc_8010DFA4;
    }
}

loc_8010DF98:
{
    f0.d = (f4.d - f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    goto loc_8010E030;
}

loc_8010DFA4:
{
    f0.d = (f4.d - f2.d);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r6) >> 20);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    r0 = MemoryInline::FlatRead32(r3);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_3 & 2047);
    r0 = (r4 - r0);
}

loc_8010DFC0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(16))) {
        goto loc_8010E030;
    }
}

loc_8010DFC4:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -840));
    f2.d = f4.d;
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + -832));
    f3.d = (f1.d * f6.d);
    f1.d = (f0.d * f6.d);
    f4.d = (f4.d - f3.d);
    f0.d = (f2.d - f4.d);
    f0.d = (f0.d - f3.d);
    f2.d = (f1.d - f0.d);
    f0.d = (f4.d - f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    r0 = MemoryInline::FlatRead32(r3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_4 & 2047);
    r0 = (r4 - r0);
}

loc_8010E000:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(49))) {
        goto loc_8010E030;
    }
}

loc_8010E004:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r2 + -808));
    f2.d = f4.d;
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r2 + -800));
    f3.d = (f1.d * f6.d);
    f1.d = (f0.d * f6.d);
    f4.d = (f4.d - f3.d);
    f0.d = (f2.d - f4.d);
    f0.d = (f0.d - f3.d);
    f2.d = (f1.d - f0.d);
    f0.d = (f4.d - f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
}

loc_8010E030:
{
    f1.d = MemoryInline::FlatReadFloat64(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010E038:
{
    f0.d = (f4.d - f1.d);
    f0.d = (f0.d - f2.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010E060;
    }
}

loc_8010E048:
{
    f1.d = (-(f1.d));
    f0.d = (-(f0.d));
    MemoryInline::FlatWriteFloat64(r3, f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    r3 = (0 - r5);
    goto loc_8010E170;
}

loc_8010E060:
{
    r3 = r5;
    goto loc_8010E170;
}

loc_8010E068:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_8010E070:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010E088;
    }
}

loc_8010E074:
{
    f0.d = (f1.d - f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    r3 = 0;
    goto loc_8010E170;
}

loc_8010E088:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r6) >> 20);
    r0 = 1127219200;
    r5 = (r3 + -1046);
    r4 = MemoryInline::FlatRead32((r1 + 12));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(20));
    r3 = (r3_rot_1 & -1048576);
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    r3 = (r6 - r3);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -784));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    r3 = (r1 + 48);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -792));
    r6 = 3;
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 48), r0);
    f0.d = PPC_Fctiwz(f2.d);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -864));
    MemoryInline::FlatWriteRam32((r1 + 72), r0);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 56), f0.d);
    r0 = fctiwzword1;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f0.d = (f0.d - f4.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f0.d);
    f0.d = (f2.d - f0.d);
    f2.d = (f3.d * f0.d);
    f0.d = PPC_Fctiwz(f2.d);
    fctiwzword2 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f0.d);
    r0 = fctiwzword2;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 76), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 72));
    f0.d = (f0.d - f4.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f3.d * f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 40), f0.d);
    goto loc_8010E128;
}

loc_8010E120:
{
    r3 = (r3 + -8);
    r6 = (r6 + -1);
}

loc_8010E128:
{
    f0.d = MemoryInline::FlatReadFloat64((r3 + -8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8010E130:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010E120;
    }
}

loc_8010E134:
{
    r8 = 0x802E0000u;
    r4 = r30;
    r3 = (r1 + 24);
    r7 = 2;
    r8 = (r8 + -5528);
    ctx->lr = 0x8010E14Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010E298u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010E150:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010E170;
    }
}

loc_8010E154:
{
    f1.d = MemoryInline::FlatReadFloat64(r30);
    r3 = (0 - r3);
    f0.d = MemoryInline::FlatReadFloat64((r30 + 8));
    f1.d = (-(f1.d));
    f0.d = (-(f0.d));
    MemoryInline::FlatWriteFloat64(r30, f1.d);
    MemoryInline::FlatWriteFloat64((r30 + 8), f0.d);
}

loc_8010E170:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    r31 = MemoryInline::FlatRead32((r1 + 92));
    r30 = MemoryInline::FlatRead32((r1 + 88));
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003FF fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8010E188.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010E188(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010E188;

loc_8010E188:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 1044381696;
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r3 & 2147483647);
}

loc_8010E1A0:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010E1C0;
    }
}

loc_8010E1A4:
{
    f0.d = PPC_Fctiwz(f1.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010E1B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010E1C0;
    }
}

loc_8010E1B8:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -776));
    goto loc_8010E290;
}

loc_8010E1C0:
{
    f8.d = (f1.d * f1.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -776), 0, 72u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r2 + -728));
    r3 = 1070792704;
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r2 + -736));
    r0 = (r3 + 13107);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -744));
    f7.d = (f0.d * f8.d);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + -752));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -760));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8010E1E8:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -768));
    f6.d = (f6.d + f7.d);
    f6.d = (f8.d * f6.d);
    f5.d = (f5.d + f6.d);
    f5.d = (f8.d * f5.d);
    f4.d = (f4.d + f5.d);
    f4.d = (f8.d * f4.d);
    f3.d = (f3.d + f4.d);
    f3.d = (f8.d * f3.d);
    f0.d = (f0.d + f3.d);
    f3.d = (f8.d * f0.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010E23C;
    }
}

loc_8010E218:
{
    f3.d = (f8.d * f3.d);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r2 + -720));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -776));
    f1.d = (f1.d * f2.d);
    f2.d = (f4.d * f8.d);
    f1.d = (f3.d - f1.d);
    f1.d = (f2.d - f1.d);
    f1.d = (f0.d - f1.d);
    goto loc_8010E290;
}

loc_8010E23C:
{
    r0 = 1072234496;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8010E244:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010E254;
    }
}

loc_8010E248:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 64u, (r2 + -712));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f0.d);
    goto loc_8010E264;
}

loc_8010E254:
{
    r3 = (r4 + -2097152);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_8010E264:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r2 + -720));
    f3.d = (f8.d * f3.d);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f6.d = (f0.d * f8.d);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -776));
    f0.d = (f1.d * f2.d);
    f2.d = (f6.d - f5.d);
    f1.d = (f4.d - f5.d);
    f0.d = (f3.d - f0.d);
    f0.d = (f2.d - f0.d);
    f1.d = (f1.d - f0.d);
}

loc_8010E290:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001F gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x000001FF fpr_write=0x000001FF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010E298.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010E298(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfdx_8010E424_loc_0 = 0;
    uint32_t addr_lfdx_8010E43C_loc_0 = 0;
    uint32_t addr_lfdx_8010E460_loc_0 = 0;
    uint32_t addr_lfdx_8010E46C_loc_0 = 0;
    uint32_t addr_lfdx_8010E4A8_loc_0 = 0;
    uint32_t addr_lfdx_8010E4B8_loc_0 = 0;
    uint32_t addr_lfdx_8010E4C8_loc_0 = 0;
    uint32_t addr_lfdx_8010E4DC_loc_0 = 0;
    uint32_t addr_lfdx_8010E52C_loc_0 = 0;
    uint32_t addr_lfdx_8010E5BC_loc_0 = 0;
    uint32_t addr_lfdx_8010ECC0_loc_0 = 0;
    uint32_t addr_lfdx_8010ECD8_loc_0 = 0;
    uint32_t addr_lfdx_8010ECF0_loc_0 = 0;
    uint32_t addr_lfdx_8010ED08_loc_0 = 0;
    uint32_t addr_lfdx_8010ED38_loc_0 = 0;
    uint32_t addr_lfdx_8010ED48_loc_0 = 0;
    uint32_t addr_lfdx_8010ED60_loc_0 = 0;
    uint32_t addr_lfdx_8010ED70_loc_0 = 0;
    uint32_t addr_lfdx_8010EDC0_loc_0 = 0;
    uint32_t addr_stfdx_8010F150_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword10 = 0;
    uint32_t fctiwzword11 = 0;
    uint32_t fctiwzword12 = 0;
    uint32_t fctiwzword13 = 0;
    uint32_t fctiwzword14 = 0;
    uint32_t fctiwzword15 = 0;
    uint32_t fctiwzword16 = 0;
    uint32_t fctiwzword17 = 0;
    uint32_t fctiwzword18 = 0;
    uint32_t fctiwzword19 = 0;
    uint32_t fctiwzword2 = 0;
    uint32_t fctiwzword20 = 0;
    uint32_t fctiwzword21 = 0;
    uint32_t fctiwzword22 = 0;
    uint32_t fctiwzword3 = 0;
    uint32_t fctiwzword4 = 0;
    uint32_t fctiwzword5 = 0;
    uint32_t fctiwzword6 = 0;
    uint32_t fctiwzword7 = 0;
    uint32_t fctiwzword8 = 0;
    uint32_t fctiwzword9 = 0;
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
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_34 = 0;
    uint32_t r0_rot_35 = 0;
    uint32_t r0_rot_36 = 0;
    uint32_t r0_rot_37 = 0;
    uint32_t r0_rot_38 = 0;
    uint32_t r0_rot_39 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_40 = 0;
    uint32_t r0_rot_41 = 0;
    uint32_t r0_rot_42 = 0;
    uint32_t r0_rot_43 = 0;
    uint32_t r0_rot_44 = 0;
    uint32_t r0_rot_45 = 0;
    uint32_t r0_rot_46 = 0;
    uint32_t r0_rot_47 = 0;
    uint32_t r0_rot_48 = 0;
    uint32_t r0_rot_49 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_50 = 0;
    uint32_t r0_rot_51 = 0;
    uint32_t r0_rot_52 = 0;
    uint32_t r0_rot_53 = 0;
    uint32_t r0_rot_54 = 0;
    uint32_t r0_rot_55 = 0;
    uint32_t r0_rot_56 = 0;
    uint32_t r0_rot_57 = 0;
    uint32_t r0_rot_58 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r14_rot_0 = 0;
    uint32_t r14_rot_1 = 0;
    uint32_t r14_rot_2 = 0;
    uint32_t r14_rot_3 = 0;
    uint32_t r14_rot_4 = 0;
    uint32_t r14_rot_5 = 0;
    uint32_t r14_rot_6 = 0;
    uint32_t r15_rot_0 = 0;
    uint32_t r15_rot_1 = 0;
    uint32_t r15_rot_2 = 0;
    uint32_t r15_rot_3 = 0;
    uint32_t r15_rot_4 = 0;
    uint32_t r15_rot_5 = 0;
    uint32_t r15_rot_6 = 0;
    uint32_t r15_rot_7 = 0;
    uint32_t r15_rot_8 = 0;
    uint32_t r18_rot_0 = 0;
    uint32_t r18_rot_1 = 0;
    uint32_t r18_rot_2 = 0;
    uint32_t r18_rot_3 = 0;
    uint32_t r18_rot_4 = 0;
    uint32_t r18_rot_5 = 0;
    uint32_t r20_rot_0 = 0;
    uint32_t r20_rot_1 = 0;
    uint32_t r20_rot_2 = 0;
    uint32_t r20_rot_3 = 0;
    uint32_t r20_rot_4 = 0;
    uint32_t r20_rot_5 = 0;
    uint32_t r20_rot_6 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_10 = 0;
    uint32_t r29_addr_11 = 0;
    uint32_t r29_addr_12 = 0;
    uint32_t r29_addr_13 = 0;
    uint32_t r29_addr_14 = 0;
    uint32_t r29_addr_2 = 0;
    uint32_t r29_addr_3 = 0;
    uint32_t r29_addr_4 = 0;
    uint32_t r29_addr_5 = 0;
    uint32_t r29_addr_6 = 0;
    uint32_t r29_addr_7 = 0;
    uint32_t r29_addr_8 = 0;
    uint32_t r29_addr_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_14 = 0;
    uint32_t r3_rot_15 = 0;
    uint32_t r3_rot_16 = 0;
    uint32_t r3_rot_17 = 0;
    uint32_t r3_rot_18 = 0;
    uint32_t r3_rot_19 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_20 = 0;
    uint32_t r3_rot_21 = 0;
    uint32_t r3_rot_22 = 0;
    uint32_t r3_rot_23 = 0;
    uint32_t r3_rot_24 = 0;
    uint32_t r3_rot_25 = 0;
    uint32_t r3_rot_26 = 0;
    uint32_t r3_rot_27 = 0;
    uint32_t r3_rot_28 = 0;
    uint32_t r3_rot_29 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_30 = 0;
    uint32_t r3_rot_31 = 0;
    uint32_t r3_rot_32 = 0;
    uint32_t r3_rot_33 = 0;
    uint32_t r3_rot_34 = 0;
    uint32_t r3_rot_35 = 0;
    uint32_t r3_rot_36 = 0;
    uint32_t r3_rot_37 = 0;
    uint32_t r3_rot_38 = 0;
    uint32_t r3_rot_39 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_40 = 0;
    uint32_t r3_rot_41 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_10 = 0;
    uint32_t r4_rot_11 = 0;
    uint32_t r4_rot_12 = 0;
    uint32_t r4_rot_13 = 0;
    uint32_t r4_rot_14 = 0;
    uint32_t r4_rot_15 = 0;
    uint32_t r4_rot_16 = 0;
    uint32_t r4_rot_17 = 0;
    uint32_t r4_rot_18 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_10 = 0;
    uint32_t r5_rot_11 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r5_rot_9 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint32_t r6_addr_3 = 0;
    uint32_t r6_addr_4 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_10 = nullptr;
    uint8_t* guest_range_11 = nullptr;
    uint8_t* guest_range_12 = nullptr;
    uint8_t* guest_range_13 = nullptr;
    uint8_t* guest_range_14 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;
    uint8_t* guest_range_7 = nullptr;
    uint8_t* guest_range_8 = nullptr;
    uint8_t* guest_range_9 = nullptr;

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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r14 = ctx->gpr[14];
    uint32_t r15 = ctx->gpr[15];
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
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
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f23 = ctx->fpr[23];
    PPC_FPR f24 = ctx->fpr[24];
    PPC_FPR f25 = ctx->fpr[25];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010E298;

loc_8010E298:
{
    guest_range_9 = MemoryInline::ResolveRangeHost((r1 + -880), 0, 888u, false, true);
    MemoryInline::WriteResolved32(guest_range_9, 0u, (r1 + -880), r1);
    r1 = (r1 + -880);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_9, 884u, (r1 + 884), r0);
    r11 = (r1 + 880);
    // inline leaf 0x80103F94 (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, false, true);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 0u, (r11 + -72), f23.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 8u, (r11 + -64), f24.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 16u, (r11 + -56), f25.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 24u, (r11 + -48), f26.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 32u, (r11 + -40), f27.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 40u, (r11 + -32), f28.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r11 + -24), f29.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 56u, (r11 + -16), f30.d);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r11 + -8), f31.d);
    // end of inlined leaf 0x80103F94
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 736u, ((static_cast<uint64_t>(static_cast<uint32_t>(r14)) << 32) | static_cast<uint32_t>(r15)))) {
        MemoryInline::WriteResolved32(guest_range_9, 736u, (r1 + 736), r14);
        MemoryInline::WriteResolved32(guest_range_9, 740u, (r1 + 740), r15);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 744u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_9, 744u, (r1 + 744), r16);
        MemoryInline::WriteResolved32(guest_range_9, 748u, (r1 + 748), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 752u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_9, 752u, (r1 + 752), r18);
        MemoryInline::WriteResolved32(guest_range_9, 756u, (r1 + 756), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 760u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_9, 760u, (r1 + 760), r20);
        MemoryInline::WriteResolved32(guest_range_9, 764u, (r1 + 764), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 768u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_9, 768u, (r1 + 768), r22);
        MemoryInline::WriteResolved32(guest_range_9, 772u, (r1 + 772), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 776u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_9, 776u, (r1 + 776), r24);
        MemoryInline::WriteResolved32(guest_range_9, 780u, (r1 + 780), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 784u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_9, 784u, (r1 + 784), r26);
        MemoryInline::WriteResolved32(guest_range_9, 788u, (r1 + 788), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 792u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_9, 792u, (r1 + 792), r28);
        MemoryInline::WriteResolved32(guest_range_9, 796u, (r1 + 796), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_9, 800u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_9, 800u, (r1 + 800), r30);
        MemoryInline::WriteResolved32(guest_range_9, 804u, (r1 + 804), r31);
    }
    r9 = 715849728;
    r12 = 1127219200;
    r0 = (r5 + -3);
    r10 = 0x802E0000u;
    r9 = (r9 + -21845);
    r11_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r11 = (r11_rot_0 & -4);
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r9)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    r10 = (r10 + -5136);
    r17 = r4;
    r10_addr_0 = (r10 + r11);
    r21 = MemoryInline::FlatRead32(r10_addr_0);
    MemoryInline::WriteResolved32(guest_range_9, 576u, (r1 + 576), r12);
    r16 = r3;
    r0 = (static_cast<int32_t>(r0) >> 2);
    MemoryInline::WriteResolved32(guest_range_9, 584u, (r1 + 584), r12);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & 1);
    r22 = (r6 + -1);
    r10 = (r0 + r4);
    MemoryInline::WriteResolved32(guest_range_9, 8u, (r1 + 8), r7);
    if ((static_cast<int32_t>(r10) >= static_cast<int32_t>(0))) {
        goto loc_8010E300;
    }
}

loc_8010E2FC:
{
    r10 = 0;
}

loc_8010E300:
{
    r0 = (r10 + 1);
    r9 = (r22 + r21);
    r6 = (r0 * 24);
    r7 = (r10 - r22);
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -704), 0, 64u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 56u, (r2 + -648));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r19 = (r5 - r6);
    r0 = (r9 + 1);
    r4 = (r8 + r4);
    r5 = (r1 + 416);
    ctr = r0;
    if ((static_cast<int32_t>(r9) < static_cast<int32_t>(0))) {
        goto loc_8010E368;
    }
}

loc_8010E330:
{
}

loc_8010E334:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(0))) {
        goto loc_8010E340;
    }
}

loc_8010E338:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 0u, (r2 + -704));
    goto loc_8010E354;
}

loc_8010E340:
{
    r0 = MemoryInline::FlatRead32(r4);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 580), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 576));
    f0.d = (f0.d - f1.d);
}

loc_8010E354:
{
    MemoryInline::FlatWriteFloat64(r5, f0.d);
    r5 = (r5 + 8);
    r4 = (r4 + 4);
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010E330;
    }
}

loc_8010E368:
{
    r0 = (r22 + 1);
    r5 = (r1 + 96);
    r25 = (r22 & -2147483648);
    r12 = (r1 + 416);
    r24 = (r0 & -2147483648);
    r9 = 0;
    r4 = 0x80000000u;
    goto loc_8010E54C;
}

loc_8010E388:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r22), static_cast<int32_t>(0));
}

loc_8010E38C:
{
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 0u, (r2 + -704));
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010E540;
    }
}

loc_8010E398:
{
    r0 = (r22 + 1);
    r14 = (r22 + -8);
}

loc_8010E3A4:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_8010E4FC;
    }
}

loc_8010E3A8:
{
    r6 = 0;
    r11 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010E3C4;
    }
}

loc_8010E3B4:
{
    r0 = (r4 + -2);
}

loc_8010E3BC:
{
    if ((static_cast<int32_t>(r22) > static_cast<int32_t>(r0))) {
        goto loc_8010E3C4;
    }
}

loc_8010E3C0:
{
    r11 = 1;
}

loc_8010E3C4:
{
}

loc_8010E3C8:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_8010E3F0;
    }
}

loc_8010E3CC:
{
}

loc_8010E3D0:
{
    r0 = 1;
    if ((static_cast<int32_t>(r25) != static_cast<int32_t>(0))) {
        goto loc_8010E3E4;
    }
}

loc_8010E3D8:
{
}

loc_8010E3DC:
{
    if ((static_cast<int32_t>(r24) == static_cast<int32_t>(0))) {
        goto loc_8010E3E4;
    }
}

loc_8010E3E0:
{
    r0 = 0;
}

loc_8010E3E4:
{
}

loc_8010E3E8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010E3F0;
    }
}

loc_8010E3EC:
{
    r6 = 1;
}

loc_8010E3F0:
{
}

loc_8010E3F4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8010E4FC;
    }
}

loc_8010E3F8:
{
    r11 = (r14 + 8);
    r6 = r16;
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(29));
    r11 = (r11_rot_2 & 536870911);
    r0 = (r22 + r9);
    ctr = r11;
}

loc_8010E410:
{
    if ((static_cast<int32_t>(r14) < static_cast<int32_t>(0))) {
        goto loc_8010E4FC;
    }
}

loc_8010E414:
{
    r11 = (r0 - r7);
    r14 = (r7 + 1);
    r15_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(3));
    r15 = (r15_rot_3 & -8);
    guest_range_10 = MemoryInline::ResolveRangeHost(r6, 0, 64u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_10, 0u, r6);
    addr_lfdx_8010E424_loc_0 = (r12 + r15);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E424_loc_0);
    r14 = (r0 - r14);
    r15_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r15 = (r15_rot_4 & -8);
    r11 = (r7 + 2);
    f2.d = (f1.d * f0.d);
    r14 = (r0 - r11);
    addr_lfdx_8010E43C_loc_0 = (r12 + r15);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E43C_loc_0);
    r15_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r15 = (r15_rot_5 & -8);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_10, 8u, (r6 + 8));
    r11 = (r7 + 3);
    f3.d = (f1.d * f0.d);
    r14 = (r0 - r11);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_10, 16u, (r6 + 16));
    r14_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r14 = (r14_rot_3 & -8);
    f6.d = (f6.d + f2.d);
    addr_lfdx_8010E460_loc_0 = (r12 + r15);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E460_loc_0);
    f2.d = (f1.d * f0.d);
    r11 = (r7 + 4);
    addr_lfdx_8010E46C_loc_0 = (r12 + r14);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E46C_loc_0);
    r11 = (r0 - r11);
    f6.d = (f6.d + f3.d);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_10, 24u, (r6 + 24));
    r18_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(3));
    r18 = (r18_rot_3 & -8);
    f1.d = (f1.d * f0.d);
    r11 = (r7 + 5);
    r14 = (r7 + 6);
    f6.d = (f6.d + f2.d);
    r11 = (r0 - r11);
    r15_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(3));
    r15 = (r15_rot_6 & -8);
    r11 = (r7 + 7);
    f6.d = (f6.d + f1.d);
    r14 = (r0 - r14);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_10, 32u, (r6 + 32));
    addr_lfdx_8010E4A8_loc_0 = (r12 + r18);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E4A8_loc_0);
    r11 = (r0 - r11);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_10, 40u, (r6 + 40));
    f5.d = (f2.d * f0.d);
    addr_lfdx_8010E4B8_loc_0 = (r12 + r15);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E4B8_loc_0);
    r14_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r14 = (r14_rot_4 & -8);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_10, 48u, (r6 + 48));
    f4.d = (f1.d * f0.d);
    addr_lfdx_8010E4C8_loc_0 = (r12 + r14);
    f2.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E4C8_loc_0);
    f6.d = (f6.d + f5.d);
    r11_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(3));
    r11 = (r11_rot_4 & -8);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_10, 56u, (r6 + 56));
    f2.d = (f3.d * f2.d);
    addr_lfdx_8010E4DC_loc_0 = (r12 + r11);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E4DC_loc_0);
    r7 = (r7 + 8);
    f6.d = (f6.d + f4.d);
    r6 = (r6 + 64);
    f0.d = (f1.d * f0.d);
    f6.d = (f6.d + f2.d);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010E414;
    }
}

loc_8010E4FC:
{
    r0 = (r22 + 1);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r6 = (r6_rot_2 & -8);
    r0 = (r0 - r7);
    r11 = (r22 + r9);
    r6 = (r3 + r6);
    ctr = r0;
}

loc_8010E518:
{
    if ((static_cast<int32_t>(r7) > static_cast<int32_t>(r22))) {
        goto loc_8010E540;
    }
}

loc_8010E51C:
{
    r0 = (r11 - r7);
    f1.d = MemoryInline::FlatReadFloat64(r6);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r6 = (r6 + 8);
    addr_lfdx_8010E52C_loc_0 = (r12 + r0);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E52C_loc_0);
    r7 = (r7 + 1);
    f0.d = (f1.d * f0.d);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010E51C;
    }
}

loc_8010E540:
{
    MemoryInline::FlatWriteFloat64(r5, f6.d);
    r5 = (r5 + 8);
    r9 = (r9 + 1);
}

loc_8010E54C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r9), static_cast<int32_t>(r21));
}

loc_8010E550:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010E388;
    }
}

loc_8010E554:
{
    r28 = (24 - r19);
    r5 = (0 - r21);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r4 = (r4_rot_2 & -4);
    r0 = (23 - r19);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(23) >= static_cast<uint32_t>(r19) ? 1u : 0u) << 29);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(3));
    r3 = (r3_rot_0 & -8);
    r26 = (r1 + 416);
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 8u, (r2 + -696));
    r23 = r21;
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 56u, (r2 + -648));
    r14 = (r5 & -2147483648);
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 16u, (r2 + -688));
    r27 = (r8 + r4);
    MemoryInline::FlatWriteRam32((r1 + 720), r0);
    r26 = (r26 + r3);
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 32u, (r2 + -672));
    r29 = (r1 + 16);
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 24u, (r2 + -680));
    r15 = (r1 + 416);
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 40u, (r2 + -664));
    r30 = 16777216;
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 48u, (r2 + -656));
    r31 = 0x80000000u;
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 0u, (r2 + -704));
}

loc_8010E5B0:
{
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r0 = (r0_rot_6 & -8);
    r3 = (r1 + 96);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(0));
}

loc_8010E5BC:
{
    addr_lfdx_8010E5BC_loc_0 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010E5BC_loc_0);
    r4 = r23;
    r5 = 0;
    r6 = 0;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010E8C8;
    }
}

loc_8010E5D0:
{
}

loc_8010E5D4:
{
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(8))) {
        goto loc_8010E858;
    }
}

loc_8010E5D8:
{
}

loc_8010E5DC:
{
    r0 = 0;
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(-1))) {
        goto loc_8010E5E8;
    }
}

loc_8010E5E4:
{
    r0 = 1;
}

loc_8010E5E8:
{
}

loc_8010E5EC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010E858;
    }
}

loc_8010E5F0:
{
    r0 = (r23 + -1);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r7 = (r7_rot_2 & -8);
    r3 = (r1 + 96);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_7 & 536870911);
    r3 = (r3 + r7);
    ctr = r0;
}

loc_8010E60C:
{
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(8))) {
        goto loc_8010E858;
    }
}

loc_8010E610:
{
    f0.d = (f24.d * f1.d);
    r0 = (r5 + 1);
    r9 = (r5 + 2);
    r8 = (r5 + 3);
    r7 = (r5 + 4);
    guest_range_11 = MemoryInline::ResolveRangeHost((r3 + -64), 0, 64u, true, false);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_11, 56u, (r3 + -8));
    f0.d = PPC_Fctiwz(f0.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_11, 48u, (r3 + -16));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_11, 40u, (r3 + -24));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 592), f0.d);
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_3 & -4);
    r10 = fctiwzword0;
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_3 & -4);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_11, 32u, (r3 + -32));
    r7_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_4 & -4);
    r10 = (r10 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r10);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 584));
    f5.d = (f5.d - f25.d);
    f6.d = (f5.d + f4.d);
    f5.d = (f26.d * f5.d);
    f4.d = (f24.d * f6.d);
    f5.d = (f1.d - f5.d);
    f1.d = PPC_Fctiwz(f4.d);
    f4.d = PPC_Fctiwz(f5.d);
    fctiwzword1 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 608), f1.d);
    r10 = fctiwzword1;
    fctiwzword2 = PPC_FprLowWordInline(f4.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 600), f4.d);
    r10 = (r10 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 580), r10);
    r10 = fctiwzword2;
    f1.d = MemoryInline::FlatReadFloat64((r1 + 576));
    r29_addr_3 = (r29 + r6);
    MemoryInline::FlatWrite32(r29_addr_3, r10);
    f1.d = (f1.d - f25.d);
    f4.d = (f1.d + f3.d);
    f3.d = (f26.d * f1.d);
    f1.d = (f24.d * f4.d);
    f3.d = (f6.d - f3.d);
    f1.d = PPC_Fctiwz(f1.d);
    f3.d = PPC_Fctiwz(f3.d);
    fctiwzword3 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 624), f1.d);
    r10 = fctiwzword3;
    fctiwzword4 = PPC_FprLowWordInline(f3.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 616), f3.d);
    r10 = (r10 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r10);
    r10 = fctiwzword4;
    f1.d = MemoryInline::FlatReadFloat64((r1 + 584));
    r29_addr_4 = (r29 + r0);
    MemoryInline::FlatWrite32(r29_addr_4, r10);
    f1.d = (f1.d - f25.d);
    f3.d = (f1.d + f2.d);
    f2.d = (f26.d * f1.d);
    f1.d = (f24.d * f3.d);
    f2.d = (f4.d - f2.d);
    f1.d = PPC_Fctiwz(f1.d);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword5 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 640), f1.d);
    r0 = fctiwzword5;
    fctiwzword6 = PPC_FprLowWordInline(f2.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 632), f2.d);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 580), r0);
    r0 = fctiwzword6;
    f1.d = MemoryInline::FlatReadFloat64((r1 + 576));
    r29_addr_5 = (r29 + r9);
    MemoryInline::FlatWrite32(r29_addr_5, r0);
    f1.d = (f1.d - f25.d);
    f2.d = (f1.d + f0.d);
    f1.d = (f26.d * f1.d);
    f0.d = (f24.d * f2.d);
    f1.d = (f3.d - f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    f1.d = PPC_Fctiwz(f1.d);
    fctiwzword7 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 656), f0.d);
    r0 = fctiwzword7;
    fctiwzword8 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 648), f1.d);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r0);
    r0 = fctiwzword8;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 584));
    r29_addr_6 = (r29 + r8);
    MemoryInline::FlatWrite32(r29_addr_6, r0);
    f1.d = (f0.d - f25.d);
    f0.d = (f26.d * f1.d);
    f0.d = (f2.d - f0.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword9 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 664), f0.d);
    r0 = fctiwzword9;
    r29_addr_7 = (r29 + r7);
    MemoryInline::FlatWrite32(r29_addr_7, r0);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_11, 24u, (r3 + -40));
    r8 = (r5 + 5);
    r0 = (r5 + 7);
    r7 = (r5 + 6);
    f5.d = (f1.d + f0.d);
    r9_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r9 = (r9_rot_4 & -4);
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r8 = (r8_rot_4 & -4);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_11, 16u, (r3 + -48));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_11, 8u, (r3 + -56));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    f3.d = (f24.d * f5.d);
    r3_addr_3 = (r3 + -64);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_11, 0u, r3_addr_3);
    r3 = r3_addr_3;
    r5 = (r5 + 8);
    r6 = (r6 + 32);
    r4 = (r4 + -8);
    f3.d = PPC_Fctiwz(f3.d);
    fctiwzword10 = PPC_FprLowWordInline(f3.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 672), f3.d);
    r7 = fctiwzword10;
    r7 = (r7 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 580), r7);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 576));
    f3.d = (f3.d - f25.d);
    f4.d = (f3.d + f2.d);
    f3.d = (f26.d * f3.d);
    f2.d = (f24.d * f4.d);
    f3.d = (f5.d - f3.d);
    f2.d = PPC_Fctiwz(f2.d);
    f3.d = PPC_Fctiwz(f3.d);
    fctiwzword11 = PPC_FprLowWordInline(f2.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 688), f2.d);
    r7 = fctiwzword11;
    fctiwzword12 = PPC_FprLowWordInline(f3.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 680), f3.d);
    r7 = (r7 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r7);
    r7 = fctiwzword12;
    f2.d = MemoryInline::FlatReadFloat64((r1 + 584));
    r29_addr_8 = (r29 + r9);
    MemoryInline::FlatWrite32(r29_addr_8, r7);
    f2.d = (f2.d - f25.d);
    f3.d = (f2.d + f1.d);
    f2.d = (f26.d * f2.d);
    f1.d = (f24.d * f3.d);
    f2.d = (f4.d - f2.d);
    f1.d = PPC_Fctiwz(f1.d);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword13 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 704), f1.d);
    r7 = fctiwzword13;
    fctiwzword14 = PPC_FprLowWordInline(f2.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 696), f2.d);
    r7 = (r7 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 580), r7);
    r7 = fctiwzword14;
    f1.d = MemoryInline::FlatReadFloat64((r1 + 576));
    r29_addr_9 = (r29 + r8);
    MemoryInline::FlatWrite32(r29_addr_9, r7);
    f1.d = (f1.d - f25.d);
    f2.d = (f26.d * f1.d);
    f1.d = (f1.d + f0.d);
    f0.d = (f3.d - f2.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword15 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 712), f0.d);
    r7 = fctiwzword15;
    r29_addr_10 = (r29 + r0);
    MemoryInline::FlatWrite32(r29_addr_10, r7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010E610;
    }
}

loc_8010E858:
{
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r5 = (r1 + 16);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_12 & -8);
    r6 = (r1 + 96);
    r5 = (r5 + r3);
    r6 = (r6 + r0);
    ctr = r4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010E878:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010E8C8;
    }
}

loc_8010E87C:
{
    f2.d = (f24.d * f1.d);
    r6_addr_3 = (r6 + -8);
    f0.d = MemoryInline::FlatReadFloat64(r6_addr_3);
    r6 = r6_addr_3;
    r4 = (r4 + -1);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword16 = PPC_FprLowWordInline(f2.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 712), f2.d);
    r0 = fctiwzword16;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 584));
    f3.d = (f2.d - f25.d);
    f2.d = (f26.d * f3.d);
    f2.d = (f1.d - f2.d);
    f1.d = (f3.d + f0.d);
    f0.d = PPC_Fctiwz(f2.d);
    fctiwzword17 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 704), f0.d);
    r0 = fctiwzword17;
    MemoryInline::FlatWrite32(r5, r0);
    r5 = (r5 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010E87C;
    }
}

loc_8010E8C8:
{
    r3 = r19;
    ctx->lr = 0x8010E8D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CF90u, func_8010CF90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f23.d = f1.d;
    f1.d = (f27.d * f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FF84u, func_8010FF84, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = (f28.d * f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r19), static_cast<int32_t>(0));
}

loc_8010E8E4:
{
    r18 = 0;
    f23.d = (f23.d - f0.d);
    f0.d = PPC_Fctiwz(f23.d);
    fctiwzword18 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 712), f0.d);
    r20 = fctiwzword18;
    r0 = (r20 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 580), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 576));
    f0.d = (f0.d - f25.d);
    f23.d = (f23.d - f0.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010E93C;
    }
}

loc_8010E910:
{
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r0 = (r0_rot_14 & -4);
    r4 = (r29 + r0);
    r3 = MemoryInline::FlatRead32((r4 + -4));
    r5 = PPC_Sraw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r28));
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r28));
    r3 = (r3 - r0);
    r0 = MemoryInline::FlatRead32((r1 + 720));
    MemoryInline::FlatWrite32((r4 + -4), r3);
    r20 = (r20 + r5);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r0) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r18 = PPC_Sraw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    goto loc_8010E964;
}

loc_8010E93C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010E954;
    }
}

loc_8010E940:
{
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r0 = (r0_rot_15 & -4);
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead32((r3 + -4));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(23) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r18 = (static_cast<int32_t>(r0) >> 23);
    goto loc_8010E964;
}

loc_8010E954:
{
    SetCRFloatResident(cr, 0, f23.d, f29.d);
}

loc_8010E958:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010E964;
    }
}

loc_8010E960:
{
    r18 = 2;
}

loc_8010E964:
{
}

loc_8010E968:
{
    if ((static_cast<int32_t>(r18) <= static_cast<int32_t>(0))) {
        goto loc_8010EA20;
    }
}

loc_8010E96C:
{
    r5 = (r1 + 16);
    r4 = (r30 + -1);
    r0 = 0;
    ctr = r23;
}

loc_8010E980:
{
    r20 = (r20 + 1);
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(0))) {
        goto loc_8010E9BC;
    }
}

loc_8010E988:
{
}

loc_8010E98C:
{
    r3 = MemoryInline::FlatRead32(r5);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010E9AC;
    }
}

loc_8010E994:
{
}

loc_8010E998:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010E9B4;
    }
}

loc_8010E99C:
{
    r0 = (r30 - r3);
    MemoryInline::FlatWrite32(r5, r0);
    r0 = 1;
    goto loc_8010E9B4;
}

loc_8010E9AC:
{
    r3 = (r4 - r3);
    MemoryInline::FlatWrite32(r5, r3);
}

loc_8010E9B4:
{
    r5 = (r5 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010E988;
    }
}

loc_8010E9BC:
{
}

loc_8010E9C0:
{
    if ((static_cast<int32_t>(r19) == static_cast<int32_t>(1))) {
        goto loc_8010E9D0;
    }
}

loc_8010E9C4:
{
}

loc_8010E9C8:
{
    if ((static_cast<int32_t>(r19) == static_cast<int32_t>(2))) {
        goto loc_8010E9E8;
    }
}

loc_8010E9CC:
{
    goto loc_8010E9FC;
}

loc_8010E9D0:
{
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r3 = (r3_rot_5 & -4);
    r4 = (r29 + r3);
    r3 = MemoryInline::FlatRead32((r4 + -4));
    r3 = (r3 & 8388607);
    MemoryInline::FlatWrite32((r4 + -4), r3);
    goto loc_8010E9FC;
}

loc_8010E9E8:
{
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r3 = (r3_rot_4 & -4);
    r4 = (r29 + r3);
    r3 = MemoryInline::FlatRead32((r4 + -4));
    r3 = (r3 & 4194303);
    MemoryInline::FlatWrite32((r4 + -4), r3);
}

loc_8010E9FC:
{
}

loc_8010EA00:
{
    if ((static_cast<int32_t>(r18) != static_cast<int32_t>(2))) {
        goto loc_8010EA20;
    }
}

loc_8010EA04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010EA08:
{
    f23.d = (f30.d - f23.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010EA20;
    }
}

loc_8010EA10:
{
    f1.d = f30.d;
    r3 = r19;
    ctx->lr = 0x8010EA1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CF90u, func_8010CF90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f23.d = (f23.d - f1.d);
}

loc_8010EA20:
{
    SetCRFloatResident(cr, 0, f31.d, f23.d);
}

loc_8010EA24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010EDF8;
    }
}

loc_8010EA28:
{
    r10 = (r23 + -1);
    r9 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r10), static_cast<int32_t>(r21));
}

loc_8010EA34:
{
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010EBB8;
    }
}

loc_8010EA38:
{
    r7 = (r10 - r21);
    r0 = (r21 + 8);
    r8 = (r7 + 1);
}

loc_8010EA48:
{
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_8010EB84;
    }
}

loc_8010EA4C:
{
    r3 = 0;
    r4 = 0;
    r5 = 0;
    r6 = 0;
    r12 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010EA74;
    }
}

loc_8010EA64:
{
    r11 = (r31 + 1);
}

loc_8010EA6C:
{
    if ((static_cast<int32_t>(r21) < static_cast<int32_t>(r11))) {
        goto loc_8010EA74;
    }
}

loc_8010EA70:
{
    r12 = 1;
}

loc_8010EA74:
{
}

loc_8010EA78:
{
    if ((static_cast<int32_t>(r12) == static_cast<int32_t>(0))) {
        goto loc_8010EA90;
    }
}

loc_8010EA7C:
{
    r12 = (r23 + -1);
    r11 = (r31 + 1);
}

loc_8010EA88:
{
    if ((static_cast<int32_t>(r12) < static_cast<int32_t>(r11))) {
        goto loc_8010EA90;
    }
}

loc_8010EA8C:
{
    r6 = 1;
}

loc_8010EA90:
{
}

loc_8010EA94:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8010EAA8;
    }
}

loc_8010EA98:
{
    r6 = (r21 + -2147483648);
}

loc_8010EAA0:
{
    if ((static_cast<uint32_t>(r6) == static_cast<uint32_t>(0))) {
        goto loc_8010EAA8;
    }
}

loc_8010EAA4:
{
    r5 = 1;
}

loc_8010EAA8:
{
}

loc_8010EAAC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010EAE0;
    }
}

loc_8010EAB0:
{
    r5 = (r23 + -1);
    r6 = 1;
    r11 = (r5 & -2147483648);
}

loc_8010EAC0:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(r14))) {
        goto loc_8010EAD4;
    }
}

loc_8010EAC4:
{
    r5 = (r7 & -2147483648);
}

loc_8010EACC:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(r5))) {
        goto loc_8010EAD4;
    }
}

loc_8010EAD0:
{
    r6 = 0;
}

loc_8010EAD4:
{
}

loc_8010EAD8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8010EAE0;
    }
}

loc_8010EADC:
{
    r4 = 1;
}

loc_8010EAE0:
{
}

loc_8010EAE4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010EB0C;
    }
}

loc_8010EAE8:
{
    r4 = (r7 & -2147483648);
}

loc_8010EAEC:
{
    r5 = 1;
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8010EB00;
    }
}

loc_8010EAF4:
{
    r4 = (r8 & -2147483648);
}

loc_8010EAF8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010EB00;
    }
}

loc_8010EAFC:
{
    r5 = 0;
}

loc_8010EB00:
{
}

loc_8010EB04:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010EB0C;
    }
}

loc_8010EB08:
{
    r3 = 1;
}

loc_8010EB0C:
{
}

loc_8010EB10:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010EB84;
    }
}

loc_8010EB14:
{
    r4 = (r10 + 8);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r5 = (r5_rot_2 & -4);
    r4 = (r4 - r0);
    r3 = (r1 + 16);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(29));
    r4 = (r4_rot_4 & 536870911);
    r3 = (r3 + r5);
    ctr = r4;
}

loc_8010EB34:
{
    if ((static_cast<int32_t>(r10) < static_cast<int32_t>(r0))) {
        goto loc_8010EB84;
    }
}

loc_8010EB38:
{
    guest_range_12 = MemoryInline::ResolveRangeHost((r3 + -28), 0, 32u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_12, 28u, r3);
    r10 = (r10 + -8);
    r0 = MemoryInline::ReadResolved32(guest_range_12, 24u, (r3 + -4));
    r9 = (r9 | r4);
    r4 = MemoryInline::ReadResolved32(guest_range_12, 20u, (r3 + -8));
    r9 = (r9 | r0);
    r0 = MemoryInline::ReadResolved32(guest_range_12, 16u, (r3 + -12));
    r9 = (r9 | r4);
    r4 = MemoryInline::ReadResolved32(guest_range_12, 12u, (r3 + -16));
    r9 = (r9 | r0);
    r0 = MemoryInline::ReadResolved32(guest_range_12, 8u, (r3 + -20));
    r9 = (r9 | r4);
    r4 = MemoryInline::ReadResolved32(guest_range_12, 4u, (r3 + -24));
    r9 = (r9 | r0);
    r0 = MemoryInline::ReadResolved32(guest_range_12, 0u, (r3 + -28));
    r9 = (r9 | r4);
    r3 = (r3 + -32);
    r9 = (r9 | r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010EB38;
    }
}

loc_8010EB84:
{
    r0 = (r10 + 1);
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r3 = (r3_rot_8 & -4);
    r4 = (r1 + 16);
    r0 = (r0 - r21);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010EBA0:
{
    if ((static_cast<int32_t>(r10) < static_cast<int32_t>(r21))) {
        goto loc_8010EBB8;
    }
}

loc_8010EBA4:
{
    r0 = MemoryInline::FlatRead32(r4);
    r4 = (r4 + -4);
    r10 = (r10 + -1);
    r9 = (r9 | r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010EBA4;
    }
}

loc_8010EBB8:
{
}

loc_8010EBBC:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_8010EDF8;
    }
}

loc_8010EBC0:
{
    r18 = 1;
    goto loc_8010EBCC;
}

loc_8010EBC8:
{
    r18 = (r18 + 1);
}

loc_8010EBCC:
{
    r0 = (r21 - r18);
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_18 & -4);
    r29_addr_14 = (r29 + r0);
    r0 = MemoryInline::FlatRead32(r29_addr_14);
}

loc_8010EBDC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010EBC8;
    }
}

loc_8010EBE0:
{
    r12 = (r23 + 1);
    r7 = (r1 + 96);
    r3_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(3));
    r3 = (r3_rot_10 & -8);
    r8 = (r23 + r18);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(2));
    r0 = (r0_rot_19 & -4);
    r5 = (r27 + r0);
    r6 = (r26 + r3);
    r7 = (r7 + r3);
    goto loc_8010EDE8;
}

loc_8010EC04:
{
    r0 = MemoryInline::FlatRead32(r5);
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r22), static_cast<int32_t>(0));
}

loc_8010EC0C:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -704));
    r11 = 0;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 584));
    f1.d = (f1.d - f25.d);
    MemoryInline::FlatWriteFloat64(r6, f1.d);
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010EDD4;
    }
}

loc_8010EC2C:
{
    r0 = (r22 + 1);
    r3 = (r22 + -8);
}

loc_8010EC38:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_8010ED90;
    }
}

loc_8010EC3C:
{
    r4 = 0;
    r9 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010EC58;
    }
}

loc_8010EC48:
{
    r0 = (r31 + -2);
}

loc_8010EC50:
{
    if ((static_cast<int32_t>(r22) > static_cast<int32_t>(r0))) {
        goto loc_8010EC58;
    }
}

loc_8010EC54:
{
    r9 = 1;
}

loc_8010EC58:
{
}

loc_8010EC5C:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_8010EC84;
    }
}

loc_8010EC60:
{
}

loc_8010EC64:
{
    r0 = 1;
    if ((static_cast<int32_t>(r25) != static_cast<int32_t>(0))) {
        goto loc_8010EC78;
    }
}

loc_8010EC6C:
{
}

loc_8010EC70:
{
    if ((static_cast<int32_t>(r24) == static_cast<int32_t>(0))) {
        goto loc_8010EC78;
    }
}

loc_8010EC74:
{
    r0 = 0;
}

loc_8010EC78:
{
}

loc_8010EC7C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010EC84;
    }
}

loc_8010EC80:
{
    r4 = 1;
}

loc_8010EC84:
{
}

loc_8010EC88:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010ED90;
    }
}

loc_8010EC8C:
{
    r0 = (r3 + 8);
    r9 = r16;
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_21 & 536870911);
    r10 = (r22 + r12);
    ctr = r0;
}

loc_8010ECA4:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(0))) {
        goto loc_8010ED90;
    }
}

loc_8010ECA8:
{
    r0 = (r10 - r11);
    r4 = (r11 + 1);
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_23 & -8);
    r3 = (r11 + 2);
    guest_range_13 = MemoryInline::ResolveRangeHost(r9, 0, 64u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_13, 0u, r9);
    r3 = (r10 - r3);
    addr_lfdx_8010ECC0_loc_0 = (r15 + r0);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010ECC0_loc_0);
    r4 = (r10 - r4);
    r0_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_24 & -8);
    r20 = (r11 + 7);
    f3.d = (f2.d * f1.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_13, 8u, (r9 + 8));
    addr_lfdx_8010ECD8_loc_0 = (r15 + r0);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010ECD8_loc_0);
    r4 = (r11 + 3);
    r3_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
    r3 = (r3_rot_13 & -8);
    r20 = (r10 - r20);
    f4.d = (f2.d * f1.d);
    r0 = (r10 - r4);
    addr_lfdx_8010ECF0_loc_0 = (r15 + r3);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010ECF0_loc_0);
    r4 = (r11 + 4);
    f0.d = (f0.d + f3.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_13, 16u, (r9 + 16));
    f3.d = (f2.d * f1.d);
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_25 & -8);
    addr_lfdx_8010ED08_loc_0 = (r15 + r0);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010ED08_loc_0);
    r4 = (r10 - r4);
    f0.d = (f0.d + f4.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_13, 24u, (r9 + 24));
    r3 = (r11 + 5);
    r0 = (r11 + 6);
    f0.d = (f0.d + f3.d);
    r3 = (r10 - r3);
    f2.d = (f2.d * f1.d);
    r4_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r4 = (r4_rot_9 & -8);
    r0 = (r10 - r0);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_13, 32u, (r9 + 32));
    addr_lfdx_8010ED38_loc_0 = (r15 + r4);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010ED38_loc_0);
    r3_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
    r3 = (r3_rot_14 & -8);
    f6.d = (f3.d * f1.d);
    r0_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_26 & -8);
    addr_lfdx_8010ED48_loc_0 = (r15 + r3);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010ED48_loc_0);
    r20_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r20), static_cast<uint32_t>(3));
    r20 = (r20_rot_4 & -8);
    f0.d = (f0.d + f2.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_13, 40u, (r9 + 40));
    f5.d = (f2.d * f1.d);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_13, 48u, (r9 + 48));
    addr_lfdx_8010ED60_loc_0 = (r15 + r0);
    f3.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010ED60_loc_0);
    r11 = (r11 + 8);
    f0.d = (f0.d + f6.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_13, 56u, (r9 + 56));
    addr_lfdx_8010ED70_loc_0 = (r15 + r20);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010ED70_loc_0);
    f3.d = (f4.d * f3.d);
    r9 = (r9 + 64);
    f0.d = (f0.d + f5.d);
    f1.d = (f2.d * f1.d);
    f0.d = (f0.d + f3.d);
    f0.d = (f0.d + f1.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010ECA8;
    }
}

loc_8010ED90:
{
    r4 = (r22 + 1);
    r3_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(3));
    r3 = (r3_rot_16 & -8);
    r4 = (r4 - r11);
    r0 = (r22 + r12);
    r3 = (r16 + r3);
    ctr = r4;
}

loc_8010EDAC:
{
    if ((static_cast<int32_t>(r11) > static_cast<int32_t>(r22))) {
        goto loc_8010EDD4;
    }
}

loc_8010EDB0:
{
    r4 = (r0 - r11);
    f2.d = MemoryInline::FlatReadFloat64(r3);
    r4_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r4 = (r4_rot_12 & -8);
    r3 = (r3 + 8);
    addr_lfdx_8010EDC0_loc_0 = (r15 + r4);
    f1.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010EDC0_loc_0);
    r11 = (r11 + 1);
    f1.d = (f2.d * f1.d);
    f0.d = (f0.d + f1.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010EDB0;
    }
}

loc_8010EDD4:
{
    MemoryInline::FlatWriteFloat64(r7, f0.d);
    r5 = (r5 + 4);
    r6 = (r6 + 8);
    r7 = (r7 + 8);
    r12 = (r12 + 1);
}

loc_8010EDE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(r8));
}

loc_8010EDEC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010EC04;
    }
}

loc_8010EDF0:
{
    r23 = (r23 + r18);
    goto loc_8010E5B0;
}

loc_8010EDF8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -704));
    SetCRFloatResident(cr, 0, f0.d, f23.d);
}

loc_8010EE00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010EE38;
    }
}

loc_8010EE04:
{
    r23 = (r23 + -1);
    r3 = (r1 + 16);
    r0_rot_29 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r0 = (r0_rot_29 & -4);
    r19 = (r19 + -24);
    r3 = (r3 + r0);
    goto loc_8010EE28;
}

loc_8010EE1C:
{
    r3 = (r3 + -4);
    r23 = (r23 + -1);
    r19 = (r19 + -24);
}

loc_8010EE28:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010EE30:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010EE1C;
    }
}

loc_8010EE34:
{
    goto loc_8010EED4;
}

loc_8010EE38:
{
    f1.d = f23.d;
    r3 = (0 - r19);
    ctx->lr = 0x8010EE44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CF90u, func_8010CF90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f3.d = MemoryInline::FlatReadFloat64((r2 + -688));
    SetCRFloatResident(cr, 0, f1.d, f3.d);
}

loc_8010EE4C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010EEBC;
    }
}

loc_8010EE54:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -696));
    r5_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r5 = (r5_rot_6 & -4);
    r23 = (r23 + 1);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -648));
    f0.d = (f0.d * f1.d);
    r4 = (r1 + 16);
    r0_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r0 = (r0_rot_30 & -4);
    r19 = (r19 + 24);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword19 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 712), f0.d);
    r3 = fctiwzword19;
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 580), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 576));
    f0.d = (f0.d - f2.d);
    f2.d = (f3.d * f0.d);
    f0.d = PPC_Fctiwz(f0.d);
    f1.d = (f1.d - f2.d);
    fctiwzword20 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 696), f0.d);
    r3 = fctiwzword20;
    f0.d = PPC_Fctiwz(f1.d);
    fctiwzword21 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 704), f0.d);
    r6 = fctiwzword21;
    r4_addr_1 = (r4 + r5);
    MemoryInline::FlatWrite32(r4_addr_1, r6);
    r4_addr_2 = (r4 + r0);
    MemoryInline::FlatWrite32(r4_addr_2, r3);
    goto loc_8010EED4;
}

loc_8010EEBC:
{
    f0.d = PPC_Fctiwz(f1.d);
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r0 = (r0_rot_31 & -4);
    r3 = (r1 + 16);
    fctiwzword22 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 712), f0.d);
    r4 = fctiwzword22;
    r3_addr_6 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_6, r4);
}

loc_8010EED4:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -656));
    r3 = r19;
    ctx->lr = 0x8010EEE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010CF90u, func_8010CF90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8010EEE4:
{
    r3 = r23;
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(0))) {
        goto loc_8010F0E0;
    }
}

loc_8010EEEC:
{
    r0 = (r23 + 1);
}

loc_8010EEF4:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_8010F084;
    }
}

loc_8010EEF8:
{
}

loc_8010EEFC:
{
    r4 = 0;
    r0 = 0;
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(-1))) {
        goto loc_8010EF0C;
    }
}

loc_8010EF08:
{
    r0 = 1;
}

loc_8010EF0C:
{
}

loc_8010EF10:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010EF3C;
    }
}

loc_8010EF14:
{
    r0 = (r23 & -2147483648);
}

loc_8010EF18:
{
    r5 = 1;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010EF30;
    }
}

loc_8010EF20:
{
    r0 = (r23 + 1);
    r0 = (r0 & -2147483648);
}

loc_8010EF28:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010EF30;
    }
}

loc_8010EF2C:
{
    r5 = 0;
}

loc_8010EF30:
{
}

loc_8010EF34:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010EF3C;
    }
}

loc_8010EF38:
{
    r4 = 1;
}

loc_8010EF3C:
{
}

loc_8010EF40:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010F084;
    }
}

loc_8010EF44:
{
    r5_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(2));
    r5 = (r5_rot_8 & -4);
    r6 = (r1 + 16);
    r4_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r4 = (r4_rot_15 & -8);
    r7 = (r1 + 96);
    r0_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(29));
    r0 = (r0_rot_33 & 536870911);
    r6 = (r6 + r5);
    r7 = (r7 + r4);
    f9.d = MemoryInline::FlatReadFloat64((r2 + -648));
    f8.d = MemoryInline::FlatReadFloat64((r2 + -696));
    ctr = r0;
}

loc_8010EF70:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(8))) {
        goto loc_8010F084;
    }
}

loc_8010EF74:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r6 + -28), 0, 32u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_2, 28u, r6);
    r3 = (r3 + -8);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r6 + -4));
    r4 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r4);
    r4 = (r0 ^ -2147483648);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r6 + -8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 584));
    MemoryInline::FlatWriteRam32((r1 + 580), r4);
    r4 = (r0 ^ -2147483648);
    f0.d = (f0.d - f9.d);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r6 + -12));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 576));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r4);
    f5.d = (f1.d * f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 584));
    f1.d = (f1.d * f8.d);
    MemoryInline::FlatWriteRam32((r1 + 580), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r6 + -16));
    f3.d = (f2.d - f9.d);
    f4.d = (f0.d - f9.d);
    r0 = (r0 ^ -2147483648);
    f7.d = (f1.d * f3.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 576));
    MemoryInline::FlatWriteRam32((r1 + 588), r0);
    f1.d = (f1.d * f8.d);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r6 + -20));
    guest_range_3 = MemoryInline::ResolveRangeHost((r7 + -56), 0, 64u, false, true);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 56u, r7, f5.d);
    f3.d = (f2.d - f9.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 584));
    f6.d = (f1.d * f4.d);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 580), r0);
    f1.d = (f1.d * f8.d);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r6 + -24));
    f4.d = (f0.d - f9.d);
    r4 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r4);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r6 + -28));
    f5.d = (f1.d * f3.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 576));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 48u, (r7 + -8), f7.d);
    r0 = (r0 ^ -2147483648);
    f1.d = (f1.d * f8.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 584));
    f3.d = (f2.d - f9.d);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 40u, (r7 + -16), f6.d);
    f4.d = (f1.d * f4.d);
    r6 = (r6 + -32);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 32u, (r7 + -24), f5.d);
    f1.d = (f1.d * f8.d);
    MemoryInline::FlatWriteRam32((r1 + 580), r0);
    f2.d = (f0.d - f9.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 576));
    f3.d = (f1.d * f3.d);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 24u, (r7 + -32), f4.d);
    f1.d = (f1.d * f8.d);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 16u, (r7 + -40), f3.d);
    f0.d = (f0.d - f9.d);
    f2.d = (f1.d * f2.d);
    f1.d = (f1.d * f8.d);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 8u, (r7 + -48), f2.d);
    f0.d = (f1.d * f0.d);
    f1.d = (f1.d * f8.d);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 0u, (r7 + -56), f0.d);
    r7 = (r7 + -64);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010EF74;
    }
}

loc_8010F084:
{
    r5_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r5 = (r5_rot_10 & -4);
    r6 = (r1 + 16);
    r4_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
    r4 = (r4_rot_17 & -8);
    r7 = (r1 + 96);
    r0 = (r3 + 1);
    r6 = (r6 + r5);
    r7 = (r7 + r4);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -648));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -696));
    ctr = r0;
}

loc_8010F0B0:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(0))) {
        goto loc_8010F0E0;
    }
}

loc_8010F0B4:
{
    r0 = MemoryInline::FlatRead32(r6);
    r6 = (r6 + -4);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 588), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 584));
    f2.d = (f2.d - f3.d);
    f2.d = (f1.d * f2.d);
    f1.d = (f1.d * f0.d);
    MemoryInline::FlatWriteFloat64(r7, f2.d);
    r7 = (r7 + -8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F0B4;
    }
}

loc_8010F0E0:
{
    r0 = (r23 + 1);
    r8 = r23;
    r4 = (r1 + 256);
    r3_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r3 = (r3_rot_19 & -8);
    r5 = 0x802E0000u;
    ctr = r0;
}

loc_8010F0FC:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(0))) {
        goto loc_8010F15C;
    }
}

loc_8010F100:
{
    r6 = (r1 + 96);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -704));
    r6 = (r6 + r3);
    r7 = (r5 + -5120);
    r0 = (r23 - r8);
    r9 = 0;
    goto loc_8010F138;
}

loc_8010F11C:
{
    f1.d = MemoryInline::FlatReadFloat64(r7);
    r7 = (r7 + 8);
    f0.d = MemoryInline::FlatReadFloat64(r6);
    r6 = (r6 + 8);
    r9 = (r9 + 1);
    f0.d = (f1.d * f0.d);
    f2.d = (f2.d + f0.d);
}

loc_8010F138:
{
}

loc_8010F13C:
{
    if ((static_cast<int32_t>(r9) > static_cast<int32_t>(r21))) {
        goto loc_8010F148;
    }
}

loc_8010F140:
{
}

loc_8010F144:
{
    if ((static_cast<int32_t>(r9) <= static_cast<int32_t>(r0))) {
        goto loc_8010F11C;
    }
}

loc_8010F148:
{
    r0_rot_37 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_37 & -8);
    r3 = (r3 + -8);
    addr_stfdx_8010F150_loc_0 = (r4 + r0);
    MemoryInline::FlatWriteFloat64(addr_stfdx_8010F150_loc_0, f2.d);
    r8 = (r8 + -1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F100;
    }
}

loc_8010F15C:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r3 + -1);
}

loc_8010F168:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_8010F290;
    }
}

loc_8010F16C:
{
    r0 = (r3 | r3);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F180;
    }
}

loc_8010F174:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8010F178:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010F508;
    }
}

loc_8010F17C:
{
    goto loc_8010F930;
}

loc_8010F180:
{
}

loc_8010F184:
{
    f6.d = MemoryInline::FlatReadFloat64((r2 + -704));
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(0))) {
        goto loc_8010F278;
    }
}

loc_8010F18C:
{
    r0 = (r23 + 1);
}

loc_8010F194:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_8010F24C;
    }
}

loc_8010F198:
{
}

loc_8010F19C:
{
    r3 = 0;
    r0 = 0;
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(-1))) {
        goto loc_8010F1AC;
    }
}

loc_8010F1A8:
{
    r0 = 1;
}

loc_8010F1AC:
{
}

loc_8010F1B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F1DC;
    }
}

loc_8010F1B4:
{
    r0 = (r23 & -2147483648);
}

loc_8010F1B8:
{
    r4 = 1;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010F1D0;
    }
}

loc_8010F1C0:
{
    r0 = (r23 + 1);
    r0 = (r0 & -2147483648);
}

loc_8010F1C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F1D0;
    }
}

loc_8010F1CC:
{
    r4 = 0;
}

loc_8010F1D0:
{
}

loc_8010F1D4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010F1DC;
    }
}

loc_8010F1D8:
{
    r3 = 1;
}

loc_8010F1DC:
{
}

loc_8010F1E0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010F24C;
    }
}

loc_8010F1E4:
{
    r3_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r3 = (r3_rot_31 & -8);
    r4 = (r1 + 256);
    r0_rot_49 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(29));
    r0 = (r0_rot_49 & 536870911);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F1FC:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(8))) {
        goto loc_8010F24C;
    }
}

loc_8010F200:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r4 + -56), 0, 64u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 56u, r4);
    r23 = (r23 + -8);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 48u, (r4 + -8));
    f6.d = (f6.d + f1.d);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 40u, (r4 + -16));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 32u, (r4 + -24));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 24u, (r4 + -32));
    f6.d = (f6.d + f0.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 16u, (r4 + -40));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 8u, (r4 + -48));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_4, 0u, (r4 + -56));
    r4 = (r4 + -64);
    f6.d = (f6.d + f5.d);
    f6.d = (f6.d + f4.d);
    f6.d = (f6.d + f3.d);
    f6.d = (f6.d + f2.d);
    f6.d = (f6.d + f1.d);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F200;
    }
}

loc_8010F24C:
{
    r3_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r3 = (r3_rot_33 & -8);
    r4 = (r1 + 256);
    r0 = (r23 + 1);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F264:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(0))) {
        goto loc_8010F278;
    }
}

loc_8010F268:
{
    f0.d = MemoryInline::FlatReadFloat64(r4);
    r4 = (r4 + -8);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F268;
    }
}

loc_8010F278:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r18), static_cast<int32_t>(0));
}

loc_8010F27C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010F284;
    }
}

loc_8010F280:
{
    goto loc_8010F288;
}

loc_8010F284:
{
    f6.d = (-(f6.d));
}

loc_8010F288:
{
    MemoryInline::FlatWriteFloat64(r17, f6.d);
    goto loc_8010F930;
}

loc_8010F290:
{
}

loc_8010F294:
{
    f6.d = MemoryInline::FlatReadFloat64((r2 + -704));
    r5 = r23;
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(0))) {
        goto loc_8010F38C;
    }
}

loc_8010F2A0:
{
    r0 = (r23 + 1);
}

loc_8010F2A8:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_8010F360;
    }
}

loc_8010F2AC:
{
}

loc_8010F2B0:
{
    r3 = 0;
    r0 = 0;
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(-1))) {
        goto loc_8010F2C0;
    }
}

loc_8010F2BC:
{
    r0 = 1;
}

loc_8010F2C0:
{
}

loc_8010F2C4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F2F0;
    }
}

loc_8010F2C8:
{
    r0 = (r23 & -2147483648);
}

loc_8010F2CC:
{
    r4 = 1;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010F2E4;
    }
}

loc_8010F2D4:
{
    r0 = (r23 + 1);
    r0 = (r0 & -2147483648);
}

loc_8010F2DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F2E4;
    }
}

loc_8010F2E0:
{
    r4 = 0;
}

loc_8010F2E4:
{
}

loc_8010F2E8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010F2F0;
    }
}

loc_8010F2EC:
{
    r3 = 1;
}

loc_8010F2F0:
{
}

loc_8010F2F4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010F360;
    }
}

loc_8010F2F8:
{
    r3_rot_35 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r3 = (r3_rot_35 & -8);
    r4 = (r1 + 256);
    r0_rot_52 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(29));
    r0 = (r0_rot_52 & 536870911);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F310:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(8))) {
        goto loc_8010F360;
    }
}

loc_8010F314:
{
    guest_range_5 = MemoryInline::ResolveRangeHost((r4 + -56), 0, 64u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 56u, r4);
    r5 = (r5 + -8);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 48u, (r4 + -8));
    f6.d = (f6.d + f1.d);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 40u, (r4 + -16));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 32u, (r4 + -24));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 24u, (r4 + -32));
    f6.d = (f6.d + f0.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 16u, (r4 + -40));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 8u, (r4 + -48));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_5, 0u, (r4 + -56));
    r4 = (r4 + -64);
    f6.d = (f6.d + f5.d);
    f6.d = (f6.d + f4.d);
    f6.d = (f6.d + f3.d);
    f6.d = (f6.d + f2.d);
    f6.d = (f6.d + f1.d);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F314;
    }
}

loc_8010F360:
{
    r3_rot_37 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r3 = (r3_rot_37 & -8);
    r4 = (r1 + 256);
    r0 = (r5 + 1);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F378:
{
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(0))) {
        goto loc_8010F38C;
    }
}

loc_8010F37C:
{
    f0.d = MemoryInline::FlatReadFloat64(r4);
    r4 = (r4 + -8);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F37C;
    }
}

loc_8010F38C:
{
}

loc_8010F390:
{
    if ((static_cast<int32_t>(r18) != static_cast<int32_t>(0))) {
        goto loc_8010F39C;
    }
}

loc_8010F394:
{
    f1.d = f6.d;
    goto loc_8010F3A0;
}

loc_8010F39C:
{
    f1.d = (-(f6.d));
}

loc_8010F3A0:
{
    f0.d = MemoryInline::FlatReadFloat64((r1 + 256));
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r23), static_cast<int32_t>(1));
}

loc_8010F3A8:
{
    MemoryInline::FlatWriteFloat64(r17, f1.d);
    r8 = 1;
    f6.d = (f0.d - f6.d);
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010F4F0;
    }
}

loc_8010F3B8:
{
}

loc_8010F3BC:
{
    r4 = (r23 + -8);
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(8))) {
        goto loc_8010F4C0;
    }
}

loc_8010F3C4:
{
    r5 = 0;
    r6 = 0;
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010F3E8;
    }
}

loc_8010F3D4:
{
    r3 = 0x80000000u;
    r0 = (r3 + -2);
}

loc_8010F3E0:
{
    if ((static_cast<int32_t>(r23) > static_cast<int32_t>(r0))) {
        goto loc_8010F3E8;
    }
}

loc_8010F3E4:
{
    r7 = 1;
}

loc_8010F3E8:
{
}

loc_8010F3EC:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_8010F424;
    }
}

loc_8010F3F0:
{
    r7 = (r23 & -2147483648);
    r3 = 1;
    r0 = (r7 + -2147483648);
}

loc_8010F400:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010F418;
    }
}

loc_8010F404:
{
    r0 = (r23 + -1);
    r0 = (r0 & -2147483648);
}

loc_8010F410:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(r0))) {
        goto loc_8010F418;
    }
}

loc_8010F414:
{
    r3 = 0;
}

loc_8010F418:
{
}

loc_8010F41C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010F424;
    }
}

loc_8010F420:
{
    r6 = 1;
}

loc_8010F424:
{
}

loc_8010F428:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8010F454;
    }
}

loc_8010F42C:
{
    r0 = (r23 + -1);
    r3 = 1;
    r0 = (r0 & -2147483648);
}

loc_8010F438:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010F448;
    }
}

loc_8010F43C:
{
    r0 = (r23 & -2147483648);
}

loc_8010F440:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F448;
    }
}

loc_8010F444:
{
    r3 = 0;
}

loc_8010F448:
{
}

loc_8010F44C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010F454;
    }
}

loc_8010F450:
{
    r5 = 1;
}

loc_8010F454:
{
}

loc_8010F458:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010F4C0;
    }
}

loc_8010F45C:
{
    r0 = (r4 + 7);
    r3 = (r1 + 264);
    r0_rot_55 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_55 & 536870911);
    ctr = r0;
}

loc_8010F470:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(1))) {
        goto loc_8010F4C0;
    }
}

loc_8010F474:
{
    guest_range_6 = MemoryInline::ResolveRangeHost(r3, 0, 64u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 0u, r3);
    r8 = (r8 + 8);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 8u, (r3 + 8));
    f6.d = (f6.d + f1.d);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 16u, (r3 + 16));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 24u, (r3 + 24));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 32u, (r3 + 32));
    f6.d = (f6.d + f0.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 40u, (r3 + 40));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 48u, (r3 + 48));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r3 + 56));
    r3 = (r3 + 64);
    f6.d = (f6.d + f5.d);
    f6.d = (f6.d + f4.d);
    f6.d = (f6.d + f3.d);
    f6.d = (f6.d + f2.d);
    f6.d = (f6.d + f1.d);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F474;
    }
}

loc_8010F4C0:
{
    r0 = (r23 + 1);
    r3_rot_39 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(3));
    r3 = (r3_rot_39 & -8);
    r4 = (r1 + 256);
    r0 = (r0 - r8);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F4DC:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r23))) {
        goto loc_8010F4F0;
    }
}

loc_8010F4E0:
{
    f0.d = MemoryInline::FlatReadFloat64(r4);
    r4 = (r4 + 8);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F4E0;
    }
}

loc_8010F4F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r18), static_cast<int32_t>(0));
}

loc_8010F4F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010F4FC;
    }
}

loc_8010F4F8:
{
    goto loc_8010F500;
}

loc_8010F4FC:
{
    f6.d = (-(f6.d));
}

loc_8010F500:
{
    MemoryInline::FlatWriteFloat64((r17 + 8), f6.d);
    goto loc_8010F930;
}

loc_8010F508:
{
}

loc_8010F50C:
{
    r5 = r23;
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(0))) {
        goto loc_8010F63C;
    }
}

loc_8010F514:
{
}

loc_8010F518:
{
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(8))) {
        goto loc_8010F604;
    }
}

loc_8010F51C:
{
}

loc_8010F520:
{
    r0 = 0;
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(-1))) {
        goto loc_8010F52C;
    }
}

loc_8010F528:
{
    r0 = 1;
}

loc_8010F52C:
{
}

loc_8010F530:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F604;
    }
}

loc_8010F534:
{
    r0 = (r23 + -1);
    r3_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r3 = (r3_rot_20 & -8);
    r4 = (r1 + 256);
    r0_rot_39 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_39 & 536870911);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F550:
{
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(8))) {
        goto loc_8010F604;
    }
}

loc_8010F554:
{
    f0.d = MemoryInline::FlatReadFloat64((r4 + -8));
    r5 = (r5 + -8);
    f1.d = MemoryInline::FlatReadFloat64(r4);
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64(r4, f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -16));
    f1.d = (f0.d + f2.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f2.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -8), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -24));
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -16), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -32));
    f1.d = (f0.d + f2.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f2.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -24), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -40));
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -32), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -48));
    f1.d = (f0.d + f2.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f2.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -40), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -56));
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -48), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -64));
    f1.d = (f0.d + f2.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f2.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -56), f0.d);
    r4 = (r4 + -64);
    MemoryInline::FlatWriteFloat64(r4, f1.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F554;
    }
}

loc_8010F604:
{
    r0_rot_41 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r0 = (r0_rot_41 & -8);
    r3 = (r1 + 256);
    r3 = (r3 + r0);
    ctr = r5;
}

loc_8010F618:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_8010F63C;
    }
}

loc_8010F61C:
{
    f0.d = MemoryInline::FlatReadFloat64((r3 + -8));
    f1.d = MemoryInline::FlatReadFloat64(r3);
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    r3 = (r3 + -8);
    MemoryInline::FlatWriteFloat64(r3, f2.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F61C;
    }
}

loc_8010F63C:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r23), static_cast<int32_t>(1));
}

loc_8010F640:
{
    r6 = r23;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_8010F7B4;
    }
}

loc_8010F648:
{
    r0 = (r23 + -1);
}

loc_8010F650:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_8010F778;
    }
}

loc_8010F654:
{
    r3 = 0;
    r0 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010F664;
    }
}

loc_8010F660:
{
    r0 = 1;
}

loc_8010F664:
{
}

loc_8010F668:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F6A0;
    }
}

loc_8010F66C:
{
    r5 = (r23 & -2147483648);
    r4 = 1;
    r0 = (r5 + -2147483648);
}

loc_8010F67C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010F694;
    }
}

loc_8010F680:
{
    r0 = (r23 + -1);
    r0 = (r0 & -2147483648);
}

loc_8010F68C:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(r0))) {
        goto loc_8010F694;
    }
}

loc_8010F690:
{
    r4 = 0;
}

loc_8010F694:
{
}

loc_8010F698:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010F6A0;
    }
}

loc_8010F69C:
{
    r3 = 1;
}

loc_8010F6A0:
{
}

loc_8010F6A4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010F778;
    }
}

loc_8010F6A8:
{
    r0 = (r23 + -2);
    r3_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r3 = (r3_rot_23 & -8);
    r4 = (r1 + 256);
    r0_rot_43 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_43 & 536870911);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F6C4:
{
    if ((static_cast<int32_t>(r23) <= static_cast<int32_t>(9))) {
        goto loc_8010F778;
    }
}

loc_8010F6C8:
{
    f0.d = MemoryInline::FlatReadFloat64((r4 + -8));
    r6 = (r6 + -8);
    f1.d = MemoryInline::FlatReadFloat64(r4);
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64(r4, f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -16));
    f1.d = (f0.d + f2.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f2.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -8), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -24));
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -16), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -32));
    f1.d = (f0.d + f2.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f2.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -24), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -40));
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -32), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -48));
    f1.d = (f0.d + f2.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f2.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -40), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -56));
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -48), f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r4 + -64));
    f1.d = (f0.d + f2.d);
    f0.d = (f0.d - f1.d);
    f0.d = (f2.d + f0.d);
    MemoryInline::FlatWriteFloat64((r4 + -56), f0.d);
    r4 = (r4 + -64);
    MemoryInline::FlatWriteFloat64(r4, f1.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F6C8;
    }
}

loc_8010F778:
{
    r3_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r3 = (r3_rot_25 & -8);
    r4 = (r1 + 256);
    r0 = (r6 + -1);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F790:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(1))) {
        goto loc_8010F7B4;
    }
}

loc_8010F794:
{
    f0.d = MemoryInline::FlatReadFloat64((r4 + -8));
    f1.d = MemoryInline::FlatReadFloat64(r4);
    f2.d = (f0.d + f1.d);
    f0.d = (f0.d - f2.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64(r4, f0.d);
    r4 = (r4 + -8);
    MemoryInline::FlatWriteFloat64(r4, f2.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F794;
    }
}

loc_8010F7B4:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r23), static_cast<int32_t>(2));
}

loc_8010F7B8:
{
    f6.d = MemoryInline::FlatReadFloat64((r2 + -704));
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010F8F0;
    }
}

loc_8010F7C0:
{
    r0 = (r23 + -1);
}

loc_8010F7C8:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_8010F8C4;
    }
}

loc_8010F7CC:
{
    r3 = 0;
    r4 = 0;
    r0 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_8010F7E0;
    }
}

loc_8010F7DC:
{
    r0 = 1;
}

loc_8010F7E0:
{
}

loc_8010F7E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F81C;
    }
}

loc_8010F7E8:
{
    r6 = (r23 & -2147483648);
    r5 = 1;
    r0 = (r6 + -2147483648);
}

loc_8010F7F8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010F810;
    }
}

loc_8010F7FC:
{
    r0 = (r23 + -2);
    r0 = (r0 & -2147483648);
}

loc_8010F808:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(r0))) {
        goto loc_8010F810;
    }
}

loc_8010F80C:
{
    r5 = 0;
}

loc_8010F810:
{
}

loc_8010F814:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8010F81C;
    }
}

loc_8010F818:
{
    r4 = 1;
}

loc_8010F81C:
{
}

loc_8010F820:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010F850;
    }
}

loc_8010F824:
{
    r0 = (r23 + -2);
    r4 = 1;
    r0 = (r0 & -2147483648);
}

loc_8010F830:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010F844;
    }
}

loc_8010F834:
{
    r0 = (r23 + -1);
    r0 = (r0 & -2147483648);
}

loc_8010F83C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010F844;
    }
}

loc_8010F840:
{
    r4 = 0;
}

loc_8010F844:
{
}

loc_8010F848:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010F850;
    }
}

loc_8010F84C:
{
    r3 = 1;
}

loc_8010F850:
{
}

loc_8010F854:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8010F8C4;
    }
}

loc_8010F858:
{
    r0 = (r23 + -2);
    r3_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r3 = (r3_rot_27 & -8);
    r4 = (r1 + 256);
    r0_rot_46 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_46 & 536870911);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F874:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(10))) {
        goto loc_8010F8C4;
    }
}

loc_8010F878:
{
    guest_range_7 = MemoryInline::ResolveRangeHost((r4 + -56), 0, 64u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 56u, r4);
    r23 = (r23 + -8);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 48u, (r4 + -8));
    f6.d = (f6.d + f1.d);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 40u, (r4 + -16));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 32u, (r4 + -24));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 24u, (r4 + -32));
    f6.d = (f6.d + f0.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 16u, (r4 + -40));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 8u, (r4 + -48));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_7, 0u, (r4 + -56));
    r4 = (r4 + -64);
    f6.d = (f6.d + f5.d);
    f6.d = (f6.d + f4.d);
    f6.d = (f6.d + f3.d);
    f6.d = (f6.d + f2.d);
    f6.d = (f6.d + f1.d);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F878;
    }
}

loc_8010F8C4:
{
    r3_rot_29 = PpcRotl32Inline(static_cast<uint32_t>(r23), static_cast<uint32_t>(3));
    r3 = (r3_rot_29 & -8);
    r4 = (r1 + 256);
    r0 = (r23 + -1);
    r4 = (r4 + r3);
    ctr = r0;
}

loc_8010F8DC:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(2))) {
        goto loc_8010F8F0;
    }
}

loc_8010F8E0:
{
    f0.d = MemoryInline::FlatReadFloat64(r4);
    r4 = (r4 + -8);
    f6.d = (f6.d + f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010F8E0;
    }
}

loc_8010F8F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r18), static_cast<int32_t>(0));
}

loc_8010F8F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010F910;
    }
}

loc_8010F8F8:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 256));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 264));
    MemoryInline::FlatWriteFloat64(r17, f1.d);
    MemoryInline::FlatWriteFloat64((r17 + 8), f0.d);
    MemoryInline::FlatWriteFloat64((r17 + 16), f6.d);
    goto loc_8010F930;
}

loc_8010F910:
{
    f2.d = MemoryInline::FlatReadFloat64((r1 + 256));
    f0.d = (-(f6.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 264));
    f2.d = (-(f2.d));
    MemoryInline::FlatWriteFloat64((r17 + 16), f0.d);
    f0.d = (-(f1.d));
    MemoryInline::FlatWriteFloat64(r17, f2.d);
    MemoryInline::FlatWriteFloat64((r17 + 8), f0.d);
}

loc_8010F930:
{
    r11 = (r1 + 880);
    r3 = (r20 & 7);
    // inline leaf 0x80103FE0 (10 guest instruction(s))
    guest_range_8 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    f23.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 0u, (r11 + -72));
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 8u, (r11 + -64));
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 16u, (r11 + -56));
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 24u, (r11 + -48));
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 32u, (r11 + -40));
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 40u, (r11 + -32));
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 48u, (r11 + -24));
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 56u, (r11 + -16));
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_8, 64u, (r11 + -8));
    // end of inlined leaf 0x80103FE0
    guest_range_14 = MemoryInline::ResolveRangeHost((r1 + 736), 0, 152u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_14, 0u, (r1 + 736));
            r15 = MemoryInline::ReadResolved32(guest_range_14, 4u, (r1 + 740));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_14, 8u, (r1 + 744));
            r17 = MemoryInline::ReadResolved32(guest_range_14, 12u, (r1 + 748));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_14, 16u, (r1 + 752));
            r19 = MemoryInline::ReadResolved32(guest_range_14, 20u, (r1 + 756));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_14, 24u, (r1 + 760));
            r21 = MemoryInline::ReadResolved32(guest_range_14, 28u, (r1 + 764));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_14, 32u, (r1 + 768));
            r23 = MemoryInline::ReadResolved32(guest_range_14, 36u, (r1 + 772));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_14, 40u, (r1 + 776));
            r25 = MemoryInline::ReadResolved32(guest_range_14, 44u, (r1 + 780));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_14, 48u, (r1 + 784));
            r27 = MemoryInline::ReadResolved32(guest_range_14, 52u, (r1 + 788));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_14, 56u, (r1 + 792));
            r29 = MemoryInline::ReadResolved32(guest_range_14, 60u, (r1 + 796));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_14, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_14, 64u, (r1 + 800));
            r31 = MemoryInline::ReadResolved32(guest_range_14, 68u, (r1 + 804));
        }
    }
    r0 = MemoryInline::ReadResolved32(guest_range_14, 148u, (r1 + 884));
    ctx->lr = r0;
    r1 = (r1 + 880);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[23] = f23;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003FF fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8010F950.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010F950(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010F950;

loc_8010F950:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 1044381696;
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 & 2147483647);
}

loc_8010F968:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010F984;
    }
}

loc_8010F96C:
{
    f0.d = PPC_Fctiwz(f1.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010F97C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010F984;
    }
}

loc_8010F980:
{
    goto loc_8010FA08;
}

loc_8010F984:
{
    f7.d = (f1.d * f1.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -640), 0, 56u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -608));
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + -616));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010F994:
{
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -624));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -632));
    f6.d = (f0.d * f7.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -640));
    f8.d = (f7.d * f1.d);
    f5.d = (f5.d + f6.d);
    f5.d = (f7.d * f5.d);
    f4.d = (f4.d + f5.d);
    f4.d = (f7.d * f4.d);
    f3.d = (f3.d + f4.d);
    f3.d = (f7.d * f3.d);
    f0.d = (f0.d + f3.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010F9E0;
    }
}

loc_8010F9C8:
{
    f2.d = (f7.d * f0.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r2 + -600));
    f0.d = (f0.d + f2.d);
    f0.d = (f8.d * f0.d);
    f1.d = (f1.d + f0.d);
    goto loc_8010FA08;
}

loc_8010F9E0:
{
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r2 + -592));
    f3.d = (f8.d * f0.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r2 + -600));
    f4.d = (f4.d * f2.d);
    f0.d = (f0.d * f8.d);
    f3.d = (f4.d - f3.d);
    f3.d = (f7.d * f3.d);
    f2.d = (f3.d - f2.d);
    f0.d = (f2.d - f0.d);
    f1.d = (f1.d - f0.d);
}

loc_8010FA08:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000F gpr_write=0x00000013 gpr_return=0x00000010 fpr_read=0x000001FF fpr_write=0x000001FF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010FA10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010FA10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    double leaf_stack_saved_f30_entry = 0.0;
    double leaf_stack_saved_f31_entry = 0.0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010FA10;

loc_8010FA10:
{
    leaf_stack_saved_f30_entry = f30.d;
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r0 = 1043333120;
    r8 = MemoryInline::FlatRead32((r1 + 8));
    r7 = (r8 & 2147483647);
}

loc_8010FA38:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(r0))) {
        goto loc_8010FA8C;
    }
}

loc_8010FA3C:
{
    f0.d = PPC_Fctiwz(f1.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
}

loc_8010FA4C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010FA8C;
    }
}

loc_8010FA50:
{
    r4 = (r3 + 1);
    r0 = MemoryInline::FlatRead32((r1 + 12));
    r4 = (r4 | r7);
    r0 = (r4 | r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010FA74;
    }
}

loc_8010FA64:
{
    f1.d = std::fabs(f1.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -584));
    f1.d = (f0.d / f1.d);
    goto loc_8010FC48;
}

loc_8010FA74:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_8010FA78:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010FA80;
    }
}

loc_8010FA7C:
{
    goto loc_8010FC48;
}

loc_8010FA80:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -576));
    f1.d = (f0.d / f1.d);
    goto loc_8010FC48;
}

loc_8010FA8C:
{
    r4 = 1072037888;
    r0 = (r4 + -27608);
}

loc_8010FA98:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(r0))) {
        goto loc_8010FAC4;
    }
}

loc_8010FA9C:
{
}

loc_8010FAA0:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_8010FAAC;
    }
}

loc_8010FAA4:
{
    f1.d = (-(f1.d));
    f2.d = (-(f2.d));
}

loc_8010FAAC:
{
    f3.d = MemoryInline::FlatReadFloat64((r2 + -568));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -560));
    f1.d = (f3.d - f1.d);
    f0.d = (f0.d - f2.d);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -552));
    f1.d = (f1.d + f0.d);
}

loc_8010FAC4:
{
    f0.d = (f1.d * f1.d);
    r6 = 0x802E0000u;
    r5 = (r6 + -5056);
    r4 = 1072037888;
    r0 = (r4 + -27608);
    guest_range_0 = MemoryInline::ResolveRangeHost((r5 + 8), 0, 96u, true, false);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r5 + 96));
    f3.d = (f0.d * f0.d);
    f8.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r5 + 88));
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r5 + 80));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r0));
}

loc_8010FAEC:
{
    f10.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 64u, (r5 + 72));
    f4.d = (f0.d * f1.d);
    f7.d = (f3.d * f5.d);
    f5.d = MemoryInline::FlatReadFloat64((r6 + -5056));
    f9.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r5 + 64));
    f11.d = (f3.d * f8.d);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r5 + 56));
    f8.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r5 + 48));
    f6.d = (f6.d + f7.d);
    f13.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r5 + 40));
    f30.d = (f10.d + f11.d);
    f7.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r5 + 32));
    f5.d = (f5.d * f4.d);
    f12.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r5 + 24));
    f10.d = (f3.d * f6.d);
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r5 + 16));
    f11.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r5 + 8));
    f30.d = (f3.d * f30.d);
    f9.d = (f9.d + f10.d);
    f10.d = (f31.d + f30.d);
    f9.d = (f3.d * f9.d);
    f10.d = (f3.d * f10.d);
    f8.d = (f8.d + f9.d);
    f9.d = (f13.d + f10.d);
    f8.d = (f3.d * f8.d);
    f9.d = (f3.d * f9.d);
    f7.d = (f7.d + f8.d);
    f8.d = (f12.d + f9.d);
    f7.d = (f3.d * f7.d);
    f8.d = (f3.d * f8.d);
    f3.d = (f6.d + f7.d);
    f6.d = (f11.d + f8.d);
    f3.d = (f0.d * f3.d);
    f3.d = (f6.d + f3.d);
    f3.d = (f4.d * f3.d);
    f3.d = (f2.d + f3.d);
    f0.d = (f0.d * f3.d);
    f6.d = (f2.d + f0.d);
    f6.d = (f6.d + f5.d);
    f4.d = (f1.d + f6.d);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010FBF0;
    }
}

loc_8010FB90:
{
    r4 = 1127219200;
    r0 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & 2);
    f5.d = MemoryInline::FlatReadFloat64((r2 + -536));
    r0_subfic_ra_1 = r0;
    r0 = (1 - r0_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(1) >= static_cast<uint32_t>(r0_subfic_ra_1) ? 1u : 0u) << 29);
    MemoryInline::FlatWriteRam32((r1 + 32), r4);
    r0 = (r0 ^ -2147483648);
    f3.d = (f4.d * f4.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -544));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f7.d = (f2.d - f5.d);
    MemoryInline::FlatWriteRam32((r1 + 40), r4);
    f2.d = (f4.d + f7.d);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f4.d = (f4.d - f5.d);
    f2.d = (f3.d / f2.d);
    f2.d = (f2.d - f6.d);
    f1.d = (f1.d - f2.d);
    f0.d = (f0.d * f1.d);
    f0.d = (f7.d - f0.d);
    f1.d = (f4.d * f0.d);
    goto loc_8010FC48;
}

loc_8010FBF0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_8010FBF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010FC00;
    }
}

loc_8010FBF8:
{
    f1.d = f4.d;
    goto loc_8010FC48;
}

loc_8010FC00:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -576));
    r0 = 0;
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f4.d);
    f5.d = (f0.d / f4.d);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -584));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f5.d);
    f0.d = (f4.d - f1.d);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = (f6.d - f0.d);
    f1.d = (f3.d * f4.d);
    f0.d = (f3.d * f0.d);
    f1.d = (f2.d + f1.d);
    f0.d = (f1.d + f0.d);
    f0.d = (f5.d * f0.d);
    f1.d = (f3.d + f0.d);
}

loc_8010FC48:
{
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = leaf_stack_saved_f31_entry;
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = leaf_stack_saved_f30_entry;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001FF gpr_write=0x000001F3 gpr_return=0x00000010 fpr_read=0xC0003FFF fpr_write=0xC0003FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8010FC60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010FC60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfdx_8010FE64_loc_0 = 0;
    uint32_t addr_lfdx_8010FE70_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010FC60;

loc_8010FC60:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r5 = 0x802E0000u;
    r0 = 1141899264;
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r5 = (r5 + -4952);
    r6 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r6 & 2147483647);
}

loc_8010FC80:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010FCA0;
    }
}

loc_8010FC84:
{
    r0 = 1071382528;
}

loc_8010FC8C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010FD24;
    }
}

loc_8010FC90:
{
    r0 = 1042284544;
}

loc_8010FC98:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010FD1C;
    }
}

loc_8010FC9C:
{
    goto loc_8010FD04;
}

loc_8010FCA0:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8010FCA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010FCB4;
    }
}

loc_8010FCAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010FCC0;
    }
}

loc_8010FCB0:
{
    goto loc_8010FCC8;
}

loc_8010FCB4:
{
    r0 = MemoryInline::FlatRead32((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010FCBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010FCC8;
    }
}

loc_8010FCC0:
{
    f1.d = (f1.d + f1.d);
    goto loc_8010FE88;
}

loc_8010FCC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8010FCCC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010FCE8;
    }
}

loc_8010FCD0:
{
    r4 = (r5 + 0);
    r3 = (r5 + 32);
    f1.d = MemoryInline::FlatReadFloat64((r4 + 24));
    f0.d = MemoryInline::FlatReadFloat64((r3 + 24));
    f1.d = (f1.d + f0.d);
    goto loc_8010FE88;
}

loc_8010FCE8:
{
    r4 = (r5 + 0);
    r3 = (r5 + 32);
    f1.d = MemoryInline::FlatReadFloat64((r4 + 24));
    f0.d = MemoryInline::FlatReadFloat64((r3 + 24));
    f1.d = (-(f1.d));
    f1.d = (f1.d - f0.d);
    goto loc_8010FE88;
}

loc_8010FD04:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -528));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -520));
    f2.d = (f2.d + f1.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8010FD14:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010FD1C;
    }
}

loc_8010FD18:
{
    goto loc_8010FE88;
}

loc_8010FD1C:
{
    r0 = -1;
    goto loc_8010FDB4;
}

loc_8010FD24:
{
    r0 = 1072889856;
    f3.d = std::fabs(f1.d);
}

loc_8010FD30:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010FD78;
    }
}

loc_8010FD34:
{
    r0 = 1072037888;
}

loc_8010FD3C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010FD60;
    }
}

loc_8010FD40:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -512));
    r0 = 0;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -520));
    f2.d = (f0.d * f3.d);
    f0.d = (f0.d + f3.d);
    f1.d = (f2.d - f1.d);
    f1.d = (f1.d / f0.d);
    goto loc_8010FDB4;
}

loc_8010FD60:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -520));
    r0 = 1;
    f1.d = (f3.d - f0.d);
    f0.d = (f0.d + f3.d);
    f1.d = (f1.d / f0.d);
    goto loc_8010FDB4;
}

loc_8010FD78:
{
    r3 = 1074003968;
    r0 = (r3 + -32768);
}

loc_8010FD84:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010FDA8;
    }
}

loc_8010FD88:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -504));
    r0 = 2;
    f0.d = MemoryInline::FlatReadFloat64((r2 + -520));
    f1.d = (f2.d * f3.d);
    f2.d = (f3.d - f2.d);
    f0.d = (f0.d + f1.d);
    f1.d = (f2.d / f0.d);
    goto loc_8010FDB4;
}

loc_8010FDA8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -496));
    r0 = 3;
    f1.d = (f0.d / f3.d);
}

loc_8010FDB4:
{
    f0.d = (f1.d * f1.d);
    r3 = (r5 + 64);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 8), 0, 80u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r3 + 80));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010FDC4:
{
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 64u, (r3 + 72));
    f11.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r3 + 64));
    f13.d = (f0.d * f0.d);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r3 + 56));
    f10.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r3 + 48));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r3 + 40));
    f9.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r3 + 32));
    f12.d = (f13.d * f3.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r3 + 24));
    f6.d = (f13.d * f2.d);
    f8.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r3 + 16));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r3 + 8));
    f11.d = (f11.d + f12.d);
    f7.d = MemoryInline::FlatReadFloat64((r5 + 64));
    f5.d = (f5.d + f6.d);
    f6.d = (f13.d * f11.d);
    f5.d = (f13.d * f5.d);
    f6.d = (f10.d + f6.d);
    f4.d = (f4.d + f5.d);
    f5.d = (f13.d * f6.d);
    f4.d = (f13.d * f4.d);
    f5.d = (f9.d + f5.d);
    f3.d = (f3.d + f4.d);
    f4.d = (f13.d * f5.d);
    f3.d = (f13.d * f3.d);
    f4.d = (f8.d + f4.d);
    f2.d = (f2.d + f3.d);
    f3.d = (f13.d * f4.d);
    f4.d = (f13.d * f2.d);
    f2.d = (f7.d + f3.d);
    f0.d = (f0.d * f2.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010FE54;
    }
}

loc_8010FE44:
{
    f0.d = (f0.d + f4.d);
    f0.d = (f1.d * f0.d);
    f1.d = (f1.d - f0.d);
    goto loc_8010FE88;
}

loc_8010FE54:
{
    f0.d = (f0.d + f4.d);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = (r5 + 32);
    r4 = (r5 + 0);
    addr_lfdx_8010FE64_loc_0 = (r3 + r0);
    f2.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010FE64_loc_0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8010FE6C:
{
    f3.d = (f1.d * f0.d);
    addr_lfdx_8010FE70_loc_0 = (r4 + r0);
    f0.d = MemoryInline::FlatReadFloat64(addr_lfdx_8010FE70_loc_0);
    f2.d = (f3.d - f2.d);
    f1.d = (f2.d - f1.d);
    f1.d = (f0.d - f1.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010FE88;
    }
}

loc_8010FE84:
{
    f1.d = (-(f1.d));
}

loc_8010FE88:
{
    r1 = (r1 + 16);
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x00003FFF fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_8010FE90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010FE90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];

    goto loc_8010FE90;

loc_8010FE90:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f2.d);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 16));
    r0 = (r0 & -2147483648);
    r0_mrot_0 = (r3 & 2147483647);
    r0_mdest_0 = (r0 & -2147483648);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000002 gpr_write=0x0000000B gpr_return=0x00000008 fpr_read=0x00000006 fpr_write=0x00000002 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_8010FEBC.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010FEBC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010FEBC;

loc_8010FEBC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r3 = 1072234496;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -488));
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r3 + 8699);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 & 2147483647);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8010FEE4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010FEF0;
    }
}

loc_8010FEE8:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010E188u, func_8010E188, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    goto loc_8010FF74;
}

loc_8010FEF0:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8010FEF8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010FF04;
    }
}

loc_8010FEFC:
{
    f1.d = (f1.d - f1.d);
    goto loc_8010FF74;
}

loc_8010FF04:
{
    r3 = (r1 + 16);
    ctx->lr = 0x8010FF0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010DE04u, func_8010DE04, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010FF10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010FF28;
    }
}

loc_8010FF14:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8010FF18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010FF38;
    }
}

loc_8010FF1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8010FF20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010FF50;
    }
}

loc_8010FF24:
{
    goto loc_8010FF64;
}

loc_8010FF28:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010E188u, func_8010E188, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    goto loc_8010FF74;
}

loc_8010FF38:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r3 = 1;
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010F950u, func_8010F950, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f1.d = (-(f1.d));
    goto loc_8010FF74;
}

loc_8010FF50:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010E188u, func_8010E188, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f1.d = (-(f1.d));
    goto loc_8010FF74;
}

loc_8010FF64:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r3 = 1;
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010F950u, func_8010F950, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
}

loc_8010FF74:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003FF fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8010FF84.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010FF84(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010FF84;

loc_8010FF84:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r6 = MemoryInline::FlatRead32((r1 + 12));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(12));
    r3 = (r3_rot_0 & 2047);
    r7 = (r3 + -1023);
}

loc_8010FFA0:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(52))) {
        goto loc_8010FFB8;
    }
}

loc_8010FFA4:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r7), static_cast<int32_t>(20));
}

loc_8010FFA8:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_8011005C;
    }
}

loc_8010FFAC:
{
}

loc_8010FFB0:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(0))) {
        goto loc_80110004;
    }
}

loc_8010FFB4:
{
    goto loc_8010FFC4;
}

loc_8010FFB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(1024));
}

loc_8010FFBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80110050;
    }
}

loc_8010FFC0:
{
    goto loc_801100CC;
}

loc_8010FFC4:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -480));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -472));
    f1.d = (f2.d + f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8010FFD4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801100C0;
    }
}

loc_8010FFD8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010FFDC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010FFEC;
    }
}

loc_8010FFE0:
{
    r6 = 0;
    r5 = 0;
    goto loc_801100C0;
}

loc_8010FFEC:
{
    r0 = (r5 & 2147483647);
    r0 = (r0 | r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801100C0;
    }
}

loc_8010FFF8:
{
    r5 = -1074790400;
    r6 = 0;
    goto loc_801100C0;
}

loc_80110004:
{
    r3 = 1048576;
    r0 = (r3 + -1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r7) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = PPC_Sraw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r7));
    r0 = (r5 & r4);
    r0 = (r6 | r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110020;
    }
}

loc_8011001C:
{
    goto loc_801100CC;
}

loc_80110020:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -480));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -472));
    f1.d = (f2.d + f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80110030:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801100C0;
    }
}

loc_80110034:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80110038:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80110044;
    }
}

loc_8011003C:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r7) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = PPC_Sraw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r7));
    r5 = (r5 + r0);
}

loc_80110044:
{
    r5 = (r5 & ~r4);
    r6 = 0;
    goto loc_801100C0;
}

loc_80110050:
{
    f1.d = (f1.d + f1.d);
    goto loc_801100CC;
}

loc_8011005C:
{
    r0 = (r7 + -20);
    r3 = -1;
    r4 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r0 = (r6 & r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110074;
    }
}

loc_80110070:
{
    goto loc_801100CC;
}

loc_80110074:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -480));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -472));
    f1.d = (f2.d + f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80110084:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801100C0;
    }
}

loc_80110088:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8011008C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801100BC;
    }
}

loc_80110090:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_8011009C;
    }
}

loc_80110094:
{
    r5 = (r5 + 1);
    goto loc_801100BC;
}

loc_8011009C:
{
    r0 = (52 - r7);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(52) >= static_cast<uint32_t>(r7) ? 1u : 0u) << 29);
    r3 = 1;
    r0 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r0 = (r6 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
}

loc_801100B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801100B8;
    }
}

loc_801100B4:
{
    r5 = (r5 + 1);
}

loc_801100B8:
{
    r6 = r0;
}

loc_801100BC:
{
    r6 = (r6 & ~r4);
}

loc_801100C0:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    MemoryInline::FlatWriteRam32((r1 + 12), r6);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
}

loc_801100CC:
{
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000FF gpr_write=0x000000FB gpr_return=0x00000018 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
#line 1 "func_801100D4.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801100D4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801100D4;

loc_801100D4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r4 = 0;
    r0 = 2146435072;
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWrite32(r3, r4);
    r4 = (r5 & 2147483647);
    r6 = MemoryInline::FlatRead32((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801100F8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80110154;
    }
}

loc_801100FC:
{
    r0 = (r4 | r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110108;
    }
}

loc_80110104:
{
    goto loc_80110154;
}

loc_80110108:
{
    r0 = 1048576;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80110110:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80110130;
    }
}

loc_80110114:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -464));
    r0 = -54;
    MemoryInline::FlatWrite32(r3, r0);
    f1.d = (f1.d * f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r5 & 2147483647);
}

loc_80110130:
{
    r0 = (r5 & -2146435073);
    r5 = MemoryInline::FlatRead32(r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r4) >> 20);
    r0 = (r0 | 1071644672);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r4 = (r4 + r5);
    r0 = (r4 + -1022);
    MemoryInline::FlatWrite32(r3, r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
}

loc_80110154:
{
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x00000073 gpr_return=0x00000010 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_8011015C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011015C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011015C;

loc_8011015C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f31.d);
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 20), r31);
    r31 = r3;
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107BA4u, func_80107BA4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_80110184:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80110194;
    }
}

loc_80110188:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -456));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80110190:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011019C;
    }
}

loc_80110194:
{
    f1.d = f31.d;
    goto loc_801102B0;
}

loc_8011019C:
{
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r1 + 12));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(12));
    r4 = (r4_rot_0 & 2047);
}

loc_801101A8:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801101F4;
    }
}

loc_801101AC:
{
    r0 = (r5 & 2147483647);
    r0 = (r3 | r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801101C0;
    }
}

loc_801101B8:
{
    f1.d = f31.d;
    goto loc_801102B0;
}

loc_801101C0:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -448));
    r3 = -65536;
    r0 = (r3 + 15536);
    f31.d = (f31.d * f0.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_801101D4:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f31.d);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(12));
    r3 = (r3_rot_1 & 2047);
    r4 = (r3 + -54);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801101F4;
    }
}

loc_801101E8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -440));
    f1.d = (f0.d * f31.d);
    goto loc_801102B0;
}

loc_801101F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2047));
}

loc_801101F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110204;
    }
}

loc_801101FC:
{
    f1.d = (f31.d + f31.d);
    goto loc_801102B0;
}

loc_80110204:
{
    r4 = (r4 + r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2046));
}

loc_8011020C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80110228;
    }
}

loc_80110210:
{
    f2.d = f31.d;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -432));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    MKW_STATIC_TRANSLATED_CALL(0x8010FE90u, func_8010FE90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f0.d = MemoryInline::FlatReadFloat64((r2 + -432));
    f1.d = (f0.d * f1.d);
    goto loc_801102B0;
}

loc_80110228:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8011022C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80110248;
    }
}

loc_80110230:
{
    r3 = (r5 & -2146435073);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0 = (r0_rot_1 & -1048576);
    r0 = (r3 | r0);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    goto loc_801102B0;
}

loc_80110248:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-54));
}

loc_8011024C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80110290;
    }
}

loc_80110250:
{
    r3 = 65536;
    r0 = (r3 + -15536);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_8011025C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80110278;
    }
}

loc_80110260:
{
    f2.d = f31.d;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -432));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    MKW_STATIC_TRANSLATED_CALL(0x8010FE90u, func_8010FE90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f0.d = MemoryInline::FlatReadFloat64((r2 + -432));
    f1.d = (f0.d * f1.d);
    goto loc_801102B0;
}

loc_80110278:
{
    f2.d = f31.d;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -440));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    MKW_STATIC_TRANSLATED_CALL(0x8010FE90u, func_8010FE90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f0.d = MemoryInline::FlatReadFloat64((r2 + -440));
    f1.d = (f0.d * f1.d);
    goto loc_801102B0;
}

loc_80110290:
{
    r0 = (r4 + 54);
    r3 = (r5 & -2146435073);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r0 = (r0_rot_2 & -1048576);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -424));
    r0 = (r3 | r0);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = (f1.d * f0.d);
}

loc_801102B0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    f31.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000003F gpr_write=0x8000003B gpr_return=0x00000018 fpr_read=0x80000007 fpr_write=0x80000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801102C8.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801102C8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801102C8;

loc_801102C8:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r3 = 1072234496;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -416));
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r3 + 8699);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 & 2147483647);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_801102F0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80110300;
    }
}

loc_801102F4:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010F950u, func_8010F950, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    goto loc_80110384;
}

loc_80110300:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_80110308:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80110314;
    }
}

loc_8011030C:
{
    f1.d = (f1.d - f1.d);
    goto loc_80110384;
}

loc_80110314:
{
    r3 = (r1 + 16);
    ctx->lr = 0x8011031Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010DE04u, func_8010DE04, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80110320:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80110338;
    }
}

loc_80110324:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80110328:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011034C;
    }
}

loc_8011032C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80110330:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011035C;
    }
}

loc_80110334:
{
    goto loc_80110374;
}

loc_80110338:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r3 = 1;
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010F950u, func_8010F950, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    goto loc_80110384;
}

loc_8011034C:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010E188u, func_8010E188, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    goto loc_80110384;
}

loc_8011035C:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r3 = 1;
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010F950u, func_8010F950, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f1.d = (-(f1.d));
    goto loc_80110384;
}

loc_80110374:
{
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010E188u, func_8010E188, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f1.d = (-(f1.d));
}

loc_80110384:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003FF fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80110394.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110394(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80110394;

loc_80110394:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r3 = 1072234496;
    f2.d = MemoryInline::FlatReadFloat64((r2 + -408));
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r3 + 8699);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 & 2147483647);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_801103BC:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801103CC;
    }
}

loc_801103C0:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FA10u, func_8010FA10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801103FC;
}

loc_801103CC:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_801103D4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801103E0;
    }
}

loc_801103D8:
{
    f1.d = (f1.d - f1.d);
    goto loc_801103FC;
}

loc_801103E0:
{
    r3 = (r1 + 16);
    ctx->lr = 0x801103E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010DE04u, func_8010DE04, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 2);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r3 = (1 - r0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(1) >= static_cast<uint32_t>(r0) ? 1u : 0u) << 29);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FA10u, func_8010FA10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801103FC:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF803FFF fpr_write=0xFF803FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_8011040C.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011040C(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_8011040C;

loc_8011040C:
{
    MKW_STATIC_TRANSLATED_CALL(0x8010CFD0u, func_8010CFD0, ctx);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800003FF gpr_write=0x800003FB gpr_return=0x00000018 fpr_read=0x00003FFF fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80110410.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110410(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80110410;

loc_80110410:
{
    InvokeDirectCpu<0x8010D4DCu>(ctx);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000021FF gpr_write=0x000001FB gpr_return=0x00000018 fpr_read=0x80001FFF fpr_write=0x80001FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80110414.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110414(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80110414;

loc_80110414:
{
    InvokeDirectCpu<0x8010D5F0u>(ctx);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xFC003FFF fpr_write=0xFC003FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80110418.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110418(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r5_rot_9 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;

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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80110418;

loc_80110418:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r6 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    r3 = (r6 & 2146435072);
    r3 = (r3 + -2146435072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(0));
}

loc_80110434:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011044C;
    }
}

loc_80110438:
{
    f0.d = (f1.d * f1.d);
    r0 = 33;
    MemoryInline::FlatWrite32((r13 + -25424), r0);
    f1.d = (f1.d + f0.d);
    goto loc_80110658;
}

loc_8011044C:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80110450:
{
    if (((cr & 0x04000000u) != 0)) {
        goto loc_8011047C;
    }
}

loc_80110454:
{
    r3 = (r6 & 2147483647);
    r3 = (r0 | r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110464;
    }
}

loc_80110460:
{
    goto loc_80110658;
}

loc_80110464:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_8011047C;
    }
}

loc_80110468:
{
    r3 = 0x80320000u;
    r0 = 33;
    MemoryInline::FlatWrite32((r13 + -25424), r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + -17768));
    goto loc_80110658;
}

loc_8011047C:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r6) >> 20);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801104D0;
    }
}

loc_80110484:
{
    goto loc_80110498;
}

loc_80110488:
{
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(21));
    r4 = (r4_rot_2 & 2097151);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(21));
    r0 = (r0_rot_2 & -2097152);
    r6 = (r6 | r4);
    r3 = (r3 + -21);
}

loc_80110498:
{
}

loc_8011049C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80110488;
    }
}

loc_801104A0:
{
    r7 = 0;
    goto loc_801104B0;
}

loc_801104A8:
{
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_2 & -2);
    r7 = (r7 + 1);
}

loc_801104B0:
{
    r4 = (r6 & 1048576);
}

loc_801104B4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801104A8;
    }
}

loc_801104B8:
{
    r4 = (32 - r7);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(32) >= static_cast<uint32_t>(r7) ? 1u : 0u) << 29);
    r5 = (r7 + -1);
    r4 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
    r0 = PPC_Slw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r7));
    r3 = (r3 - r5);
    r6 = (r6 | r4);
}

loc_801104D0:
{
    r4 = (r3 + -1023);
    r5 = (r6 & 1048575);
    r4 = (r4 & 1);
}

loc_801104DC:
{
    r6 = (r5 | 1048576);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801104F4;
    }
}

loc_801104E4:
{
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_1 & 1);
    r4 = (r6 + r6);
    r6 = (r5 + r4);
    r0 = (r0 + r0);
}

loc_801104F4:
{
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_3 & 1);
    r4 = (r6 + r6);
    r6 = (r5 + r4);
    r0 = (r0 + r0);
    r9 = 0;
    r11 = 0;
    r10 = 0;
    r12 = 0;
    r7 = 2097152;
    goto loc_80110548;
}

loc_8011051C:
{
    r4 = (r11 + r7);
}

loc_80110524:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r6))) {
        goto loc_80110534;
    }
}

loc_80110528:
{
    r11 = (r4 + r7);
    r6 = (r6 - r4);
    r12 = (r12 + r7);
}

loc_80110534:
{
    r5_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_5 & 1);
    r4 = (r6 + r6);
    r6 = (r5 + r4);
    r0 = (r0 + r0);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(31));
    r7 = (r7_rot_2 & 2147483647);
}

loc_80110548:
{
}

loc_8011054C:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_8011051C;
    }
}

loc_80110550:
{
    r7 = 0x80000000u;
    goto loc_801105C0;
}

loc_80110558:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r11), static_cast<int32_t>(r6));
}

loc_8011055C:
{
    r5 = r11;
    r8 = (r9 + r7);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80110574;
    }
}

loc_80110568:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801105AC;
    }
}

loc_8011056C:
{
}

loc_80110570:
{
    if ((static_cast<uint32_t>(r8) > static_cast<uint32_t>(r0))) {
        goto loc_801105AC;
    }
}

loc_80110574:
{
    r4 = (r8 & -2147483648);
    r9 = (r8 + r7);
    r4 = (r4 + -2147483648);
}

loc_80110584:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(0))) {
        goto loc_80110594;
    }
}

loc_80110588:
{
    r4 = (r9 & -2147483648);
}

loc_8011058C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80110594;
    }
}

loc_80110590:
{
    r11 = (r11 + 1);
}

loc_80110594:
{
}

loc_80110598:
{
    r6 = (r6 - r5);
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r8))) {
        goto loc_801105A4;
    }
}

loc_801105A0:
{
    r6 = (r6 + -1);
}

loc_801105A4:
{
    r0 = (r0 - r8);
    r10 = (r10 + r7);
}

loc_801105AC:
{
    r5_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_7 & 1);
    r4 = (r6 + r6);
    r6 = (r5 + r4);
    r0 = (r0 + r0);
    r7_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(31));
    r7 = (r7_rot_4 & 2147483647);
}

loc_801105C0:
{
}

loc_801105C4:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80110558;
    }
}

loc_801105C8:
{
    r0 = (r6 | r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80110624;
    }
}

loc_801105D0:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -400));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f0.d);
}

loc_801105DC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110624;
    }
}

loc_801105E4:
{
    r0 = (r10 + 65536);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f0.d);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801105F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110600;
    }
}

loc_801105F4:
{
    r10 = 0;
    r12 = (r12 + 1);
    goto loc_80110624;
}

loc_80110600:
{
    SetCRFloatResident(cr, 0, f0.d, f0.d);
}

loc_80110604:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8011061C;
    }
}

loc_80110608:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65534));
}

loc_8011060C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110614;
    }
}

loc_80110610:
{
    r12 = (r12 + 1);
}

loc_80110614:
{
    r10 = (r10 + 2);
    goto loc_80110624;
}

loc_8011061C:
{
    r0 = (r10 & 1);
    r10 = (r10 + r0);
}

loc_80110624:
{
    r0 = (r12 & 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r12);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r12) >> 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80110630:
{
    r5_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(31));
    r5 = (r5_rot_8 & 2147483647);
    r4 = (r4 + 1071644672);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110640;
    }
}

loc_8011063C:
{
    r5 = (r5 | -2147483648);
}

loc_80110640:
{
    r0 = (r3 + -1023);
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r0 = (r0_rot_4 & -1048576);
    r4 = (r4 + r0);
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
}

loc_80110658:
{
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
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00003FFF gpr_write=0x00001FFB gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80110660.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110660(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80110660;

loc_80110660:
{
    MKW_STATIC_TRANSLATED_CALL(0x80110418u, func_80110418, ctx);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00003FFF gpr_write=0x00001FFB gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80110664.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110664(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80110664;

loc_80110664:
{
    r5 = 0x80300000u;
    r5 = (r5 + 23184);
    r6 = MemoryInline::FlatRead32((r5 + 56));
}

loc_80110670:
{
    r0 = MemoryInline::FlatRead8(r3);
    r5 = 1;
    r3 = (r3 + 1);
    r7 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_80110684:
{
    if ((static_cast<uint32_t>(r7) > static_cast<uint32_t>(255))) {
        goto loc_8011068C;
    }
}

loc_80110688:
{
    r5 = 0;
}

loc_8011068C:
{
}

loc_80110690:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80110698;
    }
}

loc_80110694:
{
    goto loc_801106A0;
}

loc_80110698:
{
    r5 = MemoryInline::FlatRead32((r6 + 16));
    r5_addr_2 = (r5 + r7);
    r7 = MemoryInline::FlatRead8(r5_addr_2);
}

loc_801106A0:
{
    r0 = MemoryInline::FlatRead8(r4);
    r7 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r5 = 1;
    r4 = (r4 + 1);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801106B8:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(255))) {
        goto loc_801106C0;
    }
}

loc_801106BC:
{
    r5 = 0;
}

loc_801106C0:
{
}

loc_801106C4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801106CC;
    }
}

loc_801106C8:
{
    goto loc_801106D4;
}

loc_801106CC:
{
    r5 = MemoryInline::FlatRead32((r6 + 16));
    r5_addr_4 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_4);
}

loc_801106D4:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r0));
}

loc_801106DC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801106E8;
    }
}

loc_801106E0:
{
    r3 = -1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801106E8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801106F4;
    }
}

loc_801106EC:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801106F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_801106F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110670;
    }
}

loc_801106FC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80110A80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110A80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80110A80;

loc_80110A80:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r27 = r3;
    r28 = r4;
    r29 = r5;
    r30 = r6;
    goto loc_80110B00;
}

loc_80110AA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(4));
}

loc_80110AAC:
{
    r31 = 4;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80110AB8;
    }
}

loc_80110AB4:
{
    r31 = r29;
}

loc_80110AB8:
{
    r3 = r27;
    r4 = r28;
    r5 = r31;
    r6 = r30;
    r7 = 0;
    ctx->lr = 0x80110AD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110800u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80110AD4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110AE0;
    }
}

loc_80110AD8:
{
    r3 = 0;
    goto loc_80110B0C;
}

loc_80110AE0:
{
    r3 = r27;
    ctx->lr = 0x80110AE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110C30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80110AEC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110AF8;
    }
}

loc_80110AF0:
{
    r3 = 0;
    goto loc_80110B0C;
}

loc_80110AF8:
{
    r28 = (r28 + r31);
    r29 = (r29 - r31);
}

loc_80110B00:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80110B04:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110AA8;
    }
}

loc_80110B08:
{
    r3 = 1;
}

loc_80110B0C:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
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
    ctx->gpr[11] = r11;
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
#line 1 "func_80110EB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110EB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80110EB0;

loc_80110EB0:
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
    r26 = r3;
    r27 = r4;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
    r0 = (r0_rot_0 & -64);
    r31 = 0x80360000u;
    r31 = (r31 + 22848);
    r30 = (r31 + r0);
    ctx->lr = 0x80110EE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = r3;
    r29 = MemoryInline::FlatRead32(r30);
    MemoryInline::FlatWrite32(r30, r27);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(2));
}

loc_80110EF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80110F04;
    }
}

loc_80110EF4:
{
    r3 = r26;
    r4 = r30;
    ctx->lr = 0x80110F00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110710u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80110F10;
}

loc_80110F04:
{
    r3 = 0;
    r4 = r31;
    ctx->lr = 0x80110F10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110710u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80110F10:
{
    r3 = r28;
    ctx->lr = 0x80110F18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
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
    ctx->gpr[11] = r11;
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
#line 1 "func_80110F40.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80110F40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80110F40;

loc_80110F40:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
    r0 = (r0_rot_0 & -64);
    r4 = 0x80360000u;
    r4 = (r4 + 22848);
    r31 = (r4 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_80110F74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110F80;
    }
}

loc_80110F78:
{
    r3 = 1;
    goto loc_801110A0;
}

loc_80110F80:
{
    r29 = 1;
    ctx->lr = 0x80110F88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = r3;
    r3 = (r28 * 20);
    r0 = -855638016;
    r3 = (r0 + r3);
    r5 = MemoryInline::FlatRead32((r3 + 26624));
    r0 = MemoryInline::FlatRead32((r31 + 12));
    r0 = (r0 & 8);
}

loc_80110FA4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80111068;
    }
}

loc_80110FA8:
{
    r0 = (r5 & 2048);
}

loc_80110FAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80110FD8;
    }
}

loc_80110FB0:
{
    r0 = MemoryInline::FlatRead32((r3 + 26624));
    r0 = (r0 & 2037);
}

loc_80110FB8:
{
    r0 = (r0 | 2048);
    MemoryInline::FlatWrite32((r3 + 26624), r0);
    r4 = 0;
    MemoryInline::FlatWrite32((r31 + 32), r4);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0 = 0x80000000u;
    r3 = (r0 + r3);
    MemoryInline::FlatWrite32((r3 + 12480), r4);
}

loc_80110FD8:
{
    r0 = (r5 & 4096);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80110FDC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111048;
    }
}

loc_80110FE0:
{
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r31 = 0x80000000u;
    r0 = MemoryInline::FlatRead32((r31 + 248));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_1 & 1073741823);
    r5 = 274857984;
    r5 = (r5 + 19923);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r5) * static_cast<uint64_t>(r0)) >> 32));
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r6 = (r6_rot_1 & 67108863);
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r6 = 100;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = (r4 + 1);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r31 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 12480));
}

loc_80111028:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80111030;
    }
}

loc_8011102C:
{
    MemoryInline::FlatWrite32((r3 + 12480), r4);
}

loc_80111030:
{
    r0 = MemoryInline::FlatRead32((r3 + 12480));
    r0 = (r4 - r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8011103C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80111094;
    }
}

loc_80111040:
{
    r29 = 0;
    goto loc_80111094;
}

loc_80111048:
{
    r4 = 0;
    MemoryInline::FlatWrite32((r31 + 32), r4);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r0 = 0x80000000u;
    r3 = (r0 + r3);
    MemoryInline::FlatWrite32((r3 + 12480), r4);
    r29 = 0;
    goto loc_80111094;
}

loc_80111068:
{
    r0 = (r5 & 4096);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011106C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111078;
    }
}

loc_80111070:
{
    r0 = (r5 & 2048);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111074:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111094;
    }
}

loc_80111078:
{
    r4 = 0;
    MemoryInline::FlatWrite32((r31 + 32), r4);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(2));
    r3 = (r3_rot_4 & -4);
    r0 = 0x80000000u;
    r3 = (r0 + r3);
    MemoryInline::FlatWrite32((r3 + 12480), r4);
    r29 = 0;
}

loc_80111094:
{
    r3 = r30;
    ctx->lr = 0x8011109Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
}

loc_801110A0:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801110C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801110C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801110C0;

loc_801110C0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r29 = r3;
    r27 = r4;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
    r0 = (r0_rot_0 & -64);
    r4 = 0x80360000u;
    r4 = (r4 + 22848);
    r31 = (r4 + r0);
    ctx->lr = 0x801110F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110F40u, func_80110F40, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801110F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111114;
    }
}

loc_801110F8:
{
    r0 = MemoryInline::FlatRead32((r31 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111100:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111114;
    }
}

loc_80111104:
{
    r3 = r29;
    r4 = 0;
    r5 = (r1 + 8);
    ctx->lr = 0x80111114u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80111C60u, func_80111C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80111114:
{
    ctx->lr = 0x80111118u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r31 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111124:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111134;
    }
}

loc_80111128:
{
    ctx->lr = 0x8011112Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_801111C0;
}

loc_80111134:
{
    ctx->lr = 0x80111138u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = r3;
    r0 = MemoryInline::FlatRead32((r31 + 12));
    r0 = (r0 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111144:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111158;
    }
}

loc_80111148:
{
    r3 = r29;
    ctx->lr = 0x80111150u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80110F40u, func_80110F40, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80111154:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111168;
    }
}

loc_80111158:
{
    r3 = r28;
    ctx->lr = 0x80111160u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = 0;
    goto loc_801111B4;
}

loc_80111168:
{
    r3 = (r29 * 20);
    r0 = -855638016;
    r3 = (r0 + r3);
    r0 = MemoryInline::FlatRead32((r3 + 26624));
    r0 = (r0 & 2037);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011117C:
{
    r0 = (r0 | 2);
    MemoryInline::FlatWrite32((r3 + 26624), r0);
    MemoryInline::FlatWrite32((r31 + 8), r27);
    r3 = 1048576;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r0 = (r0 - r29);
    r3 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctx->lr = 0x8011119Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E0140u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 12));
    r0 = (r0 | 8);
    MemoryInline::FlatWrite32((r31 + 12), r0);
    r3 = r28;
    ctx->lr = 0x801111B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = 1;
}

loc_801111B4:
{
    r3 = r30;
    ctx->lr = 0x801111BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
}

loc_801111C0:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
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
#line 1 "func_801111E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801111E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801111E0;

loc_801111E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
    r0 = (r0_rot_0 & -64);
    r3 = 0x80360000u;
    r3 = (r3 + 22848);
    r31 = (r3 + r0);
    ctx->lr = 0x80111210u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r31 + 12));
    r0 = (r0 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011121C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011122C;
    }
}

loc_80111220:
{
    ctx->lr = 0x80111224u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
    goto loc_8011127C;
}

loc_8011122C:
{
    r0 = MemoryInline::FlatRead32((r31 + 12));
    r0 = (r0 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111234:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111250;
    }
}

loc_80111238:
{
    r0 = MemoryInline::FlatRead32((r31 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111240:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111250;
    }
}

loc_80111244:
{
    ctx->lr = 0x80111248u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_8011127C;
}

loc_80111250:
{
    r0 = MemoryInline::FlatRead32((r31 + 12));
    r0 = (r0 & -9);
    MemoryInline::FlatWrite32((r31 + 12), r0);
    r3 = 5242880;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r0 = (r0 - r29);
    r3 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctx->lr = 0x80111270u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E00C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    ctx->lr = 0x80111278u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
}

loc_8011127C:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801114D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801114D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r3_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801114D0;

loc_801114D0:
{
    MemoryInline::FlatWriteRam32((r1 + -736), r1);
    r1 = (r1 + -736);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 740), r0);
    MemoryInline::FlatWriteRam32((r1 + 732), r31);
    MemoryInline::FlatWriteRam32((r1 + 728), r30);
    MemoryInline::FlatWriteRam32((r1 + 724), r29);
    r29 = r4;
    r0 = (r3 + -9);
    r3 = 1431633920;
    r3 = (r3 + 21846);
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r3)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    r31 = (r3 + r0);
    r3 = (r31 * 20);
    r0 = -855638016;
    r3 = (r0 + r3);
    r0 = MemoryInline::FlatRead32((r3 + 26624));
    r0 = (r0 & 2037);
}

loc_80111518:
{
    r0 = (r0 | 2);
    MemoryInline::FlatWrite32((r3 + 26624), r0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(6));
    r0 = (r0_rot_1 & -64);
    r3 = 0x80360000u;
    r3 = (r3 + 22848);
    r3_addr_0 = (r3 + r0);
    r30 = MemoryInline::FlatRead32(r3_addr_0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80111534:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011156C;
    }
}

loc_80111538:
{
    r3 = (r1 + 8);
    ctx->lr = 0x80111540u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x80111548u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r31;
    r4 = r29;
    r12 = r30;
    ctr = r12;
    ctx->lr = 0x8011155Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x80111564u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x8011156Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8011156C:
{
    r31 = MemoryInline::FlatRead32((r1 + 732));
    r30 = MemoryInline::FlatRead32((r1 + 728));
    r29 = MemoryInline::FlatRead32((r1 + 724));
    r0 = MemoryInline::FlatRead32((r1 + 740));
    ctx->lr = r0;
    r1 = (r1 + 736);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80111590.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80111590(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_10 = 0;
    uint32_t r6_rot_11 = 0;
    uint32_t r6_rot_12 = 0;
    uint32_t r6_rot_13 = 0;
    uint32_t r6_rot_14 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r6_rot_8 = 0;
    uint32_t r6_rot_9 = 0;
    uint32_t r6_subfic_ra_0 = 0;
    uint32_t r6_subfic_ra_1 = 0;
    uint32_t r6_subfic_ra_10 = 0;
    uint32_t r6_subfic_ra_11 = 0;
    uint32_t r6_subfic_ra_2 = 0;
    uint32_t r6_subfic_ra_3 = 0;
    uint32_t r6_subfic_ra_4 = 0;
    uint32_t r6_subfic_ra_5 = 0;
    uint32_t r6_subfic_ra_6 = 0;
    uint32_t r6_subfic_ra_7 = 0;
    uint32_t r6_subfic_ra_8 = 0;
    uint32_t r6_subfic_ra_9 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80111590;

loc_80111590:
{
    MemoryInline::FlatWriteRam32((r1 + -752), r1);
    r1 = (r1 + -752);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 756), r0);
    r11 = (r1 + 752);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r27 = r4;
    r0 = (r3 + -10);
    r4 = 1431633920;
    r4 = (r4 + 21846);
    r4 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r4)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    r29 = (r4 + r0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(6));
    r0 = (r0_rot_1 & -64);
    r4 = 0x80360000u;
    r4 = (r4 + 22848);
    r30 = (r4 + r0);
    r31 = 0x80000000u;
    r3 = PPC_Srw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r3));
    ctx->lr = 0x801115DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E00C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r29 * 20);
    r0 = -855638016;
    r3 = (r0 + r3);
    r0 = MemoryInline::FlatRead32((r3 + 26624));
    r0 = (r0 & 2037);
}

loc_801115F0:
{
    r0 = (r0 | 8);
    MemoryInline::FlatWrite32((r3 + 26624), r0);
    r28 = MemoryInline::FlatRead32((r30 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80111600:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111790;
    }
}

loc_80111604:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 4), r0);
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r0 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111614:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011175C;
    }
}

loc_80111618:
{
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r0 & 2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111620:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111750;
    }
}

loc_80111624:
{
    r5 = MemoryInline::FlatRead32((r30 + 16));
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8011162C:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80111750;
    }
}

loc_80111630:
{
    r4 = MemoryInline::FlatRead32((r30 + 20));
    r0 = MemoryInline::FlatRead32((r3 + 26640));
    r3 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80111750;
    }
}

loc_80111640:
{
    r7 = (r5 + -8);
}

loc_80111648:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(8))) {
        goto loc_80111724;
    }
}

loc_8011164C:
{
    r8 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_80111664;
    }
}

loc_80111654:
{
    r6 = (r31 + -2);
}

loc_8011165C:
{
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(r6))) {
        goto loc_80111664;
    }
}

loc_80111660:
{
    r8 = 1;
}

loc_80111664:
{
}

loc_80111668:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80111724;
    }
}

loc_8011166C:
{
    r6 = (r7 + 7);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(29));
    r6 = (r6_rot_1 & 536870911);
    ctr = r6;
}

loc_8011167C:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(0))) {
        goto loc_80111724;
    }
}

loc_80111680:
{
    r6 = (3 - r3);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_3 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r4, static_cast<uint8_t>(r6));
    r6 = (r3 + 1);
    r6_subfic_ra_2 = r6;
    r6 = (3 - r6_subfic_ra_2);
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_4 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r4 + 1), static_cast<uint8_t>(r6));
    r6 = (r3 + 2);
    r6_subfic_ra_3 = r6;
    r6 = (3 - r6_subfic_ra_3);
    r6_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_5 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r4 + 2), static_cast<uint8_t>(r6));
    r6 = (0 - r3);
    r6_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_6 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r4 + 3), static_cast<uint8_t>(r6));
    r6 = (r3 + 4);
    r6_subfic_ra_4 = r6;
    r6 = (3 - r6_subfic_ra_4);
    r6_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_7 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r4 + 4), static_cast<uint8_t>(r6));
    r6 = (r3 + 5);
    r6_subfic_ra_5 = r6;
    r6 = (3 - r6_subfic_ra_5);
    r6_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_8 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r4 + 5), static_cast<uint8_t>(r6));
    r6 = (r3 + 6);
    r6_subfic_ra_6 = r6;
    r6 = (3 - r6_subfic_ra_6);
    r6_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_9 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r4 + 6), static_cast<uint8_t>(r6));
    r6 = (r3 + 7);
    r6_subfic_ra_7 = r6;
    r6 = (3 - r6_subfic_ra_7);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r6_subfic_ra_7) ? 1u : 0u) << 29);
    r6_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_10 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r4 + 7), static_cast<uint8_t>(r6));
    r4 = (r4 + 8);
    r3 = (r3 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80111680;
    }
}

loc_80111724:
{
    r6 = (r5 - r3);
    ctr = r6;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r5));
}

loc_80111730:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80111750;
    }
}

loc_80111734:
{
    r5 = (3 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_2 & -8);
    r5 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
    MemoryInline::FlatWrite8(r4, static_cast<uint8_t>(r5));
    r4 = (r4 + 1);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80111734;
    }
}

loc_80111750:
{
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r0 & -4);
    MemoryInline::FlatWrite32((r30 + 12), r0);
}

loc_8011175C:
{
    r3 = (r1 + 8);
    ctx->lr = 0x80111764u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x8011176Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r29;
    r4 = r27;
    r12 = r28;
    ctr = r12;
    ctx->lr = 0x80111780u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x80111788u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r27;
    ctx->lr = 0x80111790u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80111790:
{
    r11 = (r1 + 752);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 756));
    ctx->lr = r0;
    r1 = (r1 + 752);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801117B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801117B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801117B0;

loc_801117B0:
{
    MemoryInline::FlatWriteRam32((r1 + -736), r1);
    r1 = (r1 + -736);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 740), r0);
    MemoryInline::FlatWriteRam32((r1 + 732), r31);
    MemoryInline::FlatWriteRam32((r1 + 728), r30);
    MemoryInline::FlatWriteRam32((r1 + 724), r29);
    MemoryInline::FlatWriteRam32((r1 + 720), r28);
    r28 = r4;
    r0 = (r3 + -11);
    r3 = 1431633920;
    r3 = (r3 + 21846);
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r3)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    r31 = (r3 + r0);
    r3 = 5242880;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r0 = (r0 - r31);
    r3 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctx->lr = 0x801117FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E00C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(6));
    r0 = (r0_rot_2 & -64);
    r3 = 0x80360000u;
    r3 = (r3 + 22848);
    r30 = (r3 + r0);
    r29 = MemoryInline::FlatRead32((r30 + 8));
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r0 & -9);
    MemoryInline::FlatWrite32((r30 + 12), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80111820:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111860;
    }
}

loc_80111824:
{
    r3 = (r1 + 8);
    ctx->lr = 0x8011182Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x80111834u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 8), r0);
    r3 = r31;
    r4 = r28;
    r12 = r29;
    ctr = r12;
    ctx->lr = 0x80111850u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x80111858u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r28;
    ctx->lr = 0x80111860u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80111860:
{
    r31 = MemoryInline::FlatRead32((r1 + 732));
    r30 = MemoryInline::FlatRead32((r1 + 728));
    r29 = MemoryInline::FlatRead32((r1 + 724));
    r28 = MemoryInline::FlatRead32((r1 + 720));
    r0 = MemoryInline::FlatRead32((r1 + 740));
    ctx->lr = r0;
    r1 = (r1 + 736);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80111A50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80111A50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80111A50;

loc_80111A50:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r27 = r3;
    r31 = r4;
    r28 = r5;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
    r0 = (r0_rot_0 & -64);
    r3 = 0x80360000u;
    r3 = (r3 + 22848);
    r30 = (r3 + r0);
    ctx->lr = 0x80111A84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r29 = r3;
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r0 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111A90:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111B0C;
    }
}

loc_80111A94:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80111A98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111AFC;
    }
}

loc_80111A9C:
{
    r3 = r30;
    r4 = MemoryInline::FlatRead32((r30 + 36));
    ctr = r4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80111AAC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80111AD4;
    }
}

loc_80111AB0:
{
    r0 = MemoryInline::FlatRead32((r3 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_80111AB8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111ACC;
    }
}

loc_80111ABC:
{
    r3 = r29;
    ctx->lr = 0x80111AC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_80111B34;
}

loc_80111ACC:
{
    r3 = (r3 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80111AB0;
    }
}

loc_80111AD4:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = (r30 + r0);
    MemoryInline::FlatWrite32((r3 + 44), r28);
    r0 = MemoryInline::FlatRead32((r30 + 36));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_2 & -8);
    r3 = (r30 + r0);
    MemoryInline::FlatWrite32((r3 + 40), r31);
    r3 = MemoryInline::FlatRead32((r30 + 36));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r30 + 36), r0);
}

loc_80111AFC:
{
    r3 = r29;
    ctx->lr = 0x80111B04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_80111B34;
}

loc_80111B0C:
{
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r0 = (r0 | 16);
    MemoryInline::FlatWrite32((r30 + 12), r0);
    MemoryInline::FlatWrite32((r30 + 24), r31);
    r3 = r27;
    r4 = r30;
    ctx->lr = 0x80111B28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80110710u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x80111B30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
}

loc_80111B34:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80111C30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80111C30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_80111C30;

loc_80111C30:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = 0;
    r5 = (r1 + 8);
    ctx->lr = 0x80111C48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x80111C60u, func_80111C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFCE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80111C60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80111C60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r30_rot_1 = 0;
    uint32_t r30_rot_2 = 0;
    uint32_t r30_rot_3 = 0;
    uint32_t r30_rot_4 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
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
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80111C60;

loc_80111C60:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    r25 = r3;
    r26 = r4;
    r27 = r5;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
    r0 = (r0_rot_0 & -64);
    r6 = 0x80360000u;
    r6 = (r6 + 22848);
    r29 = (r6 + r0);
}

loc_80111C94:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80111CB8;
    }
}

loc_80111C98:
{
}

loc_80111C9C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(2))) {
        goto loc_80111CB8;
    }
}

loc_80111CA0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25376));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111CA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111CB8;
    }
}

loc_80111CAC:
{
    MemoryInline::FlatWrite32(r5, r0);
    r3 = 1;
    goto loc_80111FF0;
}

loc_80111CB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_80111CBC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80111DA4;
    }
}

loc_80111CC0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80111CC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111DA4;
    }
}

loc_80111CC8:
{
    r3 = r25;
    ctx->lr = 0x80111CD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80110F40u, func_80110F40, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80111CD4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111CE0;
    }
}

loc_80111CD8:
{
    r3 = 0;
    goto loc_80111FF0;
}

loc_80111CE0:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0 = 0x80000000u;
    r31 = (r0 + r3);
    r3 = MemoryInline::FlatRead32((r29 + 32));
    r0 = MemoryInline::FlatRead32((r31 + 12480));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_80111CF8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111D0C;
    }
}

loc_80111CFC:
{
    r0 = MemoryInline::FlatRead32((r29 + 28));
    MemoryInline::FlatWrite32(r27, r0);
    r3 = MemoryInline::FlatRead32((r29 + 32));
    goto loc_80111FF0;
}

loc_80111D0C:
{
    ctx->lr = 0x80111D10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111D1C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111D30;
    }
}

loc_80111D20:
{
    r3 = r25;
    ctx->lr = 0x80111D28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80110F40u, func_80110F40, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80111D2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111D40;
    }
}

loc_80111D30:
{
    r3 = r30;
    ctx->lr = 0x80111D38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    goto loc_80111D90;
}

loc_80111D40:
{
    r3 = (r25 * 20);
    r0 = -855638016;
    r3 = (r0 + r3);
    r0 = MemoryInline::FlatRead32((r3 + 26624));
    r0 = (r0 & 2037);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111D54:
{
    r0 = (r0 | 2);
    MemoryInline::FlatWrite32((r3 + 26624), r0);
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 8), r0);
    r3 = 1048576;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r0 = (r0 - r25);
    r3 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctx->lr = 0x80111D78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E0140u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 | 8);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    r3 = r30;
    ctx->lr = 0x80111D8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
}

loc_80111D90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111D94:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111DA0;
    }
}

loc_80111D98:
{
    r3 = 0;
    goto loc_80111FF0;
}

loc_80111DA0:
{
    r31 = MemoryInline::FlatRead32((r31 + 12480));
}

loc_80111DA4:
{
    ctx->lr = 0x80111DA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r28 = r3;
    r3 = r25;
    r4 = r26;
    r0 = 0;
}

loc_80111DBC:
{
    if ((static_cast<int32_t>(r25) >= static_cast<int32_t>(2))) {
        goto loc_80111DCC;
    }
}

loc_80111DC0:
{
}

loc_80111DC4:
{
    if ((static_cast<int32_t>(r26) != static_cast<int32_t>(0))) {
        goto loc_80111DCC;
    }
}

loc_80111DC8:
{
    r0 = 1;
}

loc_80111DCC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111DD0:
{
    r5 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111DE0;
    }
}

loc_80111DD8:
{
    r5 = 0x80110000u;
    r5 = (r5 + 7216);
}

loc_80111DE0:
{
    ctx->lr = 0x80111DE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80111A50u, func_80111A50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r30_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r30 = (r30_rot_1 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80111DEC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111F18;
    }
}

loc_80111DF0:
{
    r3 = r25;
    r4 = r26;
    r5 = 0;
    ctx->lr = 0x80111E00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801112A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r30_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r30 = (r30_rot_2 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80111E08:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111E98;
    }
}

loc_80111E0C:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r3 = r25;
    r4 = (r1 + 8);
    r5 = 2;
    r6 = 1;
    r7 = 0;
    ctx->lr = 0x80111E2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110800u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 134217727);
    r30 = (r30 | r0);
    r3 = r25;
    ctx->lr = 0x80111E40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110C30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 134217727);
    r30 = (r30 | r0);
    r3 = r25;
    r4 = r27;
    r5 = 4;
    r6 = 0;
    r7 = 0;
    ctx->lr = 0x80111E64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110800u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_6 & 134217727);
    r30 = (r30 | r0);
    r3 = r25;
    ctx->lr = 0x80111E78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110C30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_7 & 134217727);
    r30 = (r30 | r0);
    r3 = r25;
    ctx->lr = 0x80111E8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801113D0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_8 & 134217727);
    r30 = (r30 | r0);
}

loc_80111E98:
{
    ctx->lr = 0x80111E9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r23 = r3;
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111EA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111EB4;
    }
}

loc_80111EAC:
{
    ctx->lr = 0x80111EB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80111F18;
}

loc_80111EB4:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 & -17);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    r3 = r25;
    r4 = r29;
    ctx->lr = 0x80111ECCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110710u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 36));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80111ED4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80111F10;
    }
}

loc_80111ED8:
{
    r24 = MemoryInline::FlatRead32((r29 + 44));
    r0 = (r3 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111EE0:
{
    MemoryInline::FlatWrite32((r29 + 36), r0);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80111EFC;
    }
}

loc_80111EE8:
{
    r3 = (r29 + 40);
    r4 = (r29 + 48);
    r0 = MemoryInline::FlatRead32((r29 + 36));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -8);
    ctx->lr = 0x80111EFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010774Cu, func_8010774C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80111EFC:
{
    r3 = r25;
    r4 = 0;
    r12 = r24;
    ctr = r12;
    ctx->lr = 0x80111F10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80111F10:
{
    r3 = r23;
    ctx->lr = 0x80111F18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80111F18:
{
    r3 = r28;
    ctx->lr = 0x80111F20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(2));
}

loc_80111F24:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80111FE8;
    }
}

loc_80111F28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(0));
}

loc_80111F2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111FE8;
    }
}

loc_80111F30:
{
    ctx->lr = 0x80111F34u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r23 = r3;
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111F40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111F4C;
    }
}

loc_80111F44:
{
    ctx->lr = 0x80111F48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80111F94;
}

loc_80111F4C:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111F54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111F6C;
    }
}

loc_80111F58:
{
    r0 = MemoryInline::FlatRead32((r29 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80111F60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111F6C;
    }
}

loc_80111F64:
{
    ctx->lr = 0x80111F68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80111F94;
}

loc_80111F6C:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 & -9);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    r3 = 5242880;
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r0 = (r0 - r25);
    r3 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctx->lr = 0x80111F8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E00C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r23;
    ctx->lr = 0x80111F94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80111F94:
{
    ctx->lr = 0x80111F98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r0 = 0x80000000u;
    r4 = (r0 + r4);
    r0 = MemoryInline::FlatRead32((r4 + 12480));
    r4 = (r0 - r31);
    r0 = (r31 - r0);
    r0 = (r4 | r0);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_13 & 1);
    r30 = (r30 | r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80111FCC;
    }
}

loc_80111FC0:
{
    r0 = MemoryInline::FlatRead32(r27);
    MemoryInline::FlatWrite32((r29 + 28), r0);
    MemoryInline::FlatWrite32((r29 + 32), r31);
}

loc_80111FCC:
{
    ctx->lr = 0x80111FD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80111FD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80111FE0;
    }
}

loc_80111FD8:
{
    r3 = 0;
    goto loc_80111FF0;
}

loc_80111FE0:
{
    r3 = MemoryInline::FlatRead32((r29 + 32));
    goto loc_80111FF0;
}

loc_80111FE8:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r30));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_3 & 134217727);
}

loc_80111FF0:
{
    r11 = (r1 + 64);
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80112010.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112010(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r28_rot_1 = 0;
    uint32_t r28_rot_2 = 0;
    uint32_t r28_rot_3 = 0;
    uint32_t r28_rot_4 = 0;
    uint32_t r28_rot_5 = 0;
    uint32_t r28_rot_6 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80112010;

loc_80112010:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_8011201C:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112060;
    }
}

loc_80112040:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80112044:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112060;
    }
}

loc_80112048:
{
    r4 = 0;
    ctx->lr = 0x80112050u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801110C0u, func_801110C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80112054:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112060;
    }
}

loc_80112058:
{
    r3 = 0;
    goto loc_80112168;
}

loc_80112060:
{
    r3 = r29;
    r4 = r30;
    r5 = 0;
    ctx->lr = 0x80112070u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80111A50u, func_80111A50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r28_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r28 = (r28_rot_1 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80112078:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011212C;
    }
}

loc_8011207C:
{
    r3 = r29;
    r4 = r30;
    r5 = 0;
    ctx->lr = 0x8011208Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801112A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r28_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r28 = (r28_rot_2 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80112094:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112124;
    }
}

loc_80112098:
{
    r4 = 536936448;
    r3 = r29;
    r0 = (r4 + 4864);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r4 = (r1 + 8);
    r5 = 4;
    r6 = 1;
    r7 = 0;
    ctx->lr = 0x801120BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110800u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r29;
    r28_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r28 = (r28_rot_3 & 134217727);
    ctx->lr = 0x801120CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110C30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r29;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 134217727);
    r4 = r31;
    r28 = (r28 | r0);
    r5 = 4;
    r6 = 0;
    r7 = 0;
    ctx->lr = 0x801120F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110800u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r29;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_2 & 134217727);
    r28 = (r28 | r0);
    ctx->lr = 0x80112104u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110C30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r29;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_3 & 134217727);
    r28 = (r28 | r0);
    ctx->lr = 0x80112118u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801113D0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 134217727);
    r28 = (r28 | r0);
}

loc_80112124:
{
    r3 = r29;
    ctx->lr = 0x8011212Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80111B50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8011212C:
{
}

loc_80112130:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(2))) {
        goto loc_80112144;
    }
}

loc_80112134:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80112138:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112144;
    }
}

loc_8011213C:
{
    r3 = r29;
    ctx->lr = 0x80112144u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801111E0u, func_801111E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80112144:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80112148:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112154;
    }
}

loc_8011214C:
{
    r3 = 0;
    goto loc_80112168;
}

loc_80112154:
{
    r4 = MemoryInline::FlatRead32(r31);
    r3 = (-1 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r4 + 1);
    r0 = (r3 | r0);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
}

loc_80112168:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80112190.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112190(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80112190;

loc_80112190:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r5 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    ctx->lr = 0x801121B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80111C60u, func_80111C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801121B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121BC:
{
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = 16908288;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801121C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112260;
    }
}

loc_801121D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_801121D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8011222C;
    }
}

loc_801121DC:
{
    r3 = 0x80000000u;
    r0 = (r3 + 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801121E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112210;
    }
}

loc_801121F0:
{
    r0 = (r3 + 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801121F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_80112200:
{
    r0 = (r3 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112208:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_8011220C:
{
    goto loc_80112304;
}

loc_80112210:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-1));
}

loc_80112214:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112218:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_8011221C:
{
    r0 = (r3 + 32);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112224:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112228:
{
    goto loc_80112304;
}

loc_8011222C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(32));
}

loc_80112230:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112234:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112250;
    }
}

loc_80112238:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(16));
}

loc_8011223C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112240:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_80112244:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(8));
}

loc_80112248:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_8011224C:
{
    goto loc_80112304;
}

loc_80112250:
{
    r0 = 16842752;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112258:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_8011225C:
{
    goto loc_80112304;
}

loc_80112260:
{
    r3 = 67371008;
    r0 = (r3 + 1028);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8011226C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112270:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801122C8;
    }
}

loc_80112274:
{
    r3 = 67239936;
    r0 = (r3 + 256);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112280:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112284:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801122A8;
    }
}

loc_80112288:
{
    r0 = 50397184;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112290:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112294:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_80112298:
{
    r0 = 33685504;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122A4:
{
    goto loc_80112304;
}

loc_801122A8:
{
    r0 = (r3 + 768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_801122B8:
{
    r0 = (r3 + 512);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122C4:
{
    goto loc_80112304;
}

loc_801122C8:
{
    r0 = 68354048;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801122F8;
    }
}

loc_801122D8:
{
    r0 = 68288512;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122E4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_801122E8:
{
    r0 = 67502080;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122F4:
{
    goto loc_80112304;
}

loc_801122F8:
{
    r0 = 69337088;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112300:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112304:
{
    r3 = r30;
    r4 = r31;
    r5 = (r1 + 8);
    ctx->lr = 0x80112314u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80112010u, func_80112010, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80112318:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_8011231C:
{
    r3 = -1510014976;
    MemoryInline::FlatWrite32((r13 + -25356), r30);
    r0 = (r3 + 90);
    MemoryInline::FlatWrite32((r13 + -25360), r31);
    MemoryInline::FlatWrite32((r13 + -25364), r0);
    MemoryInline::FlatWrite32((r13 + -25368), r0);
}

loc_80112334:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80112350.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112350(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80112350;

loc_80112350:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(1));
}

loc_8011235C:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112388;
    }
}

loc_8011237C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(2));
}

loc_80112380:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112398;
    }
}

loc_80112384:
{
    goto loc_801123AC;
}

loc_80112388:
{
    r0 = MemoryInline::FlatRead8(r6);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_4 & -16777216);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    goto loc_801123C8;
}

loc_80112398:
{
    r3 = MemoryInline::FlatRead16(r6);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r0 = (r0_rot_2 & 16711680);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0_mrot_1 = (r0_rot_3 & -16777216);
    r0_mdest_1 = (r0 & 16777215);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    goto loc_801123C8;
}

loc_801123AC:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 16711680);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_0 & 65280);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r3_mrot_0 = (r3_rot_1 & -16777216);
    r3_mdest_0 = (r3 & 16777215);
    r3 = (r3_mdest_0 | r3_mrot_0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_1 & 255);
    r0_mdest_0 = (r0 & -256);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r0 = (r3 | r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
}

loc_801123C8:
{
    r3 = r31;
    r4 = r29;
    r5 = 0;
    ctx->lr = 0x801123D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80111A50u, func_80111A50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r30 = (r30_rot_0 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801123E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801123EC;
    }
}

loc_801123E4:
{
    r3 = 0;
    goto loc_801124BC;
}

loc_801123EC:
{
    r3 = r31;
    r4 = r29;
    r5 = 4;
    ctx->lr = 0x801123FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801112A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_6 & 134217727);
    r30 = (r30 | r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011241C;
    }
}

loc_8011240C:
{
    r3 = r31;
    ctx->lr = 0x80112414u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80111B50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_801124BC;
}

loc_8011241C:
{
    r3 = r31;
    r4 = (r1 + 8);
    r5 = 4;
    r6 = 1;
    r7 = 0;
    ctx->lr = 0x80112434u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110800u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r31;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_7 & 134217727);
    r30 = (r30 | r0);
    ctx->lr = 0x80112448u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110C30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r31;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_8 & 134217727);
    r4 = (r1 + 12);
    r30 = (r30 | r0);
    r5 = 4;
    r6 = 1;
    r7 = 0;
    ctx->lr = 0x8011246Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110800u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r31;
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_9 & 134217727);
    r30 = (r30 | r0);
    ctx->lr = 0x80112480u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110C30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r31;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_10 & 134217727);
    r30 = (r30 | r0);
    ctx->lr = 0x80112494u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801113D0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3 = r31;
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_11 & 134217727);
    r30 = (r30 | r0);
    ctx->lr = 0x801124A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80111B50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_12 & 134217727);
    r30 = (r30 | r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r30));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_4 & 134217727);
}

loc_801124BC:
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801124E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801124E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t xer = ctx->xer;

    goto loc_801124E0;

loc_801124E0:
{
    r3 = 0x80300000u;
    r4 = MemoryInline::FlatRead32((r3 + 24632));
    r3 = (-1 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r4 + 1);
    r0 = (r3 | r0);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=1 xer_write=1 fence=0
#line 1 "func_80112500.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112500(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r4_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80112500;

loc_80112500:
{
    r4 = 0x80360000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & -32);
    r4 = (r4 + 23040);
    r5 = 0;
    r4_addr_0 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_80112518:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011252C;
    }
}

loc_8011251C:
{
    r4 = 0x80300000u;
    r0 = MemoryInline::FlatRead32((r4 + 24632));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_80112528:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112530;
    }
}

loc_8011252C:
{
    r5 = 1;
}

loc_80112530:
{
    r3 = r5;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80112540.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112540(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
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
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r6_subfic_ra_0 = 0;
    uint32_t r6_subfic_ra_1 = 0;
    uint32_t r6_subfic_ra_2 = 0;
    uint32_t r6_subfic_ra_3 = 0;
    uint32_t r6_subfic_ra_4 = 0;
    uint32_t r6_subfic_ra_5 = 0;
    uint32_t r6_subfic_ra_6 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_subfic_ra_0 = 0;
    uint32_t r7_subfic_ra_1 = 0;
    uint32_t r7_subfic_ra_2 = 0;
    uint32_t r7_subfic_ra_3 = 0;
    uint32_t r7_subfic_ra_4 = 0;
    uint32_t r7_subfic_ra_5 = 0;
    uint32_t r7_subfic_ra_6 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
    uint32_t r8_rot_8 = 0;
    uint32_t r8_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80112540;

loc_80112540:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0x80300000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = -855638016;
    r31 = MemoryInline::FlatRead32((r29 + 25656));
    r0 = MemoryInline::FlatRead32((r29 + 25652));
    r0 = (r0 | -2147483648);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite32((r29 + 25652), r0);
    r0 = MemoryInline::FlatRead32((r30 + 24632));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_8011257C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112814;
    }
}

loc_80112580:
{
    ctx->lr = 0x80112584u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r7 = MemoryInline::FlatRead32((r30 + 24632));
    r6 = 0x80360000u;
    r5 = (r30 + 24632);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r7 = (r7_rot_1 & -8);
    r6 = (r6 + 23168);
    r0 = MemoryInline::FlatRead32((r5 + 8));
    r6 = (r6 + r7);
    MemoryInline::FlatWrite32((r6 + 4), r4);
    r7 = 0;
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r8 = (r8_rot_1 & 1073741823);
}

loc_801125AC:
{
    r5 = MemoryInline::FlatRead32((r5 + 12));
    MemoryInline::FlatWrite32(r6, r3);
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80112664;
    }
}

loc_801125B8:
{
}

loc_801125BC:
{
    r3 = (r8 + -8);
    if ((static_cast<uint32_t>(r8) <= static_cast<uint32_t>(8))) {
        goto loc_8011262C;
    }
}

loc_801125C4:
{
    r0 = (r3 + 7);
    r4 = (r29 + 25600);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801125D8:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(0))) {
        goto loc_8011262C;
    }
}

loc_801125DC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 128), 0, 32u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r4 + 128));
    r7 = (r7 + 8);
    guest_range_1 = MemoryInline::ResolveRangeHost(r5, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r5, r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 132));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r5 + 4), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 136));
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r5 + 8), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 140));
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r5 + 12), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 144));
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r5 + 16), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 148));
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r5 + 20), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r4 + 152));
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r5 + 24), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r4 + 156));
    r4 = (r4 + 32);
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r5 + 28), r0);
    r5 = (r5 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801125DC;
    }
}

loc_8011262C:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0 = -855638016;
    r3 = (r0 + r3);
    r0 = (r8 - r7);
    r3 = (r3 + 25600);
    ctr = r0;
}

loc_80112648:
{
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(r8))) {
        goto loc_80112664;
    }
}

loc_8011264C:
{
    r0 = MemoryInline::FlatRead32((r3 + 128));
    r7 = (r7 + 1);
    MemoryInline::FlatWrite32(r5, r0);
    r5 = (r5 + 4);
    r3 = (r3 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8011264C;
    }
}

loc_80112664:
{
    r3 = 0x80300000u;
    r3 = (r3 + 24632);
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r3 = (r0 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80112674:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112780;
    }
}

loc_80112678:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r4 = -855638016;
    r6 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r6 + 25728));
    r4 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112780;
    }
}

loc_80112690:
{
}

loc_80112694:
{
    r7 = (r3 + -8);
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(8))) {
        goto loc_80112754;
    }
}

loc_8011269C:
{
    r6 = (r7 + 7);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(29));
    r6 = (r6_rot_1 & 536870911);
    ctr = r6;
}

loc_801126AC:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(0))) {
        goto loc_80112754;
    }
}

loc_801126B0:
{
    r6 = (3 - r4);
    r7 = (r4 + 1);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r8 = (r8_rot_3 & -8);
    r9 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
    r7_subfic_ra_2 = r7;
    r7 = (3 - r7_subfic_ra_2);
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r8 = (r8_rot_4 & -8);
    guest_range_2 = MemoryInline::ResolveRangeHost(r5, 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_2, 0u, r5, static_cast<uint8_t>(r9));
    r7 = (r4 + 2);
    r6 = (0 - r4);
    r9 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
    MemoryInline::WriteResolved8(guest_range_2, 1u, (r5 + 1), static_cast<uint8_t>(r9));
    r8_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r8 = (r8_rot_5 & -8);
    r7_subfic_ra_3 = r7;
    r7 = (3 - r7_subfic_ra_3);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r6 = (r6_rot_3 & -8);
    r9 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_2, 2u, (r5 + 2), static_cast<uint8_t>(r9));
    r6 = (r4 + 4);
    r8 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
    r7 = (3 - r6);
    MemoryInline::WriteResolved8(guest_range_2, 3u, (r5 + 3), static_cast<uint8_t>(r8));
    r6 = (r4 + 5);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r7 = (r7_rot_3 & -8);
    r9 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r7));
    r6_subfic_ra_2 = r6;
    r6 = (3 - r6_subfic_ra_2);
    r8_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r8 = (r8_rot_6 & -8);
    MemoryInline::WriteResolved8(guest_range_2, 4u, (r5 + 4), static_cast<uint8_t>(r9));
    r6 = (r4 + 6);
    r7 = (3 - r6);
    r8 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r8));
    r6 = (r4 + 7);
    MemoryInline::WriteResolved8(guest_range_2, 5u, (r5 + 5), static_cast<uint8_t>(r8));
    r7_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r7 = (r7_rot_4 & -8);
    r4 = (r4 + 8);
    r6_subfic_ra_3 = r6;
    r6 = (3 - r6_subfic_ra_3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r6_subfic_ra_3) ? 1u : 0u) << 29);
    r7 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r7));
    MemoryInline::WriteResolved8(guest_range_2, 6u, (r5 + 6), static_cast<uint8_t>(r7));
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_4 & -8);
    r6 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    MemoryInline::WriteResolved8(guest_range_2, 7u, (r5 + 7), static_cast<uint8_t>(r6));
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801126B0;
    }
}

loc_80112754:
{
    r6 = (r3 - r4);
    ctr = r6;
}

loc_80112760:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r3))) {
        goto loc_80112780;
    }
}

loc_80112764:
{
    r3 = (3 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r4 = (r4 + 1);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
    r3 = (r3_rot_4 & -8);
    r3 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r3));
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80112764;
    }
}

loc_80112780:
{
    r3 = -855638016;
    r0 = MemoryInline::FlatRead32((r3 + 25652));
    r0 = (r0 & 536870912);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011278C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801127E0;
    }
}

loc_80112790:
{
    r3 = 0x80300000u;
    r4 = MemoryInline::FlatRead32((r3 + 24632));
    r0 = (3 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_6 & -8);
    r31 = PPC_Srw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
    r31 = (r31 & 15);
    r0 = (r31 & 8);
}

loc_801127AC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801127D0;
    }
}

loc_801127B0:
{
    r3 = 0x80300000u;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r3 = (r3 + 24656);
    r3_addr_1 = (r3 + r4);
    r0 = MemoryInline::FlatRead32(r3_addr_1);
    r0 = (r0 & 128);
}

loc_801127C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801127D0;
    }
}

loc_801127C8:
{
    r0 = 8;
    r3_addr_2 = (r3 + r4);
    MemoryInline::FlatWrite32(r3_addr_2, r0);
}

loc_801127D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801127D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112808;
    }
}

loc_801127D8:
{
    r31 = 4;
    goto loc_80112808;
}

loc_801127E0:
{
    ctx->lr = 0x801127E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r6 = 0x80300000u;
    r5 = 0x80360000u;
    r0 = MemoryInline::FlatRead32((r6 + 24632));
    r5 = (r5 + 23200);
    r31 = 0;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_7 & -8);
    r5 = (r5 + r0);
    MemoryInline::FlatWrite32((r5 + 4), r4);
    MemoryInline::FlatWrite32(r5, r3);
}

loc_80112808:
{
    r3 = 0x80300000u;
    r0 = -1;
    MemoryInline::FlatWriteRam32((r3 + 24632), r0);
}

loc_80112814:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00003FB gpr_write=0xE00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80112840.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112840(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r17_addr_0 = 0;
    uint32_t r17_addr_1 = 0;
    uint32_t r17_addr_2 = 0;
    uint32_t r17_addr_3 = 0;
    uint32_t r18_rot_0 = 0;
    uint32_t r18_rot_1 = 0;
    uint32_t r18_rot_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_subfc_sub_0 = 0;
    uint32_t r3_subfc_sub_1 = 0;
    uint32_t r3_subfc_sub_2 = 0;
    uint32_t r3_subfc_sub_3 = 0;
    uint32_t r3_subfc_sub_4 = 0;
    uint32_t r3_subfc_sub_5 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r5_ca_3 = 0;
    uint32_t r5_ca_4 = 0;
    uint32_t r5_ca_5 = 0;
    uint32_t r5_ca_6 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_not_1 = 0;
    uint32_t r5_not_2 = 0;
    uint32_t r5_not_3 = 0;
    uint32_t r5_not_4 = 0;
    uint32_t r5_not_5 = 0;
    uint32_t r5_not_6 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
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
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80112840;

loc_80112840:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r11 = (r1 + 80);
    // inline leaf 0x80104014 (16 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -60), 0, 60u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r17)) << 32) | static_cast<uint32_t>(r18)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -60), r17);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -56), r18);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -52), r19);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -48), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -44), r21);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -4), r31);
    // end of inlined leaf 0x80104014
    r5 = -855638016;
    r27 = 0x80360000u;
    r21 = MemoryInline::FlatRead32((r5 + 25652));
    r30 = r3;
    r31 = r4;
    r27 = (r27 + 23040);
    r3 = (r21 & -1073741824);
    r0 = (r3 + 1073741824);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80112878:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112A1C;
    }
}

loc_8011287C:
{
    r17 = 0x80300000u;
    r22 = MemoryInline::FlatRead32((r17 + 24632));
    ctx->lr = 0x80112888u;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80112540u, func_80112540, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = (r17 + 24632);
    r0 = 0;
    r24 = MemoryInline::FlatRead32((r4 + 16));
    r23 = r3;
    r28 = r22;
    r17 = (r27 + 0);
    MemoryInline::FlatWriteRam32((r4 + 16), r0);
    r26 = 0;
}

loc_801128A8:
{
    r28 = (r28 + 1);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(30));
    r0 = (r0_rot_2 & -1073741824);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    r0 = (r0 - r3);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -1);
    r28 = (r0 + r3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(5));
    r0 = (r0_rot_4 & -32);
    r29 = (r17 + r0);
    r17_addr_2 = (r17 + r0);
    r0 = MemoryInline::FlatRead32(r17_addr_2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_801128D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011293C;
    }
}

loc_801128D4:
{
    ctx->lr = 0x801128D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r29 + 24));
    r0 = (r3 ^ -2147483648);
    r3 = MemoryInline::FlatRead32((r29 + 28));
    r5 = (r5 ^ -2147483648);
    r3_subfc_sub_2 = r3;
    r3 = (r4 - r3_subfc_sub_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r3_subfc_sub_2) ? 1u : 0u) << 29);
    r5_not_2 = ~(r5);
    r5_ca_2 = (xer >> 29) & 1u;
    r5 = (r5_not_2 + r0);
    r5 = (r5 + r5_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_3 = ~(r0);
    r5_ca_3 = (xer >> 29) & 1u;
    r5 = (r5_not_3 + r0);
    r5 = (r5 + r5_ca_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_3)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_3)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011293C;
    }
}

loc_801128FC:
{
    r3 = MemoryInline::FlatRead32(r29);
    r4 = MemoryInline::FlatRead32((r29 + 4));
    r5 = MemoryInline::FlatRead32((r29 + 8));
    r6 = MemoryInline::FlatRead32((r29 + 12));
    r7 = MemoryInline::FlatRead32((r29 + 16));
    r8 = MemoryInline::FlatRead32((r29 + 20));
    ctx->lr = 0x80112918u;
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
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80112E60u, func_80112E60, ctx);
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
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8011291C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112948;
    }
}

loc_80112920:
{
    r3 = (r28 * 48);
    r0 = (r27 + 192);
    r3 = (r0 + r3);
    ctx->lr = 0x80112930u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800DA760u, func_800DA760, ctx);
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
    xer = ctx->xer;
    r0 = -1;
    MemoryInline::FlatWrite32(r29, r0);
    goto loc_80112948;
}

loc_8011293C:
{
    r26 = (r26 + 1);
}

loc_80112944:
{
    if ((static_cast<int32_t>(r26) < static_cast<int32_t>(4))) {
        goto loc_801128A8;
    }
}

loc_80112948:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(0));
}

loc_8011294C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112968;
    }
}

loc_80112950:
{
    r12 = r24;
    r3 = r22;
    r4 = r23;
    r5 = r31;
    ctr = r12;
    ctx->lr = 0x80112968u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80112968:
{
    r5 = -855638016;
    r3 = 0x80300000u;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(3));
    r0 = (r0_rot_5 & -8);
    r4 = 251658240;
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r0) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = PPC_Sraw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
    r6 = MemoryInline::FlatRead32((r5 + 25656));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r3 = (r3 + 24656);
    r6 = (r6 & r4);
    MemoryInline::FlatWrite32((r5 + 25656), r6);
    r6 = (r3 + r0);
    r3_addr_1 = (r3 + r0);
    r0 = MemoryInline::FlatRead32(r3_addr_1);
}

loc_8011299C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(128))) {
        goto loc_80112A1C;
    }
}

loc_801129A0:
{
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(5));
    r0 = (r0_rot_7 & -32);
    r3 = (r27 + 0);
    r3_addr_2 = (r3 + r0);
    r0 = MemoryInline::FlatRead32(r3_addr_2);
    r4 = 0;
}

loc_801129B4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801129C8;
    }
}

loc_801129B8:
{
    r3 = 0x80300000u;
    r0 = MemoryInline::FlatRead32((r3 + 24632));
}

loc_801129C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(r22))) {
        goto loc_801129CC;
    }
}

loc_801129C8:
{
    r4 = 1;
}

loc_801129CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801129D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112A1C;
    }
}

loc_801129D4:
{
    r4 = 0x80000000u;
    r8 = 0x80110000u;
    r0 = MemoryInline::FlatRead32((r4 + 248));
    r3 = 1125908480;
    r4 = (r3 + -8573);
    r8 = (r8 + 13632);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_8 & 1073741823);
    r3 = r22;
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r4) * static_cast<uint64_t>(r0)) >> 32));
    r4 = (r13 + -25352);
    r5 = 1;
    r7 = 3;
    r9 = 0;
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r10 = (r10_rot_1 & 131071);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
    r0 = (r0_rot_9 & 8388544);
    r0 = (r0 + r10);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r10 = (r10_rot_2 & 536870911);
    ctx->lr = 0x80112A1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801133D0u, func_801133D0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80112A1C:
{
    r3 = (r21 & 402653184);
    r0 = (r3 + -402653184);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80112A28:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112C14;
    }
}

loc_80112A2C:
{
    ctx->lr = 0x80112A30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F2550u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x80300000u;
    r25 = 0x80300000u;
    r4 = (r4 + 24632);
    r28 = -855638016;
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r19 = (r3 + 1);
    r25 = (r25 + 24656);
    r24 = (r28 + 25600);
    r18_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r18 = (r18_rot_1 & 1023);
    r23 = (r27 + 384);
    r22 = (r27 + 416);
    r21 = (r27 + 432);
    r20 = 0;
    r29 = 8;
    r17 = 1;
}

loc_80112A6C:
{
    ctx->lr = 0x80112A70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (3 - r20);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r20) ? 1u : 0u) << 29);
    r26 = MemoryInline::FlatRead32((r28 + 25656));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_12 & -8);
    r26 = PPC_Srw(static_cast<uint32_t>(r26), static_cast<uint32_t>(r0));
    r0 = (r26 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80112A84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112A98;
    }
}

loc_80112A88:
{
    r0 = MemoryInline::FlatRead32(r25);
    r0 = (r0 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80112A90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112A98;
    }
}

loc_80112A94:
{
    MemoryInline::FlatWrite32(r25, r29);
}

loc_80112A98:
{
    ctx->lr = 0x80112A9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r26 & 32);
}

loc_80112AA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80112AC0;
    }
}

loc_80112AA4:
{
    r0 = MemoryInline::FlatRead32((r24 + 4));
    r3 = 1;
    MemoryInline::FlatWrite32(r23, r0);
    r0 = MemoryInline::FlatRead32((r24 + 8));
    MemoryInline::FlatWrite32((r23 + 4), r0);
    MemoryInline::FlatWrite32(r22, r17);
    goto loc_80112AC4;
}

loc_80112AC0:
{
    r3 = 0;
}

loc_80112AC4:
{
}

loc_80112AC8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80112AD0;
    }
}

loc_80112ACC:
{
    MemoryInline::FlatWrite32(r21, r19);
}

loc_80112AD0:
{
    r20 = (r20 + 1);
    r24 = (r24 + 12);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r20), static_cast<int32_t>(4));
}

loc_80112ADC:
{
    r23 = (r23 + 8);
    r22 = (r22 + 4);
    r21 = (r21 + 4);
    r25 = (r25 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80112A6C;
    }
}

loc_80112AF0:
{
    r4 = 0x80300000u;
    r3 = 0x80000000u;
    r4 = (r4 + 24632);
    r0 = 24;
    r5 = MemoryInline::FlatRead32((r4 + 4));
    r0 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r4 = (r27 + 432);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r18), static_cast<uint32_t>(31));
    r6 = (r6_rot_1 & 2147483647);
    r0 = (r5 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80112B38;
    }
}

loc_80112B18:
{
    r0 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80112B20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112C14;
    }
}

loc_80112B24:
{
    r0 = MemoryInline::FlatRead32(r4);
    r0 = (r6 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r19));
}

loc_80112B30:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112B38;
    }
}

loc_80112B34:
{
    goto loc_80112C14;
}

loc_80112B38:
{
    r0 = 25;
    r0 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r0 = (r5 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80112B68;
    }
}

loc_80112B48:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80112B50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112C14;
    }
}

loc_80112B54:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r0 = (r6 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r19));
}

loc_80112B60:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112B68;
    }
}

loc_80112B64:
{
    goto loc_80112C14;
}

loc_80112B68:
{
    r0 = 26;
    r0 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r0 = (r5 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80112B98;
    }
}

loc_80112B78:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80112B80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112C14;
    }
}

loc_80112B84:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r0 = (r6 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r19));
}

loc_80112B90:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112B98;
    }
}

loc_80112B94:
{
    goto loc_80112C14;
}

loc_80112B98:
{
    r0 = 27;
    r0 = PPC_Srw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r0 = (r5 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80112BC8;
    }
}

loc_80112BA8:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80112BB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112C14;
    }
}

loc_80112BB4:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
    r0 = (r6 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r19));
}

loc_80112BC0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112BC8;
    }
}

loc_80112BC4:
{
    goto loc_80112C14;
}

loc_80112BC8:
{
    r3 = (r27 + 432);
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
    r17 = (r27 + 448);
    r18 = 0;
    MemoryInline::FlatWriteRam32((r3 + 4), r0);
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
}

loc_80112BE8:
{
    r12 = MemoryInline::FlatRead32(r17);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80112BF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112C04;
    }
}

loc_80112BF4:
{
    r3 = r30;
    r4 = r31;
    ctr = r12;
    ctx->lr = 0x80112C04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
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
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80112C04:
{
    r18 = (r18 + 1);
    r17 = (r17 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r18), static_cast<int32_t>(4));
}

loc_80112C10:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80112BE8;
    }
}

loc_80112C14:
{
    r11 = (r1 + 80);
    // inline leaf 0x80104060 (16 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -60), 0, 60u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r17 = resolved_pair.first;
            r18 = resolved_pair.second;
        } else {
            r17 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -60));
            r18 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -56));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r19 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r19 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -52));
            r20 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -44));
            r22 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r11 + -4));
    // end of inlined leaf 0x80104060
    r0 = MemoryInline::FlatRead32((r1 + 84));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80112C30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112C30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r31_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80112C30;

loc_80112C30:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    ctx->lr = 0x80112C48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = -855638016;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80112C50:
{
    r5 = MemoryInline::FlatRead32((r4 + 25652));
    r31_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r31 = (r31_rot_0 & 1);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112C7C;
    }
}

loc_80112C5C:
{
    r4 = 0x80360000u;
    r0 = 0;
    MemoryInline::FlatWriteRam32((r4 + 23472), r0);
    r4 = (r4 + 23472);
    r5 = (r5 | 134217728);
    MemoryInline::FlatWriteRam32((r4 + 4), r0);
    MemoryInline::FlatWriteRam32((r4 + 8), r0);
    MemoryInline::FlatWriteRam32((r4 + 12), r0);
    goto loc_80112C80;
}

loc_80112C7C:
{
    r5 = (r5 & -134217729);
}

loc_80112C80:
{
    r4 = -855638016;
    r0 = (r5 & 2147483646);
    MemoryInline::FlatWrite32((r4 + 25652), r0);
    ctx->lr = 0x80112C90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80112CB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112CB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80112CB0;

loc_80112CB0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    ctx->lr = 0x80112CCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x80360000u;
    r0 = 4;
    r31 = r3;
    r5 = 0;
    r4 = (r4 + 23488);
    ctr = r0;
    // nop
}

loc_80112CE8:
{
    r0 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r30));
}

loc_80112CF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112D6C;
    }
}

loc_80112CF4:
{
    r3 = 0x80360000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + 23488);
    r4 = 0;
    r3_addr_0 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_0, r4);
    r4 = 0;
    r0 = MemoryInline::FlatRead32(r3);
}

loc_80112D14:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80112D4C;
    }
}

loc_80112D18:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    r4 = 1;
}

loc_80112D24:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80112D4C;
    }
}

loc_80112D28:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r4 = 2;
}

loc_80112D34:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80112D4C;
    }
}

loc_80112D38:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r4 = 3;
}

loc_80112D44:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80112D4C;
    }
}

loc_80112D48:
{
    r4 = 4;
}

loc_80112D4C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_80112D50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80112D5C;
    }
}

loc_80112D54:
{
    r3 = 0;
    ctx->lr = 0x80112D5Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80112C30u, func_80112C30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80112D5C:
{
    r3 = r31;
    ctx->lr = 0x80112D64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
    goto loc_80112D84;
}

loc_80112D6C:
{
    r4 = (r4 + 4);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80112CE8;
    }
}

loc_80112D78:
{
    r3 = r31;
    ctx->lr = 0x80112D80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0;
}

loc_80112D84:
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
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80112E60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112E60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mdest_3 = 0;
    uint32_t r6_mdest_4 = 0;
    uint32_t r6_mdest_5 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_mrot_3 = 0;
    uint32_t r6_mrot_4 = 0;
    uint32_t r6_mrot_5 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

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
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80112E60;

loc_80112E60:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -32), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 36u, (r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_2, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_2, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_2, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_2, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r27 = r3;
    r28 = r4;
    r29 = r5;
    r26 = r6;
    r30 = r7;
    r31 = r8;
    ctx->lr = 0x80112E90u;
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
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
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
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r8 = 0x80300000u;
    r0 = MemoryInline::FlatRead32((r8 + 24632));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_80112E9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112EAC;
    }
}

loc_80112EA0:
{
    ctx->lr = 0x80112EA4u;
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
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_80112FF8;
}

loc_80112EAC:
{
    r7 = -855638016;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(3));
    r4 = (r4_rot_1 & -8);
    r5 = 251658240;
    r9 = MemoryInline::FlatRead32((r7 + 25656));
    r5 = PPC_Sraw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r0 = (r29 + 3);
    r9 = (r9 & r5);
    MemoryInline::FlatWrite32((r7 + 25656), r9);
    r6 = (r8 + 24632);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r4 = (r4_rot_2 & 1073741823);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80112ED4:
{
    MemoryInline::FlatWriteRam32((r8 + 24632), r27);
    r5 = 0;
    MemoryInline::FlatWriteRam32((r6 + 16), r31);
    MemoryInline::FlatWriteRam32((r6 + 8), r30);
    MemoryInline::FlatWriteRam32((r6 + 12), r26);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112F9C;
    }
}

loc_80112EEC:
{
}

loc_80112EF0:
{
    r6 = (r4 + -8);
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(8))) {
        goto loc_80112F64;
    }
}

loc_80112EF8:
{
    r0 = (r6 + 7);
    r8 = r28;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    r7 = (r7 + 25600);
    ctr = r0;
}

loc_80112F10:
{
    if ((static_cast<uint32_t>(r6) <= static_cast<uint32_t>(0))) {
        goto loc_80112F64;
    }
}

loc_80112F14:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r8, 0, 32u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r8);
    r5 = (r5 + 8);
    guest_range_1 = MemoryInline::ResolveRangeHost((r7 + 128), 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r7 + 128), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r8 + 4));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r7 + 132), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r8 + 8));
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r7 + 136), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r8 + 12));
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r7 + 140), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r8 + 16));
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r7 + 144), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r8 + 20));
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r7 + 148), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r8 + 24));
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r7 + 152), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r8 + 28));
    r8 = (r8 + 32);
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r7 + 156), r0);
    r7 = (r7 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80112F14;
    }
}

loc_80112F64:
{
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_1 & -4);
    r0 = -855638016;
    r6 = (r0 + r7);
    r0 = (r4 - r5);
    r7 = (r28 + r7);
    r6 = (r6 + 25600);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
}

loc_80112F84:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112F9C;
    }
}

loc_80112F88:
{
    r0 = MemoryInline::FlatRead32(r7);
    r7 = (r7 + 4);
    MemoryInline::FlatWrite32((r6 + 128), r0);
    r6 = (r6 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80112F88;
    }
}

loc_80112F9C:
{
    r4 = (r29 + -128);
    r0 = (128 - r29);
    r0 = ~(r4 | r0);
    r9 = -855638016;
    r5 = (static_cast<int32_t>(r0) >> 31);
    r6 = (0 - r31);
    r4 = (r30 + -128);
    r0 = (128 - r30);
    r0 = ~(r4 | r0);
    r8 = MemoryInline::FlatRead32((r9 + 25652));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r7 = (r6 | r31);
    r4 = (r29 & ~r5);
    r6 = (r8 | -2147483648);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(31));
    r6_mrot_1 = (r6_rot_1 & 1073741824);
    r6_mdest_1 = (r6 & -1073741825);
    r6 = (r6_mdest_1 | r6_mrot_1);
    r0 = (r30 & ~r0);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(16));
    r6_mrot_2 = (r6_rot_2 & 8323072);
    r6_mdest_2 = (r6 & -8323073);
    r6 = (r6_mdest_2 | r6_mrot_2);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r6_mrot_3 = (r6_rot_3 & 32512);
    r6_mdest_3 = (r6 & -32513);
    r6 = (r6_mdest_3 | r6_mrot_3);
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(1));
    r6_mrot_4 = (r6_rot_4 & 6);
    r6_mdest_4 = (r6 & -7);
    r6 = (r6_mdest_4 | r6_mrot_4);
    r0 = (r6 | 1);
    MemoryInline::FlatWrite32((r9 + 25652), r0);
    ctx->lr = 0x80112FF4u;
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
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
}

loc_80112FF8:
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
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80113010.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80113010(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80113010;

loc_80113010:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    ctx->lr = 0x8011302Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = -855638016;
    r0 = (3 - r30);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r30) ? 1u : 0u) << 29);
    r31 = MemoryInline::FlatRead32((r4 + 25656));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r31 = PPC_Srw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
    r0 = (r31 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80113044:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80113068;
    }
}

loc_80113048:
{
    r4 = 0x80300000u;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(2));
    r5 = (r5_rot_1 & -4);
    r4 = (r4 + 24656);
    r4_addr_1 = (r4 + r5);
    r0 = MemoryInline::FlatRead32(r4_addr_1);
    r0 = (r0 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011305C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80113068;
    }
}

loc_80113060:
{
    r0 = 8;
    r4_addr_2 = (r4 + r5);
    MemoryInline::FlatWrite32(r4_addr_2, r0);
}

loc_80113068:
{
    ctx->lr = 0x8011306Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80113090.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80113090(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_80113090;

loc_80113090:
{
    r3 = (r3 * 12);
    r0 = -855638016;
    r3 = (r0 + r3);
    MemoryInline::FlatWrite32((r3 + 25600), r4);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_801130B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801130B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r31_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801130B0;

loc_801130B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0 = (r0_rot_0 & -256);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r31 = (r31_rot_0 & -65536);
    r31 = (r31 | r0);
    ctx->lr = 0x801130D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    r5 = 0x80300000u;
    r4 = -855638016;
    r5 = (r5 + 24632);
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r0 = (r0 & -67108609);
    r31 = (r0 | r31);
    MemoryInline::FlatWriteRam32((r5 + 4), r31);
    MemoryInline::FlatWrite32((r4 + 25648), r31);
    ctx->lr = 0x801130F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80113110.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80113110(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r31_rot_1 = 0;
    uint32_t r31_rot_2 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80113110;

loc_80113110:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8011311C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011313C;
    }
}

loc_8011312C:
{
    r3 = 0x80300000u;
    r3 = (r3 + 24632);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_80113184;
}

loc_8011313C:
{
    ctx->lr = 0x80113140u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(8));
    r31 = (r31_rot_1 & 255);
    r6 = 0x80300000u;
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(28));
    r8 = (r8_rot_1 & 15);
    r4 = -855638016;
    r6 = (r6 + 24632);
    r0 = 0x80000000u;
    r7 = (r8 | 67043328);
    r5 = MemoryInline::FlatRead32((r6 + 4));
    r7 = (r7 | 65520);
    r31 = (r31 & r7);
    r5 = (r5 & ~r8);
    r31 = (r5 | r31);
    MemoryInline::FlatWriteRam32((r6 + 4), r31);
    MemoryInline::FlatWrite32((r4 + 25656), r0);
    MemoryInline::FlatWrite32((r4 + 25648), r31);
    ctx->lr = 0x80113180u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
}

loc_80113184:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801131A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801131A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801131A0;

loc_801131A0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801131AC:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801131CC;
    }
}

loc_801131BC:
{
    r3 = 0x80300000u;
    r3 = (r3 + 24632);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_801131F8;
}

loc_801131CC:
{
    ctx->lr = 0x801131D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r6 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(8));
    r0 = (r0_rot_1 & 240);
    r6 = (r6 + 24632);
    r4 = -855638016;
    r5 = MemoryInline::FlatRead32((r6 + 4));
    r31 = (r5 & ~r0);
    MemoryInline::FlatWrite32((r4 + 25648), r31);
    MemoryInline::FlatWriteRam32((r6 + 4), r31);
    ctx->lr = 0x801131F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
}

loc_801131F8:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80113210.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80113210(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80113210;

loc_80113210:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    ctx->lr = 0x80113238u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = r3;
    ctx->lr = 0x80113240u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = -855638016;
    r0 = (3 - r29);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(3) >= static_cast<uint32_t>(r29) ? 1u : 0u) << 29);
    r28 = MemoryInline::FlatRead32((r4 + 25656));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r28 = PPC_Srw(static_cast<uint32_t>(r28), static_cast<uint32_t>(r0));
    r0 = (r28 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80113258:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011327C;
    }
}

loc_8011325C:
{
    r4 = 0x80300000u;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r5 = (r5_rot_1 & -4);
    r4 = (r4 + 24656);
    r4_addr_1 = (r4 + r5);
    r0 = MemoryInline::FlatRead32(r4_addr_1);
    r0 = (r0 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80113270:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011327C;
    }
}

loc_80113274:
{
    r0 = 8;
    r4_addr_2 = (r4 + r5);
    MemoryInline::FlatWrite32(r4_addr_2, r0);
}

loc_8011327C:
{
    ctx->lr = 0x80113280u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r28 & 32);
}

loc_80113284:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801132C8;
    }
}

loc_80113288:
{
    r5 = (r29 * 12);
    r0 = -855638016;
    r4 = 0x80360000u;
    r3 = 0x80360000u;
    r6 = (r0 + r5);
    r4 = (r4 + 23424);
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(3));
    r5 = (r5_rot_3 & -8);
    r0 = MemoryInline::FlatRead32((r6 + 25604));
    r4_addr_4 = (r4 + r5);
    MemoryInline::FlatWrite32(r4_addr_4, r0);
    r5 = (r4 + r5);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + 23456);
    r6 = MemoryInline::FlatRead32((r6 + 25608));
    r4 = 1;
    MemoryInline::FlatWrite32((r5 + 4), r6);
    r3_addr_1 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_1, r4);
}

loc_801132C8:
{
    r3 = 0x80360000u;
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    r3 = (r3 + 23456);
    r0 = 0;
    r3_addr_3 = (r3 + r4);
    r28 = MemoryInline::FlatRead32(r3_addr_3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_801132E0:
{
    r3_addr_4 = (r3 + r4);
    MemoryInline::FlatWrite32(r3_addr_4, r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80113308;
    }
}

loc_801132E8:
{
    r3 = 0x80360000u;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(3));
    r4 = (r4_rot_1 & -8);
    r3 = (r3 + 23424);
    r3_addr_5 = (r3 + r4);
    r0 = MemoryInline::FlatRead32(r3_addr_5);
    r3 = (r3 + r4);
    MemoryInline::FlatWrite32(r30, r0);
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r30 + 4), r0);
}

loc_80113308:
{
    r3 = r31;
    ctx->lr = 0x80113310u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r3 = r28;
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80113340.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80113340(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80113340;

loc_80113340:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = 0x80360000u;
    r5 = 715849728;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r6 = (r6 + 23232);
    r0 = (r3 - r6);
    r3 = (r5 + -21845);
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r3)) * static_cast<int64_t>(static_cast<int32_t>(r0))) >> 32));
    r4 = 0x80360000u;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r4 = (r4 + 23040);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(3) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    r0 = (r0 + r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & -32);
    r4_addr_0 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_0);
    r31 = (r4 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_8011338C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801133B8;
    }
}

loc_80113390:
{
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r5 = MemoryInline::FlatRead32((r31 + 8));
    r6 = MemoryInline::FlatRead32((r31 + 12));
    r7 = MemoryInline::FlatRead32((r31 + 16));
    r8 = MemoryInline::FlatRead32((r31 + 20));
    ctx->lr = 0x801133A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80112E60u, func_80112E60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801133AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801133B8;
    }
}

loc_801133B0:
{
    r0 = -1;
    MemoryInline::FlatWrite32(r31, r0);
}

loc_801133B8:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC0003FB gpr_write=0xFC000BFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_801133D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801133D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r27_adde_left_0 = 0;
    uint32_t r27_adde_left_1 = 0;
    uint32_t r27_adde_left_2 = 0;
    uint32_t r27_adde_left_3 = 0;
    uint32_t r27_ca_0 = 0;
    uint32_t r27_ca_1 = 0;
    uint32_t r27_ca_2 = 0;
    uint32_t r27_ca_3 = 0;
    uint32_t r28_addc_left_0 = 0;
    uint32_t r28_addc_left_1 = 0;
    uint32_t r28_addc_left_2 = 0;
    uint32_t r28_addc_left_3 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r5_ca_3 = 0;
    uint32_t r5_ca_4 = 0;
    uint32_t r5_ca_5 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_not_1 = 0;
    uint32_t r5_not_2 = 0;
    uint32_t r5_not_3 = 0;
    uint32_t r5_not_4 = 0;
    uint32_t r5_not_5 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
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

    goto loc_801133D0;

loc_801133D0:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x80104024 (12 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -44), 0, 44u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -44), r21);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -4), r31);
    // end of inlined leaf 0x80104024
    r31 = 0x80360000u;
    r11_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
    r11 = (r11_rot_0 & -32);
    r31 = (r31 + 23040);
    r21 = r3;
    r0 = (r31 + 0);
    r22 = r4;
    r23 = r5;
    r24 = r6;
    r25 = r7;
    r26 = r8;
    r27 = r9;
    r28 = r10;
    r29 = (r0 + r11);
    ctx->lr = 0x8011341Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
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
    r0 = MemoryInline::FlatRead32(r29);
    r30 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_80113428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011343C;
    }
}

loc_8011342C:
{
    r3 = 0x80300000u;
    r0 = MemoryInline::FlatRead32((r3 + 24632));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r21));
}

loc_80113438:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011344C;
    }
}

loc_8011343C:
{
    r3 = r30;
    ctx->lr = 0x80113444u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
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
    r3 = 0;
    goto loc_80113524;
}

loc_8011344C:
{
    ctx->lr = 0x80113450u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r28 | r27);
    r8 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80113468;
    }
}

loc_8011345C:
{
    r28 = r4;
    r27 = r8;
    goto loc_80113484;
}

loc_80113468:
{
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r21), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -8);
    r0 = (r31 + 128);
    r6 = (r0 + r5);
    r5 = MemoryInline::FlatRead32((r6 + 4));
    r0 = MemoryInline::FlatRead32(r6);
    r28_addc_left_1 = r28;
    r28 = (r28_addc_left_1 + r5);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r28_addc_left_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r5)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r27_adde_left_1 = r27;
    r27_ca_1 = (xer >> 29) & 1u;
    r27 = (r27_adde_left_1 + r0);
    r27 = (r27 + r27_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r27_adde_left_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r27_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80113484:
{
    r0 = (r3 ^ -2147483648);
    r5 = (r27 ^ -2147483648);
    r3 = (r4 - r28);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r28) ? 1u : 0u) << 29);
    r5_not_0 = ~(r5);
    r5_ca_0 = (xer >> 29) & 1u;
    r5 = (r5_not_0 + r0);
    r5 = (r5 + r5_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_0)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_1 = ~(r0);
    r5_ca_1 = (xer >> 29) & 1u;
    r5 = (r5_not_1 + r0);
    r5 = (r5 + r5_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801134C4;
    }
}

loc_801134A0:
{
    r3 = (r21 * 48);
    r0 = (r31 + 192);
    r6 = (r28 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r28) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r7 = 0x80110000u;
    r3 = (r0 + r3);
    r5_not_2 = ~(r8);
    r5_ca_2 = (xer >> 29) & 1u;
    r5 = (r5_not_2 + r27);
    r5 = (r5 + r5_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r27)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r7 = (r7 + 13120);
    ctx->lr = 0x801134C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800DA660u, func_800DA660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801134F8;
}

loc_801134C4:
{
    r3 = r21;
    r4 = r22;
    r5 = r23;
    r6 = r24;
    r7 = r25;
    r8 = r26;
    ctx->lr = 0x801134E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80112E60u, func_80112E60, ctx);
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
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801134E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801134F8;
    }
}

loc_801134E8:
{
    r3 = r30;
    ctx->lr = 0x801134F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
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
    r3 = 1;
    goto loc_80113524;
}

loc_801134F8:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r29, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, r29, r21);
    r3 = r30;
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_2, 4u, (r29 + 4), r22);
        MemoryInline::WriteResolved32(guest_range_2, 8u, (r29 + 8), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_2, 12u, (r29 + 12), r24);
        MemoryInline::WriteResolved32(guest_range_2, 16u, (r29 + 16), r25);
    }
    MemoryInline::WriteResolved32(guest_range_2, 20u, (r29 + 20), r26);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_2, 28u, (r29 + 28), r28);
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r29 + 24), r27);
    }
    ctx->lr = 0x80113520u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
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
    r3 = 1;
}

loc_80113524:
{
    r11 = (r1 + 64);
    // inline leaf 0x80104070 (12 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -44), 0, 44u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -44));
            r22 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -4));
    // end of inlined leaf 0x80104070
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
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
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#undef MKW_STATIC_TRANSLATED_CALL
