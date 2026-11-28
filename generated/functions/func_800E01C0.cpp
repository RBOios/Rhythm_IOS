#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E01C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800E01C0;

loc_800E01C0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r3 = -872415232;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r31 = MemoryInline::FlatRead32((r3 + 12288));
    r0 = MemoryInline::FlatRead32((r3 + 12292));
    r31 = (r31 & -65537);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800E01EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E01F8;
    }
}

loc_800E01F0:
{
    r0 = (r31 & r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E0200;
    }
}

loc_800E01F8:
{
    r3 = r30;
    ctx->lr = 0x800E0200u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBDC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800E0200:
{
    r0 = (r31 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E0204:
{
    r0 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E0250;
    }
}

loc_800E020C:
{
    r3 = -872415232;
    r4 = MemoryInline::FlatRead16((r3 + 16414));
    r3 = (r4 & 1);
}

loc_800E0218:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0220;
    }
}

loc_800E021C:
{
    r0 = (r0 | -2147483648);
}

loc_800E0220:
{
    r3 = (r4 & 2);
}

loc_800E0224:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E022C;
    }
}

loc_800E0228:
{
    r0 = (r0 | 1073741824);
}

loc_800E022C:
{
    r3 = (r4 & 4);
}

loc_800E0230:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0238;
    }
}

loc_800E0234:
{
    r0 = (r0 | 536870912);
}

loc_800E0238:
{
    r3 = (r4 & 8);
}

loc_800E023C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0244;
    }
}

loc_800E0240:
{
    r0 = (r0 | 268435456);
}

loc_800E0244:
{
    r3 = (r4 & 16);
}

loc_800E0248:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0250;
    }
}

loc_800E024C:
{
    r0 = (r0 | 134217728);
}

loc_800E0250:
{
    r3 = (r31 & 64);
}

loc_800E0254:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0284;
    }
}

loc_800E0258:
{
    r3 = -872415232;
    r4 = MemoryInline::FlatRead16((r3 + 20490));
    r3 = (r4 & 8);
}

loc_800E0264:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E026C;
    }
}

loc_800E0268:
{
    r0 = (r0 | 67108864);
}

loc_800E026C:
{
    r3 = (r4 & 32);
}

loc_800E0270:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0278;
    }
}

loc_800E0274:
{
    r0 = (r0 | 33554432);
}

loc_800E0278:
{
    r3 = (r4 & 128);
}

loc_800E027C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0284;
    }
}

loc_800E0280:
{
    r0 = (r0 | 16777216);
}

loc_800E0284:
{
    r3 = (r31 & 32);
}

loc_800E0288:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E02A0;
    }
}

loc_800E028C:
{
    r3 = -855638016;
    r3 = MemoryInline::FlatRead32((r3 + 27648));
    r3 = (r3 & 8);
}

loc_800E0298:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E02A0;
    }
}

loc_800E029C:
{
    r0 = (r0 | 8388608);
}

loc_800E02A0:
{
    r3 = (r31 & 16);
}

loc_800E02A4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0320;
    }
}

loc_800E02A8:
{
    r3 = -855638016;
    r4 = MemoryInline::FlatRead32((r3 + 26624));
    r3 = (r4 & 2);
}

loc_800E02B4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E02BC;
    }
}

loc_800E02B8:
{
    r0 = (r0 | 4194304);
}

loc_800E02BC:
{
    r3 = (r4 & 8);
}

loc_800E02C0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E02C8;
    }
}

loc_800E02C4:
{
    r0 = (r0 | 2097152);
}

loc_800E02C8:
{
    r3 = (r4 & 2048);
}

loc_800E02CC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E02D4;
    }
}

loc_800E02D0:
{
    r0 = (r0 | 1048576);
}

loc_800E02D4:
{
    r3 = -855638016;
    r4 = MemoryInline::FlatRead32((r3 + 26644));
    r3 = (r4 & 2);
}

loc_800E02E0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E02E8;
    }
}

loc_800E02E4:
{
    r0 = (r0 | 524288);
}

loc_800E02E8:
{
    r3 = (r4 & 8);
}

loc_800E02EC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E02F4;
    }
}

loc_800E02F0:
{
    r0 = (r0 | 262144);
}

loc_800E02F4:
{
    r3 = (r4 & 2048);
}

loc_800E02F8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0300;
    }
}

loc_800E02FC:
{
    r0 = (r0 | 131072);
}

