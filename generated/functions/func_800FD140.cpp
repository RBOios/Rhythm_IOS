#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FD140(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800FD140;

loc_800FD140:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x800FD150u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r6 = MemoryInline::FlatRead8((r13 + -25496));
}

loc_800FD158:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800FD180;
    }
}

loc_800FD15C:
{
    r5 = MemoryInline::FlatRead32((r13 + -25536));
    r4 = 0x80360000u;
    r4 = (r4 + 19780);
    r0 = MemoryInline::FlatRead32((r5 + 20));
    r5 = (r0 & 536870880);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & 1);
    r5 = (r5 + -2147483648);
    MemoryInline::FlatWriteRam32((r4 + 24), r5);
    MemoryInline::FlatWriteRam8((r4 + 32), static_cast<uint8_t>(r0));
}

loc_800FD180:
{
    r0 = MemoryInline::FlatRead8((r13 + -25495));
}

loc_800FD188:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800FD1BC;
    }
}

loc_800FD18C:
{
    r7 = MemoryInline::FlatRead32((r13 + -25532));
    r4 = 0x80360000u;
    r4 = (r4 + 19744);
    r0 = MemoryInline::FlatRead16((r7 + 58));
    r5 = MemoryInline::FlatRead16((r7 + 56));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r5_mrot_1 = (r5_rot_1 & -65536);
    r5_mdest_1 = (r5 & 65535);
    r5 = (r5_mdest_1 | r5_mrot_1);
    r0 = (r5 + -2147483648);
    MemoryInline::FlatWriteRam32((r4 + 20), r0);
    r0 = MemoryInline::FlatRead16((r7 + 50));
    r5 = MemoryInline::FlatRead16((r7 + 48));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r5_mrot_2 = (r5_rot_2 & -65536);
    r5_mdest_2 = (r5 & 65535);
    r5 = (r5_mdest_2 | r5_mrot_2);
    MemoryInline::FlatWriteRam32((r4 + 28), r5);
}

loc_800FD1BC:
{
    r0 = MemoryInline::FlatRead8((r13 + -25472));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FD1C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FD1FC;
    }
}

loc_800FD1C8:
{
    r8 = 0x80360000u;
    r6 = 0x80360000u;
    r8 = (r8 + 19744);
    r6 = (r6 + 19780);
    r7 = MemoryInline::FlatRead32((r8 + 20));
    r5 = MemoryInline::FlatRead32((r8 + 28));
    r4 = MemoryInline::FlatRead32((r6 + 24));
    r0 = MemoryInline::FlatRead8((r6 + 32));
    MemoryInline::FlatWriteRam32((r6 + 20), r7);
    MemoryInline::FlatWriteRam32((r6 + 28), r5);
    MemoryInline::FlatWriteRam32((r8 + 24), r4);
    MemoryInline::FlatWriteRam8((r8 + 32), static_cast<uint8_t>(r0));
    goto loc_800FD22C;
}

loc_800FD1FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_800FD200:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FD22C;
    }
}

loc_800FD204:
{
    r5 = 0x80360000u;
    r5 = (r5 + 19780);
    r4 = MemoryInline::FlatRead32((r5 + 20));
    r0 = MemoryInline::FlatRead32((r5 + 24));
    r4 = (r0 - r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
    MemoryInline::FlatWriteRam32((r5 + 28), r4);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800FD22C;
    }
}

loc_800FD220:
{
    r0 = MemoryInline::FlatRead32((r5 + 8));
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32((r5 + 28), r0);
}

loc_800FD22C:
{
    ctx->lr = 0x800FD230u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800FD140 func_800FD140 preserves=true fpr_mask=0x00000000
