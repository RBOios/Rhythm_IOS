#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80023C64(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80023C64;

loc_80023C64:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    MemoryInline::FlatWriteRam32((r1 + 32), r28);
    r4 = MemoryInline::FlatRead8((r3 + 26));
}

loc_80023C94:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80023CA0;
    }
}

loc_80023C98:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8((r3 + 26), static_cast<uint8_t>(r0));
}

loc_80023CA0:
{
    r4 = MemoryInline::FlatRead8((r3 + 27));
}

loc_80023CA8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80023CB4;
    }
}

loc_80023CAC:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8((r3 + 27), static_cast<uint8_t>(r0));
}

loc_80023CB4:
{
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r5 = 1;
    r0 = 1;
    r4 = MemoryInline::FlatRead16((r3 + 14));
}

loc_80023CC8:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(29))) {
        goto loc_80023CD8;
    }
}

loc_80023CCC:
{
}

loc_80023CD0:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(30))) {
        goto loc_80023CD8;
    }
}

loc_80023CD4:
{
    r0 = 0;
}

loc_80023CD8:
{
}

loc_80023CDC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80023CEC;
    }
}

loc_80023CE0:
{
}

loc_80023CE4:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(31))) {
        goto loc_80023CEC;
    }
}

loc_80023CE8:
{
    r5 = 0;
}

loc_80023CEC:
{
}

loc_80023CF0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80023D10;
    }
}

loc_80023CF4:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80023CFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023D10;
    }
}

loc_80023D00:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29804));
    r4 = 28;
    ctx->lr = 0x80023D0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    r5 = 0;
}

loc_80023D10:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 4), 0, 26u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 23u, (r30 + 27));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r30 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80023D1C:
{
    r31 = MemoryInline::FlatRead16((r3 + 14));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80023D44;
    }
}

loc_80023D24:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    r4 = 28;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29760));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29756));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 12));
    ctx->lr = 0x80023D40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    goto loc_80023EA8;
}

loc_80023D44:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 22u, (r30 + 26));
}

loc_80023D4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80023DBC;
    }
}

loc_80023D50:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 20u, (r30 + 24));
}

loc_80023D58:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80023DBC;
    }
}

loc_80023D5C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 25u, (r30 + 29));
}

loc_80023D64:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80023D78;
    }
}

loc_80023D68:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29752));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_80023DA0;
}

loc_80023D78:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r30 + 28));
}

loc_80023D80:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(3))) {
        goto loc_80023D94;
    }
}

loc_80023D84:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29748));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_80023DA0;
}

loc_80023D94:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29756));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
}

loc_80023DA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80023DA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023EA8;
    }
}

loc_80023DA8:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 12));
    r4 = 28;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29752));
    ctx->lr = 0x80023DB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    goto loc_80023EA8;
}

loc_80023DBC:
{
    r3 = (r31 + 65536);
    r0 = (r3 + -4);
    r0 = (r0 & 65535);
}

loc_80023DCC:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(3))) {
        goto loc_80023DF4;
    }
}

loc_80023DD0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80023DD8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29744));
    MemoryInline::FlatWriteFloat32((r3 + 68), f1.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023EA8;
    }
}

loc_80023DE4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 12));
    r4 = 28;
    ctx->lr = 0x80023DF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    goto loc_80023EA8;
}

loc_80023DF4:
{
}

loc_80023DF8:
{
    if ((static_cast<uint32_t>(r31) != static_cast<uint32_t>(16))) {
        goto loc_80023E20;
    }
}

loc_80023DFC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80023E04:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29740));
    MemoryInline::FlatWriteFloat32((r3 + 68), f1.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023EA8;
    }
}

loc_80023E10:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 12));
    r4 = 28;
    ctx->lr = 0x80023E1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    goto loc_80023EA8;
}

loc_80023E20:
{
}

loc_80023E24:
{
    if ((static_cast<uint32_t>(r31) != static_cast<uint32_t>(17))) {
        goto loc_80023E50;
    }
}

loc_80023E28:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80023E30:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29736));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023EA8;
    }
}

loc_80023E3C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 12));
    r4 = 28;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29744));
    ctx->lr = 0x80023E4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    goto loc_80023EA8;
}

loc_80023E50:
{
    r0 = (r3 + -8);
    r0 = (r0 & 65535);
}

loc_80023E5C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_80023E88;
    }
}

loc_80023E60:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80023E68:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29732));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023EA8;
    }
}

loc_80023E74:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 12));
    r4 = 28;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29744));
    ctx->lr = 0x80023E84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    goto loc_80023EA8;
}

loc_80023E88:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80023E90:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -29804));
    MemoryInline::FlatWriteFloat32((r3 + 68), f1.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023EA8;
    }
}

loc_80023E9C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 12));
    r4 = 28;
    ctx->lr = 0x80023EA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
}

loc_80023EA8:
{
    r3 = (r31 + 65536);
    r0 = (r3 + -16);
    r0 = (r0 & 65535);
}

loc_80023EB8:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_80023ED4;
    }
}

loc_80023EBC:
{
    r3 = MemoryInline::FlatRead32((r30 + 16));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 20));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_80023EE8;
}

loc_80023ED4:
{
    r3 = MemoryInline::FlatRead32((r30 + 16));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 20));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_80023EE8:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + -29728));
    r29 = (r30 + 40);
    r28 = 0;
    r31 = 0;
}

loc_80023EF8:
{
    r3 = MemoryInline::FlatRead8((r30 + 140));
}

loc_80023F00:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80023F10;
    }
}

loc_80023F04:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r30 + 140), static_cast<uint8_t>(r0));
    goto loc_80023FA8;
}

loc_80023F10:
{
    r0 = MemoryInline::FlatRead8((r30 + 81));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80023F18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80023FA8;
    }
}

loc_80023F1C:
{
    r3 = (r29 + 4);
    r4 = 0;
    ctx->lr = 0x80023F28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 40), 0, 100u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 96u, (r30 + 136));
    r3 = 0;
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 92u, (r30 + 132));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 64u, (r30 + 104));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r30 + 40));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 52u, (r30 + 92));
    f2.d = PpcFmulsInline(f31.d, f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 148), f3.d);
    f1.d = PPC_Fmadds(f4.d, f0.d, f1.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r30 + 40));
    f0.d = PPC_Fctiwz(f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 140), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 144), f1.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r30 + 40));
    r0 = fctiwzword0;
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 41u, (r30 + 81));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
}

loc_80023F80:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80023F98;
    }
}

loc_80023F84:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 68));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 72));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80023F90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023F98;
    }
}

loc_80023F94:
{
    r3 = 1;
}

loc_80023F98:
{
}

loc_80023F9C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80023FA8;
    }
}

loc_80023FA0:
{
    r3 = MemoryInline::FlatRead32((r30 + 40));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
}

loc_80023FA8:
{
    r28 = (r28 + 1);
    r29 = (r29 + 104);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(4));
}

loc_80023FB4:
{
    r30 = (r30 + 104);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80023EF8;
    }
}

loc_80023FBC:
{
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r28 = MemoryInline::FlatRead32((r1 + 32));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x8000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x80023C64 func_80023C64 preserves=false fpr_mask=0x80000000
