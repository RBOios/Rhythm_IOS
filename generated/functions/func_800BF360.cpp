#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BF360(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BF360;

loc_800BF360:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800BF36C:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r27 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF3F0;
    }
}

loc_800BF37C:
{
    r29 = r27;
    r28 = 0;
    r30 = 0;
    r31 = 1;
}

loc_800BF38C:
{
    r0 = MemoryInline::FlatRead8((r27 + 64));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r0));
}

loc_800BF394:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BF3CC;
    }
}

loc_800BF398:
{
    r3 = MemoryInline::FlatRead32((r29 + 244));
    r4 = 6;
    ctx->lr = 0x800BF3A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 244));
    r4 = 0;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r30));
    r3 = MemoryInline::FlatRead32((r29 + 244));
    ctx->lr = 0x800BF3B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD184u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r29 + 244));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r3 = MemoryInline::FlatRead32((r29 + 224));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r30));
    goto loc_800BF3DC;
}

loc_800BF3CC:
{
    r3 = MemoryInline::FlatRead32((r29 + 244));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r3 = MemoryInline::FlatRead32((r29 + 224));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
}

loc_800BF3DC:
{
    r28 = (r28 + 1);
    r29 = (r29 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(5));
}

loc_800BF3E8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BF38C;
    }
}

loc_800BF3EC:
{
    goto loc_800BF444;
}

loc_800BF3F0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 224), 0, 40u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r3 + 244));
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 224));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r3 + 248));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 228));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 232));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r3 + 256));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 236));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r3 + 260));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r3 + 240));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_800BF444:
{
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF80023FF gpr_write=0xF80003FB gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800BF360 func_800BF360 preserves=true fpr_mask=0x00000000
