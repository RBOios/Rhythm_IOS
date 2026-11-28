#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80108BCC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r31_stbu_ea_0 = 0;
    uint32_t r31_stbu_ea_1 = 0;
    uint32_t r31_stbu_ea_10 = 0;
    uint32_t r31_stbu_ea_11 = 0;
    uint32_t r31_stbu_ea_12 = 0;
    uint32_t r31_stbu_ea_13 = 0;
    uint32_t r31_stbu_ea_14 = 0;
    uint32_t r31_stbu_ea_15 = 0;
    uint32_t r31_stbu_ea_16 = 0;
    uint32_t r31_stbu_ea_17 = 0;
    uint32_t r31_stbu_ea_18 = 0;
    uint32_t r31_stbu_ea_19 = 0;
    uint32_t r31_stbu_ea_2 = 0;
    uint32_t r31_stbu_ea_20 = 0;
    uint32_t r31_stbu_ea_21 = 0;
    uint32_t r31_stbu_ea_22 = 0;
    uint32_t r31_stbu_ea_23 = 0;
    uint32_t r31_stbu_ea_24 = 0;
    uint32_t r31_stbu_ea_25 = 0;
    uint32_t r31_stbu_ea_26 = 0;
    uint32_t r31_stbu_ea_27 = 0;
    uint32_t r31_stbu_ea_28 = 0;
    uint32_t r31_stbu_ea_29 = 0;
    uint32_t r31_stbu_ea_3 = 0;
    uint32_t r31_stbu_ea_30 = 0;
    uint32_t r31_stbu_ea_31 = 0;
    uint32_t r31_stbu_ea_32 = 0;
    uint32_t r31_stbu_ea_33 = 0;
    uint32_t r31_stbu_ea_34 = 0;
    uint32_t r31_stbu_ea_35 = 0;
    uint32_t r31_stbu_ea_36 = 0;
    uint32_t r31_stbu_ea_37 = 0;
    uint32_t r31_stbu_ea_38 = 0;
    uint32_t r31_stbu_ea_4 = 0;
    uint32_t r31_stbu_ea_5 = 0;
    uint32_t r31_stbu_ea_6 = 0;
    uint32_t r31_stbu_ea_7 = 0;
    uint32_t r31_stbu_ea_8 = 0;
    uint32_t r31_stbu_ea_9 = 0;
    uint32_t r3_addic_src_0 = 0;
    uint32_t r3_addic_src_1 = 0;
    uint32_t r3_addic_src_2 = 0;
    uint32_t r3_addic_src_3 = 0;
    uint32_t r3_addic_src_4 = 0;
    uint32_t r3_addic_src_5 = 0;
    uint32_t r3_addic_src_6 = 0;
    uint32_t r3_addic_src_7 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_11 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80108BCC;

loc_80108BCC:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    r5 = 0x80300000u;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 72), f31.d);
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 68), r31);
    MemoryInline::FlatWriteRam32((r1 + 64), r30);
    MemoryInline::FlatWriteRam32((r1 + 60), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 56), r28);
    r28 = r3;
    r0 = MemoryInline::FlatRead32((r4 + 12));
    r5 = MemoryInline::FlatRead32((r5 + 22752));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_80108C08:
{
    r30 = MemoryInline::FlatRead8(r5);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80108C18;
    }
}

loc_80108C10:
{
    r3 = 0;
    goto loc_80109344;
}

loc_80108C18:
{
    r3 = 0;
    r0 = 32;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    r3 = (r1 + 8);
    r4 = (r1 + 12);
    MemoryInline::FlatWriteRam16((r1 + 10), static_cast<uint16_t>(r0));
    ctx->lr = 0x80108C34u;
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
    ctx->fpr[0] = f0;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80106B68u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r5 = (r1 + 17);
    r5 = (r5 + r0);
    goto loc_80108C5C;
}

loc_80108C44:
{
    r4 = MemoryInline::FlatRead8((r1 + 16));
    r3 = MemoryInline::FlatRead16((r1 + 14));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r4 + -1);
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r0));
    r0 = (r3 + 1);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
}

