#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80011720(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];

    goto loc_80011720;

loc_80011720:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -31864));
    r4 = 12;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r3;
    MemoryInline::FlatWrite32((r3 + 380), r31);
    r5 = MemoryInline::FlatRead32((r3 + 52));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    ctx->lr = 0x80011764u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 56), 0, 44u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r30 + 56));
    r3 = (r30 + 416);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -31888), 0, 128u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 80u, (r2 + -31808));
    MemoryInline::FlatWriteFloat32((r4 + 76), f0.d);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31888));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r30 + 56));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r2 + -31884));
    MemoryInline::FlatWriteFloat32((r4 + 132), f6.d);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 120u, (r2 + -31768));
    MemoryInline::FlatWriteFloat32((r4 + 136), f5.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + -31872));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r30 + 68));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 124u, (r2 + -31764));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r31));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -31864));
    f2.d = f1.d;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r30 + 72));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f6.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f3.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r30 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f5.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r30 + 80));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r30 + 84));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f3.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r30 + 88));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r30 + 92));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r30 + 96));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -31864));
    r3 = (r30 + 416);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 72u, (r2 + -31816));
    ctx->lr = 0x80011804u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    InvokeDirectCpu<0x801EA3E4u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    r4 = 0x80200000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31864));
    r4 = (r4 + -24704);
    ctx->lr = 0x80011818u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    InvokeDirectCpu<0x801E1B90u>(ctx);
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
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFCE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFF80 fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80011720 func_80011720 preserves=true fpr_mask=0x00000000
