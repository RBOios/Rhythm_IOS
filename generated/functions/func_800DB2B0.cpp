#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DB2B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DB2B0;

loc_800DB2B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r0 = MemoryInline::FlatRead32((r13 + -26808));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DB2C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DB2D4;
    }
}

loc_800DB2CC:
{
    r3 = 1;
    ctx->lr = 0x800DB2D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB090u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800DB2D4:
{
    // inline leaf 0x800DAFB0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAFB0
    r4 = 0x81000000u;
    r5 = 128;
    r3 = (r3 + -128);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r4 = 0x802F0000u;
    r3 = 0x81000000u;
    r4 = (r4 + 5656);
    r5 = 128;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r3 = 0x81000000u;
    r4 = 128;
    ctx->lr = 0x800DB308u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = -872415232;
    r0 = 67;
    MemoryInline::FlatWrite16((r3 + 20498), static_cast<uint16_t>(r0));
    r0 = 2220;
    MemoryInline::FlatWrite16((r3 + 20490), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r3 + 20490));
    r0 = (r0 | 1);
    MemoryInline::FlatWrite16((r3 + 20490), static_cast<uint16_t>(r0));
}

loc_800DB328:
{
    r0 = MemoryInline::FlatRead16((r3 + 20490));
    r0 = (r0 & 1);
}

loc_800DB330:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DB328;
    }
}

loc_800DB334:
{
    r4 = -872415232;
    r0 = 0;
    MemoryInline::FlatWrite16((r4 + 20480), static_cast<uint16_t>(r0));
}

loc_800DB340:
{
    r3 = MemoryInline::FlatRead16((r4 + 20484));
    r0 = MemoryInline::FlatRead16((r4 + 20486));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r0_mrot_2 = (r0_rot_2 & -65536);
    r0_mdest_2 = (r0 & 65535);
    r0 = (r0_mdest_2 | r0_mrot_2);
    r0 = (r0 & -2147483648);
}

loc_800DB350:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DB340;
    }
}

loc_800DB354:
{
    r4 = -872415232;
    r0 = 16777216;
    MemoryInline::FlatWrite32((r4 + 20512), r0);
    r3 = 0;
    r0 = 32;
    MemoryInline::FlatWrite32((r4 + 20516), r3);
    MemoryInline::FlatWrite32((r4 + 20520), r0);
    r5 = MemoryInline::FlatRead16((r4 + 20490));
    goto loc_800DB37C;
}

loc_800DB378:
{
    r5 = MemoryInline::FlatRead16((r4 + 20490));
}

loc_800DB37C:
{
    r0 = (r5 & 32);
}

loc_800DB380:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800DB378;
    }
}

loc_800DB384:
{
    r3 = -872415232;
    MemoryInline::FlatWrite16((r3 + 20490), static_cast<uint16_t>(r5));
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r31 = r3;
}

loc_800DB394:
{
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r0 = (r3 - r31);
}

loc_800DB3A0:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(2194))) {
        goto loc_800DB394;
    }
}

loc_800DB3A4:
{
    r4 = -872415232;
    r0 = 16777216;
    MemoryInline::FlatWrite32((r4 + 20512), r0);
    r3 = 0;
    r0 = 32;
    MemoryInline::FlatWrite32((r4 + 20516), r3);
    MemoryInline::FlatWrite32((r4 + 20520), r0);
    r5 = MemoryInline::FlatRead16((r4 + 20490));
    goto loc_800DB3CC;
}

loc_800DB3C8:
{
    r5 = MemoryInline::FlatRead16((r4 + 20490));
}

loc_800DB3CC:
{
    r0 = (r5 & 32);
}

loc_800DB3D0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800DB3C8;
    }
}

loc_800DB3D4:
{
    r3 = -872415232;
    MemoryInline::FlatWrite16((r3 + 20490), static_cast<uint16_t>(r5));
    r0 = MemoryInline::FlatRead16((r3 + 20490));
    r0 = (r0 & -2049);
    MemoryInline::FlatWrite16((r3 + 20490), static_cast<uint16_t>(r0));
}

loc_800DB3E8:
{
    r0 = MemoryInline::FlatRead16((r3 + 20490));
    r0 = (r0 & 1024);
}

loc_800DB3F0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DB3E8;
    }
}

loc_800DB3F4:
{
    r3 = -872415232;
    r0 = MemoryInline::FlatRead16((r3 + 20490));
    r0 = (r0 & -5);
    MemoryInline::FlatWrite16((r3 + 20490), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r3 + 20484));
    goto loc_800DB414;
}

loc_800DB410:
{
    r0 = MemoryInline::FlatRead16((r3 + 20484));
}

loc_800DB414:
{
    r0 = (r0 & 32768);
}

loc_800DB418:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800DB410;
    }
}

loc_800DB41C:
{
    r4 = -872415232;
    r0 = 2220;
    r3 = MemoryInline::FlatRead16((r4 + 20486));
    r3 = MemoryInline::FlatRead16((r4 + 20490));
    r3 = (r3 | 4);
    MemoryInline::FlatWrite16((r4 + 20490), static_cast<uint16_t>(r3));
    MemoryInline::FlatWrite16((r4 + 20490), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r4 + 20490));
    r0 = (r0 | 1);
    MemoryInline::FlatWrite16((r4 + 20490), static_cast<uint16_t>(r0));
    // nop
}

loc_800DB448:
{
    r0 = MemoryInline::FlatRead16((r4 + 20490));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DB450:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DB448;
    }
}

loc_800DB454:
{
    // inline leaf 0x800DAFB0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -26712));
    // end of inlined leaf 0x800DAFB0
    r4 = r3;
    r3 = 0x81000000u;
    r4 = (r4 + -128);
    r5 = 128;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800DB2B0 func_800DB2B0 preserves=true fpr_mask=0x00000000