loc_80108C5C:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
}

loc_80108C64:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_80108C74;
    }
}

loc_80108C68:
{
    r5 = (r5 + -1);
    r0 = MemoryInline::FlatRead8(r5);
}

loc_80108C70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_80108C44;
    }
}

loc_80108C74:
{
    r0 = MemoryInline::FlatRead8((r1 + 17));
}

loc_80108C7C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_80108C94;
    }
}

loc_80108C80:
{
}

loc_80108C84:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(73))) {
        goto loc_80108CA0;
    }
}

loc_80108C88:
{
}

loc_80108C8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(78))) {
        goto loc_80108DA4;
    }
}

loc_80108C90:
{
    goto loc_80108EAC;
}

loc_80108C94:
{
    r0 = 0;
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    goto loc_80108EAC;
}

loc_80108CA0:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1416));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_80108CA8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80108D24;
    }
}

loc_80108CAC:
{
    r0 = MemoryInline::FlatRead8((r29 + 5));
    r31 = (r28 + -5);
    r3 = 1;
}

loc_80108CBC:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(255))) {
        goto loc_80108CC4;
    }
}

loc_80108CC0:
{
    r3 = 0;
}

loc_80108CC4:
{
}

loc_80108CC8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80108CD4;
    }
}

loc_80108CCC:
{
    r0 = 0;
    goto loc_80108CF0;
}

loc_80108CD4:
{
    r3 = 0x80300000u;
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & -2);
    r3 = (r3 + 23184);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r3_addr_6 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_6);
    r0 = (r0 & 512);
}

loc_80108CF0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80108CF4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80108D0C;
    }
}

loc_80108CF8:
{
    r4 = 0x802E0000u;
    r3 = r31;
    r4 = (r4 + -7160);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80108D9C;
}

loc_80108D0C:
{
    r4 = 0x802E0000u;
    r3 = r31;
    r4 = (r4 + -7160);
    r4 = (r4 + 5);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80108D9C;
}

loc_80108D24:
{
    r0 = MemoryInline::FlatRead8((r29 + 5));
    r31 = (r28 + -4);
    r3 = 1;
}

loc_80108D34:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(255))) {
        goto loc_80108D3C;
    }
}

loc_80108D38:
{
    r3 = 0;
}

loc_80108D3C:
{
}

loc_80108D40:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80108D4C;
    }
}

loc_80108D44:
{
    r0 = 0;
    goto loc_80108D68;
}

loc_80108D4C:
{
    r3 = 0x80300000u;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_8 & -2);
    r3 = (r3 + 23184);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r3_addr_8 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_8);
    r0 = (r0 & 512);
}

loc_80108D68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80108D6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80108D88;
    }
}

loc_80108D70:
{
    r4 = 0x802E0000u;
    r3 = r31;
    r4 = (r4 + -7160);
    r4 = (r4 + 10);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80108D9C;
}

loc_80108D88:
{
    r4 = 0x802E0000u;
    r3 = r31;
    r4 = (r4 + -7160);
    r4 = (r4 + 14);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80108D9C:
{
    r3 = r31;
    goto loc_80109344;
}

loc_80108DA4:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80108E2C;
    }
}

loc_80108DB0:
{
    r0 = MemoryInline::FlatRead8((r29 + 5));
    r31 = (r28 + -5);
    r3 = 1;
}

loc_80108DC0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(255))) {
        goto loc_80108DC8;
    }
}

loc_80108DC4:
{
    r3 = 0;
}

loc_80108DC8:
{
}

loc_80108DCC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80108DD8;
    }
}

loc_80108DD0:
{
    r0 = 0;
    goto loc_80108DF4;
}

loc_80108DD8:
{
    r3 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r3 = (r3 + 23184);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r3_addr_1 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_1);
    r0 = (r0 & 512);
}

loc_80108DF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80108DF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80108E14;
    }
}

