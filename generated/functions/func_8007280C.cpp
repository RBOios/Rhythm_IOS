#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007280C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r4_psq_tmp_0 = 0;
    uint32_t r4_psq_tmp_1 = 0;
    uint32_t r5_psq_tmp_0 = 0;
    uint32_t r6_psq_tmp_0 = 0;
    uint32_t r7_psq_tmp_0 = 0;
    uint32_t r7_psq_tmp_1 = 0;
    uint32_t r8_psq_tmp_0 = 0;
    uint32_t r8_psq_tmp_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    [[maybe_unused]] uint32_t mkw_gqr0 = ctx->gqr[0];

    goto loc_8007280C;

loc_8007280C:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r4 = 1431633920;
    r7 = MemoryInline::FlatRead32((r3 + 32));
    r0 = (r4 + 21846);
    r5 = (r1 + 8);
    r6 = (r1 + 20);
    r8 = MemoryInline::FlatRead32((r7 + 12));
    r9 = MemoryInline::FlatRead8((r7 + 186));
    r4 = MemoryInline::FlatRead32((r8 + 12));
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r9))) >> 32));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r8_psq_tmp_0 = (r8 + 44);
    PpcSetPairedFprInline(f1, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r8_psq_tmp_0));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r4_psq_tmp_0 = (r4 + 44);
    PpcSetPairedFprInline(f2, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r4_psq_tmp_0));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r7_psq_tmp_0 = (r7 + 44);
    PpcSetPairedFprInline(f3, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r7_psq_tmp_0));
    PpcSetPairedFprInline(f0, PPC_PsAddInline(f2.d, f1.d));
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r4_psq_tmp_1 = (r4 + 52);
    PpcSetPairedFprInline(f2, PPC_PsqLGqrInline<1u, 0u>(ctx, mkw_gqr0, r4_psq_tmp_1));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r8_psq_tmp_1 = (r8 + 52);
    PpcSetPairedFprInline(f1, PPC_PsqLGqrInline<1u, 0u>(ctx, mkw_gqr0, r8_psq_tmp_1));
    r3 = (r3 + r0);
    PpcSetPairedFprInline(f4, f0.d);
    mkw_gqr0 = ctx->gqr[0];
    r0 = (r3 * 3);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    PPC_PsqStStackInline<0u, 0u>(ctx, r5, f0.d);
    PpcSetPairedFprInline(f0, PPC_PsAddInline(f2.d, f1.d));
    r3 = (r3 & 255);
    PpcSetPairedFprInline(f1, PPC_PsAddInline(f4.d, f3.d));
    r0 = (r9 - r0);
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r7_psq_tmp_1 = (r7 + 52);
    PpcSetPairedFprInline(f3, PPC_PsqLGqrInline<1u, 0u>(ctx, mkw_gqr0, r7_psq_tmp_1));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80072888:
{
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    PPC_PsqStStackInline<0u, 0u>(ctx, r6, f1.d);
    PpcSetPairedFprInline(f1, PPC_PsAddInline(f0.d, f3.d));
    // psq_store w=1 quant=0 (using PPC_PsqSt)
    r5_psq_tmp_0 = (r5 + 8);
    PPC_PsqStStackInline<1u, 0u>(ctx, r5_psq_tmp_0, f0.d);
    // psq_store w=1 quant=0 (using PPC_PsqSt)
    r6_psq_tmp_0 = (r6 + 8);
    PPC_PsqStStackInline<1u, 0u>(ctx, r6_psq_tmp_0, f1.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800728AC;
    }
}

loc_8007289C:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 76));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f2.d = PPC_PsToScalarInline(f2.d);
    goto loc_800728D4;
}

loc_800728AC:
{
}

loc_800728B0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800728C8;
    }
}

loc_800728B4:
{
    f2.d = MemoryInline::FlatReadFloat32((r7 + 76));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18128));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f3.d = PPC_Fmadds(f2.d, f1.d, f0.d);
    goto loc_800728D4;
}

loc_800728C8:
{
}

loc_800728CC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        f2.d = PPC_PsToScalarInline(f2.d);
        f3.d = PPC_PsToScalarInline(f3.d);
        goto loc_800728D4;
    }
}

loc_800728D0:
{
    f3.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f2.d = PPC_PsToScalarInline(f2.d);
}

loc_800728D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800728D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800728F0;
    }
}

loc_800728DC:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 80));
    f1.d = (-(f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    goto loc_80072920;
}

loc_800728F0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_800728F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80072910;
    }
}

loc_800728F8:
{
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f1.d = MemoryInline::FlatReadFloat32((r7 + 80));
    f2.d = (-(f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18128));
    f2.d = PPC_Fmadds(f1.d, f0.d, f2.d);
    goto loc_80072920;
}

loc_80072910:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_80072914:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80072920;
    }
}

loc_80072918:
{
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f2.d = (-(f0.d));
}

loc_80072920:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18124));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18120));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f1.d = PPC_Fctiwz(f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f1.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 40), f0.d);
    r3 = fctiwzword0;
    r4 = fctiwzword1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x800096ECu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFCFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8007280C func_8007280C preserves=true fpr_mask=0x00000000
