#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E93B8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E93B8;

loc_801E93B8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 1071));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E93D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E94C0;
    }
}

loc_801E93D8:
{
    r0 = 2;
    r5 = r31;
    r3 = 0;
    ctr = r0;
}

loc_801E93E8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E93F0:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E93FC;
    }
}

loc_801E93F4:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E93FC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E9404:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9410;
    }
}

loc_801E9408:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9410:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E9418:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9424;
    }
}

loc_801E941C:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9424:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E942C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9438;
    }
}

loc_801E9430:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9438:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9440:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E944C;
    }
}

loc_801E9444:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E944C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E9454:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9460;
    }
}

loc_801E9458:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9460:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E9468:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9474;
    }
}

loc_801E946C:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9474:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E947C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801E9488;
    }
}

loc_801E9480:
{
    r0 = 1;
    goto loc_801E9498;
}

loc_801E9488:
{
    r5 = (r5 + 32);
    r3 = (r3 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E93E8;
    }
}

loc_801E9494:
{
    r0 = 0;
}

loc_801E9498:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E949C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E94C0;
    }
}

loc_801E94A0:
{
    r12 = MemoryInline::FlatRead32((r31 + 2212));
    r3 = r4;
    ctr = r12;
    ctx->lr = 0x801E94B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1136));
    r3 = (r31 + r0);
    MemoryInline::FlatWriteFloat32((r3 + 1140), f0.d);
}

loc_801E94C0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E93B8 func_801E93B8 preserves=true fpr_mask=0x00000000
