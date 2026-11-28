#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80019E4C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80019E4C;

loc_80019E4C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 52));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80019E6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80019F54;
    }
}

loc_80019E70:
{
    r0 = MemoryInline::FlatRead32((r3 + 64));
}

loc_80019E78:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_80019F38;
    }
}

loc_80019E7C:
{
    r0 = MemoryInline::FlatRead32((r3 + 68));
}

loc_80019E84:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_80019F38;
    }
}

loc_80019E88:
{
    r3 = MemoryInline::FlatRead32((r3 + 1568));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    r4 = 131072;
    r0 = (r4 + -31073);
}

loc_80019E9C:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r0))) {
        goto loc_80019ECC;
    }
}

loc_80019EA0:
{
    r0 = MemoryInline::FlatRead8((r30 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80019EA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80019EC0;
    }
}

loc_80019EAC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 1209;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31032));
    r5 = 0;
    ctx->lr = 0x80019EC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80019EC0:
{
    r3 = MemoryInline::FlatRead32((r30 + 1568));
    r4 = 1;
    ctx->lr = 0x80019ECCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800839C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_80019ECC:
{
    r3 = MemoryInline::FlatRead32((r30 + 64));
    r0 = (r3 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80019ED4:
{
    MemoryInline::FlatWrite32((r30 + 64), r0);
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(0))) {
        goto loc_80019EE8;
    }
}

loc_80019EDC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 64), r0);
    MemoryInline::FlatWrite8((r30 + 72), static_cast<uint8_t>(r0));
}

loc_80019EE8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 68), r0);
    r3 = MemoryInline::FlatRead32((r30 + 1572));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r30 + 1568));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r31));
}

loc_80019F08:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80019F38;
    }
}

loc_80019F0C:
{
    r3 = MemoryInline::FlatRead32((r30 + 1568));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    r5 = r3;
    r3 = r30;
    r4 = 1;
    // inline leaf 0x8000A94C (3 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 37), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32((r3 + 40), r5);
    // end of inlined leaf 0x8000A94C
    r3 = MemoryInline::FlatRead32((r30 + 1568));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r30 + 1572));
    ctx->lr = 0x80019F38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800838BCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
}

loc_80019F38:
{
    r3 = MemoryInline::FlatRead32((r30 + 68));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r30 + 68), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80019F48:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80019F54;
    }
}

loc_80019F4C:
{
    r0 = 4;
    MemoryInline::FlatWrite32((r30 + 68), r0);
}

loc_80019F54:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80019E4C func_80019E4C preserves=true fpr_mask=0x00000000
