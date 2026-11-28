#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80083D10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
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
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80083D10;

loc_80083D10:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 1127219200;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 4), 0, 28u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r3 + 28));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
}

loc_80083D24:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80083D34;
    }
}

loc_80083D2C:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + -16136));
    goto loc_80083DF8;
}

loc_80083D34:
{
}

loc_80083D38:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(1))) {
        goto loc_80083DC0;
    }
}

loc_80083D3C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r3 + 17));
    r7 = 0;
    r4 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r3 + 16));
    r5 = 0;
    r6 = (r4 + r0);
    ctr = r6;
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_80083D78;
    }
}

loc_80083D58:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 4));
    r4_addr_2 = (r4 + r5);
    r4 = MemoryInline::FlatRead32(r4_addr_2);
    r0 = MemoryInline::FlatRead8((r4 + 167));
}

loc_80083D68:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80083D70;
    }
}

loc_80083D6C:
{
    r7 = (r7 + 1);
}

loc_80083D70:
{
    r5 = (r5 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80083D58;
    }
}

loc_80083D78:
{
    r0 = (r7 + -1);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r3 + 20));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16132));
    r4 = (r6 + -1);
    f4.d = (-(f1.d));
    f3.d = MemoryInline::FlatReadFloat64((r2 + -16128));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r0 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f3.d = PPC_Fmadds(f4.d, f2.d, f0.d);
    goto loc_80083DF8;
}

loc_80083DC0:
{
}

loc_80083DC4:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(2))) {
        goto loc_80083DF8;
    }
}

loc_80083DC8:
{
    r4 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r3 + 16));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r3 + 17));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r3 + 20));
    r4 = (r4 + r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -16128));
    r0 = (r4 + -1);
    f2.d = (-(f0.d));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f2.d, f0.d);
}

loc_80083DF8:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -16128));
    r6 = 0;
    r5 = 0;
    goto loc_80083E34;
}

loc_80083E08:
{
    r0 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 4));
    r6 = (r6 + 1);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r4_addr_6 = (r4 + r5);
    r4 = MemoryInline::FlatRead32(r4_addr_6);
    r5 = (r5 + 4);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r3 + 20));
    f0.d = PPC_Fmadds(f0.d, f1.d, f3.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
}

loc_80083E34:
{
    r4 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r3 + 16));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r3 + 17));
    r0 = (r4 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_80083E44:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80083E08;
    }
}

loc_80083E48:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000FF gpr_write=0x000000F3 gpr_return=0x00000010 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80083D10 func_80083D10 preserves=true fpr_mask=0x00000000
