#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016C7F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_psq_tmp_0 = 0;
    uint32_t r3_psq_tmp_1 = 0;
    uint32_t r3_psq_tmp_2 = 0;
    uint32_t r3_psq_tmp_3 = 0;
    uint32_t r3_psq_tmp_4 = 0;
    uint32_t r3_psq_tmp_5 = 0;
    uint32_t r3_psq_tmp_6 = 0;
    uint32_t r3_psq_tmp_7 = 0;
    uint32_t r4_psq_tmp_0 = 0;
    uint32_t r4_psq_tmp_1 = 0;
    uint32_t r4_psq_tmp_2 = 0;
    uint32_t r4_psq_tmp_3 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_psq_tmp_0 = 0;
    uint32_t r5_psq_tmp_1 = 0;
    uint32_t r5_psq_tmp_2 = 0;
    uint32_t r5_psq_tmp_3 = 0;
    uint32_t r5_psq_tmp_4 = 0;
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
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    [[maybe_unused]] uint32_t mkw_gqr0 = ctx->gqr[0];

    goto loc_8016C7F0;

loc_8016C7F0:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    r5 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    MemoryInline::FlatWriteRam32((r1 + 76), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 72), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead8((r4 + 64));
    MemoryInline::FlatWriteRam32((r1 + 48), r5);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
}

loc_8016C81C:
{
    MemoryInline::FlatWriteRam32((r1 + 56), r5);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016CD60;
    }
}

loc_8016C824:
{
    r5 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r5 + -168);
    r5_addr_1 = (r5 + r0);
    r5 = MemoryInline::FlatRead32(r5_addr_1);
    ctr = r5;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8016C83Cu:
        goto loc_8016C83C;
        break;
    case 0x8016C840u:
        goto loc_8016C840;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[3] = f3;
        ctx->fpr[4] = f4;
        ctx->fpr[5] = f5;
        ctx->fpr[6] = f6;
        ctx->fpr[8] = f8;
        ctx->fpr[9] = f9;
        ctx->fpr[10] = f10;
        ctx->fpr[11] = f11;
        ctx->fpr[12] = f12;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8016C83C:
{
    goto loc_8016CD60;
}

loc_8016C840:
{
    r0 = MemoryInline::FlatRead16((r4 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = (0 - r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1532));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28532));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016C870:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C884;
    }
}

loc_8016C874:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016C87C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C890;
    }
}

loc_8016C880:
{
    goto loc_8016C894;
}

loc_8016C884:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016C888:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016C890;
    }
}

loc_8016C88C:
{
    goto loc_8016C894;
}

loc_8016C890:
{
    f4.d = f1.d;
}

loc_8016C894:
{
    MemoryInline::FlatWriteFloat32((r3 + 1468), f4.d);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = MemoryInline::FlatRead16((r4 + 6));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1540));
    r0 = (0 - r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28532));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 56));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016C8C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C8DC;
    }
}

loc_8016C8CC:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016C8D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C8E8;
    }
}

loc_8016C8D8:
{
    goto loc_8016C8EC;
}

loc_8016C8DC:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016C8E0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016C8E8;
    }
}

loc_8016C8E4:
{
    goto loc_8016C8EC;
}

loc_8016C8E8:
{
    f4.d = f1.d;
}

loc_8016C8EC:
{
    MemoryInline::FlatWriteFloat32((r3 + 1472), f4.d);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = MemoryInline::FlatRead16((r4 + 4));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1536));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28532));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016C91C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C930;
    }
}

loc_8016C920:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016C928:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C93C;
    }
}

loc_8016C92C:
{
    goto loc_8016C940;
}

loc_8016C930:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016C934:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016C93C;
    }
}

loc_8016C938:
{
    goto loc_8016C940;
}

loc_8016C93C:
{
    f4.d = f1.d;
}

loc_8016C940:
{
    r6 = MemoryInline::FlatRead32((r3 + 12));
    r4 = (r30 + 12);
    r5 = MemoryInline::FlatRead32((r3 + 16));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    MemoryInline::FlatWriteFloat32((r3 + 1476), f4.d);
    r3 = r30;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1468));
    MemoryInline::FlatWriteRam32((r1 + 20), r6);
    MemoryInline::FlatWriteRam32((r1 + 24), r5);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016C460u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1472));
    r3 = r30;
    r4 = (r30 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016C460u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1476));
    r3 = r30;
    r4 = (r30 + 20);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016C460u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r30 + 20));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 16));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 20));
    f1.d = PpcFmulsInline(f5.d, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 24), f6.d);
    f0.d = PpcFmulsInline(f4.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f5.d);
    f2.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r3 = r30;
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    ctx->lr = 0x8016CA10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016C520u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    ctx->lr = 0x8016CA18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016C6C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 40), 0, 25u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r31 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016CA44;
    }
}

