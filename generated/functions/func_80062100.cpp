#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80062100(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80062100;

loc_80062100:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 1;
    f1.d = MemoryInline::FlatReadFloat32((r4 + 8));
    MemoryInline::FlatWrite8((r5 + 16), static_cast<uint8_t>(r0));
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 37u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r3 + 20));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_80062118:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006218C;
    }
}

loc_80062120:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r3 + 24));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80062128:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006218C;
    }
}

loc_80062130:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    r0 = 1127219200;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 28u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r6 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 28));
            r6 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r3 + 32));
        }
    }
    f3.d = MemoryInline::FlatReadFloat32((r2 + -19632));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    r6 = (r6 - r7);
    r6 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r6);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -19528));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = PPC_Fnmsubs(f2.d, f2.d, f3.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    r0 = (r7 + r0);
    MemoryInline::FlatWrite32((r5 + 12), r0);
    goto loc_800621B4;
}

loc_8006218C:
{
    f1.d = MemoryInline::FlatReadFloat32((r4 + 8));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r3 + 20));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80062198:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800621A4;
    }
}

loc_8006219C:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 28));
    goto loc_800621A8;
}

loc_800621A4:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r3 + 32));
}

loc_800621A8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r5 + 12), r6);
    MemoryInline::FlatWrite8((r5 + 16), static_cast<uint8_t>(r0));
}

loc_800621B4:
{
    r0 = MemoryInline::FlatRead8((r5 + 16));
}

loc_800621BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800621CC;
    }
}

loc_800621C0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 36u, (r3 + 36));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800621C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800622BC;
    }
}

loc_800621CC:
{
    f1.d = MemoryInline::FlatReadFloat32((r4 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19652));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800621D8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80062214;
    }
}

loc_800621DC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r3 + 8));
    f3.d = MemoryInline::FlatReadFloat32(r4);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r3 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 4));
    f3.d = PPC_Fmadds(f3.d, f4.d, f2.d);
    f2.d = PpcFmulsInline(f0.d, f4.d);
    MemoryInline::FlatWriteFloat32(r5, f3.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r3 + 16));
    f0.d = PPC_Fmadds(f1.d, f4.d, f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 8), f2.d);
    MemoryInline::FlatWriteFloat32((r5 + 4), f0.d);
    goto loc_80062220;
}

loc_80062214:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 16), static_cast<uint8_t>(r0));
    goto loc_800622BC;
}

loc_80062220:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 16));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r3);
    f4.d = PpcFmulsInline(f0.d, f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19588));
    f1.d = (-(f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f4.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80062240:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8006224C;
    }
}

loc_80062244:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 16), static_cast<uint8_t>(r0));
}

loc_8006224C:
{
    f2.d = MemoryInline::FlatReadFloat32(r5);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r3);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19588));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f4.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80062264:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80062270;
    }
}

loc_80062268:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 16), static_cast<uint8_t>(r0));
}

loc_80062270:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r3 + 4));
    f2.d = MemoryInline::FlatReadFloat32((r5 + 4));
    f1.d = (-(f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19588));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8006228C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80062298;
    }
}

loc_80062290:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 16), static_cast<uint8_t>(r0));
}

loc_80062298:
{
    f2.d = MemoryInline::FlatReadFloat32((r5 + 4));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r3 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19588));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f4.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800622B0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800622BC;
    }
}

loc_800622B4:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 16), static_cast<uint8_t>(r0));
}

loc_800622BC:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003F gpr_write=0x000000C3 gpr_return=0x00000000 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80062100 func_80062100 preserves=true fpr_mask=0x00000000
