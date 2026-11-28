#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D36DC(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];

    goto loc_800D36DC;

loc_800D36DC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = 0x80350000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3088));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r4 = (r4 + -30708);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -3032));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 1;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r3 = r4;
    MemoryInline::FlatWriteRam32((r4 + 12), r31);
    ctx->lr = 0x800D3714u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    InvokeDirectCpu<0x801EA3E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    r4 = MemoryInline::FlatRead32((r30 + 48));
    r3 = r30;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3064));
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 44), 0, 40u, true, false);
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r4 + 44));
    guest_range_1 = MemoryInline::ResolveRangeHost((r13 + -26864), 0, 16u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r13 + -26864), f5.d);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r4 + 44));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r13 + -26860), f4.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 48));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r13 + -26856), f3.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r4 + 48));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r13 + -26852), f2.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 76));
    f0.d = PPC_Fnmsubs(f0.d, f1.d, f5.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r13 + -26864), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r4 + 76));
    f0.d = PPC_Fmadds(f0.d, f1.d, f4.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r13 + -26860), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r4 + 80));
    f0.d = PPC_Fmadds(f0.d, f1.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r13 + -26856), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r4 + 80));
    f0.d = PPC_Fnmsubs(f0.d, f1.d, f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r13 + -26852), f0.d);
    r4 = MemoryInline::FlatRead8((r30 + 937));
    ctx->lr = 0x800D3778u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    InvokeDirectCpu<0x800AF7C4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3064));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 20));
    guest_range_2 = MemoryInline::ResolveRangeHost((r13 + -26848), 0, 16u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, (r13 + -26848), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r13 + -26844), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r13 + -26840), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r13 + -26836), f2.d);
    }
    r0 = MemoryInline::FlatRead8((r30 + 937));
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = (r0 * 80);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r4 = 1;
    r3 = (r30 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 120));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 76));
    f0.d = PPC_Fnmsubs(f0.d, f1.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 0u, (r13 + -26848), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 76));
    f0.d = PPC_Fmadds(f0.d, f1.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 4u, (r13 + -26844), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 80));
    f0.d = PPC_Fmadds(f0.d, f1.d, f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 8u, (r13 + -26840), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 80));
    f0.d = PPC_Fnmsubs(f0.d, f1.d, f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_2, 12u, (r13 + -26836), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 52));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 8));
    r30 = (r3 + 960);
    r3 = r30;
    // inline leaf 0x801D9F64 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 28), r4);
    // end of inlined leaf 0x801D9F64
    r3 = r30;
    ctx->lr = 0x800D3810u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    InvokeDirectCpu<0x801DA0DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    MemoryInline::FlatWrite8((r30 + 24), static_cast<uint8_t>(r31));
    MemoryInline::FlatWrite8((r30 + 27), static_cast<uint8_t>(r31));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFEE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFF9 fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800D36DC func_800D36DC preserves=true fpr_mask=0x00000000
