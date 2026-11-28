#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007F7C8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t fctiwzword0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    PPC_FPR f31 = ctx->fpr[31];

    goto loc_8007F7C8;

loc_8007F7C8:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -27332), 0, 36u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r13 + -27308));
    r4 = 0x80320000u;
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r13 + -27324));
    r4 = (r4 + 25652);
    f11.d = MemoryInline::FlatReadFloat32((r4 + 40));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r13 + -27312));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r13 + -27328));
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r13 + -27320));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f5.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r13 + -27304));
    f9.d = PPC_Fmadds(f11.d, f2.d, f3.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r13 + -27300));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r13 + -27316));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f7.d));
    f10.d = PPC_Fmadds(f11.d, f4.d, f5.d);
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -16360), 0, 56u, true, false);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + -16360));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 48u, (r2 + -16312));
    f7.d = PPC_Fmadds(f11.d, f6.d, f7.d);
    f8.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 8u, (r2 + -16352));
    f6.d = PPC_Fmadds(f11.d, f2.d, f3.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 36u, (r2 + -16324));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f9.d));
    r4 = MemoryInline::FlatRead32((r3 + 28));
    f9.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f10.d));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 40u, (r2 + -16320));
    f13.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f6.d));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 24u, (r2 + -16336));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f6.d));
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 32u, (r2 + -16328));
    f12.d = (f1.d * f8.d);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r2 + -16356));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f13.d / f0.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 28u, (r2 + -16332));
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 64u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 60u, (r1 + 68), f4.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 32u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f9.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f13.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 36u, (r1 + 44), f13.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r1 + 40), f9.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r1 + 16), f4.d);
    f12.d = static_cast<double>(PpcForceSingleValueInline(f12.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 40u, (r1 + 48), f4.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f9.d / f6.d));
    MemoryInline::FlatWriteFloat32((r4 + 44), f12.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 24u, (r1 + 32), f12.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f12.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 52u, (r1 + 60), f12.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 48u, (r1 + 56), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_2, 20u, (r1 + 28), f31.d);
    f7.d = (f7.d * f8.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r1 + 12), f31.d);
    f5.d = (f5.d - f11.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 16u, (r1 + 24), f6.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, (r1 + 8), f6.d);
    f2.d = (f2.d * f5.d);
    MemoryInline::FlatWriteFloat32((r4 + 48), f7.d);
    MemoryInline::FlatWriteFloat32((r4 + 52), f4.d);
    f2.d = PPC_Fctiwz(f2.d);
    MemoryInline::FlatWriteFloat32((r4 + 76), f9.d);
    fctiwzword0 = PPC_FprLowWordInline(f2.d);
    MemoryInline::FlatWriteFloat32((r4 + 80), f13.d);
    r0 = fctiwzword0;
    MemoryInline::FlatWrite8((r4 + 184), static_cast<uint8_t>(r0));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r13 + -27332));
    r4 = MemoryInline::FlatRead32((r3 + 40));
    f2.d = PpcFmulsInline(f2.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r1 + 36), f7.d);
    MemoryInline::FlatWriteFloat32((r4 + 44), f4.d);
    f2.d = PpcFmulsInline(f2.d, f31.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 56u, (r1 + 64), f7.d);
    f2.d = PPC_Fmsubs(f13.d, f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    f1.d = PPC_Fnmsubs(f0.d, f31.d, f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 48), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 52), f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 68), f6.d);
    MemoryInline::FlatWriteFloat32((r4 + 72), f31.d);
    r3 = MemoryInline::FlatRead32((r3 + 116));
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r1 + 20), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 68), f6.d);
    MemoryInline::FlatWriteFloat32((r3 + 72), f31.d);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    MemoryInline::WriteResolvedFloat32(guest_range_2, 44u, (r1 + 52), f1.d);
    f31.d = leaf_stack_saved_f31_entry;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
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
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->fpr[31] = f31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000200E gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x80000000 fpr_write=0x80003FFF fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8007F7C8 func_8007F7C8 preserves=true fpr_mask=0x00000000
