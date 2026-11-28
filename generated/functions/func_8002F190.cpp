#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002F190(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    double leaf_stack_saved_f31_entry = 0.0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8002F190;

loc_8002F190:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWrite8((r3 + 128), static_cast<uint8_t>(r4));
    r5 = MemoryInline::FlatRead32((r3 + 124));
    r0 = MemoryInline::FlatRead8((r5 + 2800));
}

loc_8002F1C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8002F1D4;
    }
}

loc_8002F1C8:
{
    r0 = (r4 & 255);
}

loc_8002F1CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002F1D4;
    }
}

loc_8002F1D0:
{
    r6 = 1;
}

loc_8002F1D4:
{
    r0 = MemoryInline::FlatRead8((r3 + 128));
    MemoryInline::FlatWrite8((r3 + 129), static_cast<uint8_t>(r6));
}

loc_8002F1E0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002F1F0;
    }
}

loc_8002F1E4:
{
    r4 = MemoryInline::FlatRead32((r3 + 124));
    r4 = (r4 + 52);
    goto loc_8002F1F8;
}

loc_8002F1F0:
{
    r4 = MemoryInline::FlatRead32((r3 + 124));
    r4 = (r4 + 168);
}

loc_8002F1F8:
{
    r0 = MemoryInline::FlatRead8((r3 + 128));
    MemoryInline::FlatWrite32((r3 + 132), r4);
}

loc_8002F204:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002F214;
    }
}

loc_8002F208:
{
    r4 = MemoryInline::FlatRead32((r3 + 124));
    r4 = (r4 + 168);
    goto loc_8002F21C;
}

loc_8002F214:
{
    r4 = MemoryInline::FlatRead32((r3 + 124));
    r4 = (r4 + 52);
}

loc_8002F21C:
{
    r0 = MemoryInline::FlatRead8((r3 + 129));
    MemoryInline::FlatWrite32((r3 + 136), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002F228:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002F258;
    }
}

loc_8002F22C:
{
    r3 = r31;
    r4 = -1;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    f1.d = f31.d;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -28148));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -28144));
    r3 = r31;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -28140));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -28136));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    goto loc_8002F290;
}

loc_8002F258:
{
    r0 = MemoryInline::FlatRead8((r31 + 128));
    r3 = r31;
    r4 = 4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002F268:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002F270;
    }
}

loc_8002F26C:
{
    r4 = 32;
}

loc_8002F270:
{
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    f1.d = f31.d;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -28148));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -28144));
    r3 = r31;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -28140));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -28136));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
}

loc_8002F290:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 130), static_cast<uint8_t>(r0));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = leaf_stack_saved_f31_entry;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000005F gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x80000002 fpr_write=0x8000003E fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8002F190 func_8002F190 preserves=true fpr_mask=0x00000000
