#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016062C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016062C;

loc_8016062C:
{
    r0 = MemoryInline::FlatRead8((r3 + 36));
    r5 = 0;
}

loc_80160638:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016066C;
    }
}

loc_8016063C:
{
    r4 = MemoryInline::FlatRead32((r3 + 108));
}

loc_80160644:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8016066C;
    }
}

loc_80160648:
{
    r0 = MemoryInline::FlatRead8((r4 + 113));
}

loc_80160650:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016066C;
    }
}

loc_80160654:
{
    r0 = MemoryInline::FlatRead32((r3 + 40));
}

loc_8016065C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(8000))) {
        goto loc_8016066C;
    }
}

loc_80160660:
{
    r0 = MemoryInline::FlatRead16((r3 + 32));
}

loc_80160668:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(16))) {
        goto loc_80160670;
    }
}

loc_8016066C:
{
    r5 = 1;
}

loc_80160670:
{
    r0 = MemoryInline::FlatRead8((r3 + 37));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_80160678:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80160684;
    }
}

loc_8016067C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_80160684:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80160688:
{
    MemoryInline::FlatWrite8((r3 + 37), static_cast<uint8_t>(r5));
    r3 = 196608;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80160694:
{
    r3 = 65536;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8016062C func_8016062C preserves=true fpr_mask=0x00000000
