#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800226A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800226A0;

loc_800226A0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_800226AC:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 12), 0, 121u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 116u, (r3 + 128), r4);
    MemoryInline::WriteResolved8(guest_range_0, 120u, (r3 + 132), static_cast<uint8_t>(r5));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800226E4;
    }
}

loc_800226D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_800226D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80022724;
    }
}

loc_800226D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_800226DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002274C;
    }
}

loc_800226E0:
{
    goto loc_80022770;
}

loc_800226E4:
{
    r4 = 4;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 12), r4);
    MemoryInline::WriteResolved8(guest_range_0, 32u, (r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = r31;
    r4 = 6;
    // inline leaf 0x801E7C68 (4 guest instruction(s))
    r0 = 1;
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 48), 0, 60u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r3 + 48), r4);
    MemoryInline::WriteResolved8(guest_range_1, 32u, (r3 + 80), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C68
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C84 (2 guest instruction(s))
    MemoryInline::WriteResolved8(guest_range_1, 33u, (r3 + 81), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x801E7C84
    f1.d = f31.d;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -29852));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -29848));
    r3 = r31;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -29844));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -29840));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 40u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 40u, (r3 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 44u, (r3 + 92), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 48u, (r3 + 96), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 52u, (r3 + 100), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_1, 56u, (r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    goto loc_80022770;
}

loc_80022724:
{
    r4 = 6;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 12), r4);
    MemoryInline::WriteResolved8(guest_range_0, 32u, (r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    f2.d = MemoryInline::FlatReadFloat32((r2 + -29836));
    f1.d = f31.d;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -29832));
    r3 = r31;
    f3.d = f2.d;
    f5.d = f4.d;
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    goto loc_80022770;
}

loc_8002274C:
{
    r4 = 20;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 12), r4);
    MemoryInline::WriteResolved8(guest_range_0, 32u, (r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    f1.d = f31.d;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -29852));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -29848));
    r3 = r31;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -29844));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -29840));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
}

loc_80022770:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000003F gpr_write=0x8000001B gpr_return=0x00000018 fpr_read=0x8000003E fpr_write=0x8000003E fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800226A0 func_800226A0 preserves=false fpr_mask=0x80000000
