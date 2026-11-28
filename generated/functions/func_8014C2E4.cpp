#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014C2E4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r31 = ctx->gpr[31];

    goto loc_8014C2E4;

loc_8014C2E4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0;
    r5 = 10180;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0x803A0000u;
    r3 = (r31 + 27896);
    ctx->lr = 0x8014C308u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    r3 = (r31 + 27896);
    r0 = 0;
    MemoryInline::FlatWriteRam8((r3 + 10176), static_cast<uint8_t>(r0));
    // inline leaf 0x8014B798 (1 guest instruction(s))
    // end of inlined leaf 0x8014B798
    // inline leaf 0x80146980 (7 guest instruction(s))
    r3 = 0x803A0000u;
    r4 = 32000;
    r3 = (r3 + 27896);
    r0 = 255;
    MemoryInline::FlatWriteRam16((r3 + 1222), static_cast<uint16_t>(r4));
    MemoryInline::FlatWriteRam8((r3 + 10175), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80146980
    r3 = 2;
    ctx->lr = 0x8014C324u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8014F098u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    // inline leaf 0x8014CFD4 (17 guest instruction(s))
    r3 = 0x802E0000u;
    r3 = (r3 + -2520);
    r6 = MemoryInline::FlatRead32(r3);
    r4 = 65536;
    r7 = 0x803A0000u;
    r8 = (r4 + -1);
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r7 = (r7 + 27896);
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r0 = 2;
    MemoryInline::FlatWriteRam16((r7 + 6390), static_cast<uint16_t>(r8));
    MemoryInline::FlatWriteRam32((r7 + 6392), r6);
    MemoryInline::FlatWriteRam32((r7 + 6396), r5);
    MemoryInline::FlatWriteRam32((r7 + 6400), r4);
    MemoryInline::FlatWriteRam32((r7 + 6404), r3);
    MemoryInline::FlatWriteRam8((r7 + 6409), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x8014CFD4
    ctx->lr = 0x8014C32Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x80148D90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFEC6 gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0xFF cr_write=0x23 xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8014C2E4 func_8014C2E4 preserves=true fpr_mask=0x00000000
