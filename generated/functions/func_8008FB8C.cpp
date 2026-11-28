#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008FB8C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r10_addr_1 = 0;
    uint32_t r10_addr_2 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r8_addr_1 = 0;
    uint32_t r8_addr_2 = 0;
    uint32_t r8_addr_3 = 0;
    uint32_t r8_addr_4 = 0;
    uint32_t r8_addr_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8008FB8C;

loc_8008FB8C:
{
}

loc_8008FB90:
{
    r11 = -1;
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8008FBAC;
    }
}

loc_8008FB98:
{
    r10 = MemoryInline::FlatRead32((r3 + 24));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    r8 = MemoryInline::FlatRead32((r10 + 4));
    r8_addr_0 = (r8 + r0);
    r11 = MemoryInline::FlatRead8(r8_addr_0);
    goto loc_8008FBFC;
}

loc_8008FBAC:
{
}

loc_8008FBB0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8008FBC8;
    }
}

loc_8008FBB4:
{
    r10 = MemoryInline::FlatRead32((r3 + 24));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    r8 = MemoryInline::FlatRead32((r10 + 8));
    r8_addr_1 = (r8 + r0);
    r11 = MemoryInline::FlatRead8(r8_addr_1);
    goto loc_8008FBFC;
}

loc_8008FBC8:
{
}

loc_8008FBCC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8008FBE4;
    }
}

loc_8008FBD0:
{
    r10 = MemoryInline::FlatRead32((r3 + 24));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    r8 = MemoryInline::FlatRead32((r10 + 12));
    r8_addr_2 = (r8 + r0);
    r11 = MemoryInline::FlatRead8(r8_addr_2);
    goto loc_8008FBFC;
}

loc_8008FBE4:
{
}

loc_8008FBE8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_8008FBFC;
    }
}

loc_8008FBEC:
{
    r10 = MemoryInline::FlatRead32((r3 + 24));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    r8 = MemoryInline::FlatRead32((r10 + 16));
    r8_addr_4 = (r8 + r0);
    r11 = MemoryInline::FlatRead8(r8_addr_4);
}

loc_8008FBFC:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r11)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_8008FC04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008FC38;
    }
}

loc_8008FC08:
{
}

loc_8008FC0C:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_8008FC18;
    }
}

loc_8008FC10:
{
    r0 = 1;
    MemoryInline::FlatWrite8(r9, static_cast<uint8_t>(r0));
}

loc_8008FC18:
{
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r11)));
    r10 = MemoryInline::FlatRead32((r3 + 16));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r10_addr_1 = (r10 + r0);
    r10 = MemoryInline::FlatRead32(r10_addr_1);
    r0 = MemoryInline::FlatRead8((r10 + 36));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008FC30:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008FC38;
    }
}

loc_8008FC34:
{
    goto loc_8008FB8C;
}

loc_8008FC38:
{
    r3 = r11;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[8] = r8;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000FF9 gpr_write=0x00000D09 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008FB8C func_8008FB8C preserves=true fpr_mask=0x00000000
