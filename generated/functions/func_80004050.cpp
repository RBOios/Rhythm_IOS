#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80004050(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_blrl_800040F0_loc_0 = 0;
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r14 = ctx->gpr[14];
    uint32_t r15 = ctx->gpr[15];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80004050;

loc_80004050:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    InvokeDirectCpu<0x80004210u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    ctx->lr = 0x80004058u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800042A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->lr = 0x8000405Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80004360u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = -1;
    MemoryInline::FlatWriteRam32((r1 + -8), r1);
    r1 = (r1 + -8);
    MemoryInline::FlatWriteRam32((r1 + 4), r0);
    MemoryInline::FlatWriteRam32(r1, r0);
    r0 = 0;
    r6 = 0x80000000u;
    r6 = (r6 + 68);
    MemoryInline::FlatWriteRam32(r6, r0);
    r6 = 0x80000000u;
    r6 = (r6 + 244);
    r6 = MemoryInline::FlatRead32(r6);
}

loc_8000408C:
{
    if ((static_cast<uint32_t>(r6) == static_cast<uint32_t>(0))) {
        goto loc_80004098;
    }
}

loc_80004090:
{
    r7 = MemoryInline::FlatRead32((r6 + 12));
    goto loc_800040B8;
}

loc_80004098:
{
    r5 = 0x80000000u;
    r5 = (r5 + 52);
    r5 = MemoryInline::FlatRead32(r5);
}

loc_800040A8:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(0))) {
        goto loc_800040F4;
    }
}

loc_800040AC:
{
    r7 = 0x80000000u;
    r7 = (r7 + 12520);
    r7 = MemoryInline::FlatRead32(r7);
}

loc_800040B8:
{
    r5 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
}

loc_800040C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800040E4;
    }
}

loc_800040C4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
}

loc_800040C8:
{
    r5 = 1;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800040E4;
    }
}

loc_800040D0:
{
}

loc_800040D4:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(4))) {
        goto loc_800040F4;
    }
}

loc_800040D8:
{
    r5 = 2;
    // inline leaf 0x80004030 (3 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -26552), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80004030
    goto loc_800040F4;
}

loc_800040E4:
{
    r6 = 0x80110000u;
    r6 = (r6 + 17836);
    ctx->lr = r6;
    addr_blrl_800040F0_loc_0 = ctx->lr;
    ctx->lr = 0x800040F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(addr_blrl_800040F0_loc_0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800040F4:
{
    r6 = 0x80000000u;
    r6 = (r6 + 244);
    r5 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(0));
}

loc_80004104:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80004164;
    }
}

loc_80004108:
{
    r6 = MemoryInline::FlatRead32((r5 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(0));
}

loc_80004110:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80004164;
    }
}

loc_80004114:
{
    r6 = (r5 + r6);
    r14 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r14), static_cast<uint32_t>(0));
}

loc_80004120:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80004164;
    }
}

loc_80004124:
{
    r15 = (r6 + 4);
    ctr = r14;
}

loc_8000412C:
{
    r6 = (r6 + 4);
    r7 = MemoryInline::FlatRead32(r6);
    r7 = (r7 + r5);
    MemoryInline::FlatWrite32(r6, r7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8000412C;
    }
}

loc_80004140:
{
    r5 = 0x80000000u;
    r5 = (r5 + 52);
    r7 = (r15 & -32);
    MemoryInline::FlatWriteRam32(r5, r7);
    r5 = 0x80000000u;
    r5 = (r5 + 12560);
    r7 = (r15 & -32);
    MemoryInline::FlatWriteRam32(r5, r7);
    goto loc_8000416C;
}

loc_80004164:
{
    r14 = 0;
    r15 = 0;
}

loc_8000416C:
{
    ctx->lr = 0x80004170u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800D9980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x80000000u;
    r4 = (r4 + 12518);
    r3 = MemoryInline::FlatRead16(r4);
    r5 = (r3 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80004180:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80004190;
    }
}

loc_80004184:
{
    r3 = (r3 & 32767);
}

loc_80004188:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_8000418C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80004194;
    }
}

loc_80004190:
{
    ctx->lr = 0x80004194u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80004000u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80004194:
{
    // inline leaf 0x80004040 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r13 + -26552));
    // end of inlined leaf 0x80004040
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_8000419C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800041A4;
    }
}

loc_800041A0:
{
    ctx->lr = 0x800041A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80114644u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800041A4:
{
    ctx->lr = 0x800041A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E6720u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r14;
    r4 = r15;
    ctx->lr = 0x800041B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80038204u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E6790u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80004050 func_80004050 preserves=true fpr_mask=0x00000000
