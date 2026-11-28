#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171DB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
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
    uint32_t cr = ctx->cr;

    goto loc_80171DB0;

loc_80171DB0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = MemoryInline::FlatRead8((r4 + 54));
    r0 = (r0 & 8);
}

loc_80171DBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80171DCC;
    }
}

loc_80171DC0:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 348));
    f5.d = MemoryInline::FlatReadFloat64((r3 + 296));
    goto loc_80171DD4;
}

loc_80171DCC:
{
    f4.d = MemoryInline::FlatReadFloat32((r3 + 320));
    f5.d = MemoryInline::FlatReadFloat64((r3 + 272));
}

loc_80171DD4:
{
    r4 = MemoryInline::FlatRead16((r4 + 58));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = (r4 ^ -2147483648);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 88), 0, 96u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 112));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 3464));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + 160));
    f3.d = (f0.d - f3.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + 88));
    f3.d = (f3.d - f4.d);
    f3.d = (f5.d * f3.d);
    f3.d = (f3.d - f2.d);
    f1.d = (f1.d * f3.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171E14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171E1C;
    }
}

loc_80171E18:
{
    f1.d = (-(f1.d));
}

loc_80171E1C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r2 + 168));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171E24:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171E30;
    }
}

loc_80171E28:
{
    f1.d = f0.d;
    goto loc_80171E40;
}

loc_80171E30:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + 96));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171E38:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80171E40;
    }
}

loc_80171E3C:
{
    f1.d = f0.d;
}

loc_80171E40:
{
    f3.d = (f3.d * f1.d);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 3464));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 3496));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + 88));
    f2.d = (f2.d + f3.d);
    MemoryInline::FlatWriteFloat64((r3 + 3464), f2.d);
    f1.d = (f2.d * f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171E60:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171E7C;
    }
}

loc_80171E64:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + 176));
    f0.d = (f1.d - f0.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword0;
    goto loc_80171E90;
}

loc_80171E7C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + 176));
    f0.d = (f0.d + f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword1;
}

loc_80171E90:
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001E gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x0000000B fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80171DB0 func_80171DB0 preserves=true fpr_mask=0x00000000
