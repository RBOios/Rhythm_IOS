#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E67B0(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801E67B0;

loc_801E67B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E67B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E68E8;
    }
}

loc_801E67B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E67C4;
    }
}

loc_801E67BC:
{
    r6 = 0;
    goto loc_801E68C4;
}

loc_801E67C4:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E67D4:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E67DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E67F0;
    }
}

loc_801E67E0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E67E8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E67F0;
    }
}

loc_801E67EC:
{
    goto loc_801E68C4;
}

loc_801E67F0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E67F8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E680C;
    }
}

loc_801E67FC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6804:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E680C;
    }
}

loc_801E6808:
{
    goto loc_801E68C4;
}

loc_801E680C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6814:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6828;
    }
}

loc_801E6818:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6820:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6828;
    }
}

loc_801E6824:
{
    goto loc_801E68C4;
}

loc_801E6828:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6830:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6844;
    }
}

loc_801E6834:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E683C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6844;
    }
}

loc_801E6840:
{
    goto loc_801E68C4;
}

loc_801E6844:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E684C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6860;
    }
}

loc_801E6850:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6858:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6860;
    }
}

loc_801E685C:
{
    goto loc_801E68C4;
}

loc_801E6860:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6868:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E687C;
    }
}

loc_801E686C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6874:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E687C;
    }
}

loc_801E6878:
{
    goto loc_801E68C4;
}

loc_801E687C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6884:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6898;
    }
}

loc_801E6888:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6890:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6898;
    }
}

loc_801E6894:
{
    goto loc_801E68C4;
}

loc_801E6898:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E68A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E68B4;
    }
}

loc_801E68A4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E68AC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E68B4;
    }
}

loc_801E68B0:
{
    goto loc_801E68C4;
}

loc_801E68B4:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E67D4;
    }
}

loc_801E68C0:
{
    r6 = 0;
}

loc_801E68C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E68C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E68D8;
    }
}

loc_801E68CC:
{
    r4 = 2;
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

loc_801E68D8:
{
    r6 = r4;
    r4 = 2;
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

loc_801E68E8:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E68F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6900;
    }
}

loc_801E68F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E68F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6910;
    }
}

loc_801E68FC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6900:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 2;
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

loc_801E6910:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 2;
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
// RECOMP_REGISTRATION base 0x801E67B0 func_801E67B0 preserves=true fpr_mask=0x00000000
