#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80117E0C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_mtcrf_preserve_0 = 0;
    uint32_t r3_mtcrf_src_0 = 0;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80117E0C;

loc_80117E0C:
{
    r2 = 0x80300000u;
    r2 = (r2 | 25552);
    MemoryInline::FlatWriteRam16((r2 + 8), static_cast<uint16_t>(r3));
    r3 = ctx->srr0;
    MemoryInline::FlatWriteRam32(r2, r3);
    r3 = MemoryInline::FlatRead16((r2 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(512));
}

loc_80117E28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(768));
}

loc_80117E30:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E34:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1024));
}

loc_80117E38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1536));
}

loc_80117E40:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E44:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1792));
}

loc_80117E48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E4C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2048));
}

loc_80117E50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4096));
}

loc_80117E58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E5C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4352));
}

loc_80117E60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E64:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4608));
}

loc_80117E68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4864));
}

loc_80117E70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117E78;
    }
}

loc_80117E74:
{
    goto loc_80117E84;
}

loc_80117E78:
{
    r3 = ctx->srr0;
    r3 = (r3 + 4);
    ctx->srr0 = r3;
}

loc_80117E84:
{
    r2 = 0x80300000u;
    r2 = (r2 | 25552);
    r3 = 1;
    MemoryInline::FlatWriteRam8((r2 + 13), static_cast<uint8_t>(r3));
    // mfspr 275 unsupported @ 0x80117E94
    r3 = PPC_ReadSpr(275);
    r3_mtcrf_src_0 = (r3 & -1);
    r3_mtcrf_preserve_0 = (cr & 0);
    cr = (r3_mtcrf_preserve_0 | r3_mtcrf_src_0);
    // mfspr 273 unsupported @ 0x80117E9C
    r2 = PPC_ReadSpr(273);
    // mfspr 274 unsupported @ 0x80117EA0
    r3 = PPC_ReadSpr(274);
    ctx->gpr[2] = r2;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x0000000C gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80117E0C func_80117E0C preserves=true fpr_mask=0x00000000
