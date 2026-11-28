#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8012F950(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r5_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8012F950;

loc_8012F950:
{
    r5 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r5 = (r5 + 17040);
}

loc_8012F960:
{
    r5_addr_0 = (r5 + r0);
    r6 = MemoryInline::FlatRead32(r5_addr_0);
    r5 = 0;
    MemoryInline::FlatWrite8((r6 + 2373), static_cast<uint8_t>(r5));
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8012FA00;
    }
}

loc_8012F970:
{
    MemoryInline::FlatWrite16((r6 + 2370), static_cast<uint16_t>(r5));
    r4 = MemoryInline::FlatRead8((r6 + 2367));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r6 + 2367), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + 2375));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8012F9D4;
    }
}

loc_8012F98C:
{
    r0 = MemoryInline::FlatRead8((r6 + 2981));
}

loc_8012F994:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(4))) {
        goto loc_8012F99C;
    }
}

loc_8012F998:
{
    MemoryInline::FlatWrite8((r6 + 2367), static_cast<uint8_t>(r5));
}

loc_8012F99C:
{
    r0 = MemoryInline::FlatRead8((r6 + 2981));
}

loc_8012F9A4:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(12))) {
        goto loc_8012F9B8;
    }
}

loc_8012F9A8:
{
    r0 = 5500;
    MemoryInline::FlatWrite16((r6 + 2370), static_cast<uint16_t>(r0));
    r0 = 0;
    MemoryInline::FlatWrite8((r6 + 2367), static_cast<uint8_t>(r0));
}

loc_8012F9B8:
{
    r0 = MemoryInline::FlatRead8((r6 + 2981));
}

loc_8012F9C0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(14))) {
        goto loc_8012F9D4;
    }
}

loc_8012F9C4:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r6 + 2375), static_cast<uint8_t>(r0));
    r0 = 0;
    MemoryInline::FlatWrite8((r6 + 2367), static_cast<uint8_t>(r0));
}

loc_8012F9D4:
{
    r0 = MemoryInline::FlatRead8((r6 + 2375));
}

loc_8012F9DC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_8012FA14;
    }
}

loc_8012F9E0:
{
    r0 = MemoryInline::FlatRead8((r6 + 2981));
}

loc_8012F9E8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(26))) {
        goto loc_8012FA14;
    }
}

loc_8012F9EC:
{
    r0 = 5;
    MemoryInline::FlatWrite8((r6 + 2375), static_cast<uint8_t>(r0));
    r0 = 0;
    MemoryInline::FlatWrite8((r6 + 2367), static_cast<uint8_t>(r0));
    goto loc_8012FA14;
}

loc_8012FA00:
{
    r0 = 1000;
    MemoryInline::FlatWrite16((r6 + 2370), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead8((r6 + 2367));
    r0 = (r4 + 4);
    MemoryInline::FlatWrite8((r6 + 2367), static_cast<uint8_t>(r0));
}

loc_8012FA14:
{
    r0 = MemoryInline::FlatRead8((r6 + 2367));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(100));
}

loc_8012FA1C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_8012FA20:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x8012F5C0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8012F950 func_8012F950 preserves=true fpr_mask=0x00000000
