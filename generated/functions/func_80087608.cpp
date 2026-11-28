#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80087608(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80087608;

loc_80087608:
{
    r4 = MemoryInline::FlatRead8(r3);
    r0 = (r4 + -48);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80087618:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80087628;
    }
}

loc_8008761C:
{
    r3 = 10027008;
    r3 = (r3 + -27007);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_80087628:
{
    r5 = MemoryInline::FlatRead8((r3 + 1));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r4 = (r4 + -48);
    r0 = (r5 + -48);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80087640:
{
    r4 = (r4 * 10);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80087654;
    }
}

loc_80087648:
{
    r3 = 10027008;
    r3 = (r3 + -27007);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_80087654:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r5 = MemoryInline::FlatRead8((r3 + 2));
    r4 = (r0 + r4);
    r0 = (r5 + -48);
    r4 = (r4 + -48);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80087670:
{
    r4 = (r4 * 10);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80087684;
    }
}

loc_80087678:
{
    r3 = 10027008;
    r3 = (r3 + -27007);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_80087684:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r5 = MemoryInline::FlatRead8((r3 + 3));
    r4 = (r0 + r4);
    r0 = (r5 + -48);
    r4 = (r4 + -48);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_800876A0:
{
    r4 = (r4 * 10);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800876B4;
    }
}

loc_800876A8:
{
    r3 = 10027008;
    r3 = (r3 + -27007);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800876B4:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r5 = MemoryInline::FlatRead8((r3 + 4));
    r4 = (r0 + r4);
    r0 = (r5 + -48);
    r4 = (r4 + -48);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_800876D0:
{
    r4 = (r4 * 10);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800876E4;
    }
}

loc_800876D8:
{
    r3 = 10027008;
    r3 = (r3 + -27007);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_800876E4:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r5 = MemoryInline::FlatRead8((r3 + 5));
    r4 = (r0 + r4);
    r0 = (r5 + -48);
    r4 = (r4 + -48);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80087700:
{
    r4 = (r4 * 10);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80087714;
    }
}

loc_80087708:
{
    r3 = 10027008;
    r3 = (r3 + -27007);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_80087714:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r5 = MemoryInline::FlatRead8((r3 + 6));
    r4 = (r0 + r4);
    r0 = (r5 + -48);
    r4 = (r4 + -48);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80087730:
{
    r4 = (r4 * 10);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80087744;
    }
}

loc_80087738:
{
    r3 = 10027008;
    r3 = (r3 + -27007);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_80087744:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r4 = (r0 + r4);
    r3 = (r4 + -48);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80087608 func_80087608 preserves=true fpr_mask=0x00000000