loc_80108DFC:
{
    r4 = 0x802E0000u;
    r3 = r31;
    r4 = (r4 + -7160);
    r4 = (r4 + 18);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80108EA4;
}

loc_80108E14:
{
    r4 = 0x802E0000u;
    r3 = r31;
    r4 = (r4 + -7160);
    r4 = (r4 + 23);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80108EA4;
}

loc_80108E2C:
{
    r0 = MemoryInline::FlatRead8((r29 + 5));
    r31 = (r28 + -4);
    r3 = 1;
}

loc_80108E3C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(255))) {
        goto loc_80108E44;
    }
}

loc_80108E40:
{
    r3 = 0;
}

loc_80108E44:
{
}

loc_80108E48:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80108E54;
    }
}

loc_80108E4C:
{
    r0 = 0;
    goto loc_80108E70;
}

loc_80108E54:
{
    r3 = 0x80300000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & -2);
    r3 = (r3 + 23184);
    r3 = MemoryInline::FlatRead32((r3 + 56));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r3_addr_3 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_3);
    r0 = (r0 & 512);
}

loc_80108E70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80108E74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80108E90;
    }
}

loc_80108E78:
{
    r4 = 0x802E0000u;
    r3 = r31;
    r4 = (r4 + -7160);
    r4 = (r4 + 28);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80108EA4;
}

loc_80108E90:
{
    r4 = 0x802E0000u;
    r3 = r31;
    r4 = (r4 + -7160);
    r4 = (r4 + 32);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A158u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80108EA4:
{
    r3 = r31;
    goto loc_80109344;
}

loc_80108EAC:
{
    r3 = MemoryInline::FlatRead8((r1 + 16));
    r0 = 0;
    r4 = MemoryInline::FlatRead16((r1 + 14));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r31 = (r28 + -1);
    r3 = (r3 + -1);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r3 = (r4 + r3);
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r3));
    MemoryInline::FlatWrite8((r28 + -1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r29 + 5));
}

loc_80108ED8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(103))) {
        goto loc_80108F08;
    }
}

loc_80108EDC:
{
}

loc_80108EE0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(71))) {
        goto loc_80108F08;
    }
}

loc_80108EE4:
{
}

loc_80108EE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(101))) {
        goto loc_80108FC0;
    }
}

loc_80108EEC:
{
}

loc_80108EF0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(69))) {
        goto loc_80108FC0;
    }
}

loc_80108EF4:
{
}

loc_80108EF8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(102))) {
        goto loc_80109124;
    }
}

loc_80108EFC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(70));
}

loc_80108F00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80109124;
    }
}

loc_80108F04:
{
    goto loc_80109340;
}

loc_80108F08:
{
    r4 = MemoryInline::FlatRead32((r29 + 12));
    r0 = MemoryInline::FlatRead8((r1 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_80108F14:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80108F20;
    }
}

loc_80108F18:
{
    r3 = (r1 + 12);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x80108AA4u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80108F20:
{
    r4 = MemoryInline::FlatRead16((r1 + 14));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80108F28:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(-4))) {
        goto loc_80108F38;
    }
}

loc_80108F2C:
{
    r3 = MemoryInline::FlatRead32((r29 + 12));
}

loc_80108F34:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(r3))) {
        goto loc_80108F84;
    }
}

loc_80108F38:
{
    r0 = MemoryInline::FlatRead8((r29 + 3));
}

loc_80108F40:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80108F54;
    }
}

loc_80108F44:
{
    r3 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    goto loc_80108F60;
}

loc_80108F54:
{
    r3 = MemoryInline::FlatRead8((r1 + 16));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r29 + 12), r0);
}

loc_80108F60:
{
    r0 = MemoryInline::FlatRead8((r29 + 5));
}

loc_80108F68:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(103))) {
        goto loc_80108F78;
    }
}

loc_80108F6C:
{
    r0 = 101;
    MemoryInline::FlatWrite8((r29 + 5), static_cast<uint8_t>(r0));
    goto loc_80108FC0;
}

