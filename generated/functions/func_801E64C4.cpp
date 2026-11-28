#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E64C4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E64C4;

loc_801E64C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E64C8:
{
    r8 = r5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6600;
    }
}

loc_801E64D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E64DC;
    }
}

loc_801E64D4:
{
    r6 = 0;
    goto loc_801E65DC;
}

loc_801E64DC:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r7 = 0;
    ctr = r0;
}

loc_801E64EC:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E64F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6508;
    }
}

loc_801E64F8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6500:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6508;
    }
}

loc_801E6504:
{
    goto loc_801E65DC;
}

loc_801E6508:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6510:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6524;
    }
}

loc_801E6514:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E651C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6524;
    }
}

loc_801E6520:
{
    goto loc_801E65DC;
}

loc_801E6524:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E652C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6540;
    }
}

loc_801E6530:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6538:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6540;
    }
}

loc_801E653C:
{
    goto loc_801E65DC;
}

loc_801E6540:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6548:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E655C;
    }
}

loc_801E654C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6554:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E655C;
    }
}

loc_801E6558:
{
    goto loc_801E65DC;
}

loc_801E655C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6564:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6578;
    }
}

loc_801E6568:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6570:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6578;
    }
}

loc_801E6574:
{
    goto loc_801E65DC;
}

loc_801E6578:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6580:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6594;
    }
}

loc_801E6584:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E658C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6594;
    }
}

loc_801E6590:
{
    goto loc_801E65DC;
}

loc_801E6594:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E659C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E65B0;
    }
}

loc_801E65A0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E65A8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E65B0;
    }
}

loc_801E65AC:
{
    goto loc_801E65DC;
}

loc_801E65B0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E65B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E65CC;
    }
}

loc_801E65BC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E65C4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E65CC;
    }
}

loc_801E65C8:
{
    goto loc_801E65DC;
}

loc_801E65CC:
{
    r6 = (r6 + 48);
    r7 = (r7 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E64EC;
    }
}

loc_801E65D8:
{
    r6 = 0;
}

loc_801E65DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E65E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E65F0;
    }
}

loc_801E65E4:
{
    r5 = r4;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E65F0:
{
    r5 = r4;
    r6 = r8;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6600:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E6608:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6618;
    }
}

loc_801E660C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6610:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6628;
    }
}

loc_801E6614:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6618:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r5 = r4;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6628:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r5 = r4;
    r4 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E64C4 func_801E64C4 preserves=true fpr_mask=0x00000000
