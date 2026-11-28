#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007F604(CpuContext* MKW_RESTRICT ctx)
{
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

    goto loc_8007F604;

loc_8007F604:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16360));
    r5 = 3;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = 2;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -16356));
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0x80320000u;
    r31 = (r31 + 25652);
    r3 = MemoryInline::FlatRead32((r3 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 76));
    MemoryInline::FlatWriteFloat32((r13 + -27336), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 80));
    r3 = r31;
    MemoryInline::FlatWriteFloat32((r13 + -27332), f0.d);
    MemoryInline::FlatWriteRam32((r31 + 12), r5);
    MemoryInline::FlatWriteRam8((r31 + 16), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r31 + 36), static_cast<uint8_t>(r0));
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteRamFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteRamFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
    f1.d = MemoryInline::FlatReadFloat32((r2 + -16360));
    r3 = r31;
    ctx->lr = 0x8007F664u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x801EA3DCu>(ctx);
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
    r3 = 0;
    r0 = -1;
    MemoryInline::FlatWriteRam8((r31 + 37), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite32((r13 + -27296), r3);
    MemoryInline::FlatWrite8((r13 + -27292), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r13 + -27291), static_cast<uint8_t>(r0));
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFCE gpr_write=0x800011FB gpr_return=0x00000018 fpr_read=0xFFFFFFF8 fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x8007F604 func_8007F604 preserves=true fpr_mask=0x00000000