loc_80108F78:
{
    r0 = 69;
    MemoryInline::FlatWrite8((r29 + 5), static_cast<uint8_t>(r0));
    goto loc_80108FC0;
}

loc_80108F84:
{
    r0 = MemoryInline::FlatRead8((r29 + 3));
}

loc_80108F8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80108FA0;
    }
}

loc_80108F90:
{
    r0 = (r4 + 1);
    r0 = (r3 - r0);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    goto loc_80109124;
}

loc_80108FA0:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r3 = (r4 + 1);
    r0 = (r0 - r3);
    MemoryInline::FlatWrite32((r29 + 12), r0);
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_80109124;
    }
}

loc_80108FB4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 12), r0);
    goto loc_80109124;
}

loc_80108FC0:
{
    r3 = MemoryInline::FlatRead32((r29 + 12));
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r4 = (r3 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_80108FD0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80108FDC;
    }
}

loc_80108FD4:
{
    r3 = (r1 + 12);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x80108AA4u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80108FDC:
{
    r6 = MemoryInline::FlatRead16((r1 + 14));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r8 = 43;
}

loc_80108FE8:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(0))) {
        goto loc_80108FF4;
    }
}

loc_80108FEC:
{
    r6 = (0 - r6);
    r8 = 45;
}

loc_80108FF4:
{
    r3 = 1717960704;
    r7 = 0;
    r5 = (r3 + 26215);
    goto loc_80109038;
}

loc_80109004:
{
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r5)) * static_cast<int64_t>(static_cast<int32_t>(r6))) >> 32));
    r7 = (r7 + 1);
    r3 = (static_cast<int32_t>(r0) >> 2);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 2);
    r3 = (r3 + r4);
    r4 = (r3 * 10);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    r4 = (r6 - r4);
    r6 = (r0 + r3);
    r0 = (r4 + 48);
    MemoryInline::FlatWrite8((r31 + -1), static_cast<uint8_t>(r0));
    r31 = (r31 + -1);
}

loc_80109038:
{
}

loc_8010903C:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_80109004;
    }
}

loc_80109040:
{
}

loc_80109044:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(2))) {
        goto loc_80109004;
    }
}

loc_80109048:
{
    MemoryInline::FlatWrite8((r31 + -1), static_cast<uint8_t>(r8));
    r0 = MemoryInline::FlatRead8((r29 + 5));
    r31_stbu_ea_1 = (r31 + -2);
    MemoryInline::FlatWrite8(r31_stbu_ea_1, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_1;
    r3 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r28 - r31);
    r0 = (r3 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_80109064:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80109070;
    }
}

loc_80109068:
{
    r3 = 0;
    goto loc_80109344;
}

loc_80109070:
{
    r4 = MemoryInline::FlatRead8((r1 + 16));
    r0 = (r3 + 1);
}

loc_8010907C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r0))) {
        goto loc_8010909C;
    }
}

loc_80109080:
{
    r3 = (r3 + 2);
    r0 = 48;
    r3 = (r3 - r4);
    goto loc_80109094;
}

loc_80109090:
{
    r31_stbu_ea_3 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_3, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_3;
}

loc_80109094:
{
    r3_addic_src_2 = r3;
    r3 = (r3_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80109098:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80109090;
    }
}

loc_8010909C:
{
    r3 = MemoryInline::FlatRead8((r1 + 16));
    r4 = (r1 + 17);
    r4 = (r4 + r3);
    goto loc_801090B4;
}

loc_801090AC:
{
    r4 = (r4 + -1);
    r0 = MemoryInline::FlatRead8(r4);
    r31_stbu_ea_6 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_6, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_6;
}

loc_801090B4:
{
    r3_addic_src_5 = r3;
    r3 = (r3_addic_src_5 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_addic_src_5)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_801090B8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801090AC;
    }
}

loc_801090BC:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
}

loc_801090C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801090D4;
    }
}

loc_801090C8:
{
    r0 = MemoryInline::FlatRead8((r29 + 3));
}

loc_801090D0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801090D8;
    }
}

