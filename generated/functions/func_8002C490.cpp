#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002C490(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8002C490;

loc_8002C490:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8002C494:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C4B4;
    }
}

loc_8002C498:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_8002C49C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C4BC;
    }
}

loc_8002C4A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_8002C4A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C4C4;
    }
}

loc_8002C4A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(3));
}

loc_8002C4AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C4CC;
    }
}

loc_8002C4B0:
{
    goto loc_8002C4D4;
}

loc_8002C4B4:
{
    r0 = 1;
    goto loc_8002C4D8;
}

loc_8002C4BC:
{
    r0 = 0;
    goto loc_8002C4D8;
}

loc_8002C4C4:
{
    r0 = 2;
    goto loc_8002C4D8;
}

loc_8002C4CC:
{
    r0 = 3;
    goto loc_8002C4D8;
}

loc_8002C4D4:
{
    r0 = 0;
}

loc_8002C4D8:
{
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000030 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8002C490 func_8002C490 preserves=true fpr_mask=0x00000000
