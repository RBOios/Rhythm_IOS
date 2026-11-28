#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8012A650(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r4_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8012A650;

loc_8012A650:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80370000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r4 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r4_addr_0 = (r4 + r0);
    r31 = MemoryInline::FlatRead32(r4_addr_0);
    ctx->lr = 0x8012A674u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r31 + 2316));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 255);
    r0 = (r0 * 96);
    r6 = (r31 + r0);
    r4 = MemoryInline::FlatRead16((r6 + 160));
    r0 = (r4 & 3);
}

loc_8012A694:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(3))) {
        goto loc_8012A6A0;
    }
}

loc_8012A698:
{
    r0 = (r4 & -3);
    MemoryInline::FlatWrite16((r6 + 160), static_cast<uint16_t>(r0));
}

loc_8012A6A0:
{
    r4 = MemoryInline::FlatRead16((r6 + 160));
    r0 = (r4 & 12);
}

loc_8012A6AC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(12))) {
        goto loc_8012A6B8;
    }
}

loc_8012A6B0:
{
    r0 = (r4 & -5);
    MemoryInline::FlatWrite16((r6 + 160), static_cast<uint16_t>(r0));
}

loc_8012A6B8:
{
    r4 = MemoryInline::FlatRead32((r31 + 2300));
    r0 = (r4 + -6);
}

loc_8012A6C4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_8012A6E0;
    }
}

loc_8012A6C8:
{
}

loc_8012A6CC:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(11))) {
        goto loc_8012A6E0;
    }
}

loc_8012A6D0:
{
}

loc_8012A6D4:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(15))) {
        goto loc_8012A6E0;
    }
}

loc_8012A6D8:
{
}

loc_8012A6DC:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(17))) {
        goto loc_8012A714;
    }
}

loc_8012A6E0:
{
    r5 = MemoryInline::FlatRead16((r6 + 202));
    r4 = (r5 & 32770);
}

loc_8012A6E8:
{
    r0 = (r4 + 0);
}

loc_8012A6F0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(32770))) {
        goto loc_8012A6FC;
    }
}

loc_8012A6F4:
{
    r0 = (r5 & 32767);
    MemoryInline::FlatWrite16((r6 + 202), static_cast<uint16_t>(r0));
}

loc_8012A6FC:
{
    r4 = MemoryInline::FlatRead16((r6 + 202));
    r0 = (r4 & 16385);
}

loc_8012A704:
{
}

loc_8012A708:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(16385))) {
        goto loc_8012A714;
    }
}

loc_8012A70C:
{
    r0 = (r4 & -16385);
    MemoryInline::FlatWrite16((r6 + 202), static_cast<uint16_t>(r0));
}

loc_8012A714:
{
    r0 = MemoryInline::FlatRead32((r31 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
}

loc_8012A71C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012A754;
    }
}

loc_8012A720:
{
    r5 = MemoryInline::FlatRead16((r6 + 202));
    r4 = (r5 & 32770);
}

loc_8012A728:
{
    r0 = (r4 + 0);
}

loc_8012A730:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(32770))) {
        goto loc_8012A73C;
    }
}

loc_8012A734:
{
    r0 = (r5 & 32767);
    MemoryInline::FlatWrite16((r6 + 202), static_cast<uint16_t>(r0));
}

loc_8012A73C:
{
    r4 = MemoryInline::FlatRead16((r6 + 202));
    r0 = (r4 & 16385);
}

loc_8012A744:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(16385));
}

loc_8012A748:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012A754;
    }
}

loc_8012A74C:
{
    r0 = (r4 & -16385);
    MemoryInline::FlatWrite16((r6 + 202), static_cast<uint16_t>(r0));
}

loc_8012A754:
{
    ctx->lr = 0x8012A758u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8012A650 func_8012A650 preserves=true fpr_mask=0x00000000
