#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80087494(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80087494;

loc_80087494:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = (r4 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->lr = 0x800874B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D4140u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32(r31, r3);
    r4 = (r3 + 32);
    r5 = 0;
    MemoryInline::FlatWrite32((r31 + 4), r3);
    goto loc_8008752C;
}

loc_800874C8:
{
    r3 = MemoryInline::FlatRead32(r4);
    r6 = (r4 + 8);
    r0 = (r3 + -1229848576);
}

loc_800874D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(17969))) {
        goto loc_80087504;
    }
}

loc_800874DC:
{
    r0 = (r3 + -1145110528);
}

loc_800874E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(21553))) {
        goto loc_8008750C;
    }
}

loc_800874E8:
{
    r0 = (r3 + -1398013952);
}

loc_800874F0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(21041))) {
        goto loc_80087514;
    }
}

loc_800874F4:
{
    r0 = (r3 + -1296629760);
}

loc_800874FC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(17457))) {
        goto loc_8008751C;
    }
}

loc_80087500:
{
    goto loc_80087520;
}

loc_80087504:
{
    MemoryInline::FlatWrite32((r31 + 8), r6);
    goto loc_80087520;
}

loc_8008750C:
{
    MemoryInline::FlatWrite32((r31 + 12), r6);
    goto loc_80087520;
}

loc_80087514:
{
    MemoryInline::FlatWrite32((r31 + 16), r6);
    goto loc_80087520;
}

loc_8008751C:
{
    MemoryInline::FlatWrite32((r31 + 20), r6);
}

loc_80087520:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r5 = (r5 + 1);
    r4 = (r4 + r0);
}

loc_8008752C:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r0 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_80087538:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800874C8;
    }
}

loc_8008753C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFF7FF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80087494 func_80087494 preserves=true fpr_mask=0x00000000
