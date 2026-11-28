#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80147994(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80147994;

loc_80147994:
{
    r5 = 0x803A0000u;
    r6 = 0;
    r5 = (r5 + 27896);
    guest_range_0 = MemoryInline::ResolveRangeHost((r5 + 52), 0, 1134u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 281u, (r5 + 333));
}

loc_801479A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801479B8;
    }
}

loc_801479AC:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r5 + 52));
}

loc_801479B4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_80147A10;
    }
}

loc_801479B8:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 565u, (r5 + 617));
    r6 = 1;
}

loc_801479C4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801479D4;
    }
}

loc_801479C8:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 284u, (r5 + 336));
}

loc_801479D0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_80147A10;
    }
}

loc_801479D4:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 849u, (r5 + 901));
    r6 = 2;
}

loc_801479E0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801479F0;
    }
}

loc_801479E4:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 568u, (r5 + 620));
}

loc_801479EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_80147A10;
    }
}

loc_801479F0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1133u, (r5 + 1185));
    r6 = 3;
}

loc_801479FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147A0C;
    }
}

loc_80147A00:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 852u, (r5 + 904));
}

loc_80147A08:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_80147A10;
    }
}

loc_80147A0C:
{
    r6 = 4;
}

loc_80147A10:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
}

loc_80147A14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_80147A18:
{
    r0 = (r6 * 284);
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80147994 func_80147994 preserves=true fpr_mask=0x00000000
