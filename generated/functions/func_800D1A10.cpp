#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D1A10(CpuContext* MKW_RESTRICT ctx)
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
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D1A10;

loc_800D1A10:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 40u, true, false);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r3);
    r0 = MemoryInline::FlatRead8((r6 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D1A20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D1A30;
    }
}

loc_800D1A24:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D1A2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D1A38;
    }
}

loc_800D1A30:
{
    r3 = 0;
    goto loc_800D1B2C;
}

loc_800D1A38:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r3 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3468));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800D1A44:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D1A78;
    }
}

loc_800D1A48:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32(r5);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800D1A60:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D1A78;
    }
}

loc_800D1A64:
{
    r0 = 1;
    MemoryInline::FlatWrite32(r4, r0);
    r3 = 1;
    MemoryInline::FlatWriteFloat32(r5, f2.d);
    goto loc_800D1B2C;
}

loc_800D1A78:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r3 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3464));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800D1A84:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D1AB8;
    }
}

loc_800D1A88:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32(r5);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800D1AA0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D1AB8;
    }
}

loc_800D1AA4:
{
    r0 = 2;
    MemoryInline::FlatWrite32(r4, r0);
    r3 = 1;
    MemoryInline::FlatWriteFloat32(r5, f2.d);
    goto loc_800D1B2C;
}

loc_800D1AB8:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 12));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = (r6 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -3448));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f4.d = MemoryInline::FlatReadFloat32((r2 + -3456));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -3460));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -3452));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r3 + 36));
    f3.d = PPC_Fnmsubs(f4.d, f5.d, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_800D1AF4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D1B28;
    }
}

loc_800D1AF8:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r3 + 20));
    f0.d = MemoryInline::FlatReadFloat32(r5);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800D1B10:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D1B28;
    }
}

loc_800D1B14:
{
    r0 = 3;
    MemoryInline::FlatWrite32(r4, r0);
    r3 = 1;
    MemoryInline::FlatWriteFloat32(r5, f1.d);
    goto loc_800D1B2C;
}

loc_800D1B28:
{
    r3 = 0;
}

loc_800D1B2C:
{
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x0000004B gpr_return=0x00000008 fpr_read=0x0000003F fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800D1A10 func_800D1A10 preserves=true fpr_mask=0x00000000