loc_8016CA24:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r31 + 40));
}

loc_8016CA2C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(1))) {
        goto loc_8016CA44;
    }
}

loc_8016CA30:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r31 + 64));
}

loc_8016CA38:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_8016CA68;
    }
}

loc_8016CA3C:
{
}

loc_8016CA40:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(5))) {
        goto loc_8016CA68;
    }
}

loc_8016CA44:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r31 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
}

loc_8016CA4C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016CD60;
    }
}

loc_8016CA50:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r31 + 64));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_8016CA58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016CD60;
    }
}

loc_8016CA5C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r31 + 54));
    r0 = (r0 & 64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016CA64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016CD60;
    }
}

loc_8016CA68:
{
}

loc_8016CA6C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(1))) {
        goto loc_8016CB78;
    }
}

loc_8016CA70:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r31 + 42));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = (0 - r0);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1544));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 56));
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28528));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016CAA0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CAB4;
    }
}

loc_8016CAA4:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CAAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CAC0;
    }
}

loc_8016CAB0:
{
    goto loc_8016CAC4;
}

loc_8016CAB4:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CAB8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CAC0;
    }
}

loc_8016CABC:
{
    goto loc_8016CAC4;
}

loc_8016CAC0:
{
    f4.d = f1.d;
}

loc_8016CAC4:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f4.d);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r31 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1552));
    r0 = (0 - r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28528));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016CAF8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CB0C;
    }
}

loc_8016CAFC:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CB04:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CB18;
    }
}

loc_8016CB08:
{
    goto loc_8016CB1C;
}

loc_8016CB0C:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CB10:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CB18;
    }
}

loc_8016CB14:
{
    goto loc_8016CB1C;
}

loc_8016CB18:
{
    f4.d = f1.d;
}

loc_8016CB1C:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f4.d);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r31 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1548));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 56));
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28528));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016CB4C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CB60;
    }
}

loc_8016CB50:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CB58:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CB6C;
    }
}

loc_8016CB5C:
{
    goto loc_8016CB70;
}

loc_8016CB60:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CB64:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CB6C;
    }
}

loc_8016CB68:
{
    goto loc_8016CB70;
}

loc_8016CB6C:
{
    f4.d = f1.d;
}

loc_8016CB70:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f4.d);
    goto loc_8016CC7C;
}

loc_8016CB78:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r31 + 42));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = (0 - r0);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1544));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28528));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016CBA8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CBBC;
    }
}

loc_8016CBAC:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CBB4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CBC8;
    }
}

loc_8016CBB8:
{
    goto loc_8016CBCC;
}

loc_8016CBBC:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CBC0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CBC8;
    }
}

loc_8016CBC4:
{
    goto loc_8016CBCC;
}

loc_8016CBC8:
{
    f4.d = f1.d;
}

loc_8016CBCC:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f4.d);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r31 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1552));
    r0 = (0 - r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28528));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 56));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016CC00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CC14;
    }
}

loc_8016CC04:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CC0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CC20;
    }
}

loc_8016CC10:
{
    goto loc_8016CC24;
}

loc_8016CC14:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CC18:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CC20;
    }
}

loc_8016CC1C:
{
    goto loc_8016CC24;
}

loc_8016CC20:
{
    f4.d = f1.d;
}

loc_8016CC24:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f4.d);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r31 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 1548));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f4.d = MemoryInline::FlatReadFloat32((r13 + -28528));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016CC54:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CC68;
    }
}

loc_8016CC58:
{
    f4.d = (-(f4.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CC60:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016CC74;
    }
}

loc_8016CC64:
{
    goto loc_8016CC78;
}

loc_8016CC68:
{
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8016CC6C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016CC74;
    }
}

loc_8016CC70:
{
    goto loc_8016CC78;
}

loc_8016CC74:
{
    f4.d = f1.d;
}

loc_8016CC78:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f4.d);
}

loc_8016CC7C:
{
    r0 = MemoryInline::FlatRead8((r30 + 1610));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016CC84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016CC9C;
    }
}

