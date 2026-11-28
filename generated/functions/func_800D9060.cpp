#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D9060(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D9060;

loc_800D9060:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r3 = MemoryInline::FlatRead32((r13 + -26752));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D9078:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9088;
    }
}

loc_800D907C:
{
    r0 = MemoryInline::FlatRead32((r3 + 44));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D9084:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D9094;
    }
}

loc_800D9088:
{
    r3 = 268435456;
    r3 = (r3 + 2);
    goto loc_800D92A0;
}

loc_800D9094:
{
    r3 = 0x80000000u;
    r0 = MemoryInline::FlatRead16((r3 + 12518));
    r31 = MemoryInline::FlatRead32((r3 + 12600));
    r0 = (r0 & 32768);
}

loc_800D90A4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D91BC;
    }
}

loc_800D90A8:
{
    r0 = MemoryInline::FlatRead16((r3 + 12518));
    r3 = (r0 & -32769);
    r0 = (r3 + -2);
}

loc_800D90B8:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_800D90DC;
    }
}

loc_800D90BC:
{
    r0 = (r3 + -513);
}

loc_800D90C4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_800D913C;
    }
}

loc_800D90C8:
{
}

loc_800D90CC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(515))) {
        goto loc_800D90DC;
    }
}

loc_800D90D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(768));
}

loc_800D90D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D91B4;
    }
}

loc_800D90D8:
{
    goto loc_800D91BC;
}

loc_800D90DC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800D90E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9108;
    }
}

loc_800D90E4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(1));
}

loc_800D90E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9110;
    }
}

loc_800D90EC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
}

loc_800D90F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9118;
    }
}

loc_800D90F4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(16));
}

loc_800D90F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9120;
    }
}

loc_800D90FC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(17));
}

loc_800D9100:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9128;
    }
}

loc_800D9104:
{
    goto loc_800D9130;
}

loc_800D9108:
{
    r3 = 16;
    goto loc_800D92A0;
}

loc_800D9110:
{
    r3 = 17;
    goto loc_800D92A0;
}

loc_800D9118:
{
    r3 = 18;
    goto loc_800D92A0;
}

loc_800D9120:
{
    r3 = 32;
    goto loc_800D92A0;
}

loc_800D9128:
{
    r3 = 33;
    goto loc_800D92A0;
}

loc_800D9130:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D913C;
    }
}

loc_800D9134:
{
    r3 = 33;
    goto loc_800D92A0;
}

loc_800D913C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800D9140:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9168;
    }
}

loc_800D9144:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(1));
}

loc_800D9148:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9174;
    }
}

loc_800D914C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
}

loc_800D9150:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9180;
    }
}

loc_800D9154:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(16));
}

loc_800D9158:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D918C;
    }
}

loc_800D915C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(17));
}

loc_800D9160:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D9198;
    }
}

loc_800D9164:
{
    goto loc_800D91A4;
}

loc_800D9168:
{
    r3 = 268435456;
    r3 = (r3 + 16);
    goto loc_800D92A0;
}

loc_800D9174:
{
    r3 = 268435456;
    r3 = (r3 + 17);
    goto loc_800D92A0;
}

loc_800D9180:
{
    r3 = 268435456;
    r3 = (r3 + 18);
    goto loc_800D92A0;
}

loc_800D918C:
{
    r3 = 268435456;
    r3 = (r3 + 32);
    goto loc_800D92A0;
}

loc_800D9198:
{
    r3 = 268435456;
    r3 = (r3 + 33);
    goto loc_800D92A0;
}

loc_800D91A4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D91B4;
    }
}

loc_800D91A8:
{
    r3 = 268435456;
    r3 = (r3 + 33);
    goto loc_800D92A0;
}

loc_800D91B4:
{
    r3 = 256;
    goto loc_800D92A0;
}

loc_800D91BC:
{
    // inline leaf 0x800E06F0 (3 guest instruction(s))
    r3 = 0x80000000u;
    r3 = MemoryInline::FlatRead32((r3 + 12568));
    // end of inlined leaf 0x800E06F0
}

loc_800D91C4:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(0))) {
        goto loc_800D91EC;
    }
}

loc_800D91C8:
{
}

loc_800D91CC:
{
    if ((static_cast<uint32_t>(r31) == static_cast<uint32_t>(1))) {
        goto loc_800D9208;
    }
}

loc_800D91D0:
{
}

loc_800D91D4:
{
    if ((static_cast<uint32_t>(r31) == static_cast<uint32_t>(2))) {
        goto loc_800D9224;
    }
}

loc_800D91D8:
{
}

loc_800D91DC:
{
    if ((static_cast<uint32_t>(r31) == static_cast<uint32_t>(16))) {
        goto loc_800D9240;
    }
}

loc_800D91E0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(17));
}

loc_800D91E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D925C;
    }
}

loc_800D91E8:
{
    goto loc_800D9278;
}

loc_800D91EC:
{
    r0 = (r3 + -67108864);
    r3 = 268435456;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800D91F8:
{
    r3 = (r3 + 16);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D92A0;
    }
}

loc_800D9200:
{
    r3 = 16;
    goto loc_800D92A0;
}

loc_800D9208:
{
    r0 = (r3 + -67108864);
    r3 = 268435456;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800D9214:
{
    r3 = (r3 + 17);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D92A0;
    }
}

loc_800D921C:
{
    r3 = 17;
    goto loc_800D92A0;
}

loc_800D9224:
{
    r0 = (r3 + -67108864);
    r3 = 268435456;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800D9230:
{
    r3 = (r3 + 18);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D92A0;
    }
}

loc_800D9238:
{
    r3 = 18;
    goto loc_800D92A0;
}

loc_800D9240:
{
    r0 = (r3 + -67108864);
    r3 = 268435456;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800D924C:
{
    r3 = (r3 + 32);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D92A0;
    }
}

loc_800D9254:
{
    r3 = 32;
    goto loc_800D92A0;
}

loc_800D925C:
{
    r0 = (r3 + -67108864);
    r3 = 268435456;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800D9268:
{
    r3 = (r3 + 33);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D92A0;
    }
}

loc_800D9270:
{
    r3 = 33;
    goto loc_800D92A0;
}

loc_800D9278:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D9298;
    }
}

loc_800D927C:
{
    r0 = (r3 + -67108864);
    r3 = 268435456;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800D9288:
{
    r3 = (r3 + 33);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D92A0;
    }
}

loc_800D9290:
{
    r3 = 33;
    goto loc_800D92A0;
}

loc_800D9298:
{
    r3 = MemoryInline::FlatRead32((r13 + -26752));
    r3 = MemoryInline::FlatRead32((r3 + 44));
}

loc_800D92A0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000200B gpr_write=0x8000000B gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800D9060 func_800D9060 preserves=true fpr_mask=0x00000000
