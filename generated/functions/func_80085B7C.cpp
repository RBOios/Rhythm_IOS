#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80085B7C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t cr6_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80085B7C;

loc_80085B7C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -240), 0, 248u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -240), r1);
    r1 = (r1 + -240);
    r0 = ctx->lr;
    r5 = 0x80250000u;
    MemoryInline::WriteResolved32(guest_range_0, 244u, (r1 + 244), r0);
    r0 = 0;
    r5 = (r5 + 21176);
    MemoryInline::WriteResolved32(guest_range_0, 236u, (r1 + 236), r31);
    r31 = r3;
    r3 = (r1 + 16);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 228u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 232u, (r1 + 232), r30);
        MemoryInline::WriteResolved32(guest_range_0, 228u, (r1 + 228), r29);
    }
    MemoryInline::WriteResolved32(guest_range_0, 224u, (r1 + 224), r28);
    r28 = r4;
    r4 = (r5 + 10);
    r5 = (r31 + 8);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r0);
    r6 = r28;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r1 + 20), r0);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r1 + 24), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r1 + 28), r0);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 32), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r0);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r0);
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r1 + 48), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r1 + 56), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 60u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r1 + 60), r0);
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r1 + 64), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r1 + 68), r0);
        MemoryInline::WriteResolved32(guest_range_0, 72u, (r1 + 72), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r1 + 76), r0);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80085C04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80109F54u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 16);
    r4 = (r1 + 8);
    ctx->lr = 0x80085C10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011FCC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80085C14:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_80085E40;
    }
}

loc_80085C18:
{
    r3 = (r1 + 16);
    r4 = (r1 + 80);
    r5 = 1;
    ctx->lr = 0x80085C28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801202A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80085C2C:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_80085D90;
    }
}

loc_80085C30:
{
    r29 = 0x80330000u;
    r3 = (r1 + 80);
    r4 = (r29 + 25568);
    r5 = 65536;
    ctx->lr = 0x80085C44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011F130u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = r3;
    r3 = (r1 + 80);
    r4 = (r13 + -27224);
    ctx->lr = 0x80085C54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011F850u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 80);
    ctx->lr = 0x80085C5Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80120540u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -27224));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80085C64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80085C78;
    }
}

loc_80085C68:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 5;
    goto loc_80085F04;
}

loc_80085C78:
{
    SetCRResident(cr, xer, 6, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80085C7C:
{
    if (((cr & 0x00000040u) == 0)) {
        goto loc_80085CC4;
    }
}

loc_80085C80:
{
    r0 = MemoryInline::FlatRead32((r13 + -31264));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(r0));
}

loc_80085C88:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80085CB4;
    }
}

loc_80085C8C:
{
    r3 = (r29 + 25568);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E63D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r0 = MemoryInline::FlatRead32((r4 + 2564));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80085CA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085CB4;
    }
}

loc_80085CA4:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 5;
    goto loc_80085F04;
}

loc_80085CB4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 0;
    goto loc_80085F04;
}

loc_80085CC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-15));
}

loc_80085CC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085CD4;
    }
}

loc_80085CCC:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r30), static_cast<int32_t>(-5));
}

loc_80085CD0:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_80085CE4;
    }
}

loc_80085CD4:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 5;
    goto loc_80085F04;
}

loc_80085CE4:
{
    r3 = MemoryInline::FlatRead32((r31 + 76));
    r0 = (r3 + -7);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80085CF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80085D80;
    }
}

loc_80085CF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-10));
}

loc_80085CFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085D80;
    }
}

loc_80085D00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085D3C;
    }
}

loc_80085D04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-16));
}

loc_80085D08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085D80;
    }
}

loc_80085D0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085D28;
    }
}

loc_80085D10:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-64));
}

loc_80085D14:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085D6C;
    }
}

loc_80085D18:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085D7C;
    }
}

loc_80085D1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-128));
}

loc_80085D20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085D80;
    }
}

loc_80085D24:
{
    goto loc_80085D7C;
}

loc_80085D28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-11));
}

loc_80085D2C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085D6C;
    }
}

loc_80085D30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-14));
}

loc_80085D34:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085D80;
    }
}

loc_80085D38:
{
    goto loc_80085D80;
}

loc_80085D3C:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80085D80;
    }
}

loc_80085D40:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_80085D5C;
    }
}

