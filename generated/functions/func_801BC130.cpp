#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801BC130(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801BC130;

loc_801BC130:
{
    MemoryInline::FlatWriteRam32((r1 + -576), r1);
    r1 = (r1 + -576);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 580), r0);
    MemoryInline::FlatWriteRam32((r1 + 572), r31);
    r31 = r6;
    MemoryInline::FlatWriteRam32((r1 + 568), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 564), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 560), r28);
    r28 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 16));
}

loc_801BC164:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801BC170;
    }
}

loc_801BC168:
{
    r3 = 0;
    goto loc_801BC178;
}

loc_801BC170:
{
    r3 = r0;
    // inline leaf 0x801B7FC0 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x801B7FC0
}

loc_801BC178:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801BC17C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801BC188;
    }
}

loc_801BC180:
{
    r3 = 0;
    goto loc_801BC278;
}

loc_801BC188:
{
    r3 = MemoryInline::FlatRead32((r28 + 16));
    ctx->lr = 0x801BC190u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801B8020u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(r3));
}

loc_801BC194:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801BC1A0;
    }
}

loc_801BC198:
{
    r3 = 0;
    goto loc_801BC278;
}

loc_801BC1A0:
{
    r3 = MemoryInline::FlatRead32((r28 + 20));
}

loc_801BC1A8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801BC1B4;
    }
}

loc_801BC1AC:
{
    r0 = 0;
    goto loc_801BC1D4;
}

loc_801BC1B4:
{
    r0 = MemoryInline::FlatRead32(r3);
}

loc_801BC1BC:
{
    if ((static_cast<uint32_t>(r29) < static_cast<uint32_t>(r0))) {
        goto loc_801BC1C8;
    }
}

loc_801BC1C0:
{
    r0 = 0;
    goto loc_801BC1D4;
}

loc_801BC1C8:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = (r3 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801BC1D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801BC1D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801BC1E4;
    }
}

loc_801BC1DC:
{
    r3 = 1;
    goto loc_801BC278;
}

loc_801BC1E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801BC1E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801BC1F4;
    }
}

loc_801BC1EC:
{
    r3 = 0;
    goto loc_801BC278;
}

loc_801BC1F4:
{
    r4 = MemoryInline::FlatRead32((r28 + 16));
    r3 = (r1 + 16);
    ctx->lr = 0x801BC200u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x801B9630u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    r4 = r29;
    r5 = r30;
    r7 = r31;
    r3 = (r1 + 16);
    r6 = (r1 + 8);
    ctx->lr = 0x801BC218u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801B96B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801BC21C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801BC234;
    }
}

loc_801BC220:
{
    r3 = (r1 + 16);
    r4 = -1;
    ctx->lr = 0x801BC22Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801B9670u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_801BC278;
}

loc_801BC234:
{
    r4 = MemoryInline::FlatRead32((r28 + 20));
}

loc_801BC23C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801BC24C;
    }
}

loc_801BC240:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r4 = (r4 + r0);
    MemoryInline::FlatWrite32((r4 + 4), r3);
}

loc_801BC24C:
{
    r3 = MemoryInline::FlatRead32((r28 + 20));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801BC258:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801BC268;
    }
}

loc_801BC25C:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(3));
    r0 = (r0_rot_5 & -8);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite32((r3 + 8), r4);
}

loc_801BC268:
{
    r3 = (r1 + 16);
    r4 = -1;
    ctx->lr = 0x801BC274u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801B9670u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
}

loc_801BC278:
{
    r0 = MemoryInline::FlatRead32((r1 + 580));
    r31 = MemoryInline::FlatRead32((r1 + 572));
    r30 = MemoryInline::FlatRead32((r1 + 568));
    r29 = MemoryInline::FlatRead32((r1 + 564));
    r28 = MemoryInline::FlatRead32((r1 + 560));
    ctx->lr = r0;
    r1 = (r1 + 576);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801BC130 func_801BC130 preserves=true fpr_mask=0x00000000
