#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C7C68(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint32_t fctiwzword3 = 0;
    uint32_t fctiwzword4 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_subfc_sub_0 = 0;
    uint32_t r0_subfc_sub_1 = 0;
    uint32_t r0_subfc_sub_2 = 0;
    uint32_t r0_subfc_sub_3 = 0;
    uint32_t r3_adde_right_0 = 0;
    uint32_t r3_adde_right_1 = 0;
    uint32_t r3_adde_right_2 = 0;
    uint32_t r3_adde_right_3 = 0;
    uint32_t r3_ca_0 = 0;
    uint32_t r3_ca_1 = 0;
    uint32_t r3_ca_2 = 0;
    uint32_t r3_ca_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800C7C68;

loc_800C7C68:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(512));
}

loc_800C7C74:
{
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C7CC8;
    }
}

loc_800C7C94:
{
}

loc_800C7C98:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(513))) {
        goto loc_800C7D28;
    }
}

loc_800C7C9C:
{
}

loc_800C7CA0:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(514))) {
        goto loc_800C7DF8;
    }
}

loc_800C7CA4:
{
}

loc_800C7CA8:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(515))) {
        goto loc_800C7E54;
    }
}

loc_800C7CAC:
{
}

loc_800C7CB0:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(516))) {
        goto loc_800C7E6C;
    }
}

loc_800C7CB4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(517));
}

loc_800C7CB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C7F34;
    }
}

loc_800C7CBC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(518));
}

loc_800C7CC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C7F90;
    }
}

loc_800C7CC4:
{
    goto loc_800C80C0;
}

loc_800C7CC8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = 128;
    ctx->lr = 0x800C7CD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9014u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800C7CD8:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C7D14;
    }
}

loc_800C7CE0:
{
    ctx->lr = 0x800C7CE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E7A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    r4 = 0x802F0000u;
    r3 = r30;
    r4 = (r4 + -11296);
    MemoryInline::FlatWrite32(r30, r4);
    r4 = 0;
    // inline leaf 0x8008EA08 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 121), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8008EA08
    r3 = 0x802F0000u;
    r3 = (r3 + 2032);
    MemoryInline::FlatWrite32(r30, r3);
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r30 + 124), r0);
}

loc_800C7D14:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r30;
    r5 = 1;
    ctx->lr = 0x800C7D24u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9028u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800C80C8;
}

loc_800C7D28:
{
    SetCRResident(cr, xer, 1, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_800C7D2C:
{
    if (((cr & 0x04000000u) != 0)) {
        goto loc_800C7DC0;
    }
}

loc_800C7D30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800C7D34:
{
    r0 = MemoryInline::FlatRead32(r6);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7D64;
    }
}

loc_800C7D3C:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -4752));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -4792));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -4788));
    ctx->lr = 0x800C7D60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C7050u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800C80C8;
}

loc_800C7D64:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_800C7D68:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7D94;
    }
}

loc_800C7D6C:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -4752));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -4784));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -4780));
    ctx->lr = 0x800C7D90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C7050u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800C80C8;
}

loc_800C7D94:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_800C80C8;
    }
}

loc_800C7D98:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -4752));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -4780));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -4776));
    ctx->lr = 0x800C7DBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C7050u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800C80C8;
}

loc_800C7DC0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
}

loc_800C7DC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7DE4;
    }
}

loc_800C7DC8:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    // inline leaf 0x800C70A8 (5 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 788));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::FlatRead32((r3 + 792));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x800C70A8
    goto loc_800C80C8;
}

loc_800C7DE4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(4));
}

loc_800C7DE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C80C8;
    }
}

loc_800C7DEC:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    ctx->lr = 0x800C7DF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C70BCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800C80C8;
}

loc_800C7DF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800C7DFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7E10;
    }
}

loc_800C7E00:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    ctx->lr = 0x800C7E0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C7548u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_800C80C8;
}

loc_800C7E10:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_800C7E14:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7E28;
    }
}

loc_800C7E18:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    ctx->lr = 0x800C7E24u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C7550u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    goto loc_800C80C8;
}

loc_800C7E28:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_800C7E2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7E3C;
    }
}

loc_800C7E30:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    ctx->lr = 0x800C7E38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C7598u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800C80C8;
}

loc_800C7E3C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
}

loc_800C7E40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C80C8;
    }
}

loc_800C7E44:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    // inline leaf 0x800C7618 (3 guest instruction(s))
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    MemoryInline::FlatWrite32((r3 + 872), r0);
    // end of inlined leaf 0x800C7618
    goto loc_800C80C8;
}

loc_800C7E54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800C7E58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C80C8;
    }
}

loc_800C7E5C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800C7A5C (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 876));
    // end of inlined leaf 0x800C7A5C
    MemoryInline::FlatWrite32((r31 + 36), r3);
    goto loc_800C80C8;
}

loc_800C7E6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800C7E70:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7E90;
    }
}

loc_800C7E74:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800C79FC (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 880));
    // end of inlined leaf 0x800C79FC
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r31 + 252));
    r4 = (r4 + 1);
    ctx->lr = 0x800C7E8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C7624u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800C80C8;
}

loc_800C7E90:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_800C7E94:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7EA8;
    }
}

loc_800C7E98:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800C79FC (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 880));
    // end of inlined leaf 0x800C79FC
    MemoryInline::FlatWrite32((r31 + 36), r3);
    goto loc_800C80C8;
}

loc_800C7EA8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_800C7EAC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7EC4;
    }
}

