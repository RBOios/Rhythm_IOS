#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BF8EC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_addc_right_0 = 0;
    uint32_t r0_addc_right_1 = 0;
    uint32_t r0_addc_right_2 = 0;
    uint32_t r0_adde_left_0 = 0;
    uint32_t r0_adde_left_1 = 0;
    uint32_t r0_adde_left_2 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r1_psq_tmp_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800BF8EC;

loc_800BF8EC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    r0 = MemoryInline::FlatRead32((r3 + 56));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -6332));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(25));
}

loc_800BF90C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BF924;
    }
}

loc_800BF910:
{
    r3 = 0x803D0000u;
    r4 = 15;
    r3 = (r3 + 7072);
    // inline leaf 0x801DA7D8 (23 guest instruction(s))
    r5 = -1293680640;
    r11 = MemoryInline::FlatRead32((r3 + 12));
    r8 = (r5 + -11215);
    r10 = MemoryInline::FlatRead32((r3 + 8));
    r5 = 5308416;
    r6 = 1761804288;
    r0 = (r5 + -28995);
    r7 = (static_cast<uint32_t>((static_cast<uint64_t>(r11) * static_cast<uint64_t>(r8)) >> 32));
    r9 = (r6 + 31154);
    r6 = 0;
    r5 = (r10 * r8);
    r8 = (r11 * r8);
    r7 = (r7 + r5);
    r0_addc_right_0 = r0;
    r0 = (r8 + r0_addc_right_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r8)) + static_cast<uint64_t>(static_cast<uint32_t>(r0_addc_right_0)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    r5 = (r11 * r9);
    r0 = (r7 + r5);
    r0_adde_left_0 = r0;
    r0_ca_0 = (xer >> 29) & 1u;
    r0 = (r0_adde_left_0 + r6);
    r0 = (r0 + r0_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_adde_left_0)) + static_cast<uint64_t>(static_cast<uint32_t>(r6)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r4)) >> 32));
    r3 = (r6 * r4);
    r3 = (r0 + r3);
    // end of inlined leaf 0x801DA7D8
    goto loc_800BF938;
}

loc_800BF924:
{
    r3 = 0x802B0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_1 & -32);
    r3 = (r3 + 6056);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 8));
}

loc_800BF938:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(8));
}

loc_800BF93C:
{
    if (((cr & 0x08000000u) != 0)) {
        goto loc_800BF9F4;
    }
}

loc_800BF940:
{
    r5 = (r3 + -7);
    r8 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800BF94C:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_800BF9E0;
    }
}

loc_800BF950:
{
}

loc_800BF954:
{
    r6 = (r3 + -15);
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(8))) {
        goto loc_800BF9C0;
    }
}

loc_800BF95C:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_800BF978;
    }
}

loc_800BF964:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_800BF970:
{
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(r0))) {
        goto loc_800BF978;
    }
}

loc_800BF974:
{
    r7 = 1;
}

loc_800BF978:
{
}

loc_800BF97C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800BF9C0;
    }
}

loc_800BF980:
{
    r0 = (r6 + 7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6192));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_3 & 536870911);
    ctr = r0;
}

loc_800BF994:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_800BF9C0;
    }
}

loc_800BF998:
{
    f31.d = PpcFmulsInline(f31.d, f0.d);
    r8 = (r8 + 8);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800BF998;
    }
}

loc_800BF9C0:
{
    r3 = (r3 + -7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6192));
    r0 = (r3 - r8);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r3));
}

loc_800BF9D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800BF9E0;
    }
}

loc_800BF9D8:
{
    f31.d = PpcFmulsInline(f31.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800BF9D8;
    }
}

loc_800BF9E0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6332));
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    ctx->lr = 0x800BF9F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E2AD4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800BFA94;
}

loc_800BF9F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800BF9F8:
{
    r7 = 0;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800BFA88;
    }
}

loc_800BFA00:
{
    r5 = (r3 + -8);
    if (((cr & 0x04000000u) == 0)) {
        goto loc_800BFA6C;
    }
}

loc_800BFA08:
{
    r6 = 0;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BFA24;
    }
}

loc_800BFA10:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_800BFA1C:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_800BFA24;
    }
}

loc_800BFA20:
{
    r6 = 1;
}

loc_800BFA24:
{
}

loc_800BFA28:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800BFA6C;
    }
}

loc_800BFA2C:
{
    r0 = (r5 + 7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6192));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_6 & 536870911);
    ctr = r0;
}

loc_800BFA40:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_800BFA6C;
    }
}

loc_800BFA44:
{
    f31.d = PpcFmulsInline(f31.d, f0.d);
    r7 = (r7 + 8);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800BFA44;
    }
}

loc_800BFA6C:
{
    r0 = (r3 - r7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6192));
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r3));
}

loc_800BFA7C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800BFA88;
    }
}

loc_800BFA80:
{
    f31.d = PpcFmulsInline(f31.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800BFA80;
    }
}

loc_800BFA88:
{
    f1.d = f31.d;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    ctx->lr = 0x800BFA94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E2AD4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800BFA94:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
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
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800BF8EC func_800BF8EC preserves=false fpr_mask=0x80000000
