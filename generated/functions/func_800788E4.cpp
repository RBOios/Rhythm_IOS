#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800788E4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800788E4;

loc_800788E4:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800788F0:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80078914;
    }
}

loc_8007890C:
{
    r3 = 1;
    goto loc_80078A2C;
}

loc_80078914:
{
    r0 = 10;
    r5 = 0;
    r6 = 0;
    ctr = r0;
}

loc_80078924:
{
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078934:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078940;
    }
}

loc_80078938:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078940:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078954:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078960;
    }
}

loc_80078958:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078960:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078974:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078980;
    }
}

loc_80078978:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078980:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078994:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_800789A0;
    }
}

loc_80078998:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_800789A0:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_800789B4:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_800789C0;
    }
}

loc_800789B8:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_800789C0:
{
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80078924;
    }
}

loc_800789C8:
{
    r0 = (50 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(50) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800789D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800789DC;
    }
}

loc_800789D4:
{
    r3 = 1;
    goto loc_80078A2C;
}

loc_800789DC:
{
    r31 = 0;
}

loc_800789E0:
{
    r3 = (r31 & 255);
    r4 = (r29 + r3);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_800789F0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_80078A1C;
    }
}

loc_800789F4:
{
    // inline leaf 0x80079548 (5 guest instruction(s))
    r4 = 0x80250000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4 = (r4 + 16688);
    r4_addr_2 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_2);
    // end of inlined leaf 0x80079548
    // inline leaf 0x8007955C (5 guest instruction(s))
    r0 = (r3 * 20);
    r3 = 0x80250000u;
    r3 = (r3 + 15688);
    r3 = (r3 + r0);
    // end of inlined leaf 0x8007955C
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_80078A04:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80078A1C;
    }
}

loc_80078A08:
{
    r0 = MemoryInline::FlatRead32((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r30));
}

loc_80078A10:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80078A1C;
    }
}

loc_80078A14:
{
    r3 = 1;
    goto loc_80078A2C;
}

loc_80078A1C:
{
    r31 = (r31 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(50));
}

loc_80078A24:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800789E0;
    }
}

loc_80078A28:
{
    r3 = 0;
}

loc_80078A2C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000007B gpr_write=0xE000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800788E4 func_800788E4 preserves=true fpr_mask=0x00000000
