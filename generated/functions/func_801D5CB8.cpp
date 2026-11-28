#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D5CB8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801D5CB8;

loc_801D5CB8:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r31;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
}

loc_801D5CE0:
{
    r3 = MemoryInline::FlatRead32((r29 + 4));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 16));
    ctr = r12;
    ctx->lr = 0x801D5CF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = (r30 + 1);
    r29 = (r29 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(4));
}

loc_801D5D00:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801D5CE0;
    }
}

loc_801D5D04:
{
    r30 = r31;
    r29 = r31;
    r28 = 0;
}

loc_801D5D10:
{
    r3 = MemoryInline::FlatRead32((r30 + 48));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801D5D24u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead16((r29 + 64));
    r28 = (r28 + 1);
    MemoryInline::FlatWrite16((r29 + 112), static_cast<uint16_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(4));
}

loc_801D5D34:
{
    r30 = (r30 + 4);
    guest_range_0 = MemoryInline::ResolveRangeHost((r29 + 66), 0, 9u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r29 + 66));
    guest_range_1 = MemoryInline::ResolveRangeHost((r29 + 114), 0, 9u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r29 + 114), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r29 + 67));
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r29 + 115), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r29 + 68));
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r29 + 116), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r29 + 69));
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r29 + 117), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r29 + 70));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r29 + 118), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r29 + 71));
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r29 + 119), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r29 + 72));
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r29 + 120), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r29 + 73));
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r29 + 121), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r29 + 74));
    MemoryInline::WriteResolved8(guest_range_1, 8u, (r29 + 122), static_cast<uint8_t>(r0));
    r29 = (r29 + 12);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801D5D10;
    }
}

loc_801D5D88:
{
    r3 = (r31 + 64);
    ctx->lr = 0x801D5D90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800F5620u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r31 + 74));
    r3 = 0;
    r5 = 0;
    r4 = 0x80000000u;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801D5DA8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801D5DB0;
    }
}

loc_801D5DAC:
{
    r3 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
}

loc_801D5DB0:
{
    r0 = MemoryInline::FlatRead8((r31 + 86));
    r5 = 1;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801D5DC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801D5DCC;
    }
}

loc_801D5DC4:
{
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    r3 = (r3 | r0);
}

loc_801D5DCC:
{
    r0 = MemoryInline::FlatRead8((r31 + 98));
    r5 = 2;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801D5DDC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801D5DE8;
    }
}

loc_801D5DE0:
{
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    r3 = (r3 | r0);
}

loc_801D5DE8:
{
    r0 = MemoryInline::FlatRead8((r31 + 110));
    r5 = 3;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801D5DF8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801D5E04;
    }
}

loc_801D5DFC:
{
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    r3 = (r3 | r0);
}

loc_801D5E04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D5E08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D5E10;
    }
}

loc_801D5E0C:
{
    ctx->lr = 0x801D5E10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800F52A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801D5E10:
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
// RECOMP_REGISTRATION base 0x801D5CB8 func_801D5CB8 preserves=true fpr_mask=0x00000000