loc_801090D4:
{
    r31_stbu_ea_7 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_7, static_cast<uint8_t>(r30));
    r31 = r31_stbu_ea_7;
}

loc_801090D8:
{
    r0 = MemoryInline::FlatRead8((r1 + 17));
    r31_stbu_ea_9 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_9, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_9;
    r0 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801090F8;
    }
}

loc_801090EC:
{
    r0 = 45;
    r31_stbu_ea_10 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_10, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_10;
    goto loc_80109340;
}

loc_801090F8:
{
    r0 = MemoryInline::FlatRead8((r29 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80109100:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80109110;
    }
}

loc_80109104:
{
    r0 = 43;
    r31_stbu_ea_11 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_11, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_11;
    goto loc_80109340;
}

loc_80109110:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80109114:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80109340;
    }
}

loc_80109118:
{
    r0 = 32;
    r31_stbu_ea_12 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_12, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_12;
    goto loc_80109340;
}

loc_80109124:
{
    r4 = MemoryInline::FlatRead8((r1 + 16));
    r5 = MemoryInline::FlatRead16((r1 + 14));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r3 = (r4 - r5);
    r8 = (r3 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80109134:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_8010913C;
    }
}

loc_80109138:
{
    r8 = 0;
}

loc_8010913C:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r0));
}

loc_80109144:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80109170;
    }
}

loc_80109148:
{
    r0 = (r8 - r0);
    r3 = (r1 + 12);
    r4 = (r4 - r0);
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
    ctx->xer = xer;
    InvokeDirectCpu<0x80108AA4u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead8((r1 + 16));
    r5 = MemoryInline::FlatRead16((r1 + 14));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r3 = (r4 - r5);
    r8 = (r3 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80109168:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_80109170;
    }
}

loc_8010916C:
{
    r8 = 0;
}

loc_80109170:
{
    r7 = (r5 + 1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5)) + static_cast<uint64_t>(static_cast<uint32_t>(1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80109174:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(0))) {
        goto loc_8010917C;
    }
}

loc_80109178:
{
    r7 = 0;
}

loc_8010917C:
{
    r0 = (r7 + r8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_80109184:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80109190;
    }
}

loc_80109188:
{
    r3 = 0;
    goto loc_80109344;
}

loc_80109190:
{
    r6 = (r1 + 17);
    r5 = 0;
    r6 = (r6 + r4);
    r3 = 48;
    goto loc_801091AC;
}

loc_801091A4:
{
    r31_stbu_ea_14 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_14, static_cast<uint8_t>(r3));
    r31 = r31_stbu_ea_14;
    r5 = (r5 + 1);
}

loc_801091AC:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
    r0 = (r0 - r8);
}

loc_801091B8:
{
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(r0))) {
        goto loc_801091A4;
    }
}

loc_801091BC:
{
    r3 = 0;
    goto loc_801091D0;
}

loc_801091C4:
{
    r6 = (r6 + -1);
    r0 = MemoryInline::FlatRead8(r6);
    r3 = (r3 + 1);
    r31_stbu_ea_16 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_16, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_16;
}

loc_801091D0:
{
}

loc_801091D4:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r8))) {
        goto loc_801091E4;
    }
}

loc_801091D8:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
}

loc_801091E0:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_801091C4;
    }
}

loc_801091E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r8));
}

loc_801091E8:
{
    r3 = (r8 - r3);
    r4 = 48;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80109238;
    }
}

loc_801091F4:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r0 = (r0_rot_11 & 536870911);
}

loc_801091F8:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010922C;
    }
}

loc_80109200:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + -8), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r31 + -1), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r31 + -2), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r31 + -3), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r31 + -4), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r31 + -5), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r31 + -6), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r31 + -7), static_cast<uint8_t>(r4));
    r31_stbu_ea_18 = (r31 + -8);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r31_stbu_ea_18, static_cast<uint8_t>(r4));
    r31 = r31_stbu_ea_18;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80109200;
    }
}

loc_80109224:
{
    r3 = (r3 & 7);
}

loc_80109228:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80109238;
    }
}

