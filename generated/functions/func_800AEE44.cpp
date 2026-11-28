#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800AEE44(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800AEE44;

loc_800AEE44:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    // inline leaf 0x801D98FC (8 guest instruction(s))
    r4 = 0x80310000u;
    r0 = 0;
    r4 = (r4 + 24856);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 12), r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801D98FC
    r6 = (r31 + 196);
    r3 = (r31 + 756);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -9928));
    r5 = 0x802F0000u;
    r4 = 0x802F0000u;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r3));
}

loc_800AEE74:
{
    r5 = (r5 + -1164);
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 936u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r31, r5);
    r4 = (r4 + -15740);
    MemoryInline::WriteResolved32(guest_range_0, 116u, (r31 + 116), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 184u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 184u, (r31 + 184), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 188u, (r31 + 188), f0.d);
    }
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800AEEBC;
    }
}

loc_800AEE90:
{
    r3 = (r3 + 79);
    r0 = 80;
    r3 = (r3 - r6);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctr = r3;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800AEEBC;
    }
}

loc_800AEEA8:
{
    MemoryInline::FlatWrite32(r6, r4);
    MemoryInline::FlatWriteFloat32((r6 + 68), f0.d);
    MemoryInline::FlatWriteFloat32((r6 + 72), f0.d);
    r6 = (r6 + 80);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800AEEA8;
    }
}

loc_800AEEBC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -9928));
    r3 = 0x802F0000u;
    r4 = 0x802F0000u;
    MemoryInline::WriteResolvedFloat32(guest_range_0, 824u, (r31 + 824), f0.d);
    r3 = (r3 + -15740);
    r0 = 51;
    r4 = (r4 + -11184);
    MemoryInline::WriteResolved32(guest_range_0, 756u, (r31 + 756), r3);
    r3 = r31;
    MemoryInline::WriteResolvedFloat32(guest_range_0, 828u, (r31 + 828), f0.d);
    MemoryInline::WriteResolved32(guest_range_0, 836u, (r31 + 836), r4);
    r4 = MemoryInline::FlatRead32((r13 + -27936));
    r4 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::WriteResolved32(guest_range_0, 932u, (r31 + 932), r4);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r31 + 12), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000207F gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800AEE44 func_800AEE44 preserves=true fpr_mask=0x00000000
