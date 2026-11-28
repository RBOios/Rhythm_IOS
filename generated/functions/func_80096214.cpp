#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80096214(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80096214;

loc_80096214:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
}

loc_80096220:
{
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = -1;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    MemoryInline::FlatWrite32((r3 + 28), r4);
    MemoryInline::FlatWrite8((r3 + 2488), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite32((r3 + 2480), r0);
    MemoryInline::FlatWrite32((r3 + 2492), r5);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(1))) {
        goto loc_80096284;
    }
}

loc_80096250:
{
}

loc_80096254:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(6))) {
        goto loc_8009628C;
    }
}

loc_80096258:
{
}

loc_8009625C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(9))) {
        goto loc_80096294;
    }
}

loc_80096260:
{
}

loc_80096264:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(12))) {
        goto loc_8009629C;
    }
}

loc_80096268:
{
}

loc_8009626C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(14))) {
        goto loc_800962A4;
    }
}

loc_80096270:
{
}

loc_80096274:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(17))) {
        goto loc_800962AC;
    }
}

loc_80096278:
{
}

loc_8009627C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(20))) {
        goto loc_800962B4;
    }
}

loc_80096280:
{
    goto loc_800962B8;
}

loc_80096284:
{
    r31 = MemoryInline::FlatRead32((r3 + 44));
    goto loc_800962B8;
}

loc_8009628C:
{
    r31 = MemoryInline::FlatRead32((r3 + 48));
    goto loc_800962B8;
}

loc_80096294:
{
    r31 = MemoryInline::FlatRead32((r3 + 52));
    goto loc_800962B8;
}

loc_8009629C:
{
    r31 = MemoryInline::FlatRead32((r3 + 56));
    goto loc_800962B8;
}

loc_800962A4:
{
    r31 = MemoryInline::FlatRead32((r3 + 60));
    goto loc_800962B8;
}

loc_800962AC:
{
    r31 = MemoryInline::FlatRead32((r3 + 64));
    goto loc_800962B8;
}

loc_800962B4:
{
    r31 = MemoryInline::FlatRead32((r3 + 68));
}

loc_800962B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800962BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800962FC;
    }
}

loc_800962C0:
{
    r5 = MemoryInline::FlatRead32((r13 + -27928));
    r3 = r31;
    r4 = 1;
    r5 = MemoryInline::FlatRead32((r5 + 76));
    ctx->lr = 0x800962D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8008F884u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead8((r13 + -27144));
    r3 = r31;
    r5 = -1;
    ctx->lr = 0x800962E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8008F71Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 2424));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    goto loc_8009630C;
}

loc_800962FC:
{
    r3 = MemoryInline::FlatRead32((r3 + 2424));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
}

loc_8009630C:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80096214 func_80096214 preserves=true fpr_mask=0x00000000
