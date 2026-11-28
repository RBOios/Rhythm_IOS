#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801317A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801317A0;

loc_801317A0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801317AC:
{
    r7 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801318AC;
    }
}

loc_801317D0:
{
}

loc_801317D4:
{
    r8 = 0;
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80131878;
    }
}

loc_801317DC:
{
}

loc_801317E0:
{
    r0 = (r4 + 248);
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(8))) {
        goto loc_80131850;
    }
}

loc_801317E8:
{
    r5 = (r0 & 255);
    r0 = (r5 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801317FC:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(0))) {
        goto loc_80131850;
    }
}

loc_80131800:
{
    r0 = (r8 & 255);
    r8 = (r8 + 8);
    r3_addr_2 = (r3 + r0);
    r5 = MemoryInline::FlatRead8(r3_addr_2);
    r6 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 1));
    r7 = (r7 + r5);
    r5 = MemoryInline::FlatRead8((r6 + 2));
    r7 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 3));
    r7 = (r7 + r5);
    r5 = MemoryInline::FlatRead8((r6 + 4));
    r7 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 5));
    r7 = (r7 + r5);
    r5 = MemoryInline::FlatRead8((r6 + 6));
    r7 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 7));
    r7 = (r7 + r5);
    r7 = (r7 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80131800;
    }
}

loc_80131850:
{
    r5 = (r8 & 255);
    r0 = (r4 - r5);
    ctr = r0;
}

loc_80131860:
{
    if ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r4))) {
        goto loc_80131878;
    }
}

loc_80131864:
{
    r0 = (r8 & 255);
    r8 = (r8 + 1);
    r3_addr_5 = (r3 + r0);
    r0 = MemoryInline::FlatRead8(r3_addr_5);
    r7 = (r7 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80131864;
    }
}

loc_80131878:
{
    r5 = (r7 + 85);
    r3_addr_7 = (r3 + r4);
    r0 = MemoryInline::FlatRead8(r3_addr_7);
    r5 = (r5 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_80131888:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801318C0;
    }
}

loc_8013188C:
{
    r3 = (r4 + r3);
    r4 = (r7 + 170);
    r0 = MemoryInline::FlatRead8((r3 + 1));
    r3 = (r4 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801318A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801318C0;
    }
}

loc_801318A4:
{
    r31 = 1;
    goto loc_801318C0;
}

loc_801318AC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E63D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r29_addr_1 = (r29 + r30);
    r0 = MemoryInline::FlatRead32(r29_addr_1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801318B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801318C0;
    }
}

loc_801318BC:
{
    r31 = 1;
}

loc_801318C0:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00003FB gpr_write=0xE00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801317A0 func_801317A0 preserves=true fpr_mask=0x00000000
