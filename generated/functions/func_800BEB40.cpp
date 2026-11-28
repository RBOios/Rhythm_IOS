#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BEB40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BEB40;

loc_800BEB40:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_800BEB4C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 56), 0, 100u, true, false);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r3 + 152));
    MemoryInline::FlatWrite8((r6 + 167), static_cast<uint8_t>(r4));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 92u, (r3 + 148));
    MemoryInline::FlatWrite8((r6 + 167), static_cast<uint8_t>(r4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BEB78;
    }
}

loc_800BEB6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_800BEB70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BEC28;
    }
}

loc_800BEB74:
{
    goto loc_800BECD4;
}

loc_800BEB78:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 92u, (r3 + 148));
    r4 = 3;
    ctx->lr = 0x800BEB84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r31 + 56));
}

loc_800BEB8C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(25))) {
        goto loc_800BEBB8;
    }
}

loc_800BEB90:
{
    r0 = MemoryInline::FlatRead32((r31 + 84));
}

loc_800BEB98:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEBB0;
    }
}

loc_800BEB9C:
{
    r0 = MemoryInline::FlatRead32((r31 + 72));
}

loc_800BEBA4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEBF0;
    }
}

loc_800BEBA8:
{
}

loc_800BEBAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEBF0;
    }
}

loc_800BEBB0:
{
    r0 = 1;
    goto loc_800BEBF4;
}

loc_800BEBB8:
{
    r3 = 0x802B0000u;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_4 & -32);
    r3 = (r3 + 6056);
    r3 = (r3 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_800BEBD0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEBE8;
    }
}

loc_800BEBD4:
{
    r0 = MemoryInline::FlatRead32((r31 + 72));
}

loc_800BEBDC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEBF0;
    }
}

loc_800BEBE0:
{
}

loc_800BEBE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEBF0;
    }
}

loc_800BEBE8:
{
    r0 = 1;
    goto loc_800BEBF4;
}

loc_800BEBF0:
{
    r0 = 0;
}

loc_800BEBF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800BEBF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BEC0C;
    }
}

loc_800BEBFC:
{
    r3 = MemoryInline::FlatRead32((r31 + 152));
    r4 = 33;
    ctx->lr = 0x800BEC08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800BEC18;
}

loc_800BEC0C:
{
    r3 = MemoryInline::FlatRead32((r31 + 152));
    r4 = 31;
    ctx->lr = 0x800BEC18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800BEC18:
{
    r3 = MemoryInline::FlatRead32((r31 + 276));
    r4 = 32;
    ctx->lr = 0x800BEC24u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800BECD4;
}

loc_800BEC28:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 56));
}

loc_800BEC30:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(25))) {
        goto loc_800BEC5C;
    }
}

loc_800BEC34:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 84));
}

loc_800BEC3C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEC54;
    }
}

loc_800BEC40:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r3 + 72));
}

loc_800BEC48:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEC94;
    }
}

loc_800BEC4C:
{
}

loc_800BEC50:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEC94;
    }
}

loc_800BEC54:
{
    r0 = 1;
    goto loc_800BEC98;
}

loc_800BEC5C:
{
    r4 = 0x802B0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_1 & -32);
    r4 = (r4 + 6056);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_800BEC74:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEC8C;
    }
}

loc_800BEC78:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r3 + 72));
}

loc_800BEC80:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEC94;
    }
}

loc_800BEC84:
{
}

loc_800BEC88:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEC94;
    }
}

loc_800BEC8C:
{
    r0 = 1;
    goto loc_800BEC98;
}

loc_800BEC94:
{
    r0 = 0;
}

loc_800BEC98:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800BEC9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BECB0;
    }
}

loc_800BECA0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r3 + 152));
    r4 = 30;
    ctx->lr = 0x800BECACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800BECBC;
}

loc_800BECB0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r3 + 152));
    r4 = 20;
    ctx->lr = 0x800BECBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800BECBC:
{
    r3 = MemoryInline::FlatRead32((r31 + 156));
    r0 = 1;
    r4 = 25;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 276));
    ctx->lr = 0x800BECD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800BECD4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800BEB40 func_800BEB40 preserves=true fpr_mask=0x00000000
