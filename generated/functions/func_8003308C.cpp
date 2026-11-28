#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8003308C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8003308C;

loc_8003308C:
{
    r5 = (r3 + r4);
    r6 = 1;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & -16);
    MemoryInline::FlatWrite8((r5 + 612), static_cast<uint8_t>(r6));
    r5 = (r3 + r0);
}

loc_800330A4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26788));
    r0 = 0;
    r6 = MemoryInline::FlatRead32((r5 + 8));
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(3))) {
        goto loc_800330D8;
    }
}

loc_800330B4:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 576));
    f3.d = MemoryInline::FlatReadFloat32((r6 + 132));
    f0.d = (-(f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_800330C8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800330D8;
    }
}

loc_800330CC:
{
    f0.d = PpcFmulsInline(f1.d, f2.d);
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_800330D4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800330DC;
    }
}

loc_800330D8:
{
    MemoryInline::FlatWrite8((r6 + 167), static_cast<uint8_t>(r0));
}

loc_800330DC:
{
}

loc_800330E0:
{
    r6 = MemoryInline::FlatRead32((r5 + 12));
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(3))) {
        goto loc_8003310C;
    }
}

loc_800330E8:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 576));
    f3.d = MemoryInline::FlatReadFloat32((r6 + 132));
    f0.d = (-(f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_800330FC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8003310C;
    }
}

loc_80033100:
{
    f0.d = PpcFmulsInline(f1.d, f2.d);
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_80033108:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80033110;
    }
}

loc_8003310C:
{
    MemoryInline::FlatWrite8((r6 + 167), static_cast<uint8_t>(r0));
}

loc_80033110:
{
}

loc_80033114:
{
    r6 = MemoryInline::FlatRead32((r5 + 16));
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(3))) {
        goto loc_80033140;
    }
}

loc_8003311C:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 576));
    f3.d = MemoryInline::FlatReadFloat32((r6 + 132));
    f0.d = (-(f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_80033130:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80033140;
    }
}

loc_80033134:
{
    f0.d = PpcFmulsInline(f1.d, f2.d);
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_8003313C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80033144;
    }
}

loc_80033140:
{
    MemoryInline::FlatWrite8((r6 + 167), static_cast<uint8_t>(r0));
}

loc_80033144:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_80033148:
{
    r6 = MemoryInline::FlatRead32((r5 + 20));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80033174;
    }
}

loc_80033150:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 576));
    f3.d = MemoryInline::FlatReadFloat32((r6 + 132));
    f0.d = (-(f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_80033164:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80033174;
    }
}

loc_80033168:
{
    f0.d = PpcFmulsInline(f1.d, f2.d);
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_80033170:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_80033174:
{
    MemoryInline::FlatWrite8((r6 + 167), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007D gpr_write=0x00000061 gpr_return=0x00000000 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8003308C func_8003308C preserves=true fpr_mask=0x00000000