loc_800C7EB0:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 27;
    r3 = MemoryInline::FlatRead32((r3 + 800));
    ctx->lr = 0x800C7EC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_800C80C8;
}

loc_800C7EC4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
}

loc_800C7EC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7EE0;
    }
}

loc_800C7ECC:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 800));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_800C80C8;
}

loc_800C7EE0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(4));
}

loc_800C7EE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C80C8;
    }
}

loc_800C7EE8:
{
    r0 = MemoryInline::FlatRead32(r6);
}

loc_800C7EF0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800C7F04;
    }
}

loc_800C7EF4:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800C7A04 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r3 + 880));
    r3 = (r0 ^ 10);
    r0 = (r3 & 10);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 1);
    r0 = (r3 - r0);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x800C7A04
    MemoryInline::FlatWrite32((r31 + 36), r3);
    goto loc_800C80C8;
}

loc_800C7F04:
{
}

loc_800C7F08:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800C7F1C;
    }
}

loc_800C7F0C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800C7A20 (8 guest instruction(s))
}

loc_inl7_0x800C7A20:
{
    r0 = MemoryInline::FlatRead32((r3 + 880));
    r3 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(10));
}

loc_inl7_0x800C7A2C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_inl7_return;
    }
}

loc_inl7_0x800C7A30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(20));
}

loc_inl7_0x800C7A34:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl7_return;
    }
}

loc_inl7_0x800C7A38:
{
    r3 = 1;
    goto loc_inl7_cont_800C7A20;
}

loc_inl7_return:
{
}

loc_inl7_cont_800C7A20:
{
    // end of inlined leaf 0x800C7A20
    MemoryInline::FlatWrite32((r31 + 36), r3);
    goto loc_800C80C8;
}

loc_800C7F1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800C7F20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C80C8;
    }
}

loc_800C7F24:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800C7A40 (7 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 880));
    r0 = 20;
    r3 = 0;
    r4 = (static_cast<int32_t>(r5) >> 31);
    r0_subfc_sub_1 = r0;
    r0 = (r5 - r0_subfc_sub_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r0_subfc_sub_1) ? 1u : 0u) << 29);
    r3_adde_right_1 = r3;
    r3_ca_1 = (xer >> 29) & 1u;
    r3 = (r4 + r3_adde_right_1);
    r3 = (r3 + r3_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4)) + static_cast<uint64_t>(static_cast<uint32_t>(r3_adde_right_1)) + (static_cast<uint64_t>(static_cast<uint32_t>(r3_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    // end of inlined leaf 0x800C7A40
    MemoryInline::FlatWrite32((r31 + 36), r3);
    goto loc_800C80C8;
}

loc_800C7F34:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 0;
    r30 = 1;
    r4 = 1;
    MemoryInline::FlatWrite8((r5 + 896), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r5 = MemoryInline::FlatRead32((r5 + 796));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r30));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 860));
    // inline leaf 0x80083BEC (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x80083BEC
    r3 = MemoryInline::FlatRead32((r31 + 252));
    r4 = 1;
    r3 = MemoryInline::FlatRead32((r3 + 864));
    // inline leaf 0x80083BEC (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x80083BEC
    r3 = MemoryInline::FlatRead32((r31 + 252));
    r4 = 1;
    r3 = MemoryInline::FlatRead32((r3 + 868));
    // inline leaf 0x80083BEC (3 guest instruction(s))
    r3 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x80083BEC
    r3 = MemoryInline::FlatRead32((r31 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 804));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r30));
    goto loc_800C80C8;
}

loc_800C7F90:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2570 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 104));
    // end of inlined leaf 0x801E2570
    f2.d = MemoryInline::FlatReadFloat32((r31 + 28));
    f0.d = PPC_Fctiwz(f1.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -4768), 0, 24u, true, false);
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -4752));
    f5.d = (-(f2.d));
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -4768));
    r0 = fctiwzword0;
    f2.d = PPC_Fctiwz(f5.d);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    fctiwzword1 = PPC_FprLowWordInline(f2.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r0 = fctiwzword1;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f4.d));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f4.d));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_800C7FE8:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f1.d));
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C8000;
    }
}

loc_800C7FF4:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800C7FF8:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800C8014;
    }
}

loc_800C8000:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -4768));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_800C8008:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C803C;
    }
}

loc_800C800C:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800C8010:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C803C;
    }
}

loc_800C8014:
{
    f0.d = PPC_Fctiwz(f5.d);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -4752));
    fctiwzword2 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword2;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    goto loc_800C80B4;
}

loc_800C803C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -4768));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_800C8044:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C807C;
    }
}

loc_800C804C:
{
    f1.d = PPC_Fctiwz(f5.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -4752));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + -4760));
    fctiwzword3 = PPC_FprLowWordInline(f1.d);
    r0 = fctiwzword3;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    goto loc_800C80B4;
}

loc_800C807C:
{
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800C8080:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C80B4;
    }
}

loc_800C8088:
{
    f1.d = PPC_Fctiwz(f5.d);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -4752));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + -4760));
    fctiwzword4 = PPC_FprLowWordInline(f1.d);
    r0 = fctiwzword4;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
}

loc_800C80B4:
{
    f0.d = (-(f5.d));
    MemoryInline::FlatWriteFloat32((r31 + 28), f0.d);
    goto loc_800C80C8;
}

loc_800C80C0:
{
    ctx->lr = 0x800C80C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8008D268u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800C80CC;
}

loc_800C80C8:
{
    r3 = 0;
}

loc_800C80CC:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800C7C68 func_800C7C68 preserves=true fpr_mask=0x00000000