loc_800E0300:
{
    r3 = -855638016;
    r4 = MemoryInline::FlatRead32((r3 + 26664));
    r3 = (r4 & 2);
}

loc_800E030C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0314;
    }
}

loc_800E0310:
{
    r0 = (r0 | 65536);
}

loc_800E0314:
{
    r3 = (r4 & 8);
}

loc_800E0318:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0320;
    }
}

loc_800E031C:
{
    r0 = (r0 | 32768);
}

loc_800E0320:
{
    r3 = (r31 & 8192);
}

loc_800E0324:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E032C;
    }
}

loc_800E0328:
{
    r0 = (r0 | 32);
}

loc_800E032C:
{
    r3 = (r31 & 4096);
}

loc_800E0330:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0338;
    }
}

loc_800E0334:
{
    r0 = (r0 | 64);
}

loc_800E0338:
{
    r3 = (r31 & 1024);
}

loc_800E033C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0344;
    }
}

loc_800E0340:
{
    r0 = (r0 | 4096);
}

loc_800E0344:
{
    r3 = (r31 & 512);
}

loc_800E0348:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0350;
    }
}

loc_800E034C:
{
    r0 = (r0 | 8192);
}

loc_800E0350:
{
    r3 = (r31 & 256);
}

loc_800E0354:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E035C;
    }
}

loc_800E0358:
{
    r0 = (r0 | 128);
}

loc_800E035C:
{
    r3 = (r31 & 8);
}

loc_800E0360:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0368;
    }
}

loc_800E0364:
{
    r0 = (r0 | 2048);
}

loc_800E0368:
{
    r3 = (r31 & 4);
}

loc_800E036C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0374;
    }
}

loc_800E0370:
{
    r0 = (r0 | 1024);
}

loc_800E0374:
{
    r3 = (r31 & 2);
}

loc_800E0378:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0380;
    }
}

loc_800E037C:
{
    r0 = (r0 | 512);
}

loc_800E0380:
{
    r3 = (r31 & 2048);
}

loc_800E0384:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E038C;
    }
}

loc_800E0388:
{
    r0 = (r0 | 16384);
}

loc_800E038C:
{
    r3 = (r31 & 1);
}

loc_800E0390:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E0398;
    }
}

loc_800E0394:
{
    r0 = (r0 | 256);
}

loc_800E0398:
{
    r3 = (r31 & 16384);
}

loc_800E039C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E03A4;
    }
}

loc_800E03A0:
{
    r0 = (r0 | 16);
}

loc_800E03A4:
{
    r3 = 0x80000000u;
    r4 = MemoryInline::FlatRead32((r3 + 196));
    r3 = MemoryInline::FlatRead32((r3 + 200));
    r3 = (r4 | r3);
    r3 = (r0 & ~r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E0444;
    }
}

loc_800E03BC:
{
    r4 = 0x802F0000u;
    r4 = (r4 + 11032);
    // nop
}

loc_800E03C8:
{
    r0 = MemoryInline::FlatRead32(r4);
    r0 = (r3 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800E03E0;
    }
}

loc_800E03D4:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r29 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    goto loc_800E03E8;
}

loc_800E03E0:
{
    r4 = (r4 + 4);
    goto loc_800E03C8;
}

loc_800E03E8:
{
    r3 = MemoryInline::FlatRead32((r13 + -26648));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3_addr_1 = (r3 + r0);
    r31 = MemoryInline::FlatRead32(r3_addr_1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800E03F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E0444;
    }
}

loc_800E03FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(4));
}

loc_800E0400:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800E041C;
    }
}

loc_800E0404:
{
    MemoryInline::FlatWrite16((r13 + -26660), static_cast<uint16_t>(r29));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E3D30u>(ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    MemoryInline::FlatWrite32((r13 + -26652), r4);
    MemoryInline::FlatWrite32((r13 + -26656), r3);
    r0 = MemoryInline::FlatRead32((r30 + 408));
    MemoryInline::FlatWrite32((r13 + -26664), r0);
}

loc_800E041C:
{
    ctx->lr = 0x800E0420u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E2990u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r12 = r31;
    r3 = r29;
    r4 = r30;
    ctr = r12;
    ctx->lr = 0x800E0434u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->lr = 0x800E0438u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E29D0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctx->lr = 0x800E043Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E2EF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r30;
    ctx->lr = 0x800E0444u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBDC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800E0444:
{
    r3 = r30;
    ctx->lr = 0x800E044Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBDC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E01C0 func_800E01C0 preserves=true fpr_mask=0x00000000
