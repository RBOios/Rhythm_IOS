#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801065FC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801065FC;

loc_801065FC:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r5));
    r7 = 0;
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    goto loc_80106628;
}

loc_80106610:
{
    r6 = MemoryInline::FlatRead8(r4);
    r5 = (r3 + r7);
    r4 = (r4 + 1);
    r7 = (r7 + 1);
    r0 = (r6 + -48);
    MemoryInline::FlatWrite8((r5 + 5), static_cast<uint8_t>(r0));
}

loc_80106628:
{
}

loc_8010662C:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(36))) {
        goto loc_8010663C;
    }
}

loc_80106630:
{
    r0 = MemoryInline::FlatRead8(r4);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80106610;
    }
}

loc_8010663C:
{
    r0 = MemoryInline::FlatRead8(r4);
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r7));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8010664C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_80106650:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_80106654:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010668C;
    }
}

loc_80106658:
{
    r5 = (r4 + 1);
    goto loc_80106670;
}

loc_80106660:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_80106668:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(48))) {
        goto loc_8010668C;
    }
}

loc_8010666C:
{
    r5 = (r5 + 1);
}

loc_80106670:
{
    r4 = MemoryInline::FlatRead8(r5);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80106660;
    }
}

loc_8010667C:
{
    r4 = (r7 + r3);
    r0 = MemoryInline::FlatRead8((r4 + 4));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80106688:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8010668C:
{
    r4 = MemoryInline::FlatRead8((r3 + 4));
    r6 = (r3 + 5);
    r0 = 0;
    r5 = (r6 + r4);
    r5 = (r5 + -1);
}

loc_801066A0:
{
    r4 = MemoryInline::FlatRead8(r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
}

loc_801066A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801066B8;
    }
}

loc_801066AC:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801066B8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r6));
}

loc_801066BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801066D8;
    }
}

loc_801066C0:
{
    r0 = 1;
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead16((r3 + 2));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = (r4 + 1);
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_801066D8:
{
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    r5 = (r5 + -1);
    goto loc_801066A0;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801065FC func_801065FC preserves=true fpr_mask=0x00000000
