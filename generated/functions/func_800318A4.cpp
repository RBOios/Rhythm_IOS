#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800318A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800318A4;

loc_800318A4:
{
    r0 = 2;
    r5 = 0;
    r4 = 1;
    ctr = r0;
}

loc_800318B4:
{
    r0 = MemoryInline::FlatRead8((r3 + 1505));
}

loc_800318BC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800318C4;
    }
}

loc_800318C0:
{
    MemoryInline::FlatWrite8((r3 + 1506), static_cast<uint8_t>(r4));
}

loc_800318C4:
{
    r0 = MemoryInline::FlatRead8((r3 + 1605));
}

loc_800318CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800318D4;
    }
}

loc_800318D0:
{
    MemoryInline::FlatWrite8((r3 + 1606), static_cast<uint8_t>(r4));
}

loc_800318D4:
{
    r0 = MemoryInline::FlatRead8((r3 + 1705));
}

loc_800318DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800318E4;
    }
}

loc_800318E0:
{
    MemoryInline::FlatWrite8((r3 + 1706), static_cast<uint8_t>(r4));
}

loc_800318E4:
{
    r0 = MemoryInline::FlatRead8((r3 + 1805));
}

loc_800318EC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800318F4;
    }
}

loc_800318F0:
{
    MemoryInline::FlatWrite8((r3 + 1806), static_cast<uint8_t>(r4));
}

loc_800318F4:
{
    r0 = MemoryInline::FlatRead8((r3 + 1905));
}

loc_800318FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80031904;
    }
}

loc_80031900:
{
    MemoryInline::FlatWrite8((r3 + 1906), static_cast<uint8_t>(r4));
}

loc_80031904:
{
    r0 = MemoryInline::FlatRead8((r3 + 2005));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003190C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80031914;
    }
}

loc_80031910:
{
    MemoryInline::FlatWrite8((r3 + 2006), static_cast<uint8_t>(r4));
}

loc_80031914:
{
    r3 = (r3 + 600);
    r5 = (r5 + 5);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800318B4;
    }
}

loc_80031920:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800318A4 func_800318A4 preserves=true fpr_mask=0x00000000
