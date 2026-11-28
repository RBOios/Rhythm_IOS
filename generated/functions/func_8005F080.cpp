#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005F080(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8005F080;

loc_8005F080:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (r4 & 255);
}

loc_8005F090:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWrite8((r3 + 130), static_cast<uint8_t>(r4));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8005F0C0;
    }
}

loc_8005F0A0:
{
    r6 = MemoryInline::FlatRead32((r13 + -27440));
    r5 = 3;
    r4 = (r6 + -3);
    r0 = (3 - r6);
    r0 = ~(r4 | r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r7 = (r5 & ~r0);
    goto loc_8005F0C4;
}

loc_8005F0C0:
{
    r7 = 3;
}

loc_8005F0C4:
{
    r5 = (r7 * 100);
    r6 = MemoryInline::FlatRead32((r3 + 124));
    r0 = MemoryInline::FlatRead8((r31 + 130));
    r4 = 32;
    MemoryInline::FlatWrite32((r3 + 132), r7);
    r5 = (r6 + r5);
    r5 = (r5 + 144);
    MemoryInline::FlatWrite32((r3 + 136), r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005F0E8:
{
    r0 = MemoryInline::FlatRead8((r6 + 1824));
    MemoryInline::FlatWrite8((r3 + 128), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + 1825));
    MemoryInline::FlatWrite8((r3 + 129), static_cast<uint8_t>(r0));
    r3 = r31;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005F104;
    }
}

loc_8005F100:
{
    r4 = 4;
}

loc_8005F104:
{
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    f1.d = MemoryInline::FlatReadFloat32((r2 + -20980));
    r3 = r31;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -20976));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -20972));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -20968));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -20964));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r0 = MemoryInline::FlatRead8((r31 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005F12C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005F13C;
    }
}

loc_8005F130:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 1836), r0);
}

loc_8005F13C:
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
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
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

// RECOMP_GUEST_ABI gpr_read=0x8000205F gpr_write=0x800000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x0000003E fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8005F080 func_8005F080 preserves=true fpr_mask=0x00000000
