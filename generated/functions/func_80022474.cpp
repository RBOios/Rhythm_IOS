#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80022474(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80022474;

loc_80022474:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 124));
    ctx->lr = 0x80022494u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x800236C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002249C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800224BC;
    }
}

loc_800224A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800224A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800224D4;
    }
}

loc_800224A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800224AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800224EC;
    }
}

loc_800224B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800224B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80022500;
    }
}

loc_800224B8:
{
    goto loc_80022510;
}

loc_800224BC:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 1;
    r5 = 1;
    r3 = (r3 + 5076);
    ctx->lr = 0x800224D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x80023FE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80022510;
}

loc_800224D4:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 1;
    r5 = 0;
    r3 = (r3 + 5076);
    ctx->lr = 0x800224E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x80023FE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80022510;
}

loc_800224EC:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 1;
    r3 = (r3 + 5076);
    ctx->lr = 0x800224FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x80024280u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80022510;
}

loc_80022500:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 1;
    r3 = (r3 + 5076);
    ctx->lr = 0x80022510u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x80024390u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80022510:
{
    r0 = MemoryInline::FlatRead32((r31 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80022518:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80022548;
    }
}

loc_8002251C:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -29856));
    r4 = 2;
    r3 = MemoryInline::FlatRead32((r13 + -27992));
    r5 = 3;
    f3.d = f2.d;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29860));
    r6 = 2;
    ctx->lr = 0x8002253Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x8007BF48u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 4645));
    MemoryInline::FlatWrite8((r3 + 5101), static_cast<uint8_t>(r0));
}

loc_80022548:
{
    r0 = MemoryInline::FlatRead8((r31 + 132));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80022550:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002255C;
    }
}

loc_80022554:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    // inline leaf 0x800238E0 (27 guest instruction(s))
    r0 = 30;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 86), 0, 3650u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r3 + 87), static_cast<uint8_t>(r0));
    r4 = 0;
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r3 + 86), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 457u, (r3 + 543), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 456u, (r3 + 542), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 913u, (r3 + 999), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 912u, (r3 + 998), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 1369u, (r3 + 1455), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1368u, (r3 + 1454), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 1825u, (r3 + 1911), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1824u, (r3 + 1910), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 2281u, (r3 + 2367), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 2280u, (r3 + 2366), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 2737u, (r3 + 2823), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 2736u, (r3 + 2822), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 3193u, (r3 + 3279), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 3192u, (r3 + 3278), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 3649u, (r3 + 3735), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 3648u, (r3 + 3734), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 4191), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 4190), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 4647), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 4646), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 5103), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 5102), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x800238E0
}

loc_8002255C:
{
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r3 = 1;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80022474 func_80022474 preserves=true fpr_mask=0x00000000
