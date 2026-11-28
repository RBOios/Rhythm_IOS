#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8013D6C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r30_addr_2 = 0;
    uint32_t r30_addr_3 = 0;
    uint32_t r30_addr_4 = 0;
    uint32_t r30_addr_5 = 0;
    uint32_t r30_addr_6 = 0;
    uint32_t r30_addr_7 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8013D6C0;

loc_8013D6C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80380000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013D6D0:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r4 + -23480);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = (r4 + 84);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013D708;
    }
}

loc_8013D6E8:
{
    r3 = 65536;
    r4 = 0x80310000u;
    r0 = (r3 + -10);
    r3 = (r0 & 65535);
    r4 = (r4 + -24808);
    // inline leaf 0x8013EEC0 (1 guest instruction(s))
    // end of inlined leaf 0x8013EEC0
    r3 = 0;
    goto loc_8013D848;
}

loc_8013D708:
{
    r4 = (r30 + 196608);
    r31 = 0;
    r5 = MemoryInline::FlatRead8((r4 + -30073));
    goto loc_8013D744;
}

loc_8013D718:
{
    r4 = (r31 & 255);
    r4 = (r4 + 196608);
    r0 = (r4 + -30082);
    r30_addr_2 = (r30 + r0);
    r0 = MemoryInline::FlatRead8(r30_addr_2);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r4 = (r4_rot_2 & -16);
    r4 = (r4 + 196608);
    r0 = (r4 + -30316);
    r30_addr_3 = (r30 + r0);
    r0 = MemoryInline::FlatRead16(r30_addr_3);
}

loc_8013D73C:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(r0))) {
        goto loc_8013D750;
    }
}

loc_8013D740:
{
    r31 = (r31 + 1);
}

loc_8013D744:
{
    r0 = (r31 & 255);
}

loc_8013D74C:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r5))) {
        goto loc_8013D718;
    }
}

loc_8013D750:
{
    r0 = (r31 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_8013D758:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013D77C;
    }
}

loc_8013D75C:
{
    r3 = 65536;
    r4 = 0x80310000u;
    r0 = (r3 + -9);
    r3 = (r0 & 65535);
    r4 = (r4 + -24784);
    // inline leaf 0x8013EEC0 (1 guest instruction(s))
    // end of inlined leaf 0x8013EEC0
    r3 = 0;
    goto loc_8013D848;
}

loc_8013D77C:
{
    ctx->lr = 0x8013D780u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    InvokeDirectCpu<0x8013EE70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = (r30 + 196608);
    r5 = 1;
    r7 = MemoryInline::FlatRead8((r6 + -30073));
    goto loc_8013D834;
}

loc_8013D790:
{
    r4 = (r31 & 255);
    r3 = MemoryInline::FlatRead16((r6 + -30084));
    r4 = (r4 + 196608);
    r0 = (r4 + -30082);
    r30_addr_6 = (r30 + r0);
    r4 = MemoryInline::FlatRead8(r30_addr_6);
    r0 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r0 = (r3 & r0);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013D830;
    }
}

loc_8013D7B0:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & 4080);
    r4 = (r6 + r0);
    r3 = MemoryInline::FlatRead16((r4 + -30312));
    r0 = MemoryInline::FlatRead16((r4 + -30314));
}

loc_8013D7C4:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r0))) {
        goto loc_8013D830;
    }
}

loc_8013D7C8:
{
    r30 = MemoryInline::FlatRead32((r4 + -30324));
    r0 = MemoryInline::FlatRead32(r30);
    MemoryInline::FlatWrite32((r4 + -30324), r0);
}

loc_8013D7D8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013D7E4;
    }
}

loc_8013D7DC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r4 + -30320), r0);
}

loc_8013D7E4:
{
    r3 = MemoryInline::FlatRead16((r4 + -30312));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r4 + -30312), static_cast<uint16_t>(r0));
    r3 = (r0 & 65535);
    r0 = MemoryInline::FlatRead16((r4 + -30310));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8013D7FC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8013D808;
    }
}

loc_8013D800:
{
    r0 = MemoryInline::FlatRead16((r4 + -30312));
    MemoryInline::FlatWrite16((r4 + -30310), static_cast<uint16_t>(r0));
}

loc_8013D808:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013EE40u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    // inline leaf 0x8013EE30 (2 guest instruction(s))
    r3 = 2;
    // end of inlined leaf 0x8013EE30
    MemoryInline::FlatWrite8((r30 + 5), static_cast<uint8_t>(r3));
    r4 = 1;
    r0 = 0;
    r3 = (r30 + 8);
    MemoryInline::FlatWrite8((r30 + 6), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32(r30, r0);
    MemoryInline::FlatWrite8((r30 + 7), static_cast<uint8_t>(r0));
    goto loc_8013D848;
}

loc_8013D830:
{
    r31 = (r31 + 1);
}

loc_8013D834:
{
    r0 = (r31 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r7));
}

loc_8013D83C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8013D790;
    }
}

loc_8013D840:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013EE40u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r3 = 0;
}

loc_8013D848:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00000FB gpr_write=0xC00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8013D6C0 func_8013D6C0 preserves=true fpr_mask=0x00000000
