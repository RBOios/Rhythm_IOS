#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6924(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801E6924;

loc_801E6924:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E6928:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6A5C;
    }
}

loc_801E692C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E6938;
    }
}

loc_801E6930:
{
    r6 = 0;
    goto loc_801E6A38;
}

loc_801E6938:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r5 = 0;
    ctr = r0;
}

loc_801E6948:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6950:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6964;
    }
}

loc_801E6954:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E695C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6964;
    }
}

loc_801E6960:
{
    goto loc_801E6A38;
}

loc_801E6964:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E696C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6980;
    }
}

loc_801E6970:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6978:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6980;
    }
}

loc_801E697C:
{
    goto loc_801E6A38;
}

loc_801E6980:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6988:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E699C;
    }
}

loc_801E698C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6994:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E699C;
    }
}

loc_801E6998:
{
    goto loc_801E6A38;
}

loc_801E699C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E69A4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E69B8;
    }
}

loc_801E69A8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E69B0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E69B8;
    }
}

loc_801E69B4:
{
    goto loc_801E6A38;
}

loc_801E69B8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E69C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E69D4;
    }
}

loc_801E69C4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E69CC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E69D4;
    }
}

loc_801E69D0:
{
    goto loc_801E6A38;
}

loc_801E69D4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E69DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E69F0;
    }
}

loc_801E69E0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E69E8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E69F0;
    }
}

loc_801E69EC:
{
    goto loc_801E6A38;
}

loc_801E69F0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E69F8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6A0C;
    }
}

loc_801E69FC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6A04:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6A0C;
    }
}

loc_801E6A08:
{
    goto loc_801E6A38;
}

loc_801E6A0C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6A14:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6A28;
    }
}

loc_801E6A18:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6A20:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E6A28;
    }
}

loc_801E6A24:
{
    goto loc_801E6A38;
}

loc_801E6A28:
{
    r6 = (r6 + 48);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E6948;
    }
}

loc_801E6A34:
{
    r6 = 0;
}

loc_801E6A38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E6A3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6A4C;
    }
}

loc_801E6A40:
{
    r4 = 3;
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

loc_801E6A4C:
{
    r6 = r4;
    r4 = 3;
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

loc_801E6A5C:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E6A64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6A74;
    }
}

loc_801E6A68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6A6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6A84;
    }
}

loc_801E6A70:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E6A74:
{
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 3;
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

loc_801E6A84:
{
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 3;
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
// RECOMP_REGISTRATION base 0x801E6924 func_801E6924 preserves=true fpr_mask=0x00000000
