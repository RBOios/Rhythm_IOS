#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8004A050(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8004A050;

loc_8004A050:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r7 = MemoryInline::FlatRead32((r3 + 24));
    r5 = MemoryInline::FlatRead32((r3 + 16));
    r6 = (r7 + 2);
    MemoryInline::FlatWrite32((r3 + 24), r6);
    r4 = (r5 + 65536);
    r0 = MemoryInline::FlatRead8((r4 + -3528));
}

loc_8004A070:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A098;
    }
}

loc_8004A074:
{
    r0 = MemoryInline::FlatRead16((r4 + -3494));
    goto loc_8004A080;
}

loc_8004A07C:
{
    r6 = (r6 - r0);
}

loc_8004A080:
{
}

loc_8004A084:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r0))) {
        goto loc_8004A07C;
    }
}

loc_8004A088:
{
    goto loc_8004A090;
}

loc_8004A08C:
{
    r6 = (r6 + r0);
}

loc_8004A090:
{
}

loc_8004A094:
{
    if ((static_cast<int32_t>(r6) < static_cast<int32_t>(0))) {
        goto loc_8004A08C;
    }
}

loc_8004A098:
{
    r4 = (r6 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r4 = (r5 + 65536);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -22888));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = MemoryInline::FlatReadFloat32((r4 + -3212));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -22980));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 32), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_8004A0D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8004A1A0;
    }
}

loc_8004A0D8:
{
    r0 = 128;
    r5 = MemoryInline::FlatRead32((r3 + 16));
    r4 = 0;
    ctr = r0;
}

loc_8004A0E8:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 8796));
    r0 = MemoryInline::FlatRead8((r5 + 8808));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A0F8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A194;
    }
}

loc_8004A0FC:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 8848));
    r0 = MemoryInline::FlatRead8((r5 + 8860));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A10C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A194;
    }
}

loc_8004A110:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 8900));
    r0 = MemoryInline::FlatRead8((r5 + 8912));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A120:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A194;
    }
}

loc_8004A124:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 8952));
    r0 = MemoryInline::FlatRead8((r5 + 8964));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A134:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A194;
    }
}

loc_8004A138:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 9004));
    r0 = MemoryInline::FlatRead8((r5 + 9016));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A148:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A194;
    }
}

loc_8004A14C:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 9056));
    r0 = MemoryInline::FlatRead8((r5 + 9068));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A15C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A194;
    }
}

loc_8004A160:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 9108));
    r0 = MemoryInline::FlatRead8((r5 + 9120));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A170:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A194;
    }
}

loc_8004A174:
{
    f0.d = MemoryInline::FlatReadFloat32((r5 + 9160));
    r0 = MemoryInline::FlatRead8((r5 + 9172));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_8004A184:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A194;
    }
}

loc_8004A188:
{
    r5 = (r5 + 416);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8004A0E8;
    }
}

loc_8004A194:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 32));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r3 + 32), f0.d);
}

loc_8004A1A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_8004A1A4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8004A1EC;
    }
}

loc_8004A1A8:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004A1B0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8004A1EC;
    }
}

loc_8004A1B4:
{
    r4 = MemoryInline::FlatRead32((r3 + 16));
    r4 = (r4 + 65536);
    r0 = MemoryInline::FlatRead8((r4 + -3528));
}

loc_8004A1C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004A1D8;
    }
}

loc_8004A1C8:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 2113), static_cast<uint8_t>(r0));
    r0 = 1;
    goto loc_8004A1DC;
}

loc_8004A1D8:
{
    r0 = 0;
}

loc_8004A1DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004A1E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004A1EC;
    }
}

loc_8004A1E4:
{
    r0 = 30;
    MemoryInline::FlatWrite8((r3 + 36), static_cast<uint8_t>(r0));
}

loc_8004A1EC:
{
    r1 = (r1 + 16);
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000FF gpr_write=0x000000F3 gpr_return=0x00000010 fpr_read=0x00000009 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8004A050 func_8004A050 preserves=true fpr_mask=0x00000000
