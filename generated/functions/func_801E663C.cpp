#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E663C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E663C;

loc_801E663C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6640:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6774;
    }
}

loc_801E6644:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E6650;
    }
}

loc_801E6648:
{
    r6 = 0;
    goto loc_801E6750;
}

loc_801E6650:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E6660:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6668:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E667C;
    }
}

loc_801E666C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6674:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E667C;
    }
}

loc_801E6678:
{
    goto loc_801E6750;
}

loc_801E667C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6684:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6698;
    }
}

loc_801E6688:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6690:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6698;
    }
}

loc_801E6694:
{
    goto loc_801E6750;
}

loc_801E6698:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E66A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E66B4;
    }
}

loc_801E66A4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E66AC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E66B4;
    }
}

loc_801E66B0:
{
    goto loc_801E6750;
}

loc_801E66B4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E66BC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E66D0;
    }
}

loc_801E66C0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E66C8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E66D0;
    }
}

loc_801E66CC:
{
    goto loc_801E6750;
}

loc_801E66D0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E66D8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E66EC;
    }
}

loc_801E66DC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E66E4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E66EC;
    }
}

loc_801E66E8:
{
    goto loc_801E6750;
}

loc_801E66EC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E66F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6708;
    }
}

loc_801E66F8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6700:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6708;
    }
}

loc_801E6704:
{
    goto loc_801E6750;
}

loc_801E6708:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6710:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6724;
    }
}

loc_801E6714:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E671C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6724;
    }
}

loc_801E6720:
{
    goto loc_801E6750;
}

loc_801E6724:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E672C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6740;
    }
}

loc_801E6730:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6738:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6740;
    }
}

loc_801E673C:
{
    goto loc_801E6750;
}

loc_801E6740:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E6660;
    }
}

loc_801E674C:
{
    r6 = 0;
}

loc_801E6750:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E6754:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6764;
    }
}

loc_801E6758:
{
    r4 = 1;
    r5 = 0;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6764:
{
    r6 = r4;
    r4 = 1;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6774:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E677C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E678C;
    }
}

loc_801E6780:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6784:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E679C;
    }
}

loc_801E6788:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E678C:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 1;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E679C:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 1;
    r5 = 0;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E663C func_801E663C preserves=true fpr_mask=0x00000000
