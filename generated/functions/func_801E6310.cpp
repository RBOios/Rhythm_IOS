#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6310(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6310;

loc_801E6310:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E6314:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6468;
    }
}

loc_801E6318:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E6324;
    }
}

loc_801E631C:
{
    r8 = 0;
    goto loc_801E6424;
}

loc_801E6324:
{
    r0 = 4;
    r8 = (r3 + 11492);
    r7 = 0;
    ctr = r0;
}

loc_801E6334:
{
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E633C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6350;
    }
}

loc_801E6340:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E6348:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E6350;
    }
}

loc_801E634C:
{
    goto loc_801E6424;
}

loc_801E6350:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E6358:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E636C;
    }
}

loc_801E635C:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E6364:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E636C;
    }
}

loc_801E6368:
{
    goto loc_801E6424;
}

loc_801E636C:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E6374:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6388;
    }
}

loc_801E6378:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E6380:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E6388;
    }
}

loc_801E6384:
{
    goto loc_801E6424;
}

loc_801E6388:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E6390:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E63A4;
    }
}

loc_801E6394:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E639C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E63A4;
    }
}

loc_801E63A0:
{
    goto loc_801E6424;
}

loc_801E63A4:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E63AC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E63C0;
    }
}

loc_801E63B0:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E63B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E63C0;
    }
}

loc_801E63BC:
{
    goto loc_801E6424;
}

loc_801E63C0:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E63C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E63DC;
    }
}

loc_801E63CC:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E63D4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E63DC;
    }
}

loc_801E63D8:
{
    goto loc_801E6424;
}

loc_801E63DC:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E63E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E63F8;
    }
}

loc_801E63E8:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E63F0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E63F8;
    }
}

loc_801E63F4:
{
    goto loc_801E6424;
}

loc_801E63F8:
{
    r8 = (r8 + 48);
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801E6400:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6414;
    }
}

loc_801E6404:
{
    r0 = MemoryInline::FlatRead32((r8 + 32));
}

loc_801E640C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r6))) {
        goto loc_801E6414;
    }
}

loc_801E6410:
{
    goto loc_801E6424;
}

loc_801E6414:
{
    r8 = (r8 + 48);
    r7 = (r7 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E6334;
    }
}

loc_801E6420:
{
    r8 = 0;
}

loc_801E6424:
{
}

loc_801E6428:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801E644C;
    }
}

loc_801E642C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6430:
{
    r4 = 5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6440;
    }
}

loc_801E6438:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    goto loc_801E6444;
}

loc_801E6440:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E6444:
{
    r6 = r8;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E644C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6450:
{
    r4 = 5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6460;
    }
}

loc_801E6458:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    goto loc_801E6464;
}

loc_801E6460:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E6464:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6468:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
}

loc_801E6470:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_801E6480;
    }
}

loc_801E6474:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6478:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E64A0;
    }
}

loc_801E647C:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6480:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6484:
{
    r4 = 5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6494;
    }
}

loc_801E648C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    goto loc_801E6498;
}

loc_801E6494:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E6498:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E64A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E64A4:
{
    r4 = 5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E64B4;
    }
}

loc_801E64AC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    goto loc_801E64B8;
}

loc_801E64B4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E64B8:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E6310 func_801E6310 preserves=true fpr_mask=0x00000000
