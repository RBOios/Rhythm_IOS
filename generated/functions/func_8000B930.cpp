#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8000B930(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8000B930;

loc_8000B930:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(512));
}

loc_8000B93C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8000B970;
    }
}

loc_8000B94C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(513));
}

loc_8000B950:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8000B980;
    }
}

loc_8000B954:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(514));
}

loc_8000B958:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8000B990;
    }
}

loc_8000B95C:
{
}

loc_8000B960:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(515))) {
        goto loc_8000BA0C;
    }
}

loc_8000B964:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(516));
}

loc_8000B968:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8000BA34;
    }
}

loc_8000B96C:
{
    goto loc_8000BA44;
}

loc_8000B970:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    // inline leaf 0x8000C088 (11 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 32));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 36));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x8000C088
    goto loc_8000BA4C;
}

loc_8000B980:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    // inline leaf 0x8000C0B4 (16 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 40));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 44));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 48));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x8000C0B4
    goto loc_8000BA4C;
}

loc_8000B990:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    ctx->lr = 0x8000B99Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8000C15Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 252));
    r0 = MemoryInline::FlatRead32((r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8000B9A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8000B9C0;
    }
}

loc_8000B9AC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 290;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32208));
    r5 = 0;
    ctx->lr = 0x8000B9C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8000B9C0:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    r0 = MemoryInline::FlatRead32((r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8000B9CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8000B9E4;
    }
}

loc_8000B9D0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 291;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32208));
    r5 = 0;
    ctx->lr = 0x8000B9E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8000B9E4:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    r0 = MemoryInline::FlatRead32((r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8000B9F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8000BA4C;
    }
}

loc_8000B9F4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 292;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32208));
    r5 = 0;
    ctx->lr = 0x8000BA08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8000BA4C;
}

loc_8000BA0C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    // inline leaf 0x801EB5C8 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 222));
    // end of inlined leaf 0x801EB5C8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8000BA18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8000BA28;
    }
}

loc_8000BA1C:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_8000BA4C;
}

loc_8000BA28:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_8000BA4C;
}

loc_8000BA34:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 52));
    // inline leaf 0x8000C0F4 (11 guest instruction(s))
    r4 = MemoryInline::FlatRead32((r3 + 52));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 76));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x8000C0F4
    goto loc_8000BA4C;
}

loc_8000BA44:
{
    ctx->lr = 0x8000BA48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x8008D268u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8000BA50;
}

loc_8000BA4C:
{
    r3 = 0;
}

loc_8000BA50:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8000B930 func_8000B930 preserves=true fpr_mask=0x00000000
