#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B08F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lhax_801B09CC_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801B08F0;

loc_801B08F0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = MemoryInline::FlatRead32(r3);
}

loc_801B08FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801B091C;
    }
}

loc_801B0900:
{
}

loc_801B0904:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801B096C;
    }
}

loc_801B0908:
{
}

loc_801B090C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_801B09A4;
    }
}

loc_801B0910:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801B0914:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B0A14;
    }
}

loc_801B0918:
{
    goto loc_801B0A44;
}

loc_801B091C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 816));
    ctr = r4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801B0928:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801B0A44;
    }
}

loc_801B092C:
{
    // nop
}

loc_801B0930:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801B0944:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801B0964;
    }
}

loc_801B0948:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 812));
    r4 = 1;
    r0 = MemoryInline::FlatRead16((r3 + 22));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite16((r3 + 24), static_cast<uint16_t>(r0));
    goto loc_801B0A44;
}

loc_801B0964:
{
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801B0930;
    }
}

loc_801B0968:
{
    goto loc_801B0A44;
}

loc_801B096C:
{
    r6 = MemoryInline::FlatRead16((r3 + 24));
}

loc_801B0974:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r6))) {
        goto loc_801B0984;
    }
}

loc_801B0978:
{
    r0 = (r6 - r4);
    MemoryInline::FlatWrite16((r3 + 24), static_cast<uint16_t>(r0));
    goto loc_801B0998;
}

loc_801B0984:
{
    r5 = 0;
    r0 = 2;
    MemoryInline::FlatWrite16((r3 + 24), static_cast<uint16_t>(r5));
    r4 = (r4 - r6);
    MemoryInline::FlatWrite32(r3, r0);
}

loc_801B0998:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801B09A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B0A44;
    }
}

loc_801B09A4:
{
    r5 = 1127219200;
    r0 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = 0x802E0000u;
    r6 = MemoryInline::FlatRead8((r3 + 20));
    r4 = (r4 + 8552);
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 824));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    addr_lhax_801B09CC_loc_0 = (r4 + r0);
    r0 = MemoryInline::FlatRead16(addr_lhax_801B09CC_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 8));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801B0A00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B0A44;
    }
}

loc_801B0A04:
{
    r0 = 3;
    MemoryInline::FlatWriteFloat32((r3 + 4), f1.d);
    MemoryInline::FlatWrite32(r3, r0);
    goto loc_801B0A44;
}

loc_801B0A14:
{
    r4 = (r4 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 824));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
}

loc_801B0A44:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x00000073 gpr_return=0x00000010 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801B08F0 func_801B08F0 preserves=true fpr_mask=0x00000000
