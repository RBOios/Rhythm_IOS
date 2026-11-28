#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80084C5C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80084C5C;

loc_80084C5C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -240), 0, 248u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -240), r1);
    r1 = (r1 + -240);
    r0 = ctx->lr;
    r4 = 0x80250000u;
    MemoryInline::WriteResolved32(guest_range_0, 244u, (r1 + 244), r0);
    r4 = (r4 + 21176);
    r0 = 0;
    MemoryInline::WriteResolved32(guest_range_0, 236u, (r1 + 236), r31);
    r31 = r3;
    r3 = (r1 + 8);
    r4 = (r4 + 10);
    MemoryInline::WriteResolved32(guest_range_0, 232u, (r1 + 232), r30);
    r5 = (r31 + 8);
    MemoryInline::WriteResolved32(guest_range_0, 228u, (r1 + 228), r29);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r0);
    r6 = MemoryInline::FlatRead32((r13 + -31260));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 12), r0);
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r0);
    }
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
    MemoryInline::WriteResolved32(guest_range_0, 68u, (r1 + 68), r0);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80084CDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    r4 = (r1 + 72);
    r5 = 2;
    ctx->lr = 0x80084CECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80084CF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084D04;
    }
}

loc_80084CF4:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084EEC;
}

loc_80084D04:
{
    r30 = 0;
    r29 = 0;
}

loc_80084D0C:
{
    r0 = MemoryInline::FlatRead32((r13 + -27980));
    r5 = 640;
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r4 = (r0 + r29);
    r3 = (r3 + r29);
    r4 = (r4 + 2596);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r30 = (r30 + 1);
    r29 = (r29 + 640);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(4));
}

loc_80084D34:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80084D0C;
    }
}

loc_80084D38:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r5 = 32;
    r4 = MemoryInline::FlatRead32((r13 + -27980));
    r3 = (r3 + 2560);
    r4 = (r4 + 5156);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r4 = 2560;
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
    r5 = 2592;
    MemoryInline::FlatWrite32((r4 + 2560), r3);
    r3 = (r1 + 72);
    r4 = MemoryInline::FlatRead32((r31 + 4));
    ctx->lr = 0x80084D74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011F220u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2592));
}

loc_80084D78:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084E40;
    }
}

loc_80084D80:
{
    r3 = (r1 + 72);
    ctx->lr = 0x80084D88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80084D8C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80084DA0;
    }
}

loc_80084D90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-15));
}

loc_80084D94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084DA0;
    }
}

loc_80084D98:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-5));
}

loc_80084D9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80084DB0;
    }
}

loc_80084DA0:
{
    r0 = 6;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 6;
    goto loc_80084EEC;
}

loc_80084DB0:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80084DB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084E30;
    }
}

loc_80084DBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-10));
}

loc_80084DC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084E30;
    }
}

loc_80084DC4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084DF4;
    }
}

loc_80084DC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-64));
}

loc_80084DCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084E24;
    }
}

loc_80084DD0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084DE0;
    }
}

loc_80084DD4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-128));
}

loc_80084DD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084E30;
    }
}

loc_80084DDC:
{
    goto loc_80084E2C;
}

loc_80084DE0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-11));
}

loc_80084DE4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084E24;
    }
}

loc_80084DE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-16));
}

loc_80084DEC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084E30;
    }
}

loc_80084DF0:
{
    goto loc_80084E2C;
}

loc_80084DF4:
{
}

loc_80084DF8:
{
    if ((static_cast<int32_t>(r30) >= static_cast<int32_t>(-4))) {
        goto loc_80084E14;
    }
}

loc_80084DFC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-7));
}

loc_80084E00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084E2C;
    }
}

loc_80084E04:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084E30;
    }
}

loc_80084E08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-8));
}

loc_80084E0C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084E30;
    }
}

loc_80084E10:
{
    goto loc_80084E24;
}

loc_80084E14:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(1));
}

loc_80084E18:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084E2C;
    }
}

loc_80084E1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-1));
}

loc_80084E20:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084E30;
    }
}

loc_80084E24:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
    goto loc_80084E30;
}

loc_80084E2C:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
}

loc_80084E30:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084EEC;
}

loc_80084E40:
{
    r3 = (r1 + 72);
    ctx->lr = 0x80084E48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80084E4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084EE0;
    }
}

loc_80084E50:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80084E58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084ED0;
    }
}

loc_80084E5C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80084E60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084ED0;
    }
}

loc_80084E64:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084E94;
    }
}

loc_80084E68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80084E6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084EC4;
    }
}

loc_80084E70:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084E80;
    }
}

loc_80084E74:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_80084E78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084ED0;
    }
}

loc_80084E7C:
{
    goto loc_80084ECC;
}

loc_80084E80:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80084E84:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084EC4;
    }
}

loc_80084E88:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80084E8C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084ED0;
    }
}

loc_80084E90:
{
    goto loc_80084ECC;
}

loc_80084E94:
{
}

loc_80084E98:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80084EB4;
    }
}

loc_80084E9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80084EA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084ECC;
    }
}

loc_80084EA4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084ED0;
    }
}

loc_80084EA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80084EAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084ED0;
    }
}

loc_80084EB0:
{
    goto loc_80084EC4;
}

loc_80084EB4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80084EB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084ECC;
    }
}

loc_80084EBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80084EC0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084ED0;
    }
}

loc_80084EC4:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_80084ED0;
}

loc_80084ECC:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_80084ED0:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084EEC;
}

loc_80084EE0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 0;
}

loc_80084EEC:
{
    r0 = MemoryInline::FlatRead32((r1 + 244));
    r31 = MemoryInline::FlatRead32((r1 + 236));
    r30 = MemoryInline::FlatRead32((r1 + 232));
    r29 = MemoryInline::FlatRead32((r1 + 228));
    ctx->lr = r0;
    r1 = (r1 + 240);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80084C5C func_80084C5C preserves=true fpr_mask=0x00000000
