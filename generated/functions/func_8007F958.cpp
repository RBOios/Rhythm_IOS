#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007F958(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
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

    goto loc_8007F958;

loc_8007F958:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x80320000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16360));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r5 = (r5 + 25652);
    r0 = 3;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -16304));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWrite8((r3 + 5429), static_cast<uint8_t>(r4));
    r3 = r5;
    MemoryInline::FlatWriteRam32((r5 + 12), r0);
    ctx->lr = 0x8007F990u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    InvokeDirectCpu<0x801EA3E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    r5 = MemoryInline::FlatRead32((r31 + 28));
    r0 = 255;
    f5.d = MemoryInline::FlatReadFloat32((r2 + -16336));
    r4 = 0;
    f9.d = MemoryInline::FlatReadFloat32((r5 + 44));
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -27328), 0, 32u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r13 + -27328), f9.d);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -16300));
    f8.d = MemoryInline::FlatReadFloat32((r5 + 44));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r13 + -27324), f8.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -16296));
    f7.d = MemoryInline::FlatReadFloat32((r5 + 48));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r13 + -27320), f7.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16292));
    f6.d = MemoryInline::FlatReadFloat32((r5 + 48));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r13 + -27316), f6.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16288));
    f4.d = MemoryInline::FlatReadFloat32((r5 + 76));
    f4.d = PPC_Fnmsubs(f4.d, f5.d, f9.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r13 + -27328), f4.d);
    f4.d = MemoryInline::FlatReadFloat32((r5 + 76));
    f4.d = PPC_Fmadds(f4.d, f5.d, f8.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r13 + -27324), f4.d);
    f4.d = MemoryInline::FlatReadFloat32((r5 + 80));
    f4.d = PPC_Fmadds(f4.d, f5.d, f7.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r13 + -27320), f4.d);
    f4.d = MemoryInline::FlatReadFloat32((r5 + 80));
    f4.d = PPC_Fnmsubs(f4.d, f5.d, f6.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r13 + -27312), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r13 + -27316), f4.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r13 + -27308), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r13 + -27304), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r13 + -27300), f0.d);
    r3 = MemoryInline::FlatRead8((r5 + 187));
    r3 = (r3 & 254);
    r3 = (r3 | 1);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r3));
    r5 = MemoryInline::FlatRead32((r31 + 116));
    r3 = MemoryInline::FlatRead8((r5 + 187));
    r3 = (r3 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r3));
    r3 = MemoryInline::FlatRead32((r31 + 40));
    MemoryInline::FlatWrite8((r3 + 184), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 8));
    r31 = (r3 + 10368);
    r3 = r31;
    // inline leaf 0x801D9F64 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 28), r4);
    // end of inlined leaf 0x801D9F64
    r3 = r31;
    ctx->lr = 0x8007FA50u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    InvokeDirectCpu<0x801DA0DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 24), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 27), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFF9 fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8007F958 func_8007F958 preserves=true fpr_mask=0x00000000
