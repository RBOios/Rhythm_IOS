#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D54A8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801D54A8;

loc_801D54A8:
{
    r0 = 2;
    r8 = 0;
    r7 = 1;
    ctr = r0;
}

loc_801D54B8:
{
    r0 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r4 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D54CC;
    }
}

loc_801D54C4:
{
    r6 = (r3 + r8);
    MemoryInline::FlatWrite8((r6 + 4932), static_cast<uint8_t>(r5));
}

loc_801D54CC:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r4 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D54E4;
    }
}

loc_801D54DC:
{
    r6 = (r3 + r8);
    MemoryInline::FlatWrite8((r6 + 4932), static_cast<uint8_t>(r5));
}

loc_801D54E4:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r4 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D54FC;
    }
}

loc_801D54F4:
{
    r6 = (r3 + r8);
    MemoryInline::FlatWrite8((r6 + 4932), static_cast<uint8_t>(r5));
}

loc_801D54FC:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r4 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D5514;
    }
}

loc_801D550C:
{
    r6 = (r3 + r8);
    MemoryInline::FlatWrite8((r6 + 4932), static_cast<uint8_t>(r5));
}

loc_801D5514:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r4 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D552C;
    }
}

loc_801D5524:
{
    r6 = (r3 + r8);
    MemoryInline::FlatWrite8((r6 + 4932), static_cast<uint8_t>(r5));
}

loc_801D552C:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r4 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D5544;
    }
}

loc_801D553C:
{
    r6 = (r3 + r8);
    MemoryInline::FlatWrite8((r6 + 4932), static_cast<uint8_t>(r5));
}

loc_801D5544:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r4 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D555C;
    }
}

loc_801D5554:
{
    r6 = (r3 + r8);
    MemoryInline::FlatWrite8((r6 + 4932), static_cast<uint8_t>(r5));
}

loc_801D555C:
{
    r8 = (r8 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r8));
    r0 = (r4 & r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D5574;
    }
}

loc_801D556C:
{
    r6 = (r3 + r8);
    MemoryInline::FlatWrite8((r6 + 4932), static_cast<uint8_t>(r5));
}

loc_801D5574:
{
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D54B8;
    }
}

loc_801D557C:
{
    ctx->gpr[0] = r0;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000B8 gpr_write=0x000001C1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D54A8 func_801D54A8 preserves=true fpr_mask=0x00000000
