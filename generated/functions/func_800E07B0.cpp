#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E07B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_800E07B0;

loc_800E07B0:
{
    r7 = 0;
    r4 = 0;
    r4 = (r4 + 2);
    r3 = 0x80000000u;
    r3 = (r3 + 511);
    r6 = 16777216;
    r6 = (r6 + 2);
    r5 = 0x81000000u;
    r5 = (r5 + 255);
    // isync @ 0x800E07D4 (no-op)
    // mtspr 536 (unknown SPR) @ 0x800E07D8
    PPC_WriteSpr(536, r7);
    // mtspr 537 (unknown SPR) @ 0x800E07DC
    PPC_WriteSpr(537, r4);
    // mtspr 536 (unknown SPR) @ 0x800E07E0
    PPC_WriteSpr(536, r3);
    // isync @ 0x800E07E4 (no-op)
    // mtspr 528 (unknown SPR) @ 0x800E07E8
    PPC_WriteSpr(528, r7);
    // mtspr 529 (unknown SPR) @ 0x800E07EC
    PPC_WriteSpr(529, r4);
    // mtspr 528 (unknown SPR) @ 0x800E07F0
    PPC_WriteSpr(528, r3);
    // isync @ 0x800E07F4 (no-op)
    // mtspr 540 (unknown SPR) @ 0x800E07F8
    PPC_WriteSpr(540, r7);
    // mtspr 541 (unknown SPR) @ 0x800E07FC
    PPC_WriteSpr(541, r6);
    // mtspr 540 (unknown SPR) @ 0x800E0800
    PPC_WriteSpr(540, r5);
    // isync @ 0x800E0804 (no-op)
    // mtspr 532 (unknown SPR) @ 0x800E0808
    PPC_WriteSpr(532, r7);
    // mtspr 533 (unknown SPR) @ 0x800E080C
    PPC_WriteSpr(533, r6);
    // mtspr 532 (unknown SPR) @ 0x800E0810
    PPC_WriteSpr(532, r5);
    // isync @ 0x800E0814 (no-op)
    r3 = ctx->msr;
    r3 = (r3 | 48);
    ctx->srr1 = r3;
    r3 = ctx->lr;
    ctx->srr0 = r3;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x000000F8 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800E07B0 func_800E07B0 preserves=true fpr_mask=0x00000000
