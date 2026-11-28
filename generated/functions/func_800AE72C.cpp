#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800AE72C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800AE72C;

loc_800AE72C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800AE730:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800AE764;
    }
}

loc_800AE734:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 56));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 64));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 68));
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800AE764:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 56));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 64));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 68));
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800AE72C func_800AE72C preserves=true fpr_mask=0x00000000
