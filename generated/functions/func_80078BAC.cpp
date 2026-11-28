#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80078BAC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80078BAC;

loc_80078BAC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r29 = r3;
    r31 = 0;
    r30 = 0;
    r28 = 10;
}

loc_80078BCC:
{
}

loc_80078BD0:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_80078BDC;
    }
}

loc_80078BD4:
{
    r0 = 1;
    goto loc_80078CF0;
}

loc_80078BDC:
{
    r5 = 0;
    r4 = 0;
    ctr = r28;
}

loc_80078BE8:
{
    r0 = (r4 & 255);
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 11));
}

loc_80078BF8:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078C04;
    }
}

loc_80078BFC:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078C04:
{
    r4 = (r4 + 1);
    r0 = (r4 & 255);
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 11));
}

loc_80078C18:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078C24;
    }
}

loc_80078C1C:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078C24:
{
    r4 = (r4 + 1);
    r0 = (r4 & 255);
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 11));
}

loc_80078C38:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078C44;
    }
}

loc_80078C3C:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078C44:
{
    r4 = (r4 + 1);
    r0 = (r4 & 255);
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 11));
}

loc_80078C58:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078C64;
    }
}

loc_80078C5C:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078C64:
{
    r4 = (r4 + 1);
    r0 = (r4 & 255);
    r3 = (r29 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 11));
}

loc_80078C78:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078C84;
    }
}

loc_80078C7C:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078C84:
{
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80078BE8;
    }
}

loc_80078C8C:
{
    r0 = (50 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(50) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r0 = (r0 & 255);
}

loc_80078C94:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80078CA0;
    }
}

loc_80078C98:
{
    r0 = 1;
    goto loc_80078CF0;
}

loc_80078CA0:
{
    r27 = 0;
}

loc_80078CA4:
{
    r3 = (r27 & 255);
    r4 = (r29 + r3);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078CB4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_80078CE0;
    }
}

loc_80078CB8:
{
    // inline leaf 0x80079548 (5 guest instruction(s))
    r4 = 0x80250000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r4 = (r4 + 16688);
    r4_addr_3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_3);
    // end of inlined leaf 0x80079548
    // inline leaf 0x8007955C (5 guest instruction(s))
    r0 = (r3 * 20);
    r3 = 0x80250000u;
    r3 = (r3 + 15688);
    r3 = (r3 + r0);
    // end of inlined leaf 0x8007955C
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_80078CC8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80078CE0;
    }
}

loc_80078CCC:
{
    r0 = MemoryInline::FlatRead32((r3 + 16));
}

loc_80078CD4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(r30))) {
        goto loc_80078CE0;
    }
}

loc_80078CD8:
{
    r0 = 1;
    goto loc_80078CF0;
}

loc_80078CE0:
{
    r27 = (r27 + 1);
}

loc_80078CE8:
{
    if ((static_cast<uint32_t>(r27) < static_cast<uint32_t>(50))) {
        goto loc_80078CA4;
    }
}

loc_80078CEC:
{
    r0 = 0;
}

loc_80078CF0:
{
}

loc_80078CF4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80078D00;
    }
}

loc_80078CF8:
{
    r0 = (r31 + 1);
    r31 = (r0 & 255);
}

loc_80078D00:
{
    r30 = (r30 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(88));
}

loc_80078D08:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80078BCC;
    }
}

loc_80078D0C:
{
    r3 = r31;
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF800003B gpr_write=0xF800003B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80078BAC func_80078BAC preserves=true fpr_mask=0x00000000
