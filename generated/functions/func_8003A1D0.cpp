#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8003A1D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r7_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8003A1D0;

loc_8003A1D0:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -208), 0, 216u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -208), r1);
    r1 = (r1 + -208);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_1, 212u, (r1 + 212), r0);
    r0 = r4;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 192u, (r1 + 192), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f5.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 176u, (r1 + 176), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f30.d = f6.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 160u, (r1 + 160), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    f29.d = f4.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 144u, (r1 + 144), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    f28.d = f3.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 128u, (r1 + 128), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    f27.d = f2.d;
    MemoryInline::WriteResolvedFloat64(guest_range_1, 112u, (r1 + 112), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    f26.d = f1.d;
    MemoryInline::WriteResolved32(guest_range_1, 108u, (r1 + 108), r31);
    r31 = r3;
    MemoryInline::WriteResolved32(guest_range_1, 104u, (r1 + 104), r30);
    r30 = r6;
    MemoryInline::WriteResolved32(guest_range_1, 100u, (r1 + 100), r29);
    r29 = r5;
    MemoryInline::FlatWrite32((r3 + 52), r4);
    r4 = MemoryInline::FlatRead32((r3 + 44));
    r5 = MemoryInline::FlatRead32((r3 + 40));
    r3 = r0;
    // inline leaf 0x801DEE28 (8 guest instruction(s))
    r7 = 0x803D0000u;
    r6 = 0x803D0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & 1020);
    r7 = (r7 + 7096);
    r6 = (r6 + 7128);
    r7_addr_0 = (r7 + r0);
    MemoryInline::FlatWrite32(r7_addr_0, r4);
    r6_addr_0 = (r6 + r0);
    MemoryInline::FlatWrite32(r6_addr_0, r5);
    // end of inlined leaf 0x801DEE28
    ctx->lr = 0x8003A258u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
}

loc_8003A260:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8003A26C;
    }
}

loc_8003A264:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26212));
    f26.d = PpcFmulsInline(f26.d, f0.d);
}

loc_8003A26C:
{
    f5.d = (-(f27.d));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -26216));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f26.d));
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 28), 0, 20u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 28));
    f0.d = (-(f30.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26184));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    MemoryInline::FlatWriteFloat32((r3 + 44), f6.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f28.d - f1.d));
    r0 = (r29 & 255);
    MemoryInline::FlatWriteFloat32((r3 + 48), f7.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f31.d));
    MemoryInline::FlatWriteFloat32((r3 + 52), f4.d);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f28.d));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_8003A2AC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 40));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f29.d));
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 72u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 40u, (r1 + 48), f26.d);
    MemoryInline::FlatWriteFloat32((r3 + 76), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 80), f2.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r31 + 44));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 44u, (r1 + 52), f5.d);
    MemoryInline::FlatWriteFloat32((r3 + 76), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 80), f2.d);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 32));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 60u, (r1 + 68), f6.d);
    r3 = MemoryInline::FlatRead8((r4 + 187));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 64u, (r1 + 72), f7.d);
    r3 = (r3 & 254);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 32));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 68u, (r1 + 76), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 44), f8.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f9.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f28.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f29.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r1 + 32), f28.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r1 + 36), f29.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 32u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f29.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r1 + 40), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 36u, (r1 + 44), f29.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f31.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, (r1 + 8), f31.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r1 + 12), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f8.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f9.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 48u, (r1 + 56), f8.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 52u, (r1 + 60), f9.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_2, 56u, (r1 + 64), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 52), f4.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003A348;
    }
}

loc_8003A328:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 32));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26192));
    MemoryInline::FlatWriteFloat32((r3 + 68), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26188));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 72), f0.d);
    goto loc_8003A360;
}

loc_8003A348:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26192));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 72), f0.d);
}

loc_8003A360:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 28));
    f30.d = MemoryInline::FlatReadFloat32((r3 + 44));
    f31.d = MemoryInline::FlatReadFloat32((r3 + 48));
    ctx->lr = 0x8003A370u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8003A378:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003A384;
    }
}

loc_8003A37C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26180));
    f30.d = PpcFmulsInline(f30.d, f0.d);
}

loc_8003A384:
{
    r3 = MemoryInline::FlatRead32((r31 + 40));
    f2.d = (-(f31.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -26176));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 76));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 80));
    f4.d = PPC_Fmadds(f1.d, f3.d, f30.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26172));
    f2.d = PPC_Fmadds(f0.d, f3.d, f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26168));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f1.d = PPC_Fctiwz(f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f1.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 88), f0.d);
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
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 100), 0, 116u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_3, 112u, (r1 + 212));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 92u, (r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 76u, (r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 60u, (r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 44u, (r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 28u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 12u, (r1 + 112));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 4u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r1 + 108));
            r30 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r1 + 104));
        }
    }
    r29 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 208);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0003FFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xFC0003FF fpr_write=0xFC0003FF fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8003A1D0 func_8003A1D0 preserves=false fpr_mask=0xFC000000