loc_8016CC88:
{
    r4 = (r1 + 32);
    r3 = 0x803B0000u;
    r5 = r4;
    r3 = (r3 + 2584);
    // inline leaf 0x800E6EC0 (21 guest instruction(s))
    // psq_load w=0 quant=0 (using PPC_PsqL)
    PpcSetPairedFprInline(f0, PPC_PsqLStackInline<0u, 0u>(ctx, r4));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    PpcSetPairedFprInline(f2, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3));
    // psq_load w=1 quant=0 (using PPC_PsqL)
    r4_psq_tmp_1 = (r4 + 8);
    PpcSetPairedFprInline(f1, PPC_PsqLStackInline<1u, 0u>(ctx, r4_psq_tmp_1));
    PpcSetPairedFprInline(f4, PPC_PsMulInline(f2.d, f0.d));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_1 = (r3 + 8);
    PpcSetPairedFprInline(f3, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_1));
    PpcSetPairedFprInline(f5, PPC_PsMaddInline(f3.d, f1.d, f4.d));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_2 = (r3 + 16);
    PpcSetPairedFprInline(f8, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_2));
    PpcSetPairedFprInline(f6, PPC_PsSum0Inline(f5.d, f5.d, PPC_PsFromScalarInline(f6.d)));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_3 = (r3 + 24);
    PpcSetPairedFprInline(f9, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_3));
    PpcSetPairedFprInline(f10, PPC_PsMulInline(f8.d, f0.d));
    // psq_store w=1 quant=0 (using PPC_PsqSt)
    PPC_PsqStStackInline<1u, 0u>(ctx, r5, f6.d);
    PpcSetPairedFprInline(f11, PPC_PsMaddInline(f9.d, f1.d, f10.d));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_4 = (r3 + 32);
    PpcSetPairedFprInline(f2, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_4));
    PpcSetPairedFprInline(f12, PPC_PsSum0Inline(f11.d, f11.d, PPC_PsFromScalarInline(f12.d)));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3_psq_tmp_5 = (r3 + 40);
    PpcSetPairedFprInline(f3, PPC_PsqLGqrInline<0u, 0u>(ctx, mkw_gqr0, r3_psq_tmp_5));
    PpcSetPairedFprInline(f4, PPC_PsMulInline(f2.d, f0.d));
    // psq_store w=1 quant=0 (using PPC_PsqSt)
    r5_psq_tmp_1 = (r5 + 4);
    PPC_PsqStStackInline<1u, 0u>(ctx, r5_psq_tmp_1, f12.d);
    PpcSetPairedFprInline(f5, PPC_PsMaddInline(f3.d, f1.d, f4.d));
    PpcSetPairedFprInline(f6, PPC_PsSum0Inline(f5.d, f5.d, f6.d));
    // psq_store w=1 quant=0 (using PPC_PsqSt)
    r5_psq_tmp_2 = (r5 + 8);
    PPC_PsqStStackInline<1u, 0u>(ctx, r5_psq_tmp_2, f6.d);
    // end of inlined leaf 0x800E6EC0
    f0.d = PPC_PsToScalarInline(f0.d);
    f2.d = PPC_PsToScalarInline(f2.d);
    f3.d = PPC_PsToScalarInline(f3.d);
    f4.d = PPC_PsToScalarInline(f4.d);
    f5.d = PPC_PsToScalarInline(f5.d);
    f6.d = PPC_PsToScalarInline(f6.d);
    f8.d = PPC_PsToScalarInline(f8.d);
    f9.d = PPC_PsToScalarInline(f9.d);
    f10.d = PPC_PsToScalarInline(f10.d);
    f11.d = PPC_PsToScalarInline(f11.d);
    f12.d = PPC_PsToScalarInline(f12.d);
}

loc_8016CC9C:
{
    r6 = MemoryInline::FlatRead32((r30 + 104));
    r3 = r30;
    r5 = MemoryInline::FlatRead32((r30 + 108));
    r4 = (r30 + 104);
    r0 = MemoryInline::FlatRead32((r30 + 112));
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 32));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016C460u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 36));
    r3 = r30;
    r4 = (r30 + 108);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016C460u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 40));
    r3 = r30;
    r4 = (r30 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016C460u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 104));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    f1.d = PpcFmulsInline(f1.d, f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r30 + 112));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f2.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 104));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 112));
    f1.d = PpcFmulsInline(f5.d, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 116), f6.d);
    f0.d = PpcFmulsInline(f4.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f5.d);
    f2.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 120), f0.d);
}

loc_8016CD60:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    r31 = MemoryInline::FlatRead32((r1 + 76));
    r30 = MemoryInline::FlatRead32((r1 + 72));
    ctx->lr = r0;
    r1 = (r1 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0003FFF gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0xE0001FFF fpr_write=0xE0001FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8016C7F0 func_8016C7F0 preserves=true fpr_mask=0x00000000
