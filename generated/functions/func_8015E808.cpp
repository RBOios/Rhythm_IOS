#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8015E808(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8015E808;

loc_8015E808:
{
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r6 = 1;
    r7 = 1;
    r8 = 1;
}

loc_8015E81C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015E854;
    }
}

loc_8015E820:
{
    r0 = MemoryInline::FlatRead16((r4 + 4));
}

loc_8015E828:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(48))) {
        goto loc_8015E848;
    }
}

loc_8015E82C:
{
}

loc_8015E830:
{
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r0));
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1691))) {
        goto loc_8015E854;
    }
}

loc_8015E838:
{
    r0 = 1691;
    MemoryInline::FlatWrite16((r4 + 4), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r0));
    goto loc_8015E854;
}

loc_8015E848:
{
    r0 = 48;
    r6 = 0;
    MemoryInline::FlatWrite16((r4 + 4), static_cast<uint16_t>(r0));
}

loc_8015E854:
{
    r0 = MemoryInline::FlatRead8((r4 + 32));
}

loc_8015E85C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015E87C;
    }
}

loc_8015E860:
{
    r0 = MemoryInline::FlatRead16((r4 + 34));
}

loc_8015E868:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8015E87C;
    }
}

loc_8015E86C:
{
    r5 = 65536;
    r8 = 0;
    r0 = (r5 + -1);
    MemoryInline::FlatWrite16((r4 + 34), static_cast<uint16_t>(r0));
}

loc_8015E87C:
{
    r0 = MemoryInline::FlatRead8((r4 + 6));
}

loc_8015E884:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015E8D4;
    }
}

loc_8015E888:
{
    r0 = MemoryInline::FlatRead8((r4 + 9));
}

loc_8015E890:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(2))) {
        goto loc_8015E8C8;
    }
}

loc_8015E894:
{
    r5 = MemoryInline::FlatRead32((r4 + 8));
    r0 = MemoryInline::FlatRead32((r4 + 12));
    MemoryInline::FlatWrite32((r3 + 64), r5);
    MemoryInline::FlatWrite32((r3 + 68), r0);
    r5 = MemoryInline::FlatRead32((r4 + 16));
    r0 = MemoryInline::FlatRead32((r4 + 20));
    MemoryInline::FlatWrite32((r3 + 72), r5);
    MemoryInline::FlatWrite32((r3 + 76), r0);
    r5 = MemoryInline::FlatRead32((r4 + 24));
    r0 = MemoryInline::FlatRead32((r4 + 28));
    MemoryInline::FlatWrite32((r3 + 80), r5);
    MemoryInline::FlatWrite32((r3 + 84), r0);
    goto loc_8015E8D4;
}

loc_8015E8C8:
{
    r0 = 1;
    r7 = 0;
    MemoryInline::FlatWrite8((r4 + 9), static_cast<uint8_t>(r0));
}

loc_8015E8D4:
{
}

loc_8015E8D8:
{
    r3 = 0;
    r0 = 0;
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8015E8F8;
    }
}

loc_8015E8E4:
{
}

loc_8015E8E8:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8015E8F8;
    }
}

loc_8015E8EC:
{
}

loc_8015E8F0:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_8015E8F8;
    }
}

loc_8015E8F4:
{
    r0 = 1;
}

loc_8015E8F8:
{
}

loc_8015E8FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015E904;
    }
}

loc_8015E900:
{
    r3 = 1;
}

loc_8015E904:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8015E908:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8015E90C:
{
    r0 = 1;
}

loc_8015E914:
{
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8015E924;
    }
}

loc_8015E91C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r0));
}

loc_8015E924:
{
}

loc_8015E928:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_8015E934;
    }
}

loc_8015E92C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 32), static_cast<uint8_t>(r0));
}

loc_8015E934:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_8015E938:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015E944;
    }
}

loc_8015E93C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r0));
}

loc_8015E944:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 36), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F9 gpr_write=0x000001E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8015E808 func_8015E808 preserves=true fpr_mask=0x00000000
