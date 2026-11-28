#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002C8D4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8002C8D4;

loc_8002C8D4:
{
    r0 = 40;
    r6 = 0;
    r5 = 0;
    ctr = r0;
}

loc_8002C8E4:
{
    r0 = MemoryInline::FlatRead8((r3 + 40));
}

loc_8002C8EC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002C90C;
    }
}

loc_8002C8F0:
{
    r4 = MemoryInline::FlatRead32((r3 + 28));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 32));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 36));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 40), static_cast<uint8_t>(r5));
}

loc_8002C90C:
{
    r0 = MemoryInline::FlatRead8((r3 + 72));
}

loc_8002C914:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002C934;
    }
}

loc_8002C918:
{
    r4 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 64));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 68));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 72), static_cast<uint8_t>(r5));
}

loc_8002C934:
{
    r0 = MemoryInline::FlatRead8((r3 + 104));
}

loc_8002C93C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002C95C;
    }
}

loc_8002C940:
{
    r4 = MemoryInline::FlatRead32((r3 + 92));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 96));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 100));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 104), static_cast<uint8_t>(r5));
}

loc_8002C95C:
{
    r0 = MemoryInline::FlatRead8((r3 + 136));
}

loc_8002C964:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002C984;
    }
}

loc_8002C968:
{
    r4 = MemoryInline::FlatRead32((r3 + 124));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 128));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 132));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 136), static_cast<uint8_t>(r5));
}

loc_8002C984:
{
    r0 = MemoryInline::FlatRead8((r3 + 168));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002C98C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C9AC;
    }
}

loc_8002C990:
{
    r4 = MemoryInline::FlatRead32((r3 + 156));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 160));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 164));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 168), static_cast<uint8_t>(r5));
}

loc_8002C9AC:
{
    r3 = (r3 + 160);
    r6 = (r6 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8002C8E4;
    }
}

loc_8002C9B8:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8002C8D4 func_8002C8D4 preserves=true fpr_mask=0x00000000
