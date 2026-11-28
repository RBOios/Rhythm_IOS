#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002F2B4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8002F2B4;

loc_8002F2B4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 136u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 129u, (r3 + 129));
}

loc_8002F2D0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002F30C;
    }
}

loc_8002F2D4:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 84u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 84u, (r3 + 84));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 88u, (r3 + 88));
        }
    }
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002F2E0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002F398;
    }
}

loc_8002F2E8:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    r4 = -1;
    MemoryInline::FlatWriteFloat32((r3 + 108), f0.d);
    r12 = MemoryInline::ReadResolved32(guest_range_0, 0u, r3);
    r12 = MemoryInline::FlatRead32((r12 + 36));
    ctr = r12;
    ctx->lr = 0x8002F304u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 1;
    goto loc_8002F39C;
}

loc_8002F30C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 130u, (r3 + 130));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002F314:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002F398;
    }
}

loc_8002F318:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 88u, (r3 + 88));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28132));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 84u, (r3 + 84));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8002F32C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002F398;
    }
}

loc_8002F334:
{
    r5 = MemoryInline::ReadResolved32(guest_range_0, 124u, (r3 + 124));
    r0 = MemoryInline::FlatRead8((r5 + 2800));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002F340:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002F390;
    }
}

loc_8002F344:
{
    r4 = MemoryInline::FlatRead32((r13 + -27956));
    r0 = MemoryInline::FlatRead8((r4 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002F350:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002F390;
    }
}

loc_8002F354:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 120u, (r3 + 120));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8002F35C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002F390;
    }
}

loc_8002F360:
{
    r0 = MemoryInline::FlatRead8((r5 + 2798));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002F368:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002F388;
    }
}

loc_8002F36C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 132u, (r3 + 132));
    // inline leaf 0x8002E8F4 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 100));
    // end of inlined leaf 0x8002E8F4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8002F378:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002F388;
    }
}

loc_8002F37C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 120), static_cast<uint8_t>(r0));
    goto loc_8002F390;
}

loc_8002F388:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 120), static_cast<uint8_t>(r0));
}

loc_8002F390:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 130), static_cast<uint8_t>(r0));
}

loc_8002F398:
{
    r3 = 0;
}

loc_8002F39C:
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
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8002F2B4 func_8002F2B4 preserves=true fpr_mask=0x00000000
