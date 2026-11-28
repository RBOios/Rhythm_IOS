#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E9B10(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t ctr = ctx->ctr;

    goto loc_801E9B10;

loc_801E9B10:
{
    r0 = 8;
    r10 = 0;
    ctr = r0;
}

loc_801E9B1C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 1188), 0, 128u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 1188), r10);
    r9 = (r10 + 1);
    r8 = (r10 + 2);
    r7 = (r10 + 3);
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 1192), r9);
    r6 = (r10 + 4);
    r5 = (r10 + 5);
    r4 = (r10 + 6);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 1196), r8);
    r0 = (r10 + 7);
    r9 = (r10 + 9);
    r8 = (r10 + 10);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r3 + 1200), r7);
    r7 = (r10 + 11);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r3 + 1204), r6);
    r6 = (r10 + 12);
    MemoryInline::WriteResolved32(guest_range_0, 20u, (r3 + 1208), r5);
    r5 = (r10 + 13);
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 1212), r4);
    r4 = (r10 + 14);
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r3 + 1216), r0);
    r0 = (r10 + 15);
    r10 = (r10 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 1220), r10);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r3 + 1224), r9);
    }
    r9 = (r10 + 9);
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r3 + 1228), r8);
    r8 = (r10 + 10);
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r3 + 1232), r7);
    r7 = (r10 + 11);
    MemoryInline::WriteResolved32(guest_range_0, 48u, (r3 + 1236), r6);
    r6 = (r10 + 12);
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r3 + 1240), r5);
    r5 = (r10 + 13);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 1244), r4);
    r4 = (r10 + 14);
    MemoryInline::WriteResolved32(guest_range_0, 60u, (r3 + 1248), r0);
    r0 = (r10 + 15);
    r10 = (r10 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r3 + 1252), r10);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r3 + 1256), r9);
    }
    r9 = (r10 + 9);
    MemoryInline::WriteResolved32(guest_range_0, 72u, (r3 + 1260), r8);
    r8 = (r10 + 10);
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r3 + 1264), r7);
    r7 = (r10 + 11);
    MemoryInline::WriteResolved32(guest_range_0, 80u, (r3 + 1268), r6);
    r6 = (r10 + 12);
    MemoryInline::WriteResolved32(guest_range_0, 84u, (r3 + 1272), r5);
    r5 = (r10 + 13);
    MemoryInline::WriteResolved32(guest_range_0, 88u, (r3 + 1276), r4);
    r4 = (r10 + 14);
    MemoryInline::WriteResolved32(guest_range_0, 92u, (r3 + 1280), r0);
    r0 = (r10 + 15);
    r10 = (r10 + 8);
    MemoryInline::WriteResolved32(guest_range_0, 96u, (r3 + 1284), r10);
    r10 = (r10 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_0, 100u, (r3 + 1288), r9);
        MemoryInline::WriteResolved32(guest_range_0, 104u, (r3 + 1292), r8);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_0, 108u, (r3 + 1296), r7);
        MemoryInline::WriteResolved32(guest_range_0, 112u, (r3 + 1300), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 116u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 116u, (r3 + 1304), r5);
        MemoryInline::WriteResolved32(guest_range_0, 120u, (r3 + 1308), r4);
    }
    MemoryInline::WriteResolved32(guest_range_0, 124u, (r3 + 1312), r0);
    r3 = (r3 + 128);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9B1C;
    }
}

loc_801E9C24:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x000007F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E9B10 func_801E9B10 preserves=true fpr_mask=0x00000000