loc_80085D44:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-7));
}

loc_80085D48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085D7C;
    }
}

loc_80085D4C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085D80;
    }
}

loc_80085D50:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-8));
}

loc_80085D54:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085D80;
    }
}

loc_80085D58:
{
    goto loc_80085D6C;
}

loc_80085D5C:
{
    if (((cr & 0x00000020u) != 0)) {
        goto loc_80085D80;
    }
}

loc_80085D60:
{
    if (((cr & 0x00000080u) == 0)) {
        goto loc_80085D7C;
    }
}

loc_80085D64:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-1));
}

loc_80085D68:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085D80;
    }
}

loc_80085D6C:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
    goto loc_80085D80;
}

loc_80085D7C:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
}

loc_80085D80:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80085F04;
}

loc_80085D90:
{
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r0 = (r4 + -7);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_2 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80085DA0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80085E30;
    }
}

loc_80085DA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80085DA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085E30;
    }
}

loc_80085DAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085DE8;
    }
}

loc_80085DB0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80085DB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085E30;
    }
}

loc_80085DB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085DD4;
    }
}

loc_80085DBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80085DC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085E1C;
    }
}

loc_80085DC4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085E2C;
    }
}

loc_80085DC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_80085DCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085E30;
    }
}

loc_80085DD0:
{
    goto loc_80085E2C;
}

loc_80085DD4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80085DD8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085E1C;
    }
}

loc_80085DDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-14));
}

loc_80085DE0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085E30;
    }
}

loc_80085DE4:
{
    goto loc_80085E30;
}

loc_80085DE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-5));
}

loc_80085DEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085E30;
    }
}

loc_80085DF0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085E0C;
    }
}

loc_80085DF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80085DF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085E2C;
    }
}

loc_80085DFC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085E30;
    }
}

loc_80085E00:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80085E04:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085E30;
    }
}

loc_80085E08:
{
    goto loc_80085E1C;
}

loc_80085E0C:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80085E30;
    }
}

loc_80085E10:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_80085E2C;
    }
}

loc_80085E14:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80085E18:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085E30;
    }
}

loc_80085E1C:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_80085E30;
}

loc_80085E2C:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_80085E30:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80085F04;
}

loc_80085E40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-12));
}

loc_80085E44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80085E58;
    }
}

loc_80085E48:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 1;
    goto loc_80085F04;
}

loc_80085E58:
{
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r0 = (r4 + -7);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_3 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80085E68:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80085EF8;
    }
}

loc_80085E6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80085E70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085EF8;
    }
}

loc_80085E74:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085EB0;
    }
}

loc_80085E78:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80085E7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085EF8;
    }
}

loc_80085E80:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085E9C;
    }
}

loc_80085E84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80085E88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085EE4;
    }
}

loc_80085E8C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085EF4;
    }
}

loc_80085E90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_80085E94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085EF8;
    }
}

loc_80085E98:
{
    goto loc_80085EF4;
}

loc_80085E9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80085EA0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085EE4;
    }
}

loc_80085EA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-14));
}

loc_80085EA8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085EF8;
    }
}

loc_80085EAC:
{
    goto loc_80085EF8;
}

loc_80085EB0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-5));
}

loc_80085EB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085EF8;
    }
}

loc_80085EB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085ED4;
    }
}

loc_80085EBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80085EC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085EF4;
    }
}

loc_80085EC4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085EF8;
    }
}

loc_80085EC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80085ECC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085EF8;
    }
}

loc_80085ED0:
{
    goto loc_80085EE4;
}

loc_80085ED4:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80085EF8;
    }
}

loc_80085ED8:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_80085EF4;
    }
}

loc_80085EDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80085EE0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085EF8;
    }
}

loc_80085EE4:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_80085EF8;
}

loc_80085EF4:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_80085EF8:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
}

loc_80085F04:
{
    r0 = MemoryInline::FlatRead32((r1 + 244));
    r31 = MemoryInline::FlatRead32((r1 + 236));
    r30 = MemoryInline::FlatRead32((r1 + 232));
    r29 = MemoryInline::FlatRead32((r1 + 228));
    r28 = MemoryInline::FlatRead32((r1 + 224));
    ctx->lr = r0;
    r1 = (r1 + 240);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80085B7C func_80085B7C preserves=true fpr_mask=0x00000000
