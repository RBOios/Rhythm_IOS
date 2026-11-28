#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011015C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011015C;

loc_8011015C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f31.d);
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 20), r31);
    r31 = r3;
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107BA4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_80110184:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80110194;
    }
}

loc_80110188:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -456));
    SetCRFloatResident(cr, 0, f0.d, f31.d);
}

loc_80110190:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011019C;
    }
}

loc_80110194:
{
    f1.d = f31.d;
    goto loc_801102B0;
}

loc_8011019C:
{
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r1 + 12));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(12));
    r4 = (r4_rot_0 & 2047);
}

loc_801101A8:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801101F4;
    }
}

loc_801101AC:
{
    r0 = (r5 & 2147483647);
    r0 = (r3 | r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801101C0;
    }
}

loc_801101B8:
{
    f1.d = f31.d;
    goto loc_801102B0;
}

loc_801101C0:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -448));
    r3 = -65536;
    r0 = (r3 + 15536);
    f31.d = (f31.d * f0.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_801101D4:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f31.d);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(12));
    r3 = (r3_rot_1 & 2047);
    r4 = (r3 + -54);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801101F4;
    }
}

loc_801101E8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -440));
    f1.d = (f0.d * f31.d);
    goto loc_801102B0;
}

loc_801101F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2047));
}

loc_801101F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80110204;
    }
}

loc_801101FC:
{
    f1.d = (f31.d + f31.d);
    goto loc_801102B0;
}

loc_80110204:
{
    r4 = (r4 + r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2046));
}

loc_8011020C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80110228;
    }
}

loc_80110210:
{
    f2.d = f31.d;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -432));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x8010FE90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f0.d = MemoryInline::FlatReadFloat64((r2 + -432));
    f1.d = (f0.d * f1.d);
    goto loc_801102B0;
}

loc_80110228:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8011022C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80110248;
    }
}

loc_80110230:
{
    r3 = (r5 & -2146435073);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0 = (r0_rot_1 & -1048576);
    r0 = (r3 | r0);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    goto loc_801102B0;
}

loc_80110248:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-54));
}

loc_8011024C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80110290;
    }
}

loc_80110250:
{
    r3 = 65536;
    r0 = (r3 + -15536);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_8011025C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80110278;
    }
}

loc_80110260:
{
    f2.d = f31.d;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -432));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x8010FE90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f0.d = MemoryInline::FlatReadFloat64((r2 + -432));
    f1.d = (f0.d * f1.d);
    goto loc_801102B0;
}

loc_80110278:
{
    f2.d = f31.d;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -440));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    InvokeDirectCpu<0x8010FE90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f0.d = MemoryInline::FlatReadFloat64((r2 + -440));
    f1.d = (f0.d * f1.d);
    goto loc_801102B0;
}

loc_80110290:
{
    r0 = (r4 + 54);
    r3 = (r5 & -2146435073);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r0 = (r0_rot_2 & -1048576);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -424));
    r0 = (r3 | r0);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = (f1.d * f0.d);
}

loc_801102B0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    f31.d = MemoryInline::FlatReadFloat64((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000003F gpr_write=0x8000003B gpr_return=0x00000018 fpr_read=0x80000007 fpr_write=0x80000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8011015C func_8011015C preserves=false fpr_mask=0x80000000
