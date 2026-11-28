#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016D4E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016D4E0;

loc_8016D4E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D510;
    }
}

loc_8016D504:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 94), static_cast<uint8_t>(r0));
    goto loc_8016DA9C;
}

loc_8016D510:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 284));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1452));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 288));
    f3.d = PpcFmulsInline(f4.d, f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1456));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    r0 = MemoryInline::FlatRead8((r3 + 94));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f0.d = PpcFmulsInline(f4.d, f0.d);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D578;
    }
}

loc_8016D54C:
{
    r4 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWrite32((r3 + 52), r4);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWrite32((r3 + 56), r0);
    r4 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    MemoryInline::FlatWrite32((r3 + 64), r0);
    MemoryInline::FlatWrite32((r3 + 60), r4);
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_8016D740;
}

loc_8016D578:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 56));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 1616));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
}

loc_8016D5AC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016D674;
    }
}

loc_8016D5B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 248));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8016D5B8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D5C8;
    }
}

loc_8016D5C0:
{
    f4.d = MemoryInline::FlatReadFloat32((r2 + -76));
    goto loc_8016D5D4;
}

loc_8016D5C8:
{
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f4.d = PpcFmulsInline(f4.d, f4.d);
    f4.d = PpcFmulsInline(f4.d, f4.d);
}

loc_8016D5D4:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 252));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f4.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 56));
    f3.d = PpcFmulsInline(f4.d, f3.d);
    f1.d = PpcFmulsInline(f4.d, f1.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f1.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 52));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 56));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 64), f2.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 60), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWriteFloat32((r30 + 68), f0.d);
    MemoryInline::FlatWrite32((r30 + 52), r3);
    MemoryInline::FlatWrite32((r30 + 56), r0);
    goto loc_8016D740;
}

loc_8016D674:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 248));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8016D67C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016D728;
    }
}

loc_8016D680:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f4.d = MemoryInline::FlatReadFloat32((r30 + 252));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 56));
    f4.d = PpcFmulsInline(f4.d, f5.d);
    f3.d = PpcFmulsInline(f3.d, f4.d);
    f1.d = PpcFmulsInline(f1.d, f4.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f1.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 52));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 56));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 64), f2.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 60), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWriteFloat32((r30 + 68), f0.d);
    MemoryInline::FlatWrite32((r30 + 52), r3);
    MemoryInline::FlatWrite32((r30 + 56), r0);
    goto loc_8016D740;
}

loc_8016D728:
{
    r3 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWrite32((r30 + 60), r3);
    MemoryInline::FlatWrite32((r30 + 64), r0);
    MemoryInline::FlatWriteFloat32((r30 + 68), f0.d);
}

loc_8016D740:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1584));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 1448));
    r0 = MemoryInline::FlatRead8((r30 + 94));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D76C;
    }
}

loc_8016D758:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 72), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 76), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
    goto loc_8016D85C;
}

loc_8016D76C:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D77C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D788;
    }
}

loc_8016D780:
{
    f3.d = (-(f4.d));
    goto loc_8016D78C;
}

loc_8016D788:
{
    f3.d = f4.d;
}

loc_8016D78C:
{
    r0 = MemoryInline::FlatRead32((r30 + 1620));
}

loc_8016D794:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016D7FC;
    }
}

loc_8016D798:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 256));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_8016D7A0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D7B0;
    }
}

loc_8016D7A8:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + -76));
    goto loc_8016D7BC;
}

loc_8016D7B0:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f3.d = PpcFmulsInline(f3.d, f3.d);
}

loc_8016D7BC:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 260));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = PpcFmulsInline(f3.d, f4.d);
    MemoryInline::FlatWriteFloat32((r30 + 76), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D7D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D7E4;
    }
}

loc_8016D7D8:
{
    f0.d = (-(f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
    goto loc_8016D7E8;
}

loc_8016D7E4:
{
    MemoryInline::FlatWriteFloat32((r30 + 80), f1.d);
}

loc_8016D7E8:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 76));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 72), f0.d);
    goto loc_8016D85C;
}

loc_8016D7FC:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 256));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_8016D804:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016D850;
    }
}

loc_8016D808:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 260));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f1.d = PpcFmulsInline(f1.d, f4.d);
    MemoryInline::FlatWriteFloat32((r30 + 76), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016D828:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D838;
    }
}

