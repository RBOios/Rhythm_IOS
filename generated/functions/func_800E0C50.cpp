#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E0C50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E0C50;

loc_800E0C50:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80000000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r31 = MemoryInline::FlatRead32((r4 + 12548));
    r0 = MemoryInline::FlatRead32((r4 + 12544));
}

loc_800E0C78:
{
    if ((static_cast<uint32_t>(r31) >= static_cast<uint32_t>(r0))) {
        goto loc_800E0CA0;
    }
}

loc_800E0C7C:
{
    r0 = (r31 + -25165824);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800E0C84:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E0CA0;
    }
}

loc_800E0C88:
{
    r3 = 0x81800000u;
    r4 = 25165824;
    ctx->lr = 0x800E0C94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = -872415232;
    r0 = 2;
    MemoryInline::FlatWrite16((r3 + 16424), static_cast<uint16_t>(r0));
}

loc_800E0CA0:
{
    r0 = 25165824;
}

loc_800E0CA8:
{
    if ((static_cast<uint32_t>(r31) > static_cast<uint32_t>(r0))) {
        goto loc_800E0CB8;
    }
}

loc_800E0CAC:
{
    r3 = 0x800E0000u;
    r3 = (r3 + 1968);
    // inline leaf 0x800E0C30 (6 guest instruction(s))
    r3 = (r3 & 1073741823);
    ctx->srr0 = r3;
    r3 = ctx->msr;
    r3 = (r3 & -49);
    ctx->srr1 = r3;
    // end of inlined leaf 0x800E0C30
}

loc_800E0CB8:
{
    r3 = 0x80000000u;
    r0 = 67108864;
    r4 = MemoryInline::FlatRead32((r3 + 12572));
    r3 = MemoryInline::FlatRead32((r3 + 12576));
}

loc_800E0CCC:
{
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(r0))) {
        goto loc_800E0D18;
    }
}

loc_800E0CD0:
{
    r0 = 0x93400000u;
}

loc_800E0CD8:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(r0))) {
        goto loc_800E0CEC;
    }
}

loc_800E0CDC:
{
    r3 = 0x800E0000u;
    r3 = (r3 + 2096);
    // inline leaf 0x800E0C30 (6 guest instruction(s))
    r3 = (r3 & 1073741823);
    ctx->srr0 = r3;
    r3 = ctx->msr;
    r3 = (r3 & -49);
    ctx->srr1 = r3;
    // end of inlined leaf 0x800E0C30
    goto loc_800E0D4C;
}

loc_800E0CEC:
{
    r0 = 0x93800000u;
}

loc_800E0CF4:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(r0))) {
        goto loc_800E0D08;
    }
}

loc_800E0CF8:
{
    r3 = 0x800E0000u;
    r3 = (r3 + 2320);
    // inline leaf 0x800E0C30 (6 guest instruction(s))
    r3 = (r3 & 1073741823);
    ctx->srr0 = r3;
    r3 = ctx->msr;
    r3 = (r3 & -49);
    ctx->srr1 = r3;
    // end of inlined leaf 0x800E0C30
    goto loc_800E0D4C;
}

loc_800E0D08:
{
    r3 = 0x800E0000u;
    r3 = (r3 + 2544);
    // inline leaf 0x800E0C30 (6 guest instruction(s))
    r3 = (r3 & 1073741823);
    ctx->srr0 = r3;
    r3 = ctx->msr;
    r3 = (r3 & -49);
    ctx->srr1 = r3;
    // end of inlined leaf 0x800E0C30
    goto loc_800E0D4C;
}

loc_800E0D18:
{
    r0 = 134217728;
}

loc_800E0D20:
{
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(r0))) {
        goto loc_800E0D4C;
    }
}

loc_800E0D24:
{
    r0 = -1761607680;
}

loc_800E0D2C:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(r0))) {
        goto loc_800E0D40;
    }
}

loc_800E0D30:
{
    r3 = 0x800E0000u;
    r3 = (r3 + 2720);
    // inline leaf 0x800E0C30 (6 guest instruction(s))
    r3 = (r3 & 1073741823);
    ctx->srr0 = r3;
    r3 = ctx->msr;
    r3 = (r3 & -49);
    ctx->srr1 = r3;
    // end of inlined leaf 0x800E0C30
    goto loc_800E0D4C;
}

loc_800E0D40:
{
    r3 = 0x800E0000u;
    r3 = (r3 + 2944);
    // inline leaf 0x800E0C30 (6 guest instruction(s))
    r3 = (r3 & 1073741823);
    ctx->srr0 = r3;
    r3 = ctx->msr;
    r3 = (r3 & -49);
    ctx->srr1 = r3;
    // end of inlined leaf 0x800E0C30
}

loc_800E0D4C:
{
    r0 = (r30 + -720896);
}

loc_800E0D50:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(41679));
}

loc_800E0D54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E0D50;
    }
}

loc_800E0D58:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E0C50 func_800E0C50 preserves=true fpr_mask=0x00000000
