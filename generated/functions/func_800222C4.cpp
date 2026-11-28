#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800222C4(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_800222C4;

loc_800222C4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0x80200000u;
    r31 = (r31 + 28984);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 124));
    ctx->lr = 0x800222F0u;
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
    InvokeDirectCpu<0x800236C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800222F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80022318;
    }
}

loc_800222FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80022300:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80022330;
    }
}

loc_80022304:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80022308:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80022348;
    }
}

loc_8002230C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80022310:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002235C;
    }
}

loc_80022314:
{
    goto loc_8002236C;
}

loc_80022318:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 0;
    r5 = 1;
    r3 = (r3 + 5076);
    ctx->lr = 0x8002232Cu;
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
    InvokeDirectCpu<0x80023FE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8002236C;
}

loc_80022330:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 0;
    r5 = 0;
    r3 = (r3 + 5076);
    ctx->lr = 0x80022344u;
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
    InvokeDirectCpu<0x80023FE4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8002236C;
}

loc_80022348:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 0;
    r3 = (r3 + 5076);
    ctx->lr = 0x80022358u;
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
    InvokeDirectCpu<0x80024280u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8002236C;
}

loc_8002235C:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 0;
    r3 = (r3 + 5076);
    ctx->lr = 0x8002236Cu;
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
    InvokeDirectCpu<0x80024390u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8002236C:
{
    r0 = MemoryInline::FlatRead32((r30 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80022374:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800223A4;
    }
}

loc_80022378:
{
    r4 = 0x80200000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29864));
    r4 = (r4 + 29152);
    ctx->lr = 0x8002238Cu;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 0;
    ctx->lr = 0x80022398u;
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
    InvokeDirectCpu<0x80009F24u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 4645));
    MemoryInline::FlatWrite8((r3 + 5101), static_cast<uint8_t>(r0));
}

loc_800223A4:
{
    r0 = MemoryInline::FlatRead8((r30 + 132));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800223AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800223CC;
    }
}

loc_800223B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800223B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800223E4;
    }
}

loc_800223B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800223BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800223FC;
    }
}

loc_800223C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_800223C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80022414;
    }
}

loc_800223C8:
{
    goto loc_80022430;
}

loc_800223CC:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    r4 = (r31 + 48);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = (-(f0.d));
    ctx->lr = 0x800223E0u;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80022430;
}

loc_800223E4:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    r4 = (r31 + 80);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = (-(f0.d));
    ctx->lr = 0x800223F8u;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80022430;
}

loc_800223FC:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    r4 = (r31 + 112);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = (-(f0.d));
    ctx->lr = 0x80022410u;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80022430;
}

loc_80022414:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 451;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29864));
    r5 = 0;
    ctx->lr = 0x80022428u;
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
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 124));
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

loc_80022430:
{
    r3 = MemoryInline::FlatRead8((r30 + 132));
    r0 = (r3 + 255);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80022440:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80022458;
    }
}

loc_80022444:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    r4 = (r31 + 152);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = (-(f0.d));
    ctx->lr = 0x80022458u;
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
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80022458:
{
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r3 = 1;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800222C4 func_800222C4 preserves=true fpr_mask=0x00000000
