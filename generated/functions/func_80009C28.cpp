#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80009C28(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80009C28;

loc_80009C28:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -27903), 0, 87u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r13 + -27903));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80009C44:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80009D10;
    }
}

loc_80009C48:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 11u, (r13 + -27892));
    r30 = (r0 - r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80009CF8;
    }
}

loc_80009C54:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 7u, (r13 + -27896));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(r0));
}

loc_80009C5C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80009CF8;
    }
}

loc_80009C60:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 79u, (r13 + -27824));
    r5 = 1;
    r3 = (r30 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -32296));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 83u, (r13 + -27820));
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 83u, (r13 + -27820));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 79u, (r13 + -27824));
    ctx->lr = 0x80009CA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD30Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_80009CA4:
{
    r31 = r3;
    if ((static_cast<int32_t>(r30) > static_cast<int32_t>(1))) {
        goto loc_80009CC8;
    }
}

loc_80009CAC:
{
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80009CB4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80009CC8;
    }
}

loc_80009CB8:
{
    r0 = (r31 + 2);
    r3 = MemoryInline::FlatRead32((r13 + -27824));
    r4 = (r0 & 65535);
    ctx->lr = 0x80009CC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD184u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_80009CC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(2));
}

loc_80009CCC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80009D24;
    }
}

loc_80009CD0:
{
    r3 = (r31 + 65536);
    r0 = (r3 + -2);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80009CE0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80009D24;
    }
}

loc_80009CE4:
{
    r0 = (r31 + -2);
    r3 = MemoryInline::FlatRead32((r13 + -27824));
    r4 = (r0 & 65535);
    ctx->lr = 0x80009CF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD184u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    goto loc_80009D24;
}

loc_80009CF8:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 79u, (r13 + -27824));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 83u, (r13 + -27820));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_80009D24;
}

loc_80009D10:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 79u, (r13 + -27824));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 83u, (r13 + -27820));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_80009D24:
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00020FF gpr_write=0xC00000FB gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80009C28 func_80009C28 preserves=true fpr_mask=0x00000000
