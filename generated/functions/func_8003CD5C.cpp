#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8003CD5C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8003CD5C;

loc_8003CD5C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r5 = MemoryInline::FlatRead32((r3 + 60));
    r6 = MemoryInline::FlatRead16((r5 + 14));
    r6 = (r6 + 65536);
    r0 = (r6 + -14);
    r0 = (r0 & 65535);
}

loc_8003CD88:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_8003CD98;
    }
}

loc_8003CD8C:
{
    r0 = MemoryInline::FlatRead8((r5 + 169));
}

loc_8003CD94:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8003CE70;
    }
}

loc_8003CD98:
{
    r6 = MemoryInline::FlatRead32((r3 + 56));
    r0 = MemoryInline::FlatRead16((r6 + 14));
}

loc_8003CDA4:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(3))) {
        goto loc_8003CE68;
    }
}

loc_8003CDA8:
{
    r0 = MemoryInline::FlatRead32((r3 + 2212));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003CDB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003CDE0;
    }
}

loc_8003CDB4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8003CDB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003CDFC;
    }
}

loc_8003CDBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8003CDC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003CE18;
    }
}

loc_8003CDC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8003CDC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003CE34;
    }
}

loc_8003CDCC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_8003CDD0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003CE50;
    }
}

loc_8003CDD4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_8003CDD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003CE58;
    }
}

loc_8003CDDC:
{
    goto loc_8003CE5C;
}

loc_8003CDE0:
{
    r3 = MemoryInline::FlatRead8((r3 + 2209));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_4 & 1);
    r0 = (r3 + 6);
    r4 = (r0 & 65535);
    goto loc_8003CE5C;
}

loc_8003CDFC:
{
    r3 = MemoryInline::FlatRead8((r3 + 2209));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_3 & 1);
    r0 = (r3 + 8);
    r4 = (r0 & 65535);
    goto loc_8003CE5C;
}

loc_8003CE18:
{
    r3 = MemoryInline::FlatRead8((r3 + 2209));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    r0 = (r3 + 10);
    r4 = (r0 & 65535);
    goto loc_8003CE5C;
}

loc_8003CE34:
{
    r3 = MemoryInline::FlatRead8((r3 + 2209));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    r0 = (r3 + 10);
    r4 = (r0 & 65535);
    goto loc_8003CE5C;
}

loc_8003CE50:
{
    r4 = 12;
    goto loc_8003CE5C;
}

loc_8003CE58:
{
    r4 = 13;
}

loc_8003CE5C:
{
    r3 = r5;
    ctx->lr = 0x8003CE64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_8003CE70;
}

loc_8003CE68:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r0));
}

loc_8003CE70:
{
    r3 = MemoryInline::FlatRead32((r31 + 56));
    r0 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
}

loc_8003CE7C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003CED4;
    }
}

loc_8003CE80:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003CE88:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003CED4;
    }
}

loc_8003CE8C:
{
    r4 = 0;
    ctx->lr = 0x8003CE94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = 0;
    r5 = 19;
    ctx->lr = 0x8003CEA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r31 + 56));
    r4 = 3800;
    f0.d = MemoryInline::FlatReadFloat32((r5 + 132));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 136));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r5 = MemoryInline::FlatRead32((r31 + 56));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 140));
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 144));
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
    ctx->lr = 0x8003CED4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8003CED4:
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
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8003CD5C func_8003CD5C preserves=true fpr_mask=0x00000000
