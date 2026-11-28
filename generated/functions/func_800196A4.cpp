#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800196A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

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

    goto loc_800196A4;

loc_800196A4:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
}

loc_800196AC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -31032), 0, 372u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 348u, (r2 + -30684));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31032));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800196E4;
    }
}

loc_800196C8:
{
}

loc_800196CC:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_80019720;
    }
}

loc_800196D0:
{
}

loc_800196D4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(4))) {
        goto loc_8001975C;
    }
}

loc_800196D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(6));
}

loc_800196DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80019798;
    }
}

loc_800196E0:
{
    goto loc_800197D0;
}

loc_800196E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800196E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800196FC;
    }
}

loc_800196EC:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 360u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 364u, (r2 + -30668));
        }
    }
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_800196FC:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 48u, (r2 + -30984));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 52u, (r2 + -30980));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    goto loc_800197D0;
}

loc_80019720:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80019724:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80019738;
    }
}

loc_80019728:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 368u, (r2 + -30664));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_80019738:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 60u, (r2 + -30972));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 64u, (r2 + -30968));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    goto loc_800197D0;
}

loc_8001975C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80019760:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80019774;
    }
}

loc_80019764:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 368u, (r2 + -30664));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_80019774:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r2 + -30964));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 64u, (r2 + -30968));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    goto loc_800197D0;
}

loc_80019798:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8001979C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800197B0;
    }
}

loc_800197A0:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 360u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 364u, (r2 + -30668));
        }
    }
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_800197B0:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 56u, (r2 + -30976));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 52u, (r2 + -30980));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
}

loc_800197D0:
{
    r3 = MemoryInline::FlatRead32((r1 + 16));
    r4 = MemoryInline::FlatRead32((r1 + 20));
    r1 = (r1 + 32);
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
// RECOMP_REGISTRATION base 0x800196A4 func_800196A4 preserves=true fpr_mask=0x00000000
