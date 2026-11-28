#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80078A48(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_80078A48;

loc_80078A48:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80078A54:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80078A78;
    }
}

loc_80078A70:
{
    r3 = 1;
    goto loc_80078B90;
}

loc_80078A78:
{
    r0 = 10;
    r5 = 0;
    r6 = 0;
    ctr = r0;
}

loc_80078A88:
{
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078A98:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078AA4;
    }
}

loc_80078A9C:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078AA4:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078AB8:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078AC4;
    }
}

loc_80078ABC:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078AC4:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078AD8:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078AE4;
    }
}

loc_80078ADC:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078AE4:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078AF8:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078B04;
    }
}

loc_80078AFC:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078B04:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078B18:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078B24;
    }
}

loc_80078B1C:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078B24:
{
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80078A88;
    }
}

loc_80078B2C:
{
    r0 = (50 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(50) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80078B34:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80078B40;
    }
}

loc_80078B38:
{
    r3 = 1;
    goto loc_80078B90;
}

loc_80078B40:
{
    r31 = 0;
}

loc_80078B44:
{
    r3 = (r31 & 255);
    r4 = (r29 + r3);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078B54:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_80078B80;
    }
}

loc_80078B58:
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

loc_80078B68:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_80078B80;
    }
}

loc_80078B6C:
{
    r0 = MemoryInline::FlatRead32((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r30));
}

loc_80078B74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80078B80;
    }
}

loc_80078B78:
{
    r3 = 1;
    goto loc_80078B90;
}

loc_80078B80:
{
    r31 = (r31 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(50));
}

loc_80078B88:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80078B44;
    }
}

loc_80078B8C:
{
    r3 = 0;
}

loc_80078B90:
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
// RECOMP_REGISTRATION base 0x80078A48 func_80078A48 preserves=true fpr_mask=0x00000000