loc_8016D82C:
{
    f0.d = (-(f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
    goto loc_8016D83C;
}

loc_8016D838:
{
    MemoryInline::FlatWriteFloat32((r30 + 80), f1.d);
}

loc_8016D83C:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 72));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 76));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 72), f0.d);
    goto loc_8016D85C;
}

loc_8016D850:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 76), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 80), f0.d);
}

loc_8016D85C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 94), 0, 1366u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1362u, (r30 + 1456));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 194u, (r30 + 288));
    f1.d = (-(f2.d));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 94));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 1358u, (r30 + 1452));
    f3.d = PpcFmulsInline(f2.d, f0.d);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 190u, (r30 + 284));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    f0.d = PpcFmulsInline(f5.d, f0.d);
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 258u, (r30 + 352));
    f2.d = PpcFmulsInline(f1.d, f4.d);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 270u, (r30 + 364));
    f5.d = PpcFmulsInline(f5.d, f4.d);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 262u, (r30 + 356));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 274u, (r30 + 368));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f6.d));
    f8.d = MemoryInline::FlatReadFloat32((r2 + -84));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f3.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 186u, (r30 + 280));
    f7.d = PpcFmulsInline(f8.d, f7.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 182u, (r30 + 276));
    f5.d = PpcFmulsInline(f8.d, f6.d);
    f9.d = PpcFmulsInline(f3.d, f7.d);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 198u, (r30 + 292));
    f7.d = PpcFmulsInline(f2.d, f7.d);
    f0.d = PpcFmulsInline(f3.d, f5.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 202u, (r30 + 296));
    f8.d = PpcFmulsInline(f2.d, f5.d);
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 206u, (r30 + 300));
    f2.d = (-(f4.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f0.d));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f8.d));
    f0.d = (-(f1.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f7.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f8.d));
    f6.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f6.d);
    f3.d = PpcFmulsInline(f2.d, f6.d);
    f2.d = PpcFmulsInline(f1.d, f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f5.d);
    f1.d = PpcFmulsInline(f0.d, f6.d);
    f0.d = PpcFmulsInline(f4.d, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    r3 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWrite32((r30 + 1496), r3);
    MemoryInline::FlatWrite32((r30 + 1500), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D958;
    }
}

loc_8016D934:
{
    MemoryInline::FlatWrite32((r30 + 32), r3);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWrite32((r30 + 36), r0);
    r3 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    MemoryInline::FlatWrite32((r30 + 44), r0);
    MemoryInline::FlatWrite32((r30 + 40), r3);
    MemoryInline::FlatWriteFloat32((r30 + 48), f0.d);
    goto loc_8016DA98;
}

loc_8016D958:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 36));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 1612));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
}

loc_8016D98C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DA10;
    }
}

loc_8016D990:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 240));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D998:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D9A8;
    }
}

loc_8016D9A0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -76));
    goto loc_8016D9B4;
}

loc_8016D9A8:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f4.d / f0.d));
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
}

loc_8016D9B4:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 244));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f2.d = PpcFmulsInline(f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 40), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 44), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r30 + 32));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 40));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 36));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 44));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    MemoryInline::FlatWriteFloat32((r30 + 48), f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 36), f0.d);
    goto loc_8016DA98;
}

loc_8016DA10:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 240));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016DA18:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016DA80;
    }
}

loc_8016DA1C:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 244));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f2.d = PpcFmulsInline(f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 40), f1.d);
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 44), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r30 + 32));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 40));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 36));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 44));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    MemoryInline::FlatWriteFloat32((r30 + 48), f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 36), f0.d);
    goto loc_8016DA98;
}

loc_8016DA80:
{
    r3 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWrite32((r30 + 40), r3);
    MemoryInline::FlatWrite32((r30 + 44), r0);
    MemoryInline::FlatWriteFloat32((r30 + 48), f0.d);
}

loc_8016DA98:
{
    MemoryInline::FlatWrite8((r30 + 94), static_cast<uint8_t>(r31));
}

loc_8016DA9C:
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0003FFF gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0x000003FF fpr_write=0x000003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8016D4E0 func_8016D4E0 preserves=true fpr_mask=0x00000000
