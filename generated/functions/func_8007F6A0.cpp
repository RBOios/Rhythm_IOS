#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007F6A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t fctiwzword0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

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

    goto loc_8007F6A0;

loc_8007F6A0:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r4 = 0x80320000u;
    r4 = (r4 + 25652);
    f6.d = MemoryInline::FlatReadFloat64((r2 + -16352));
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -27332), 0, 36u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r13 + -27308));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r13 + -27324));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r13 + -27312));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r13 + -27328));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f11.d = MemoryInline::FlatReadFloat32((r4 + 40));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f5.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r13 + -27304));
    f9.d = PPC_Fmadds(f11.d, f2.d, f3.d);
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r13 + -27320));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r13 + -27300));
    f10.d = PPC_Fmadds(f11.d, f4.d, f5.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f7.d));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r13 + -27316));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -16360));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -16356));
    f8.d = PPC_Fmadds(f11.d, f5.d, f7.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f9.d));
    r4 = MemoryInline::FlatRead32((r3 + 28));
    f7.d = PPC_Fmadds(f11.d, f1.d, f3.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16340));
    f12.d = (f0.d * f6.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16344));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -16336));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f7.d));
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 56u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 52u, (r1 + 60), f4.d);
    f1.d = PPC_Fmadds(f1.d, f11.d, f0.d);
    f12.d = static_cast<double>(PpcForceSingleValueInline(f12.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16332));
    f5.d = (f5.d * f6.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r1 + 8), f4.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f10.d));
    MemoryInline::FlatWriteFloat32((r4 + 44), f12.d);
    f1.d = PPC_Fctiwz(f1.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f8.d - f7.d));
    fctiwzword0 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 48), f5.d);
    r0 = fctiwzword0;
    MemoryInline::FlatWriteFloat32((r4 + 52), f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 76), f6.d);
    MemoryInline::FlatWriteFloat32((r4 + 80), f7.d);
    MemoryInline::FlatWrite8((r4 + 184), static_cast<uint8_t>(r0));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r13 + -27332));
    r3 = MemoryInline::FlatRead32((r3 + 40));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r1 + 24), f12.d);
    MemoryInline::FlatWriteFloat32((r3 + 44), f4.d);
    f1.d = PpcFmulsInline(f1.d, f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r1 + 28), f5.d);
    f1.d = PPC_Fmsubs(f7.d, f3.d, f1.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 44u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f12.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 44u, (r1 + 52), f12.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 48u, (r1 + 56), f5.d);
    }
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r1 + 32), f6.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r1 + 36), f7.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 52), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 68), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r1 + 12), f1.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 32u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 32u, (r1 + 40), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 36u, (r1 + 44), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_1, 40u, (r1 + 48), f4.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r1 + 16), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r1 + 20), f2.d);
    }
    MemoryInline::FlatWriteFloat32((r3 + 72), f2.d);
    r1 = (r1 + 80);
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000200E gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00001FFF fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8007F6A0 func_8007F6A0 preserves=true fpr_mask=0x00000000
