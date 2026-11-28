#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8012FA30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mdest_4 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_mrot_4 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8012FA30;

loc_8012FA30:
{
    r5 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r5 = (r5 + 17040);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8012FA40:
{
    r5_addr_0 = (r5 + r0);
    r4 = MemoryInline::FlatRead32(r5_addr_0);
    r6 = 0;
    MemoryInline::FlatWrite8((r4 + 2373), static_cast<uint8_t>(r6));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012FB74;
    }
}

loc_8012FA50:
{
    r9 = r4;
    r10 = 0;
    goto loc_8012FA9C;
}

loc_8012FA5C:
{
    r0 = MemoryInline::FlatRead8((r4 + 2366));
    r3 = MemoryInline::FlatRead32((r4 + 2376));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_3 & 1073741823);
    r7 = MemoryInline::FlatRead8((r9 + 2862));
    r0 = (r10 + r0);
    r6 = MemoryInline::FlatRead8((r9 + 2861));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r8 = MemoryInline::FlatRead8((r9 + 2863));
    r5 = MemoryInline::FlatRead8((r9 + 2860));
    r3 = (r3 + r0);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r5_mrot_2 = (r5_rot_2 & 65280);
    r5_mdest_2 = (r5 & -65281);
    r5 = (r5_mdest_2 | r5_mrot_2);
    r9 = (r9 + 4);
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(16));
    r5_mrot_3 = (r5_rot_3 & 16711680);
    r5_mdest_3 = (r5 & -16711681);
    r5 = (r5_mdest_3 | r5_mrot_3);
    r10 = (r10 + 1);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(24));
    r5_mrot_4 = (r5_rot_4 & -16777216);
    r5_mdest_4 = (r5 & 16777215);
    r5 = (r5_mdest_4 | r5_mrot_4);
    MemoryInline::FlatWrite32((r3 + 4), r5);
}

loc_8012FA9C:
{
    r0 = MemoryInline::FlatRead16((r4 + 2936));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_2 & 1073741823);
}

loc_8012FAA8:
{
    if ((static_cast<uint32_t>(r10) < static_cast<uint32_t>(r0))) {
        goto loc_8012FA5C;
    }
}

loc_8012FAAC:
{
    r5 = 0;
    MemoryInline::FlatWrite8((r4 + 2367), static_cast<uint8_t>(r5));
    r3 = MemoryInline::FlatRead8((r4 + 2366));
    r0 = MemoryInline::FlatRead16((r4 + 2936));
    r0 = (r3 + r0);
    MemoryInline::FlatWrite8((r4 + 2366), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(64));
}

loc_8012FACC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8012FAD8;
    }
}

loc_8012FAD0:
{
    MemoryInline::FlatWrite16((r4 + 2370), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8012FAD8:
{
    r0 = 4;
    r7 = 0;
    r5 = 0;
    ctr = r0;
}

loc_8012FAE8:
{
    r6 = MemoryInline::FlatRead32((r4 + 2376));
    r3 = (r6 + r5);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8012FAF8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8012FB04;
    }
}

loc_8012FAFC:
{
    r0 = (r7 + 1);
    MemoryInline::FlatWrite32(r6, r0);
}

loc_8012FB04:
{
    r6 = MemoryInline::FlatRead32((r4 + 2376));
    r5 = (r5 + 4);
    r3 = (r6 + r5);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8012FB18:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8012FB24;
    }
}

loc_8012FB1C:
{
    r0 = (r7 + 2);
    MemoryInline::FlatWrite32(r6, r0);
}

loc_8012FB24:
{
    r6 = MemoryInline::FlatRead32((r4 + 2376));
    r5 = (r5 + 4);
    r3 = (r6 + r5);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8012FB38:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8012FB44;
    }
}

loc_8012FB3C:
{
    r0 = (r7 + 3);
    MemoryInline::FlatWrite32(r6, r0);
}

loc_8012FB44:
{
    r6 = MemoryInline::FlatRead32((r4 + 2376));
    r5 = (r5 + 4);
    r3 = (r6 + r5);
    r0 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8012FB58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012FB64;
    }
}

loc_8012FB5C:
{
    r0 = (r7 + 4);
    MemoryInline::FlatWrite32(r6, r0);
}

loc_8012FB64:
{
    r5 = (r5 + 4);
    r7 = (r7 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8012FAE8;
    }
}

loc_8012FB70:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8012FB74:
{
    r5 = MemoryInline::FlatRead8((r4 + 2367));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_8012FB7C:
{
    r0 = (r5 + 1);
    MemoryInline::FlatWrite8((r4 + 2367), static_cast<uint8_t>(r0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8012FB90;
    }
}

loc_8012FB88:
{
    MemoryInline::FlatWrite16((r4 + 2370), static_cast<uint16_t>(r6));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8012FB90:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012F5C0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8012FA30 func_8012FA30 preserves=true fpr_mask=0x00000000
