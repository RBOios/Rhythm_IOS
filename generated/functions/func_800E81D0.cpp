#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E81D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E81D0;

loc_800E81D0:
{
    r0 = (r3 + -131072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1024));
}

loc_800E81D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E81E8;
    }
}

loc_800E81DC:
{
    MemoryInline::FlatWrite32((r13 + -26312), r3);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800E81E8:
{
    r4 = (r3 & 16777215);
    r0 = (r4 + -393216);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(10240));
}

loc_800E81F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E821C;
    }
}

loc_800E81F8:
{
    r0 = (r4 + -131072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(14848));
}

loc_800E8200:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E821C;
    }
}

loc_800E8204:
{
    r3 = (r4 + -327680);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(12288));
}

loc_800E820C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E821C;
    }
}

loc_800E8210:
{
    r0 = (r4 + -720896);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(23041));
}

loc_800E8218:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E8224;
    }
}

loc_800E821C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800E8224:
{
}

loc_800E8228:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(8192))) {
        goto loc_800E8258;
    }
}

loc_800E822C:
{
    r3 = MemoryInline::FlatRead32((r13 + -26288));
    r0 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(37));
}

loc_800E8238:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E8250;
    }
}

loc_800E823C:
{
    r3 = 0x800F0000u;
    r0 = MemoryInline::FlatRead32((r13 + -26284));
    r3 = (r3 + -24176);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_800E824C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E8258;
    }
}

loc_800E8250:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800E8258:
{
    r3 = MemoryInline::FlatRead32((r13 + -26408));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r13 + -26408), r0);
    r0 = MemoryInline::FlatRead32((r13 + -26408));
}

loc_800E826C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_800E8294;
    }
}

loc_800E8270:
{
    r0 = MemoryInline::FlatRead32((r13 + -26312));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_800E8278:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E8288;
    }
}

loc_800E827C:
{
    MemoryInline::FlatWrite32((r13 + -26312), r4);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800E8288:
{
    MemoryInline::FlatWrite32((r13 + -26312), r4);
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800E8294:
{
    r0 = (r4 + -196608);
    MemoryInline::FlatWrite32((r13 + -26312), r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4352));
}

loc_800E82A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E82B4;
    }
}

loc_800E82A4:
{
    r3 = MemoryInline::FlatRead32((r13 + -26288));
    r0 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_800E82B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E82BC;
    }
}

loc_800E82B4:
{
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800E82BC:
{
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800E81D0 func_800E81D0 preserves=true fpr_mask=0x00000000
