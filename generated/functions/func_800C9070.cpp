#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C9070(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800C9070;

loc_800C9070:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 721));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800C908C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C91C4;
    }
}

loc_800C9090:
{
    r4 = 0;
    r3 = (r3 + 684);
    ctx->lr = 0x800C909Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 56), 0, 672u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 668u, (r31 + 724));
    r0 = 10;
    r0 = (r0 * 48);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 60));
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r4 = (r31 + r0);
    r5 = fctiwzword0;
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r0 = (255 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(255) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 56));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r31 + 64));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 68));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r31 + 72));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r31 + 108));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r31 + 112));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 100u, (r31 + 156));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 104u, (r31 + 160));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 148u, (r31 + 204));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 152u, (r31 + 208));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 196u, (r31 + 252));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 200u, (r31 + 256));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 244u, (r31 + 300));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 248u, (r31 + 304));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 292u, (r31 + 348));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 296u, (r31 + 352));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 340u, (r31 + 396));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 344u, (r31 + 400));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 388u, (r31 + 444));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 392u, (r31 + 448));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 436u, (r31 + 492));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 440u, (r31 + 496));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 484u, (r31 + 540));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 488u, (r31 + 544));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::FlatRead32((r4 + 108));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::FlatRead32((r4 + 112));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 76));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r31 + 80));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 84));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r31 + 88));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r31 + 96));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r31 + 100));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
}

loc_800C91C4:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800C9070 func_800C9070 preserves=true fpr_mask=0x00000000
