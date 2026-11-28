#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137130(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80137130;

loc_80137130:
{
    r7 = MemoryInline::FlatRead32(r3);
    r0 = 4;
    r8 = 32;
    r6 = 0;
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r5 = (r5_rot_0 & -4);
    r4 = 0x80000000u;
    r3_addr_0 = (r3 + r5);
    r3 = MemoryInline::FlatRead32(r3_addr_0);
    ctr = r0;
}

loc_80137150:
{
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_8013715C:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_80137170:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_80137184:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_80137198:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_801371AC:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_801371C0:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_801371D4:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_801371E8:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80137150;
    }
}

loc_801371F4:
{
    r0 = (r7 + -1);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & -32);
    r3 = (r8 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000098 gpr_write=0x000001F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80137130 func_80137130 preserves=true fpr_mask=0x00000000
