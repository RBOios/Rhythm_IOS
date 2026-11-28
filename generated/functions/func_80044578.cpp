#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80044578(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80044578;

loc_80044578:
{
}

loc_8004457C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800446A0;
    }
}

loc_80044584:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_80044588:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800445B8;
    }
}

loc_8004458C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_80044590:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800445DC;
    }
}

loc_80044594:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_80044598:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80044608;
    }
}

loc_8004459C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_800445A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004462C;
    }
}

loc_800445A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(5));
}

loc_800445A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80044650;
    }
}

loc_800445AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(6));
}

loc_800445B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004467C;
    }
}

loc_800445B4:
{
    goto loc_80044748;
}

loc_800445B8:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + -23496));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23484));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23500));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23480));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_800445DC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23500));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23480));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -23496));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23484));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23476));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_80044608:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + -23488));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23484));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23500));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23480));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_8004462C:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + -23496));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23484));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23504));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23480));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_80044650:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23504));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23480));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -23496));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23484));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23476));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_8004467C:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + -23488));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23484));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23504));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23480));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_800446A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_800446A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800446D4;
    }
}

loc_800446A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_800446AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800446E8;
    }
}

loc_800446B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_800446B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800446FC;
    }
}

loc_800446B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_800446BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80044710;
    }
}

loc_800446C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(5));
}

loc_800446C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80044724;
    }
}

loc_800446C8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(6));
}

loc_800446CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80044738;
    }
}

loc_800446D0:
{
    goto loc_80044748;
}

loc_800446D4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23496));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23500));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_800446E8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23492));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23500));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_800446FC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23488));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23500));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_80044710:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23496));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23504));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_80044724:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23492));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23504));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_80044748;
}

loc_80044738:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23488));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23504));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_80044748:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4 = MemoryInline::FlatRead32((r1 + 12));
    r1 = (r1 + 16);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000036 gpr_write=0x0000001A gpr_return=0x00000018 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80044578 func_80044578 preserves=true fpr_mask=0x00000000
