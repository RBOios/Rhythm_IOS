#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008E5E4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_8008E5FC_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;

    goto loc_8008E5E4;

loc_8008E5E4:
{
    r5 = 0x80340000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(12));
    r0 = (r0_rot_0 & -4096);
    r5 = (r5 + 26272);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
    r0 = (r5 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15396));
    addr_lfsx_8008E5FC_loc_0 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_8008E5FC_loc_0);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008E604:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8008E614;
    }
}

loc_8008E608:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15392));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008E610:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8008E61C;
    }
}

loc_8008E614:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_8008E61C:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001C gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008E5E4 func_8008E5E4 preserves=true fpr_mask=0x00000000
