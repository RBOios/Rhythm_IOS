#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80122790(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80122790;

loc_80122790:
{
    MemoryInline::FlatWriteRam32((r1 + -800), r1);
    r1 = (r1 + -800);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 804), r0);
    MemoryInline::FlatWriteRam32((r1 + 796), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 792), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 788), r29);
    r29 = MemoryInline::FlatRead32((r2 + -328));
    ctx->lr = 0x801227B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80124570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801227BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801227CC;
    }
}

loc_801227C0:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DF0F0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    goto loc_801227D4;
}

loc_801227CC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DF0F0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
}

loc_801227D4:
{
    ctx->lr = 0x801227D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80124B30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r0 = (r3 + -4);
}

loc_801227E4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_80122920;
    }
}

loc_801227E8:
{
}

loc_801227EC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(2))) {
        goto loc_80122888;
    }
}

loc_801227F0:
{
    r3 = 0x802E0000u;
    r0 = 31;
    r3 = (r3 + -3984);
    r5 = (r1 + 516);
    r4 = (r3 + -4);
    r6 = 0;
    ctr = r0;
    // nop
}

loc_80122810:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32((r5 + 4), r3);
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80122810;
    }
}

loc_80122824:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r5 + 4), r0);
    goto loc_80122870;
}

loc_80122830:
{
    r0 = (r6 & 255);
    r3 = (r1 + 520);
    r4 = (r0 * 12);
    r3 = (r3 + r4);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_80122848:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8012286C;
    }
}

loc_8012284C:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_80122854:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80122864;
    }
}

loc_80122858:
{
    r3 = (r1 + 528);
    r3_addr_0 = (r3 + r4);
    r31 = MemoryInline::FlatRead32(r3_addr_0);
    goto loc_801229B4;
}

loc_80122864:
{
    r6 = (r6 + 1);
    goto loc_80122870;
}

loc_8012286C:
{
    r6 = (r6 + 7);
}

loc_80122870:
{
    r0 = (r6 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(21));
}

loc_80122878:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80122830;
    }
}

loc_8012287C:
{
    r31 = 0x802E0000u;
    r31 = (r31 + -4040);
    goto loc_801229B4;
}

loc_80122888:
{
    r3 = 0x802E0000u;
    r0 = 31;
    r3 = (r3 + -3984);
    r5 = (r1 + 264);
    r4 = (r3 + -4);
    r6 = 0;
    ctr = r0;
    // nop
}

loc_801228A8:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32((r5 + 4), r3);
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801228A8;
    }
}

loc_801228BC:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r5 + 4), r0);
    goto loc_80122908;
}

loc_801228C8:
{
    r0 = (r6 & 255);
    r3 = (r1 + 268);
    r4 = (r0 * 12);
    r3 = (r3 + r4);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801228E0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_80122904;
    }
}

loc_801228E4:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_801228EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801228FC;
    }
}

loc_801228F0:
{
    r3 = (r1 + 276);
    r3_addr_2 = (r3 + r4);
    r31 = MemoryInline::FlatRead32(r3_addr_2);
    goto loc_801229B4;
}

loc_801228FC:
{
    r6 = (r6 + 1);
    goto loc_80122908;
}

loc_80122904:
{
    r6 = (r6 + 7);
}

loc_80122908:
{
    r0 = (r6 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(21));
}

loc_80122910:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801228C8;
    }
}

loc_80122914:
{
    r31 = 0x802E0000u;
    r31 = (r31 + -4040);
    goto loc_801229B4;
}

loc_80122920:
{
    r3 = 0x802E0000u;
    r0 = 31;
    r3 = (r3 + -3984);
    r5 = (r1 + 12);
    r4 = (r3 + -4);
    r6 = 0;
    ctr = r0;
    // nop
}

loc_80122940:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32((r5 + 4), r3);
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r5 = (r5 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80122940;
    }
}

loc_80122954:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r5 + 4), r0);
    goto loc_801229A0;
}

loc_80122960:
{
    r0 = (r6 & 255);
    r3 = (r1 + 16);
    r4 = (r0 * 12);
    r3 = (r3 + r4);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_80122978:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_8012299C;
    }
}

loc_8012297C:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_80122984:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80122994;
    }
}

loc_80122988:
{
    r3 = (r1 + 24);
    r3_addr_3 = (r3 + r4);
    r31 = MemoryInline::FlatRead32(r3_addr_3);
    goto loc_801229B4;
}

loc_80122994:
{
    r6 = (r6 + 1);
    goto loc_801229A0;
}

loc_8012299C:
{
    r6 = (r6 + 7);
}

loc_801229A0:
{
    r0 = (r6 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(21));
}

loc_801229A8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80122960;
    }
}

loc_801229AC:
{
    r31 = 0x802E0000u;
    r31 = (r31 + -4040);
}

loc_801229B4:
{
    ctx->lr = 0x801229B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80124570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_801229C0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801229CC;
    }
}

loc_801229C4:
{
    r5 = MemoryInline::FlatRead32((r31 + 4));
    goto loc_801229D8;
}

loc_801229CC:
{
    ctx->lr = 0x801229D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80124570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & 1020);
    r31_addr_1 = (r31 + r0);
    r5 = MemoryInline::FlatRead32(r31_addr_1);
}

loc_801229D8:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r3 = (r1 + 12);
    r4 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 12), r29);
    ctx->lr = 0x801229ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DE620u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 804));
    r31 = MemoryInline::FlatRead32((r1 + 796));
    r30 = MemoryInline::FlatRead32((r1 + 792));
    r29 = MemoryInline::FlatRead32((r1 + 788));
    ctx->lr = r0;
    r1 = (r1 + 800);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80122790 func_80122790 preserves=true fpr_mask=0x00000000
