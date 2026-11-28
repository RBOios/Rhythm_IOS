#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C5980(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_801C59F0_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C5980;

loc_801C5980:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 1168), 0, 36u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1168));
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_801C598C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C5994;
    }
}

loc_801C5990:
{
    goto loc_801C59A8;
}

loc_801C5994:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + 1192));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_801C599C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C59A4;
    }
}

loc_801C59A0:
{
    goto loc_801C59A8;
}

loc_801C59A4:
{
    f2.d = f1.d;
}

loc_801C59A8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1168));
    r4 = 0x80310000u;
    r0 = MemoryInline::FlatRead32(r3);
    r4 = (r4 + 22784);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + 1176));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_0 & -4);
    r0 = MemoryInline::FlatRead8((r3 + 4));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r2 + 1196));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C59D4:
{
    r4_addr_0 = (r4 + r5);
    r4 = MemoryInline::FlatRead32(r4_addr_0);
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    addr_lfsx_801C59F0_loc_0 = (r4 + r0);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801C59F0_loc_0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C5A00;
    }
}

loc_801C59F8:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 512));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801C5A00:
{
    r0 = MemoryInline::FlatRead8((r3 + 5));
}

loc_801C5A08:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C5A34;
    }
}

loc_801C5A0C:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1168));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801C5A14:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C5A1C;
    }
}

loc_801C5A18:
{
    goto loc_801C5A58;
}

loc_801C5A1C:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r2 + 1200));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801C5A24:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C5A2C;
    }
}

loc_801C5A28:
{
    goto loc_801C5A58;
}

loc_801C5A2C:
{
    f1.d = f2.d;
    goto loc_801C5A58;
}

loc_801C5A34:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + 1172));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801C5A3C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C5A44;
    }
}

loc_801C5A40:
{
    goto loc_801C5A58;
}

loc_801C5A44:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r2 + 1200));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801C5A4C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C5A54;
    }
}

loc_801C5A50:
{
    goto loc_801C5A58;
}

loc_801C5A54:
{
    f1.d = f2.d;
}

loc_801C5A58:
{
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003E gpr_write=0x00000033 gpr_return=0x00000010 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C5980 func_801C5980 preserves=true fpr_mask=0x00000000
