#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9D8C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E9D8C;

loc_801E9D8C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 1920), 0, 44u, true, false);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1920));
    guest_range_1 = MemoryInline::ResolveRangeHost(r3, 0, 32u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f2.d = f6.d;
    SetCRFloatResident(cr, 0, f6.d, f1.d);
}

loc_801E9D9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA38C;
    }
}

loc_801E9DA0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    r0 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r3 + 12));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
}

loc_801E9DB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801E9DD0;
    }
}

loc_801E9DB4:
{
}

loc_801E9DB8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_801E9EA8;
    }
}

loc_801E9DBC:
{
}

loc_801E9DC0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_801EA0A0;
    }
}

loc_801E9DC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801E9DC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA190;
    }
}

loc_801E9DCC:
{
    goto loc_801EA38C;
}

loc_801E9DD0:
{
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801E9DD4:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9DE4;
    }
}

loc_801E9DDC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801E9DE4:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801E9DF0:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E9E7C;
    }
}

loc_801E9DF4:
{
}

loc_801E9DF8:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801E9E60;
    }
}

loc_801E9E00:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E9E1C;
    }
}

loc_801E9E08:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801E9E14:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801E9E1C;
    }
}

loc_801E9E18:
{
    r7 = 1;
}

loc_801E9E1C:
{
}

loc_801E9E20:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E9E60;
    }
}

loc_801E9E24:
{
    r0 = (r6 + 7);
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_18 & 536870911);
    ctr = r0;
}

loc_801E9E34:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E9E60;
    }
}

loc_801E9E38:
{
    f3.d = PpcFmulsInline(f3.d, f6.d);
    r5 = (r5 + 8);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9E38;
    }
}

loc_801E9E60:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801E9E70:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9E7C;
    }
}

loc_801E9E74:
{
    f3.d = PpcFmulsInline(f3.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9E74;
    }
}

loc_801E9E7C:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 20u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.second);
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
        }
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f2.d = PpcFmulsInline(f1.d, f2.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    goto loc_801EA38C;
}

loc_801E9EA8:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + 1936));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 1944));
    f6.d = PpcFmulsInline(f6.d, f1.d);
    SetCRFloatResident(cr, 0, f6.d, f0.d);
}

loc_801E9EB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9FA0;
    }
}

loc_801E9EBC:
{
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801E9EC0:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9ED0;
    }
}

loc_801E9EC8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801E9ED0:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801E9EDC:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E9F68;
    }
}

loc_801E9EE0:
{
}

loc_801E9EE4:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801E9F4C;
    }
}

loc_801E9EEC:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E9F08;
    }
}

loc_801E9EF4:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801E9F00:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801E9F08;
    }
}

loc_801E9F04:
{
    r7 = 1;
}

loc_801E9F08:
{
}

loc_801E9F0C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E9F4C;
    }
}

loc_801E9F10:
{
    r0 = (r6 + 7);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_11 & 536870911);
    ctr = r0;
}

loc_801E9F20:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E9F4C;
    }
}

loc_801E9F24:
{
    f3.d = PpcFmulsInline(f3.d, f6.d);
    r5 = (r5 + 8);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    f3.d = PpcFmulsInline(f3.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9F24;
    }
}

loc_801E9F4C:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801E9F5C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9F68;
    }
}

loc_801E9F60:
{
    f3.d = PpcFmulsInline(f3.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9F60;
    }
}

loc_801E9F68:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + 1952));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f4.d = (f1.d * f2.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d));
    f2.d = PpcFmulsInline(f2.d, f4.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    goto loc_801EA094;
}

loc_801E9FA0:
{
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f1.d));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801E9FAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E9FB8;
    }
}

loc_801E9FB0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801E9FB8:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801E9FC4:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EA050;
    }
}

loc_801E9FC8:
{
}

loc_801E9FCC:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801EA034;
    }
}

loc_801E9FD4:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E9FF0;
    }
}

loc_801E9FDC:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801E9FE8:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801E9FF0;
    }
}

loc_801E9FEC:
{
    r7 = 1;
}

loc_801E9FF0:
{
}

loc_801E9FF4:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801EA034;
    }
}

loc_801E9FF8:
{
    r0 = (r6 + 7);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_14 & 536870911);
    ctr = r0;
}

loc_801EA008:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EA034;
    }
}

loc_801EA00C:
{
    f5.d = PpcFmulsInline(f5.d, f6.d);
    r5 = (r5 + 8);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA00C;
    }
}

loc_801EA034:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801EA044:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA050;
    }
}

loc_801EA048:
{
    f5.d = PpcFmulsInline(f5.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA048;
    }
}

loc_801EA050:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            f4.d = PpcBitCastToFloatInline(resolved_pair.second);
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
        }
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f1.d));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + 1952));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f3.d = (f2.d * f3.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f5.d = PpcFmulsInline(f5.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f0.d = (-(f0.d));
    f6.d = (f2.d + f0.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
}

loc_801EA094:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + 1960));
    f6.d = PpcFmulsInline(f6.d, f0.d);
    goto loc_801EA38C;
}

