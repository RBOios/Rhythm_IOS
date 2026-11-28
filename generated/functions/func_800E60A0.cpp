#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E60A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r1_addr_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800E60A0;

loc_800E60A0:
{
    r11 = (r1 & 31);
    r12 = r1;
    r11_subfic_ra_0 = r11;
    r11 = (-384 - r11_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-384) >= static_cast<uint32_t>(r11_subfic_ra_0) ? 1u : 0u) << 29);
    r1_addr_0 = (r1 + r11);
    MemoryInline::FlatWrite32(r1_addr_0, r1);
    r1 = r1_addr_0;
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r12 + 4), r0);
    r0 = (r3 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E60BC:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32((r12 + -4), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r12 + -8), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r12 + -12), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r12 + -16), r28);
    r28 = r3;
    MemoryInline::FlatWriteRam32((r1 + 32), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E60FC;
    }
}

loc_800E60E8:
{
    r4 = r28;
    r3 = (r1 + 128);
    r5 = 216;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r28 = (r1 + 128);
}

loc_800E60FC:
{
    r3 = MemoryInline::FlatRead32((r28 + 4));
    r6 = (r1 + 32);
    r4 = MemoryInline::FlatRead32((r28 + 8));
    r5 = 0;
    ctx->lr = 0x800E6110u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80174310u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E6114:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800E6144;
    }
}

loc_800E6118:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E6120;
    }
}

loc_800E611C:
{
    goto loc_800E6144;
}

loc_800E6120:
{
    r0 = MemoryInline::FlatRead32((r1 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E6128:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E6144;
    }
}

loc_800E612C:
{
    r3 = MemoryInline::FlatRead32((r28 + 4));
    r5 = (r1 + 64);
    r4 = MemoryInline::FlatRead32((r28 + 8));
    r6 = (r1 + 32);
    ctx->lr = 0x800E6140u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80174310u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800E6144:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E6148:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E6248;
    }
}

loc_800E614C:
{
    r0 = 8;
    r5 = 0;
    r4 = 0;
    ctr = r0;
    // nop
}

loc_800E6160:
{
    r6 = (r28 + r4);
    r0 = MemoryInline::FlatRead32((r6 + 152));
}

loc_800E616C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800E61C0;
    }
}

loc_800E6170:
{
    r0 = 1;
    MemoryInline::FlatWrite32(r29, r0);
    r0 = MemoryInline::FlatRead32((r1 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E6180:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E6190;
    }
}

loc_800E6184:
{
    r0 = MemoryInline::FlatRead32((r6 + 156));
    MemoryInline::FlatWrite32(r31, r0);
    goto loc_800E6248;
}

loc_800E6190:
{
    r5 = (r1 + 64);
    r0 = MemoryInline::FlatRead32((r6 + 156));
    r4 = (r5 + r4);
    r4 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_800E61A4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E61B4;
    }
}

loc_800E61A8:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r31, r0);
    goto loc_800E6248;
}

loc_800E61B4:
{
    r0 = (r0 - r4);
    MemoryInline::FlatWrite32(r31, r0);
    goto loc_800E6248;
}

loc_800E61C0:
{
}

loc_800E61C4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800E61CC;
    }
}

loc_800E61C8:
{
    r30 = (r5 + 1);
}

loc_800E61CC:
{
    r5 = (r5 + 1);
    r4 = (r4 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800E6160;
    }
}

loc_800E61D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_800E61DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E61F4;
    }
}

loc_800E61E0:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r29, r0);
    r0 = -1;
    MemoryInline::FlatWrite32(r31, r0);
    goto loc_800E6248;
}

loc_800E61F4:
{
    r30 = (r30 + -1);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(3));
    r6 = (r6_rot_1 & -8);
    r4 = (r28 + r6);
    r0 = MemoryInline::FlatRead32((r4 + 152));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_800E6208:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E6240;
    }
}

loc_800E620C:
{
    r0 = 4;
    MemoryInline::FlatWrite32(r29, r0);
    r5 = MemoryInline::FlatRead32((r4 + 156));
    MemoryInline::FlatWrite32(r31, r5);
    r0 = MemoryInline::FlatRead32((r1 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E6224:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E6248;
    }
}

loc_800E6228:
{
    r0 = (r1 + 64);
    r4 = (r0 + r6);
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r0 = (r5 - r0);
    MemoryInline::FlatWrite32(r31, r0);
    goto loc_800E6248;
}

loc_800E6240:
{
    r0 = 9;
    MemoryInline::FlatWrite32(r29, r0);
}

loc_800E6248:
{
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    r31 = MemoryInline::FlatRead32((r10 + -4));
    r30 = MemoryInline::FlatRead32((r10 + -8));
    r29 = MemoryInline::FlatRead32((r10 + -12));
    r28 = MemoryInline::FlatRead32((r10 + -16));
    ctx->lr = r0;
    r1 = r10;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E60A0 func_800E60A0 preserves=true fpr_mask=0x00000000
