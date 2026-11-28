#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DE500(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DE500;

loc_800DE500:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -80), 0, 88u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    r6 = 480;
    r5 = 40;
    MemoryInline::WriteResolved32(guest_range_0, 84u, (r1 + 84), r0);
    r0 = 640;
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 12u, ((static_cast<uint32_t>(static_cast<uint16_t>(r3)) << 16) | static_cast<uint16_t>(r6)))) {
        MemoryInline::WriteResolved16(guest_range_0, 12u, (r1 + 12), r3);
        MemoryInline::WriteResolved16(guest_range_0, 14u, (r1 + 14), r6);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 16u, ((static_cast<uint32_t>(static_cast<uint16_t>(r4)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 16u, (r1 + 16), r4);
        MemoryInline::WriteResolved16(guest_range_0, 18u, (r1 + 18), r5);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 22u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r4)))) {
        MemoryInline::WriteResolved16(guest_range_0, 22u, (r1 + 22), r0);
        MemoryInline::WriteResolved16(guest_range_0, 24u, (r1 + 24), r4);
    }
    ctx->lr = 0x800DE534u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F25E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800DE538:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800DE558;
    }
}

loc_800DE53C:
{
}

loc_800DE540:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(2))) {
        goto loc_800DE558;
    }
}

loc_800DE544:
{
}

loc_800DE548:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(5))) {
        goto loc_800DE598;
    }
}

loc_800DE54C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_800DE550:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DE5DC;
    }
}

loc_800DE554:
{
    goto loc_800DE5F4;
}

loc_800DE558:
{
    r3 = -872415232;
    r0 = MemoryInline::FlatRead16((r3 + 8300));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DE564:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DE580;
    }
}

loc_800DE568:
{
    r0 = 0;
    r3 = 2;
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    MemoryInline::FlatWriteRam16((r1 + 20), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    goto loc_800DE5F4;
}

loc_800DE580:
{
    r3 = 0;
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    MemoryInline::FlatWriteRam16((r1 + 20), static_cast<uint16_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    goto loc_800DE5F4;
}

loc_800DE598:
{
    r3 = -872415232;
    r0 = MemoryInline::FlatRead16((r3 + 8300));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DE5A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DE5C0;
    }
}

loc_800DE5A8:
{
    r0 = 0;
    r3 = 22;
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    MemoryInline::FlatWriteRam16((r1 + 20), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    goto loc_800DE5F4;
}

loc_800DE5C0:
{
    r4 = 20;
    r3 = 0;
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    MemoryInline::FlatWriteRam16((r1 + 20), static_cast<uint16_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    goto loc_800DE5F4;
}

loc_800DE5DC:
{
    r4 = 4;
    r3 = 47;
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    MemoryInline::FlatWriteRam16((r1 + 20), static_cast<uint16_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
}

loc_800DE5F4:
{
    r3 = (r1 + 8);
    ctx->lr = 0x800DE5FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F1860u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    r4 = 0;
    r5 = 640;
    r6 = 480;
    ctx->lr = 0x800DE610u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F1F30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 84));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800DE500 func_800DE500 preserves=true fpr_mask=0x00000000
