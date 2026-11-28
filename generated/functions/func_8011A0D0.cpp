#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011A0D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011A0D0;

loc_8011A0D0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r8 = 0;
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r6 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    goto loc_8011A158;
}

loc_8011A0F0:
{
    r0 = MemoryInline::FlatRead32(r4);
}

loc_8011A0F8:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r0))) {
        goto loc_8011A104;
    }
}

loc_8011A0FC:
{
    r8 = r6;
    goto loc_8011A154;
}

loc_8011A104:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8011A10C:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(r0))) {
        goto loc_8011A160;
    }
}

loc_8011A110:
{
    r0 = MemoryInline::FlatRead32((r6 + 4));
    r7 = MemoryInline::FlatRead32((r6 + 8));
    r5 = (r6 + r0);
    r6 = MemoryInline::FlatRead32((r6 + 12));
    r0 = (r5 + 16);
}

loc_8011A128:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_8011A138;
    }
}

loc_8011A130:
{
    MemoryInline::FlatWrite32((r7 + 12), r6);
    goto loc_8011A13C;
}

loc_8011A138:
{
    MemoryInline::FlatWrite32(r3, r6);
}

loc_8011A13C:
{
}

loc_8011A140:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8011A14C;
    }
}

loc_8011A144:
{
    MemoryInline::FlatWrite32((r6 + 8), r7);
    goto loc_8011A160;
}

loc_8011A14C:
{
    MemoryInline::FlatWrite32((r3 + 4), r7);
    goto loc_8011A160;
}

loc_8011A154:
{
    r6 = MemoryInline::FlatRead32((r6 + 12));
}

loc_8011A158:
{
}

loc_8011A15C:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_8011A0F0;
    }
}

loc_8011A160:
{
}

loc_8011A164:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8011A1B8;
    }
}

loc_8011A168:
{
    r5 = MemoryInline::FlatRead32((r8 + 4));
    r0 = MemoryInline::FlatRead32(r4);
    r4 = (r8 + r5);
    r4 = (r4 + 16);
}

loc_8011A17C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_8011A1B8;
    }
}

loc_8011A180:
{
    r5 = MemoryInline::FlatRead32((r8 + 8));
    MemoryInline::FlatWriteRam32((r1 + 8), r8);
}

loc_8011A18C:
{
    r4 = MemoryInline::FlatRead32((r8 + 12));
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8011A19C;
    }
}

loc_8011A194:
{
    MemoryInline::FlatWrite32((r5 + 12), r4);
    goto loc_8011A1A0;
}

loc_8011A19C:
{
    MemoryInline::FlatWrite32(r3, r4);
}

loc_8011A1A0:
{
}

loc_8011A1A4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8011A1B0;
    }
}

loc_8011A1A8:
{
    MemoryInline::FlatWrite32((r4 + 8), r5);
    goto loc_8011A1B4;
}

loc_8011A1B0:
{
    MemoryInline::FlatWrite32((r3 + 4), r5);
}

loc_8011A1B4:
{
    r8 = r5;
}

loc_8011A1B8:
{
    r6 = MemoryInline::FlatRead32((r1 + 12));
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r6 - r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_8011A1C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8011A1D4;
    }
}

loc_8011A1CC:
{
    r3 = 0;
    goto loc_8011A230;
}

loc_8011A1D4:
{
    r0 = 18002;
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r4 = 0;
}

loc_8011A1E4:
{
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r4));
    r0 = (r5 + 16);
    r0 = (r6 - r0);
    MemoryInline::FlatWrite32((r5 + 4), r0);
    MemoryInline::FlatWrite32((r5 + 12), r4);
    MemoryInline::FlatWrite32((r5 + 8), r8);
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8011A20C;
    }
}

loc_8011A200:
{
    r4 = MemoryInline::FlatRead32((r8 + 12));
    MemoryInline::FlatWrite32((r8 + 12), r5);
    goto loc_8011A214;
}

loc_8011A20C:
{
    r4 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite32(r3, r5);
}

loc_8011A214:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8011A218:
{
    MemoryInline::FlatWrite32((r5 + 12), r4);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011A228;
    }
}

loc_8011A220:
{
    MemoryInline::FlatWrite32((r4 + 8), r5);
    goto loc_8011A22C;
}

loc_8011A228:
{
    MemoryInline::FlatWrite32((r3 + 4), r5);
}

loc_8011A22C:
{
    r3 = 1;
}

loc_8011A230:
{
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001FB gpr_write=0x000001FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8011A0D0 func_8011A0D0 preserves=true fpr_mask=0x00000000
