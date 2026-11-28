#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170060(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80170060;

loc_80170060:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r5 = 0x803B0000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80170070:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r3 * 1672);
    r5 = (r5 + -4104);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = (r5 + r0);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170134;
    }
}

loc_8017009C:
{
    r28 = 0;
    MemoryInline::FlatWrite32((r31 + 1628), r28);
    r0 = 1;
    r3 = 0;
    MemoryInline::FlatWrite8((r31 + 1662), static_cast<uint8_t>(r0));
    // inline leaf 0x8012F5B0 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r13 + -24984), r3);
    // end of inlined leaf 0x8012F5B0
    r4 = 0x80170000u;
    r3 = r29;
    r4 = (r4 + 1168);
    ctx->lr = 0x801700C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80129B50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
    // inline leaf 0x8012F5B0 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r13 + -24984), r3);
    // end of inlined leaf 0x8012F5B0
    MemoryInline::FlatWrite8((r31 + 1603), static_cast<uint8_t>(r28));
}

loc_801700D4:
{
    MemoryInline::FlatWrite8((r31 + 1605), static_cast<uint8_t>(r28));
    MemoryInline::FlatWrite8((r31 + 1604), static_cast<uint8_t>(r28));
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(3))) {
        goto loc_8017010C;
    }
}

loc_801700E0:
{
    r0 = MemoryInline::FlatRead8((r13 + -24725));
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r28));
}

loc_801700EC:
{
    MemoryInline::FlatWrite8((r13 + -24719), static_cast<uint8_t>(r28));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(4))) {
        goto loc_801700F8;
    }
}

loc_801700F4:
{
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r28));
}

loc_801700F8:
{
    r0 = -2;
    r3 = 0;
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r31 + 168), r0);
}

loc_8017010C:
{
    r4 = 0;
    MemoryInline::FlatWrite8((r31 + 1658), static_cast<uint8_t>(r4));
    r3 = 1;
    MemoryInline::FlatWrite8((r31 + 1661), static_cast<uint8_t>(r3));
    r0 = MemoryInline::FlatRead8((r31 + 1657));
    MemoryInline::FlatWrite8((r31 + 1656), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 1655), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r31 + 1659), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r31 + 1660), static_cast<uint8_t>(r3));
    goto loc_80170220;
}

loc_80170134:
{
    r4 = -1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 425), 0, 991u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r31 + 425), static_cast<uint8_t>(r4));
    r6 = 0;
    r5 = 0;
    MemoryInline::WriteResolved8(guest_range_0, 66u, (r31 + 491), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 132u, (r31 + 557), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 198u, (r31 + 623), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 264u, (r31 + 689), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 330u, (r31 + 755), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 396u, (r31 + 821), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 462u, (r31 + 887), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 528u, (r31 + 953), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 594u, (r31 + 1019), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 660u, (r31 + 1085), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 726u, (r31 + 1151), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 792u, (r31 + 1217), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 858u, (r31 + 1283), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 924u, (r31 + 1349), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 990u, (r31 + 1415), static_cast<uint8_t>(r4));
    goto loc_8017019C;
}

loc_80170188:
{
    r0 = MemoryInline::FlatRead32((r31 + 1440));
    r6 = (r6 + 1);
    r3 = (r0 + r5);
    r5 = (r5 + 66);
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r4));
}

loc_8017019C:
{
    r0 = MemoryInline::FlatRead32((r31 + 1444));
}

loc_801701A4:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(r0))) {
        goto loc_80170188;
    }
}

loc_801701A8:
{
    r0 = MemoryInline::FlatRead32((r31 + 1528));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801701B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801701E4;
    }
}

loc_801701B4:
{
    r0 = MemoryInline::FlatRead8((r31 + 1607));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801701BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801701E4;
    }
}

loc_801701C0:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 1607), static_cast<uint8_t>(r0));
    r3 = r29;
    r4 = 1;
    r12 = MemoryInline::FlatRead32((r31 + 1528));
    ctr = r12;
    ctx->lr = 0x801701DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1606), static_cast<uint8_t>(r0));
}

loc_801701E4:
{
    r3 = r29;
    ctx->lr = 0x801701ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8012C370u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    MemoryInline::FlatWrite8((r31 + 1603), static_cast<uint8_t>(r3));
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1604), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 1660));
}

loc_80170200:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80170220;
    }
}

loc_80170204:
{
    r12 = MemoryInline::FlatRead32((r31 + 1664));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8017020C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80170220;
    }
}

loc_80170210:
{
    r3 = r29;
    r4 = 1;
    ctr = r12;
    ctx->lr = 0x80170220u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80170220:
{
    r12 = MemoryInline::FlatRead32((r31 + 1596));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80170228:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017023C;
    }
}

loc_8017022C:
{
    r3 = r29;
    r4 = r30;
    ctr = r12;
    ctx->lr = 0x8017023Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8017023C:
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
// RECOMP_REGISTRATION base 0x80170060 func_80170060 preserves=true fpr_mask=0x00000000