loc_8010922C:
{
    ctr = r3;
}

loc_80109230:
{
    r31_stbu_ea_21 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_21, static_cast<uint8_t>(r4));
    r31 = r31_stbu_ea_21;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80109230;
    }
}

loc_80109238:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
}

loc_80109240:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80109250;
    }
}

loc_80109244:
{
    r0 = MemoryInline::FlatRead8((r29 + 3));
}

loc_8010924C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80109254;
    }
}

loc_80109250:
{
    r31_stbu_ea_23 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_23, static_cast<uint8_t>(r30));
    r31 = r31_stbu_ea_23;
}

loc_80109254:
{
}

loc_80109258:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801092F8;
    }
}

loc_8010925C:
{
    r4 = 0;
    r3 = 48;
    goto loc_80109270;
}

loc_80109268:
{
    r31_stbu_ea_26 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_26, static_cast<uint8_t>(r3));
    r31 = r31_stbu_ea_26;
    r4 = (r4 + 1);
}

loc_80109270:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r0 = (r7 - r0);
}

loc_8010927C:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(r0))) {
        goto loc_80109268;
    }
}

loc_80109280:
{
}

loc_80109284:
{
    r3 = (r7 - r4);
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r7))) {
        goto loc_80109300;
    }
}

loc_8010928C:
{
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r0 = (r0_rot_13 & 536870911);
}

loc_80109290:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801092E4;
    }
}

loc_80109298:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r6 + -8), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 7u, (r6 + -1));
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + -8), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r31 + -1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 6u, (r6 + -2));
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r31 + -2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r6 + -3));
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r31 + -3), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r6 + -4));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r31 + -4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r6 + -5));
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r31 + -5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r6 + -6));
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r31 + -6), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r6 + -7));
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r31 + -7), static_cast<uint8_t>(r0));
    r6 = (r6 + -8);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 0u, r6);
    r31_stbu_ea_28 = (r31 + -8);
    MemoryInline::WriteResolved8(guest_range_1, 0u, r31_stbu_ea_28, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_28;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80109298;
    }
}

loc_801092DC:
{
    r3 = (r3 & 7);
}

loc_801092E0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80109300;
    }
}

loc_801092E4:
{
    ctr = r3;
}

loc_801092E8:
{
    r6 = (r6 + -1);
    r0 = MemoryInline::FlatRead8(r6);
    r31_stbu_ea_31 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_31, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_31;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801092E8;
    }
}

loc_801092F4:
{
    goto loc_80109300;
}

loc_801092F8:
{
    r0 = 48;
    r31_stbu_ea_32 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_32, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_32;
}

loc_80109300:
{
    r0 = MemoryInline::FlatRead8((r1 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80109318;
    }
}

loc_8010930C:
{
    r0 = 45;
    r31_stbu_ea_34 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_34, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_34;
    goto loc_80109340;
}

loc_80109318:
{
    r0 = MemoryInline::FlatRead8((r29 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80109320:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80109330;
    }
}

loc_80109324:
{
    r0 = 43;
    r31_stbu_ea_35 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_35, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_35;
    goto loc_80109340;
}

loc_80109330:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80109334:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80109340;
    }
}

loc_80109338:
{
    r0 = 32;
    r31_stbu_ea_36 = (r31 + -1);
    MemoryInline::FlatWrite8(r31_stbu_ea_36, static_cast<uint8_t>(r0));
    r31 = r31_stbu_ea_36;
}

loc_80109340:
{
    r3 = r31;
}

loc_80109344:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    f31.d = MemoryInline::FlatReadFloat64((r1 + 72));
    r31 = MemoryInline::FlatRead32((r1 + 68));
    r30 = MemoryInline::FlatRead32((r1 + 64));
    r29 = MemoryInline::FlatRead32((r1 + 60));
    r28 = MemoryInline::FlatRead32((r1 + 56));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0001FFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x80003FFF fpr_write=0x80000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80108BCC func_80108BCC preserves=false fpr_mask=0x80000000
