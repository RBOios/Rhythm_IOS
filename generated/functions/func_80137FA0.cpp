#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137FA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80137FA0;

loc_80137FA0:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 12));
}

loc_80137FB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80137FD0;
    }
}

loc_80137FB4:
{
}

loc_80137FB8:
{
    r0 = 25;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(132))) {
        goto loc_80137FC4;
    }
}

loc_80137FC0:
{
    r0 = 103;
}

loc_80137FC4:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    MemoryInline::FlatWriteRam8((r4 + 12), static_cast<uint8_t>(r0));
}

loc_80137FD0:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 13));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137FE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138000;
    }
}

loc_80137FE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(132));
}

loc_80137FE8:
{
    r0 = 5;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137FF4;
    }
}

loc_80137FF0:
{
    r0 = 103;
}

loc_80137FF4:
{
    r3 = 0x80380000u;
    r3 = (r3 + -32096);
    MemoryInline::FlatWriteRam8((r3 + 13), static_cast<uint8_t>(r0));
}

loc_80138000:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80137FA0 func_80137FA0 preserves=true fpr_mask=0x00000000
