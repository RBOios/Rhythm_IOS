#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80170F90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80170F90;

loc_80170F90:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r3 * 3504);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80170FB0:
{
    r4 = (r0 + r31);
    r30 = (r4 + 8);
    if (((cr & 0x02000000u) != 0)) {
        goto loc_801710AC;
    }
}

loc_80170FBC:
{
    r0 = MemoryInline::FlatRead8((r30 + 194));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170FF8;
    }
}

loc_80170FC8:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_801710AC;
    }
}

loc_80170FCC:
{
    r3 = MemoryInline::FlatRead32((r30 + 380));
    r0 = 0x80000000u;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    r3 = (r3 + 255);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & 1020);
    r3 = (r30 + r3);
    MemoryInline::FlatWrite32((r3 + 2432), r0);
    MemoryInline::FlatWrite32((r3 + 1408), r0);
    MemoryInline::FlatWrite32((r3 + 384), r0);
    MemoryInline::FlatWriteFloat32((r30 + 236), f0.d);
    goto loc_801710AC;
}

loc_80170FF8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171018;
    }
}

loc_80170FFC:
{
    r0 = 0;
    r5 = 0x80170000u;
    MemoryInline::FlatWrite8((r30 + 194), static_cast<uint8_t>(r0));
    r5 = (r5 + 3920);
    r4 = 128;
    ctx->lr = 0x80171014u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x8012E890u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801710AC;
}

loc_80171018:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 236));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171024:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801710AC;
    }
}

loc_80171028:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 80));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171034:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80171048;
    }
}

loc_8017103C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 184), static_cast<uint8_t>(r0));
    goto loc_801710AC;
}

loc_80171048:
{
    r0 = 0;
    r5 = 0x80170000u;
    MemoryInline::FlatWrite8((r30 + 194), static_cast<uint8_t>(r0));
    r5 = (r5 + 3920);
    r4 = 128;
    ctx->lr = 0x80171060u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x8012E890u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 80));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 196), f0.d);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    r3 = (r0 + r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8017107C:
{
    r4 = (r3 + 8);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801710AC;
    }
}

loc_80171084:
{
    r3 = MemoryInline::FlatRead32((r4 + 380));
    r0 = 0x80000000u;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    r3 = (r3 + 255);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & 1020);
    r3 = (r4 + r3);
    MemoryInline::FlatWrite32((r3 + 2432), r0);
    MemoryInline::FlatWrite32((r3 + 1408), r0);
    MemoryInline::FlatWrite32((r3 + 384), r0);
    MemoryInline::FlatWriteFloat32((r4 + 236), f0.d);
}

loc_801710AC:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80170F90 func_80170F90 preserves=true fpr_mask=0x00000000