loc_801EA0A0:
{
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f4.d));
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801EA0AC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA0B8;
    }
}

loc_801EA0B0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801EA0B8:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801EA0C4:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EA150;
    }
}

loc_801EA0C8:
{
}

loc_801EA0CC:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801EA134;
    }
}

loc_801EA0D4:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EA0F0;
    }
}

loc_801EA0DC:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801EA0E8:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801EA0F0;
    }
}

loc_801EA0EC:
{
    r7 = 1;
}

loc_801EA0F0:
{
}

loc_801EA0F4:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801EA134;
    }
}

loc_801EA0F8:
{
    r0 = (r6 + 7);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_8 & 536870911);
    ctr = r0;
}

loc_801EA108:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EA134;
    }
}

loc_801EA10C:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    r5 = (r5 + 8);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA10C;
    }
}

loc_801EA134:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801EA144:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA150;
    }
}

loc_801EA148:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA148;
    }
}

loc_801EA150:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            f3.d = PpcBitCastToFloatInline(resolved_pair.second);
            f0.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
        }
    }
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f0.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 1944));
    f2.d = PpcFmulsInline(f2.d, f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f4.d = PpcFmulsInline(f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f1.d = (-(f1.d));
    f6.d = (f0.d + f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    goto loc_801EA38C;
}

loc_801EA190:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + 1936));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 1944));
    f6.d = PpcFmulsInline(f6.d, f1.d);
    SetCRFloatResident(cr, 0, f6.d, f0.d);
}

loc_801EA1A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA29C;
    }
}

loc_801EA1A4:
{
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f4.d));
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801EA1B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA1BC;
    }
}

loc_801EA1B4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801EA1BC:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801EA1C8:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EA254;
    }
}

loc_801EA1CC:
{
}

loc_801EA1D0:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801EA238;
    }
}

loc_801EA1D8:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EA1F4;
    }
}

loc_801EA1E0:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801EA1EC:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801EA1F4;
    }
}

loc_801EA1F0:
{
    r7 = 1;
}

loc_801EA1F4:
{
}

loc_801EA1F8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801EA238;
    }
}

loc_801EA1FC:
{
    r0 = (r6 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801EA20C:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EA238;
    }
}

loc_801EA210:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    r5 = (r5 + 8);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA210;
    }
}

loc_801EA238:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801EA248:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA254;
    }
}

loc_801EA24C:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA24C;
    }
}

loc_801EA254:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.first);
            f3.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
        }
    }
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + 1952));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f5.d = PpcFnmsubInline(f0.d, f2.d, f3.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + 1944));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f2.d = PpcFmulsInline(f2.d, f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f4.d = PpcFmulsInline(f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    f1.d = (-(f1.d));
    f6.d = (f0.d + f1.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    goto loc_801EA384;
}

loc_801EA29C:
{
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d - f4.d));
    SetCRFloatResident(cr, 0, f6.d, f2.d);
}

loc_801EA2A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA2B4;
    }
}

loc_801EA2AC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + 1932));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801EA2B4:
{
    r8 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r5 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801EA2C0:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EA34C;
    }
}

loc_801EA2C4:
{
}

loc_801EA2C8:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801EA330;
    }
}

loc_801EA2D0:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EA2EC;
    }
}

loc_801EA2D8:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_801EA2E4:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801EA2EC;
    }
}

loc_801EA2E8:
{
    r7 = 1;
}

loc_801EA2EC:
{
}

loc_801EA2F0:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801EA330;
    }
}

loc_801EA2F4:
{
    r0 = (r6 + 7);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_4 & 536870911);
    ctr = r0;
}

loc_801EA304:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EA330;
    }
}

loc_801EA308:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    r5 = (r5 + 8);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA308;
    }
}

loc_801EA330:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r3 + 16));
    r0 = (r4 - r5);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_801EA340:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801EA34C;
    }
}

loc_801EA344:
{
    f4.d = PpcFmulsInline(f4.d, f6.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EA344;
    }
}

loc_801EA34C:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            f3.d = PpcBitCastToFloatInline(resolved_pair.first);
            f2.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r3 + 24));
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r3 + 28));
        }
    }
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + 1952));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1928));
    f3.d = PpcFmsubInline(f1.d, f3.d, f2.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 20));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f4.d = PpcFmulsInline(f4.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
}

loc_801EA384:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + 1960));
    f6.d = PpcFmulsInline(f6.d, f0.d);
}

loc_801EA38C:
{
    MemoryInline::FlatWriteFloat32((r3 + 32), f6.d);
    r12 = MemoryInline::ReadResolved32(guest_range_1, 0u, r3);
    r12 = MemoryInline::FlatRead32((r12 + 20));
    ctr = r12;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x000011F1 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x801E9D8C func_801E9D8C preserves=true fpr_mask=0x00000000
