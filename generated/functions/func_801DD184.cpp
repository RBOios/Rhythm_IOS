#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DD184(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DD184;

loc_801DD184:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r4 = r30;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    // inline leaf 0x801DBB2C (8 guest instruction(s))
    r5 = MemoryInline::FlatRead8((r4 + 12));
    r0 = MemoryInline::FlatRead16((r4 + 14));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r4 = (r4_rot_0 & -32);
    r3 = (r3 + r4);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r3 = MemoryInline::FlatRead32((r3 + 32));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801DBB2C
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801DD1BC:
{
    f4.d = MemoryInline::FlatReadFloat32((r2 + 1576));
    r5 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DD2F0;
    }
}

loc_801DD1C8:
{
}

loc_801DD1CC:
{
    r4 = (r31 + 65536);
    r4 = (r4 + -8);
    if ((static_cast<uint32_t>(r31) <= static_cast<uint32_t>(8))) {
        goto loc_801DD2AC;
    }
}

loc_801DD1D8:
{
    r4 = (r4 & 65535);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1608));
    r0 = (r4 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801DD1F0:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(0))) {
        goto loc_801DD2AC;
    }
}

loc_801DD1F4:
{
    r0 = (r5 & 65535);
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r0 * 24);
    r5 = (r5 + 8);
    r4 = (r4 + r0);
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 2), 0, 170u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r4 + 2));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r4 + 26));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 48u, (r4 + 50));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 72u, (r4 + 74));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 96u, (r4 + 98));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f2.d));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 120u, (r4 + 122));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 144u, (r4 + 146));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 168u, (r4 + 170));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DD1F4;
    }
}

loc_801DD2AC:
{
    r4 = (r5 & 65535);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1608));
    r0 = (r31 - r4);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r31));
}

loc_801DD2C0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801DD2F0;
    }
}

loc_801DD2C4:
{
    r0 = (r5 & 65535);
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r0 * 24);
    r5 = (r5 + 1);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead16((r4 + 2));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DD2C4;
    }
}

loc_801DD2F0:
{
    MemoryInline::FlatWriteFloat32((r30 + 68), f4.d);
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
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

// RECOMP_GUEST_ABI gpr_read=0xC000203F gpr_write=0xC000003B gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DD184 func_801DD184 preserves=true fpr_mask=0x00000000
