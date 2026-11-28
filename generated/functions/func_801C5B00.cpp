#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C5B00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;

    goto loc_801C5B00;

loc_801C5B00:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1168));
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_801C5B0C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C5B14;
    }
}

loc_801C5B10:
{
    goto loc_801C5B28;
}

loc_801C5B14:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1200));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_801C5B1C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C5B24;
    }
}

loc_801C5B20:
{
    goto loc_801C5B28;
}

loc_801C5B24:
{
    f2.d = f1.d;
}

loc_801C5B28:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1204));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801C5B30:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C5B3C;
    }
}

loc_801C5B34:
{
    r3 = 80;
    goto loc_801C5B7C;
}

loc_801C5B3C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1208));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801C5B44:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C5B54;
    }
}

loc_801C5B4C:
{
    r3 = 16000;
    goto loc_801C5B7C;
}

loc_801C5B54:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1212));
    r3 = 0x802E0000u;
    r3 = (r3 + 18696);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead16(r3_addr_1);
}

loc_801C5B7C:
{
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000007 gpr_write=0x0000000B gpr_return=0x00000008 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C5B00 func_801C5B00 preserves=true fpr_mask=0x00000000
