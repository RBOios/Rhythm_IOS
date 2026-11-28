#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80084960(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_80084960;

loc_80084960:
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
    r3 = (r1 + 16);
    r4 = (r4 + 10);
    MemoryInline::WriteResolved32(guest_range_0, 232u, (r1 + 232), r30);
    r5 = (r31 + 8);
    MemoryInline::WriteResolved32(guest_range_0, 228u, (r1 + 228), r29);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r0);
    r6 = MemoryInline::FlatRead32((r13 + -31260));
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
    ctx->lr = 0x800849E0u;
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
    r3 = (r1 + 16);
    r4 = (r1 + 80);
    r5 = 1;
    ctx->lr = 0x800849F0u;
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

loc_800849F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084A08;
    }
}

loc_800849F8:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084C40;
}

loc_80084A08:
{
    r3 = (r1 + 80);
    r4 = (r1 + 8);
    ctx->lr = 0x80084A14u;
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
    InvokeDirectCpu<0x8011F850u>(ctx);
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
    r0 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2592));
}

loc_80084A1C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084A38;
    }
}

loc_80084A20:
{
    r3 = (r1 + 80);
    ctx->lr = 0x80084A28u;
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
    r0 = 5;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 5;
    goto loc_80084C40;
}

loc_80084A38:
{
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r3 = (r1 + 80);
    r5 = 2592;
    ctx->lr = 0x80084A48u;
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
    InvokeDirectCpu<0x8011F130u>(ctx);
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

loc_80084A4C:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084B14;
    }
}

loc_80084A54:
{
    r3 = (r1 + 80);
    ctx->lr = 0x80084A5Cu;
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

loc_80084A60:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80084A74;
    }
}

loc_80084A64:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-15));
}

loc_80084A68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084A74;
    }
}

loc_80084A6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-5));
}

loc_80084A70:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80084A84;
    }
}

loc_80084A74:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 5;
    goto loc_80084C40;
}

loc_80084A84:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80084A8C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084B04;
    }
}

loc_80084A90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-10));
}

loc_80084A94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084B04;
    }
}

loc_80084A98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084AC8;
    }
}

loc_80084A9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-64));
}

loc_80084AA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084AF8;
    }
}

loc_80084AA4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084AB4;
    }
}

loc_80084AA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-128));
}

loc_80084AAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084B04;
    }
}

loc_80084AB0:
{
    goto loc_80084B00;
}

loc_80084AB4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-11));
}

loc_80084AB8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084AF8;
    }
}

loc_80084ABC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-16));
}

loc_80084AC0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084B04;
    }
}

loc_80084AC4:
{
    goto loc_80084B00;
}

loc_80084AC8:
{
}

loc_80084ACC:
{
    if ((static_cast<int32_t>(r30) >= static_cast<int32_t>(-4))) {
        goto loc_80084AE8;
    }
}

loc_80084AD0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-7));
}

loc_80084AD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084B00;
    }
}

loc_80084AD8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084B04;
    }
}

loc_80084ADC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-8));
}

loc_80084AE0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084B04;
    }
}

loc_80084AE4:
{
    goto loc_80084AF8;
}

loc_80084AE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(1));
}

loc_80084AEC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084B00;
    }
}

loc_80084AF0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-1));
}

loc_80084AF4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084B04;
    }
}

loc_80084AF8:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
    goto loc_80084B04;
}

loc_80084B00:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
}

loc_80084B04:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084C40;
}

loc_80084B14:
{
    r3 = (r1 + 80);
    ctx->lr = 0x80084B1Cu;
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

loc_80084B20:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084BB4;
    }
}

loc_80084B24:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80084B2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084BA4;
    }
}

loc_80084B30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80084B34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084BA4;
    }
}

loc_80084B38:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084B68;
    }
}

loc_80084B3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80084B40:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084B98;
    }
}

loc_80084B44:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084B54;
    }
}

loc_80084B48:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_80084B4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084BA4;
    }
}

loc_80084B50:
{
    goto loc_80084BA0;
}

loc_80084B54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80084B58:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084B98;
    }
}

loc_80084B5C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80084B60:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084BA4;
    }
}

loc_80084B64:
{
    goto loc_80084BA0;
}

loc_80084B68:
{
}

loc_80084B6C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80084B88;
    }
}

loc_80084B70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80084B74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084BA0;
    }
}

loc_80084B78:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084BA4;
    }
}

loc_80084B7C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80084B80:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084BA4;
    }
}

loc_80084B84:
{
    goto loc_80084B98;
}

loc_80084B88:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80084B8C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084BA0;
    }
}

loc_80084B90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80084B94:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084BA4;
    }
}

loc_80084B98:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_80084BA4;
}

loc_80084BA0:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_80084BA4:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084C40;
}

loc_80084BB4:
{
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
    r0 = MemoryInline::FlatRead32((r4 + 2560));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_80084BCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084BE0;
    }
}

loc_80084BD0:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 5;
    goto loc_80084C40;
}

loc_80084BE0:
{
    r30 = 0;
    r29 = 0;
}

loc_80084BE8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    r4 = r30;
    // inline leaf 0x80078F44 (4 guest instruction(s))
    r0 = (r4 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F44
    r0 = MemoryInline::FlatRead32((r31 + 4));
    r5 = 640;
    r4 = (r0 + r29);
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

loc_80084C10:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80084BE8;
    }
}

loc_80084C14:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F68 (2 guest instruction(s))
    r3 = (r3 + 2564);
    // end of inlined leaf 0x80078F68
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r5 = 32;
    r4 = (r4 + 2560);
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
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    ctx->lr = 0x80084C34u;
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
    InvokeDirectCpu<0x80078F70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 0;
}

loc_80084C40:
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
// RECOMP_REGISTRATION base 0x80084960 func_80084960 preserves=true fpr_mask=0x00000000
