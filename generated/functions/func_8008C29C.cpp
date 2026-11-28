#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008C29C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8008C29C;

loc_8008C29C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x8008B800u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead16((r31 + 4));
    r3 = MemoryInline::FlatRead32((r31 + 3168));
    r4 = (r4 + 257);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_0 & -16777216);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & 1);
    r0 = (r0 - r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_1 & -1);
    r0 = (r0 + r4);
    MemoryInline::FlatWrite16((r31 + 4), static_cast<uint16_t>(r0));
    r0 = (r0 & 65535);
}

loc_8008C2E0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8008C2EC;
    }
}

loc_8008C2E4:
{
    r0 = -1;
    MemoryInline::FlatWrite32((r31 + 3168), r0);
}

loc_8008C2EC:
{
    r3 = MemoryInline::FlatRead32((r31 + 3172));
    r0 = MemoryInline::FlatRead16((r31 + 4));
}

loc_8008C2F8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8008C304;
    }
}

loc_8008C2FC:
{
    r0 = -1;
    MemoryInline::FlatWrite32((r31 + 3172), r0);
}

loc_8008C304:
{
    r0 = MemoryInline::FlatRead8((r31 + 3176));
    r4 = 0;
    MemoryInline::FlatWrite8((r31 + 3164), static_cast<uint8_t>(r4));
}

loc_8008C314:
{
    MemoryInline::FlatWrite8((r31 + 3165), static_cast<uint8_t>(r4));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8008C3B8;
    }
}

loc_8008C31C:
{
    r0 = MemoryInline::FlatRead32((r31 + 3156));
}

loc_8008C324:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8008C334;
    }
}

loc_8008C328:
{
}

loc_8008C32C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8008C37C;
    }
}

loc_8008C330:
{
    goto loc_8008C3B8;
}

loc_8008C334:
{
    r3 = MemoryInline::FlatRead16((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -15448));
    r3 = (r3 + 255);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_4 & -16777216);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    r0 = (r0 - r3);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_5 & -1);
    r5 = (r0 + r3);
    r0 = (r5 * 12);
    r3 = (r31 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008C364:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8008C3B8;
    }
}

loc_8008C368:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 3168), r5);
    MemoryInline::FlatWrite8((r31 + 3164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r31 + 3156), r4);
    goto loc_8008C3B8;
}

loc_8008C37C:
{
    r3 = MemoryInline::FlatRead16((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -15448));
    r3 = (r3 + 255);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_2 & -16777216);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    r0 = (r0 - r3);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_3 & -1);
    r0 = (r0 + r3);
    r0 = (r0 * 12);
    r3 = (r31 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008C3AC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008C3B8;
    }
}

loc_8008C3B0:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 3156), r0);
}

loc_8008C3B8:
{
    r0 = MemoryInline::FlatRead8((r31 + 3177));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008C3C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008C47C;
    }
}

loc_8008C3C4:
{
    r0 = MemoryInline::FlatRead32((r31 + 3160));
}

loc_8008C3CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8008C3DC;
    }
}

loc_8008C3D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008C3D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008C440;
    }
}

loc_8008C3D8:
{
    goto loc_8008C47C;
}

loc_8008C3DC:
{
    r4 = MemoryInline::FlatRead16((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -15448));
    r3 = (r4 + 254);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_9 & -16777216);
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_5 & 1);
    r0 = (r0 - r3);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_10 & -1);
    r0 = (r0 + r3);
    r0 = (r0 * 12);
    r3 = (r31 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008C40C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8008C47C;
    }
}

loc_8008C410:
{
    r4 = (r4 + 255);
    r3 = 1;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r5 = (r5_rot_1 & -16777216);
    r0 = 0;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    MemoryInline::FlatWrite8((r31 + 3164), static_cast<uint8_t>(r3));
    r3 = (r5 - r4);
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_6 & -1);
    MemoryInline::FlatWrite32((r31 + 3160), r0);
    r0 = (r3 + r4);
    MemoryInline::FlatWrite32((r31 + 3172), r0);
    goto loc_8008C47C;
}

loc_8008C440:
{
    r3 = MemoryInline::FlatRead16((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -15448));
    r3 = (r3 + 254);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_7 & -16777216);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r3 = (r3_rot_4 & 1);
    r0 = (r0 - r3);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_8 & -1);
    r0 = (r0 + r3);
    r0 = (r0 * 12);
    r3 = (r31 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008C470:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008C47C;
    }
}

loc_8008C474:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 3160), r0);
}

loc_8008C47C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000007F gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008C29C func_8008C29C preserves=true fpr_mask=0x00000000
