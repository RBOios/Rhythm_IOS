#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007BD54(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t ctr = ctx->ctr;

    goto loc_8007BD54;

loc_8007BD54:
{
    r0 = 5;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16584));
    r4 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16580));
    ctr = r0;
}

loc_8007BD6C:
{
    r5 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 140), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 144), f1.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 49), 0, 477u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r3 + 49), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 52u, (r3 + 101), static_cast<uint8_t>(r4));
    r5 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 104u, (r3 + 153), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 156u, (r3 + 205), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteFloat32((r5 + 148), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 208u, (r3 + 257), static_cast<uint8_t>(r4));
    r5 = MemoryInline::FlatRead32((r3 + 276));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 140), f1.d);
    MemoryInline::FlatWriteFloat32((r5 + 144), f1.d);
    MemoryInline::WriteResolved8(guest_range_0, 268u, (r3 + 317), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 320u, (r3 + 369), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteFloat32((r5 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 372u, (r3 + 421), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 424u, (r3 + 473), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteFloat32((r5 + 148), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 476u, (r3 + 525), static_cast<uint8_t>(r4));
    r3 = (r3 + 536);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8007BD6C;
    }
}

loc_8007BDE0:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000016 gpr_write=0x0000003B gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8007BD54 func_8007BD54 preserves=true fpr_mask=0x00000000
