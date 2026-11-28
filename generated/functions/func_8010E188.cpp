#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010E188(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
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
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010E188;

loc_8010E188:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 1044381696;
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r3 & 2147483647);
}

loc_8010E1A0:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010E1C0;
    }
}

loc_8010E1A4:
{
    f0.d = PPC_Fctiwz(f1.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010E1B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010E1C0;
    }
}

loc_8010E1B8:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -776));
    goto loc_8010E290;
}

loc_8010E1C0:
{
    f8.d = (f1.d * f1.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -776), 0, 72u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r2 + -728));
    r3 = 1070792704;
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r2 + -736));
    r0 = (r3 + 13107);
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -744));
    f7.d = (f0.d * f8.d);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + -752));
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -760));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8010E1E8:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -768));
    f6.d = (f6.d + f7.d);
    f6.d = (f8.d * f6.d);
    f5.d = (f5.d + f6.d);
    f5.d = (f8.d * f5.d);
    f4.d = (f4.d + f5.d);
    f4.d = (f8.d * f4.d);
    f3.d = (f3.d + f4.d);
    f3.d = (f8.d * f3.d);
    f0.d = (f0.d + f3.d);
    f3.d = (f8.d * f0.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010E23C;
    }
}

loc_8010E218:
{
    f3.d = (f8.d * f3.d);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r2 + -720));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -776));
    f1.d = (f1.d * f2.d);
    f2.d = (f4.d * f8.d);
    f1.d = (f3.d - f1.d);
    f1.d = (f2.d - f1.d);
    f1.d = (f0.d - f1.d);
    goto loc_8010E290;
}

loc_8010E23C:
{
    r0 = 1072234496;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8010E244:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010E254;
    }
}

loc_8010E248:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 64u, (r2 + -712));
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f0.d);
    goto loc_8010E264;
}

loc_8010E254:
{
    r3 = (r4 + -2097152);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_8010E264:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r2 + -720));
    f3.d = (f8.d * f3.d);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f6.d = (f0.d * f8.d);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -776));
    f0.d = (f1.d * f2.d);
    f2.d = (f6.d - f5.d);
    f1.d = (f4.d - f5.d);
    f0.d = (f3.d - f0.d);
    f0.d = (f2.d - f0.d);
    f1.d = (f1.d - f0.d);
}

loc_8010E290:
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
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001F gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x000001FF fpr_write=0x000001FF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8010E188 func_8010E188 preserves=true fpr_mask=0x00000000
