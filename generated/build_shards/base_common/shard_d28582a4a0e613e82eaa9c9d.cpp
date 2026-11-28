// Translator-owned content-addressed aggregate shard; do not edit.
#include "abi_bridge.h"
#include "shard_d28582a4a0e613e82eaa9c9d_traits.h"
#define MKW_STATIC_TRANSLATED_CALL(Target, Entry, Context) do { if constexpr (KnownNativeCpuCall<Target>::kAvailable) { InvokeDirectCpu<Target>(Context); } else { ApplyRuntimeCallOptions(Target, Context); Entry(Context); } } while (false)
#line 1 "func_800F0A60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F0A60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F0A60;

loc_800F0A60:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(34));
}

loc_800F0A64:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800F0B70;
    }
}

loc_800F0A68:
{
    r4 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + 4220);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800F0A80u:
        goto loc_800F0A80;
        break;
    case 0x800F0A8Cu:
        goto loc_800F0A8C;
        break;
    case 0x800F0AF8u:
        goto loc_800F0AF8;
        break;
    case 0x800F0B08u:
        goto loc_800F0B08;
        break;
    case 0x800F0A9Cu:
        goto loc_800F0A9C;
        break;
    case 0x800F0AACu:
        goto loc_800F0AAC;
        break;
    case 0x800F0B58u:
        goto loc_800F0B58;
        break;
    case 0x800F0B70u:
        goto loc_800F0B70;
        break;
    case 0x800F0AD8u:
        goto loc_800F0AD8;
        break;
    case 0x800F0AE8u:
        goto loc_800F0AE8;
        break;
    case 0x800F0B18u:
        goto loc_800F0B18;
        break;
    case 0x800F0B28u:
        goto loc_800F0B28;
        break;
    case 0x800F0ABCu:
        goto loc_800F0ABC;
        break;
    case 0x800F0AC8u:
        goto loc_800F0AC8;
        break;
    case 0x800F0B38u:
        goto loc_800F0B38;
        break;
    case 0x800F0B48u:
        goto loc_800F0B48;
        break;
    case 0x800F0B68u:
        goto loc_800F0B68;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800F0A80:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0A8C:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 38);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0A9C:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 76);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AAC:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 114);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0ABC:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AC8:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 38);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AD8:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 152);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AE8:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 190);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AF8:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 228);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B08:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 266);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B18:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 76);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B28:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 114);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B38:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 304);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B48:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 342);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B58:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 380);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B68:
{
    r3 = MemoryInline::FlatRead32((r13 + -26124));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B70:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F1330.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F1330(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_8 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r31_rot_1 = 0;
    uint32_t r31_rot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r9_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F1330;

loc_800F1330:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 10), 0, 66u, true, false);
    r8 = MemoryInline::ReadResolved8(guest_range_0, 34u, (r3 + 44));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r3 + 14));
    r31_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(5));
    r31 = (r31_rot_0 & -32);
    r11 = MemoryInline::ReadResolved32(guest_range_0, 22u, (r3 + 32));
    r8 = (r31 * r0);
    r9 = MemoryInline::ReadResolved16(guest_range_0, 12u, (r3 + 22));
    r10 = MemoryInline::ReadResolved32(guest_range_0, 38u, (r3 + 48));
}

loc_800F1358:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -32);
    r12 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r3 + 10));
    r0 = (r10 + r0);
    r9 = (r8 + r0);
    MemoryInline::FlatWrite32(r4, r9);
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_800F1374;
    }
}

loc_800F1370:
{
    goto loc_800F1378;
}

loc_800F1374:
{
    r9 = (r9 + r31);
}

loc_800F1378:
{
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(1));
    r8 = (r8_rot_0 & 1);
    r0 = (r12 & 1);
    r0 = (r0 ^ r8);
    MemoryInline::FlatWrite32(r5, r9);
    r0 = (r0 - r8);
}

loc_800F1390:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800F13A0;
    }
}

loc_800F1394:
{
    r0 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite32(r4, r9);
    MemoryInline::FlatWrite32(r5, r0);
}

loc_800F13A0:
{
    r0 = MemoryInline::FlatRead32(r4);
    r0 = (r0 & 1073741823);
    MemoryInline::FlatWrite32(r4, r0);
    r0 = MemoryInline::FlatRead32(r5);
    r0 = (r0 & 1073741823);
    MemoryInline::FlatWrite32(r5, r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 58u, (r3 + 68));
}

loc_800F13C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F1444;
    }
}

loc_800F13C4:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 34u, (r3 + 44));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r3 + 14));
    r31_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(5));
    r31 = (r31_rot_1 & -32);
    r11 = MemoryInline::ReadResolved32(guest_range_0, 22u, (r3 + 32));
    r8 = (r31 * r0);
    r9 = MemoryInline::ReadResolved16(guest_range_0, 12u, (r3 + 22));
    r10 = MemoryInline::ReadResolved32(guest_range_0, 62u, (r3 + 72));
}

loc_800F13E4:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -32);
    r12 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r3 + 10));
    r0 = (r10 + r0);
    r9 = (r8 + r0);
    MemoryInline::FlatWrite32(r6, r9);
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_800F1400;
    }
}

loc_800F13FC:
{
    goto loc_800F1404;
}

loc_800F1400:
{
    r9 = (r9 + r31);
}

loc_800F1404:
{
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(1));
    r8 = (r8_rot_1 & 1);
    r0 = (r12 & 1);
    r0 = (r0 ^ r8);
    MemoryInline::FlatWrite32(r7, r9);
    r0 = (r0 - r8);
}

loc_800F141C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800F142C;
    }
}

loc_800F1420:
{
    r0 = MemoryInline::FlatRead32(r6);
    MemoryInline::FlatWrite32(r6, r9);
    MemoryInline::FlatWrite32(r7, r0);
}

loc_800F142C:
{
    r0 = MemoryInline::FlatRead32(r6);
    r0 = (r0 & 1073741823);
    MemoryInline::FlatWrite32(r6, r0);
    r0 = MemoryInline::FlatRead32(r7);
    r0 = (r0 & 1073741823);
    MemoryInline::FlatWrite32(r7, r0);
}

loc_800F1444:
{
    r0 = MemoryInline::FlatRead32(r4);
    r8 = 16777216;
}

loc_800F1450:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r8))) {
        goto loc_800F1480;
    }
}

loc_800F1454:
{
    r0 = MemoryInline::FlatRead32(r5);
}

loc_800F145C:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r8))) {
        goto loc_800F1480;
    }
}

loc_800F1460:
{
    r0 = MemoryInline::FlatRead32(r6);
}

loc_800F1468:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r8))) {
        goto loc_800F1480;
    }
}

loc_800F146C:
{
    r0 = MemoryInline::FlatRead32(r7);
}

loc_800F1474:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r8))) {
        goto loc_800F1480;
    }
}

loc_800F1478:
{
    r10 = 0;
    goto loc_800F1484;
}

loc_800F1480:
{
    r10 = 1;
}

loc_800F1484:
{
}

loc_800F1488:
{
    if ((static_cast<int32_t>(r10) == static_cast<int32_t>(0))) {
        goto loc_800F14BC;
    }
}

loc_800F148C:
{
    r0 = MemoryInline::FlatRead32(r4);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_3 & 134217727);
    MemoryInline::FlatWrite32(r4, r0);
    r0 = MemoryInline::FlatRead32(r5);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 134217727);
    MemoryInline::FlatWrite32(r5, r0);
    r0 = MemoryInline::FlatRead32(r6);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 134217727);
    MemoryInline::FlatWrite32(r6, r0);
    r0 = MemoryInline::FlatRead32(r7);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_6 & 134217727);
    MemoryInline::FlatWrite32(r7, r0);
}

loc_800F14BC:
{
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r8 = 0x80350000u;
    r11 = MemoryInline::FlatRead32(r4);
    r8 = (r8 + -5160);
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    r9 = (r0 | 65536);
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(12));
    r4 = (r4_rot_0 & -4096);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(16));
    r0 = (r0_rot_8 & 65535);
    MemoryInline::FlatWrite32((r13 + -26152), r9);
    r10 = (r4 | r0);
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    guest_range_1 = MemoryInline::ResolveRangeHost((r8 + 28), 0, 16u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r8 + 30), static_cast<uint16_t>(r11));
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    r0 = (r0 | 131072);
    r9 = MemoryInline::ReadResolved8(guest_range_0, 50u, (r3 + 60));
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(8));
    r9 = (r9_rot_0 & -256);
    r4 = (r10 | r9);
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    MemoryInline::WriteResolved16(guest_range_1, 0u, (r8 + 28), static_cast<uint16_t>(r4));
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = MemoryInline::FlatRead32(r5);
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    r0 = (r0 | 4096);
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r8 + 38), static_cast<uint16_t>(r5));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(16));
    r5 = (r5_rot_0 & 65535);
    r0 = (r0 | 8192);
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r8 + 36), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 58u, (r3 + 68));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F1550:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F15CC;
    }
}

loc_800F1554:
{
    r6 = MemoryInline::FlatRead32(r6);
    r3 = 65536;
    r4 = MemoryInline::FlatRead32((r13 + -26152));
    r0 = (r3 + -32768);
    r3 = MemoryInline::FlatRead32((r13 + -26148));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(16));
    r5 = (r5_rot_1 & 65535);
    MemoryInline::FlatWrite32((r13 + -26148), r3);
    r3 = (r4 | 16384);
    MemoryInline::FlatWrite32((r13 + -26152), r3);
    r3 = MemoryInline::FlatRead32((r13 + -26152));
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::WriteResolved16(guest_range_1, 6u, (r8 + 34), static_cast<uint16_t>(r6));
    r0 = (r3 | r0);
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    MemoryInline::WriteResolved16(guest_range_1, 4u, (r8 + 32), static_cast<uint16_t>(r5));
    r3 = MemoryInline::FlatRead32((r13 + -26148));
    r0 = (r0 | 1024);
    r4 = MemoryInline::FlatRead32(r7);
    MemoryInline::WriteResolved16(guest_range_1, 14u, (r8 + 42), static_cast<uint16_t>(r4));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(16));
    r4 = (r4_rot_1 & 65535);
    MemoryInline::FlatWrite32((r13 + -26148), r3);
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r3 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::WriteResolved16(guest_range_1, 12u, (r8 + 40), static_cast<uint16_t>(r4));
    r0 = (r0 | 2048);
    MemoryInline::FlatWrite32((r13 + -26148), r3);
    MemoryInline::FlatWrite32((r13 + -26152), r0);
}

loc_800F15CC:
{
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFB gpr_write=0x80001F7B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F15E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F15E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r7_mdest_0 = 0;
    uint32_t r7_mrot_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F15E0;

loc_800F15E0:
{
    r7 = MemoryInline::FlatRead32((r13 + -26152));
    r9 = 0x80350000u;
    r6 = 0x80350000u;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 26), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r3 + 26));
    r9 = (r9 + -5160);
    r8 = MemoryInline::FlatRead32((r13 + -26148));
    r6 = (r6 + -5040);
    MemoryInline::FlatWriteRam16((r9 + 6), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r6 + 40));
    r6 = (r7 | 268435456);
    MemoryInline::FlatWrite32((r13 + -26148), r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_800F1610:
{
    MemoryInline::FlatWrite32((r13 + -26152), r6);
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r3 + 30));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r3 + 29));
    r0 = (r0 | 536870912);
    r6 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r6);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(8));
    r7_mrot_0 = (r7_rot_0 & 65280);
    r7_mdest_0 = (r7 & -65281);
    r7 = (r7_mdest_0 | r7_mrot_0);
    MemoryInline::FlatWriteRam16((r9 + 4), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F164C;
    }
}

loc_800F163C:
{
    r4 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r3 + 31));
    r8 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r3 + 32));
    r7 = (r4 + 172);
    goto loc_800F166C;
}

loc_800F164C:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r3 + 32));
    r6 = (720 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(720) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r7 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r3 + 31));
    r5 = (r4 + r0);
    r4 = (r4 + r7);
    r0 = (r5 + 40);
    r7 = (r4 + -40);
    r8 = (r0 - r6);
}

loc_800F166C:
{
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = 0x80350000u;
    r6 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r3 + 28));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(7));
    r4 = (r4_rot_0 & 65408);
    r3 = MemoryInline::FlatRead32((r13 + -26148));
    r0 = (r0 | 67108864);
    MemoryInline::FlatWrite32((r13 + -26148), r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(23));
    r3 = (r3_rot_0 & 8388607);
    r6 = (r6 | r4);
    r5 = (r5 + -5160);
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r4 = (r3 | r0);
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r3 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWriteRam16((r5 + 10), static_cast<uint16_t>(r6));
    r0 = (r0 | 134217728);
    MemoryInline::FlatWrite32((r13 + -26148), r3);
    MemoryInline::FlatWriteRam16((r5 + 8), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002278 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F16C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F16C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r9_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F16C0;

loc_800F16C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r11 = 0x80350000u;
    r11 = (r11 + -5040);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r12 = MemoryInline::FlatRead32((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r11 = MemoryInline::FlatRead32((r11 + 36));
    r0 = (r11 + -2);
}

loc_800F16E4:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_800F16F4;
    }
}

loc_800F16E8:
{
    r11 = 1;
    r30 = 2;
    goto loc_800F16FC;
}

loc_800F16F4:
{
    r11 = 2;
    r30 = 1;
}

loc_800F16FC:
{
    r31_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r31 = (r31_rot_0 & 1);
    r0 = (r3 & 1);
    r0 = (r0 ^ r31);
    r0 = (r0 - r31);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800F1748;
    }
}

loc_800F1710:
{
    r0 = (r11 * r6);
    r0 = (r0 - r4);
    r0 = (r0 - r3);
    r31 = (r30 * r0);
    r3 = (r30 * r3);
    r6 = (r9 + r31);
    r6 = (r6 & 65535);
    r0 = (r7 + r3);
    r7 = (r10 + r31);
    r3 = (r8 + r3);
    r0 = (r0 & 65535);
    r7 = (r7 & 65535);
    r3 = (r3 & 65535);
    goto loc_800F177C;
}

loc_800F1748:
{
    r0 = (r11 * r6);
    r0 = (r0 - r4);
    r0 = (r0 - r3);
    r31 = (r30 * r0);
    r3 = (r30 * r3);
    r6 = (r10 + r31);
    r6 = (r6 & 65535);
    r0 = (r8 + r3);
    r3 = (r7 + r3);
    r7 = (r9 + r31);
    r0 = (r0 & 65535);
    r3 = (r3 & 65535);
    r7 = (r7 & 65535);
}

loc_800F177C:
{
    r4 = PPC_Divw(static_cast<int32_t>(r4), static_cast<int32_t>(r11));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_800F1784:
{
    r11 = (r4 & 65535);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F17B8;
    }
}

loc_800F178C:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 131070);
    r6 = (r6 + 2);
    r8 = (r4 + -2);
    r11 = 0;
    r4 = (r7 + 2);
    r6 = (r6 & 65535);
    r0 = (r0 + r8);
    r3 = (r3 + r8);
    r7 = (r4 & 65535);
    r0 = (r0 & 65535);
    r3 = (r3 & 65535);
}

loc_800F17B8:
{
    r8 = MemoryInline::FlatRead32((r13 + -26152));
    r4 = 0x80000000u;
    r9 = MemoryInline::FlatRead32((r13 + -26148));
    r10 = 0x80350000u;
    MemoryInline::FlatWrite32((r13 + -26148), r9);
    r4 = (r8 | r4);
    r8 = (r10 + -5160);
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(4));
    r9 = (r9_rot_0 & 1048560);
    MemoryInline::FlatWrite32((r13 + -26152), r4);
    r9 = (r5 | r9);
    r4 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r5);
    r4 = (r4 | 16777216);
    MemoryInline::FlatWrite32((r13 + -26152), r4);
    r4 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r5);
    r4 = (r4 | 33554432);
    MemoryInline::FlatWrite32((r13 + -26152), r4);
    r4 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r5);
    r4 = (r4 | 4194304);
    MemoryInline::FlatWrite32((r13 + -26152), r4);
    r4 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWriteRam16((r10 + -5160), static_cast<uint16_t>(r9));
    r4 = (r4 | 8388608);
    MemoryInline::FlatWrite32((r13 + -26148), r5);
    MemoryInline::FlatWriteRam16((r8 + 14), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteRam16((r8 + 12), static_cast<uint16_t>(r6));
    MemoryInline::FlatWriteRam16((r8 + 18), static_cast<uint16_t>(r3));
    MemoryInline::FlatWriteRam16((r8 + 16), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite32((r13 + -26152), r4);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00037FB gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F1F30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F1F30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_addze_src_0 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r26_rot_0 = 0;
    uint32_t r26_rot_1 = 0;
    uint32_t r26_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_addze_src_0 = 0;
    uint32_t r7_ca_0 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F1F30;

loc_800F1F30:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r29 = r3;
    r28 = r4;
    r27 = r5;
    r26 = r6;
    ctx->lr = 0x800F1F58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x80350000u;
    r31 = r3;
    r4 = (r4 + -5040);
    r0 = MemoryInline::FlatRead32((r4 + 36));
    MemoryInline::FlatWriteRam16((r4 + 22), static_cast<uint16_t>(r29));
}

loc_800F1F70:
{
    MemoryInline::FlatWriteRam16((r4 + 24), static_cast<uint16_t>(r28));
    MemoryInline::FlatWriteRam16((r4 + 26), static_cast<uint16_t>(r27));
    MemoryInline::FlatWriteRam16((r4 + 28), static_cast<uint16_t>(r26));
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_800F1F84;
    }
}

loc_800F1F80:
{
    goto loc_800F1FA0;
}

loc_800F1F84:
{
}

loc_800F1F88:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(3))) {
        goto loc_800F1F90;
    }
}

loc_800F1F8C:
{
    goto loc_800F1FA0;
}

loc_800F1F90:
{
    r0 = MemoryInline::FlatRead32((r4 + 32));
}

loc_800F1F98:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800F1FA0;
    }
}

loc_800F1F9C:
{
    r26_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r26), static_cast<uint32_t>(1));
    r26 = (r26_rot_1 & 65534);
}

loc_800F1FA0:
{
    r4 = 0x80350000u;
    r3 = MemoryInline::FlatRead16((r13 + -26164));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r5 = (r4 + -5040);
    r4 = MemoryInline::FlatRead16((r4 + -5040));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 4));
    MemoryInline::FlatWriteRam16((r5 + 6), static_cast<uint16_t>(r26));
    r3 = (r4 + r3);
    r6 = (720 - r0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(720) >= static_cast<uint32_t>(r0) ? 1u : 0u) << 29);
    r30 = MemoryInline::FlatRead32((r5 + 84));
}

loc_800F1FC8:
{
    r5 = MemoryInline::FlatRead16((r30 + 2));
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(r6))) {
        goto loc_800F1FD4;
    }
}

loc_800F1FD0:
{
    goto loc_800F1FDC;
}

loc_800F1FD4:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r3) >> 31);
    r6 = (r3 & ~r0);
}

loc_800F1FDC:
{
    r4 = 0x80350000u;
    r9 = MemoryInline::FlatRead16((r13 + -26162));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r4 = (r4 + -5040);
    r7 = MemoryInline::FlatRead16((r4 + 2));
    r3 = MemoryInline::FlatRead32((r4 + 32));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r7)));
    r12 = (r7 & 1);
    r7 = (r0 + r9);
    MemoryInline::FlatWriteRam16((r4 + 8), static_cast<uint16_t>(r6));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
}

loc_800F200C:
{
    r0 = r12;
    r4 = (r3 + 1);
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(r12))) {
        goto loc_800F201C;
    }
}

loc_800F2018:
{
    r0 = r7;
}

loc_800F201C:
{
    r3 = 0x80350000u;
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r3 = (r3 + -5040);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 2), 0, 70u, true, false);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r3 + 2));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r6 = (r6_rot_0 & -2);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r3 + 6));
    r27 = (r6 - r12);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r7)));
    r8 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r3 + 2));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r11 = (r9 + r6);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r3 + 6));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r9 = (r8 + r9);
    r6 = (r6 + r11);
    r26 = (r11 - r12);
    r6 = (r6 - r27);
    r7 = (r7 + r11);
    r8 = (0 - r6);
    r12 = (r9 - r12);
    r10 = (r8 & ~r6);
    r27 = (r7 - r27);
    r28 = (static_cast<int32_t>(r10) >> 31);
    r8 = MemoryInline::ReadResolved32(guest_range_0, 66u, (r3 + 68));
    r11 = (static_cast<int32_t>(r26) >> 31);
    r9 = (0 - r27);
    r10 = (static_cast<int32_t>(r12) >> 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_800F2088:
{
    r9 = (r9 & ~r27);
    r29 = (r26 & r11);
    r11 = (static_cast<int32_t>(r9) >> 31);
    r12 = (r12 & r10);
    r9 = (static_cast<int32_t>(r26) >> 31);
    r28 = (r6 & r28);
    r9 = (r26 & r9);
    r27 = (r27 & r11);
    r9 = PPC_Divw(static_cast<int32_t>(r9), static_cast<int32_t>(r4));
    MemoryInline::FlatWriteRam16((r3 + 10), static_cast<uint16_t>(r0));
    r0 = (r5 + r29);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 26u, (r3 + 28));
    r11 = MemoryInline::ReadResolved16(guest_range_0, 22u, (r3 + 24));
    r0 = (r0 - r28);
    r6 = PPC_Divw(static_cast<int32_t>(r12), static_cast<int32_t>(r4));
    r7 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r3 + 26));
    MemoryInline::FlatWriteRam16((r3 + 12), static_cast<uint16_t>(r0));
    r5 = (r10 + r9);
    r8 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r3 + 4));
    r0 = r7;
    r4 = PPC_Divw(static_cast<int32_t>(r27), static_cast<int32_t>(r4));
    r6 = (r11 - r6);
    MemoryInline::FlatWriteRam16((r3 + 14), static_cast<uint16_t>(r6));
    r4 = (r5 - r4);
    MemoryInline::FlatWriteRam16((r3 + 16), static_cast<uint16_t>(r4));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F20F4;
    }
}

loc_800F20F0:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 131070);
}

loc_800F20F4:
{
    r6 = (r0 & 65535);
}

loc_800F20FC:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r8))) {
        goto loc_800F2150;
    }
}

loc_800F2100:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0 = (r0_rot_3 & 16776960);
    r3 = MemoryInline::FlatRead32((r13 + -26152));
    r4 = (r8 + r0);
    r0 = MemoryInline::FlatRead32((r13 + -26148));
    r5 = (r4 + -1);
    r5 = PPC_Divwu(static_cast<uint32_t>(r5), static_cast<uint32_t>(r8));
    r0 = (r0 | 67108864);
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    r4 = 0x80350000u;
    MemoryInline::FlatWrite32((r13 + -26152), r3);
    r4 = (r4 + -5160);
    r3 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = (r5 | 4096);
    r0 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWriteRam16((r4 + 74), static_cast<uint16_t>(r5));
    r0 = (r0 | 128);
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    MemoryInline::FlatWriteRam16((r4 + 112), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite32((r13 + -26152), r3);
    goto loc_800F2174;
}

loc_800F2150:
{
    r3 = MemoryInline::FlatRead32((r13 + -26152));
    r4 = 0x80350000u;
    r0 = MemoryInline::FlatRead32((r13 + -26148));
    r4 = (r4 + -5160);
    r5 = 256;
    MemoryInline::FlatWriteRam16((r4 + 74), static_cast<uint16_t>(r5));
    r0 = (r0 | 67108864);
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    MemoryInline::FlatWrite32((r13 + -26152), r3);
}

loc_800F2174:
{
    r4 = 0x80350000u;
    r4 = (r4 + -5040);
    r3 = MemoryInline::FlatRead16((r4 + 18));
    r5 = MemoryInline::FlatRead32((r4 + 32));
    r0 = (r3 + 15);
    r3 = MemoryInline::FlatRead16((r4 + 22));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800F2194:
{
    r0_addze_src_0 = r0;
    r0_ca_0 = (xer >> 29) & 1u;
    r0 = (r0_addze_src_0 + r0_ca_0);
    MemoryInline::FlatWriteRam8((r4 + 44), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F21A8;
    }
}

loc_800F21A0:
{
    r9 = (r0 & 255);
    goto loc_800F21AC;
}

loc_800F21A8:
{
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r9 = (r9_rot_1 & 254);
}

loc_800F21AC:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(28));
    r0 = (r0_rot_5 & -268435456);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & 1);
    r3 = (r0 - r4);
    r0 = MemoryInline::FlatRead32((r13 + -26128));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r3 = (r3_rot_1 & -1);
    r5 = MemoryInline::FlatRead32((r13 + -26152));
    r8 = (r3 + r4);
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    r6 = (r8 & 255);
    r3 = 0x80350000u;
    r7 = (r7 + r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F21DC:
{
    r7 = (r7 + 15);
    r3 = (r3 + -5040);
    r6 = 0x80350000u;
    r4 = (r4 | 134217728);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r7 = (static_cast<int32_t>(r7) >> 4);
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    r7_addze_src_0 = r7;
    r7_ca_0 = (xer >> 29) & 1u;
    r7 = (r7_addze_src_0 + r7_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r7_addze_src_0)) + static_cast<uint64_t>(static_cast<uint32_t>(0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r7_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r0 = r9;
    r6 = (r6 + -5160);
    MemoryInline::FlatWriteRam8((r3 + 45), static_cast<uint8_t>(r9));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_6 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWriteRam8((r3 + 60), static_cast<uint8_t>(r8));
    MemoryInline::FlatWriteRam8((r3 + 46), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam16((r6 + 72), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite32((r13 + -26152), r5);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F2230;
    }
}

loc_800F221C:
{
    r4 = (r3 + 52);
    r5 = (r3 + 56);
    r6 = (r3 + 76);
    r7 = (r3 + 80);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F1330u, func_800F1330, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800F2230:
{
    r4 = 0x80350000u;
    r4 = (r4 + -5040);
    r0 = MemoryInline::FlatRead32((r4 + 64));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r3 = MemoryInline::FlatRead16((r4 + 10));
    r4 = MemoryInline::FlatRead16((r4 + 6));
    r5 = MemoryInline::FlatRead8(r30);
    r6 = MemoryInline::FlatRead16((r30 + 2));
    r7 = MemoryInline::FlatRead16((r30 + 4));
    r8 = MemoryInline::FlatRead16((r30 + 6));
    r9 = MemoryInline::FlatRead16((r30 + 8));
    r10 = MemoryInline::FlatRead16((r30 + 10));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F16C0u, func_800F16C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = r31;
    ctx->lr = 0x800F226Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r11 = (r1 + 48);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F2680.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F2680(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r8_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F2680;

loc_800F2680:
{
    r7 = MemoryInline::FlatRead32((r13 + -26092));
    r9 = (r4 + -1);
    r8 = 0x80350000u;
    r4 = (r3 + -1);
    guest_range_0 = MemoryInline::ResolveRangeHost(r7, 0, 28u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 26u, (r7 + 26));
    r8 = (r8 + -5040);
    r10 = MemoryInline::FlatRead32((r8 + 36));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r8 = (r8_rot_0 & -2);
    r0 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_800F26A8:
{
    r0 = (r8 + r0);
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_800F2774;
    }
}

loc_800F26B0:
{
    r9 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r7 + 24));
}

loc_800F26B8:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r9))) {
        goto loc_800F2714;
    }
}

loc_800F26BC:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 0u, r7);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r7 + 4));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F26D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F26E4;
    }
}

loc_800F26D8:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F26E4:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r7 + 8));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F26F0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F2700;
    }
}

loc_800F26F4:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2700:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2714:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 0u, r7);
    r0 = (r0 - r9);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r7 + 6));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F2730:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F2740;
    }
}

loc_800F2734:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2740:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r7 + 10));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F274C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F275C;
    }
}

loc_800F2750:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F275C:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    r4 = (r0 & -2);
    r0 = (r4 + 1);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2774:
{
}

loc_800F2778:
{
    if ((static_cast<uint32_t>(r10) != static_cast<uint32_t>(1))) {
        goto loc_800F27E8;
    }
}

loc_800F277C:
{
    r9 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r7 + 24));
}

loc_800F2784:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r9))) {
        goto loc_800F278C;
    }
}

loc_800F2788:
{
    r0 = (r0 - r9);
}

loc_800F278C:
{
    r4 = MemoryInline::FlatRead32((r13 + -26092));
    r8 = MemoryInline::FlatRead8(r4);
    r10 = MemoryInline::FlatRead16((r4 + 4));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_2 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F27A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F27B8;
    }
}

loc_800F27AC:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F27B8:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r7 + 8));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F27C4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F27D4;
    }
}

loc_800F27C8:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F27D4:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F27E8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
}

loc_800F27EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F28A8;
    }
}

loc_800F27F0:
{
    r9 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r7 + 24));
}

loc_800F27F8:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r9))) {
        goto loc_800F2850;
    }
}

loc_800F27FC:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 0u, r7);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r7 + 4));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_4 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F2814:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F2824;
    }
}

loc_800F2818:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2824:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r7 + 8));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F2830:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F2840;
    }
}

loc_800F2834:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2840:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2850:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 0u, r7);
    r0 = (r0 - r9);
    r10 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r7 + 6));
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r4 = (r4_rot_5 & -4);
    r8 = (r4 - r8);
    r4 = (r10 + r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F286C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F287C;
    }
}

loc_800F2870:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F287C:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r7 + 10));
    r4 = (r9 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_800F2888:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F2898;
    }
}

loc_800F288C:
{
    r0 = -1;
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
    goto loc_800F28A8;
}

loc_800F2898:
{
    r0 = (r0 - r8);
    r0 = (r0 - r10);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite16(r6, static_cast<uint16_t>(r0));
}

loc_800F28A8:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000027F9 gpr_write=0x00000791 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F28C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F28C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F28C0;

loc_800F28C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = MemoryInline::FlatRead32((r13 + -26056));
    MemoryInline::FlatWrite32((r13 + -26056), r3);
    ctx->lr = 0x800F28E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = MemoryInline::FlatRead32((r13 + -26096));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(8));
}

loc_800F28E8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800F2910;
    }
}

loc_800F28EC:
{
    r4 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + 4772);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800F2904u:
        goto loc_800F2904;
        break;
    case 0x800F290Cu:
        goto loc_800F290C;
        break;
    case 0x800F2910u:
        goto loc_800F2910;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800F2904:
{
    r31 = 0;
    goto loc_800F2910;
}

loc_800F290C:
{
    r31 = 1;
}

loc_800F2910:
{
    ctx->lr = 0x800F2914u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F2918:
{
    if ((static_cast<uint32_t>(r31) != static_cast<uint32_t>(1))) {
        goto loc_800F295C;
    }
}

loc_800F291C:
{
    r0 = MemoryInline::FlatRead32((r13 + -26056));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800F2924:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F2934;
    }
}

loc_800F2928:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800F292C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F2940;
    }
}

loc_800F2930:
{
    goto loc_800F2950;
}

loc_800F2934:
{
    r0 = 30000;
    MemoryInline::FlatWrite32((r13 + -26188), r0);
    goto loc_800F299C;
}

loc_800F2940:
{
    r3 = 65536;
    r0 = (r3 + -20536);
    MemoryInline::FlatWrite32((r13 + -26188), r0);
    goto loc_800F299C;
}

loc_800F2950:
{
    r0 = 15000;
    MemoryInline::FlatWrite32((r13 + -26188), r0);
    goto loc_800F299C;
}

loc_800F295C:
{
    r0 = MemoryInline::FlatRead32((r13 + -26056));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800F2964:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F2974;
    }
}

loc_800F2968:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800F296C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F2984;
    }
}

loc_800F2970:
{
    goto loc_800F2994;
}

loc_800F2974:
{
    r3 = 65536;
    r0 = (r3 + -29536);
    MemoryInline::FlatWrite32((r13 + -26188), r0);
    goto loc_800F299C;
}

loc_800F2984:
{
    r3 = 65536;
    r0 = (r3 + -11536);
    MemoryInline::FlatWrite32((r13 + -26188), r0);
    goto loc_800F299C;
}

loc_800F2994:
{
    r0 = 18000;
    MemoryInline::FlatWrite32((r13 + -26188), r0);
}

loc_800F299C:
{
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F29C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F29C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_800F29C0;

loc_800F29C0:
{
    r3 = 0x80350000u;
    r0 = 0;
    MemoryInline::FlatWriteRam32((r3 + -4952), r0);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F29E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F29E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F29E0;

loc_800F29E0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -26060), r0);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F29F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F29F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F29F0;

loc_800F29F0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -26064), r0);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F2A00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F2A00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_not_0 = 0;
    uint32_t r0_not_1 = 0;
    uint32_t r0_not_2 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r5_ca_3 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_not_1 = 0;
    uint32_t r5_not_2 = 0;
    uint32_t r5_not_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F2A00;

loc_800F2A00:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    ctx->lr = 0x800F2A20u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r30 = r4;
    r31 = r3;
}

loc_800F2A28:
{
    ctx->lr = 0x800F2A2Cu;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r30);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r30) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_2 = ~(r31);
    r0_ca_2 = (xer >> 29) & 1u;
    r0 = (r0_not_2 + r3);
    r0 = (r0 + r0_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_2 & -8);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_2 & -8);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_2 = (r3_rot_3 & 7);
    r3_mdest_2 = (r3 & -8);
    r3 = (r3_mdest_2 | r3_mrot_2);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = (static_cast<int32_t>(r29) >> 31);
    r0 = (r3 ^ -2147483648);
    r5 = (r5 ^ -2147483648);
    r3 = (r4 - r29);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r29) ? 1u : 0u) << 29);
    r5_not_2 = ~(r5);
    r5_ca_2 = (xer >> 29) & 1u;
    r5 = (r5_not_2 + r0);
    r5 = (r5 + r5_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_3 = ~(r0);
    r5_ca_3 = (xer >> 29) & 1u;
    r5 = (r5_not_3 + r0);
    r5 = (r5 + r5_ca_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_3)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_3)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2A28;
    }
}

loc_800F2A6C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000060A gpr_write=0xE00007FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F2A90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F2A90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_10 = 0;
    uint32_t r0_ca_11 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_ca_3 = 0;
    uint32_t r0_ca_4 = 0;
    uint32_t r0_ca_5 = 0;
    uint32_t r0_ca_6 = 0;
    uint32_t r0_ca_7 = 0;
    uint32_t r0_ca_8 = 0;
    uint32_t r0_ca_9 = 0;
    uint32_t r0_not_0 = 0;
    uint32_t r0_not_1 = 0;
    uint32_t r0_not_10 = 0;
    uint32_t r0_not_11 = 0;
    uint32_t r0_not_2 = 0;
    uint32_t r0_not_3 = 0;
    uint32_t r0_not_4 = 0;
    uint32_t r0_not_5 = 0;
    uint32_t r0_not_6 = 0;
    uint32_t r0_not_7 = 0;
    uint32_t r0_not_8 = 0;
    uint32_t r0_not_9 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r29_rot_0 = 0;
    uint32_t r29_rot_1 = 0;
    uint32_t r29_rot_2 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_10 = 0;
    uint32_t r3_mdest_11 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mdest_3 = 0;
    uint32_t r3_mdest_4 = 0;
    uint32_t r3_mdest_5 = 0;
    uint32_t r3_mdest_6 = 0;
    uint32_t r3_mdest_7 = 0;
    uint32_t r3_mdest_8 = 0;
    uint32_t r3_mdest_9 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_10 = 0;
    uint32_t r3_mrot_11 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_mrot_3 = 0;
    uint32_t r3_mrot_4 = 0;
    uint32_t r3_mrot_5 = 0;
    uint32_t r3_mrot_6 = 0;
    uint32_t r3_mrot_7 = 0;
    uint32_t r3_mrot_8 = 0;
    uint32_t r3_mrot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_14 = 0;
    uint32_t r3_rot_15 = 0;
    uint32_t r3_rot_16 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_10 = 0;
    uint32_t r4_rot_11 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_10 = 0;
    uint32_t r5_ca_11 = 0;
    uint32_t r5_ca_12 = 0;
    uint32_t r5_ca_13 = 0;
    uint32_t r5_ca_14 = 0;
    uint32_t r5_ca_15 = 0;
    uint32_t r5_ca_16 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r5_ca_3 = 0;
    uint32_t r5_ca_4 = 0;
    uint32_t r5_ca_5 = 0;
    uint32_t r5_ca_6 = 0;
    uint32_t r5_ca_7 = 0;
    uint32_t r5_ca_8 = 0;
    uint32_t r5_ca_9 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_not_1 = 0;
    uint32_t r5_not_10 = 0;
    uint32_t r5_not_11 = 0;
    uint32_t r5_not_12 = 0;
    uint32_t r5_not_13 = 0;
    uint32_t r5_not_14 = 0;
    uint32_t r5_not_15 = 0;
    uint32_t r5_not_16 = 0;
    uint32_t r5_not_2 = 0;
    uint32_t r5_not_3 = 0;
    uint32_t r5_not_4 = 0;
    uint32_t r5_not_5 = 0;
    uint32_t r5_not_6 = 0;
    uint32_t r5_not_7 = 0;
    uint32_t r5_not_8 = 0;
    uint32_t r5_not_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F2A90;

loc_800F2A90:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    r29 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2AB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2ACC;
    }
}

loc_800F2AB4:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r3 + 192), r0);
    goto loc_800F2ADC;
}

loc_800F2ACC:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r3 + 192), r0);
}

loc_800F2ADC:
{
    ctx->lr = 0x800F2AE0u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r28 = r4;
    r27 = r3;
    r26 = 2;
    r25 = 0;
}

loc_800F2AF0:
{
    ctx->lr = 0x800F2AF4u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r28);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r28) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_2 = ~(r27);
    r0_ca_2 = (xer >> 29) & 1u;
    r0 = (r0_not_2 + r3);
    r0 = (r0 + r0_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_2 & -8);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_2 & -8);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_2 = (r3_rot_3 & 7);
    r3_mdest_2 = (r3 & -8);
    r3 = (r3_mdest_2 | r3_mrot_2);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r25 ^ -2147483648);
    r3 = (r4 - r26);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r26) ? 1u : 0u) << 29);
    r5_not_2 = ~(r5);
    r5_ca_2 = (xer >> 29) & 1u;
    r5 = (r5_not_2 + r0);
    r5 = (r5 + r5_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_3 = ~(r0);
    r5_ca_3 = (xer >> 29) & 1u;
    r5 = (r5_not_3 + r0);
    r5 = (r5 + r5_ca_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_3)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_3)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2AF0;
    }
}

loc_800F2B30:
{
    r31 = -847249408;
    r30 = 0;
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r27 = 2;
    r28 = 0;
    r0 = (r0 & -16385);
    MemoryInline::FlatWrite32((r31 + 192), r0);
}

loc_800F2B4C:
{
    r0 = (r29 & 128);
}

loc_800F2B50:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F2B84;
    }
}

loc_800F2B54:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2B5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2B70;
    }
}

loc_800F2B60:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    goto loc_800F2BB0;
}

loc_800F2B70:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    goto loc_800F2BB0;
}

loc_800F2B84:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2B8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2BA4;
    }
}

loc_800F2B90:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    goto loc_800F2BB0;
}

loc_800F2BA4:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r31 + 192), r0);
}

loc_800F2BB0:
{
    ctx->lr = 0x800F2BB4u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r26 = r4;
    r25 = r3;
}

loc_800F2BBC:
{
    ctx->lr = 0x800F2BC0u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r26);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r26) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_5 = ~(r25);
    r0_ca_5 = (xer >> 29) & 1u;
    r0 = (r0_not_5 + r3);
    r0 = (r0 + r0_ca_5);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_5)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_5)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_6 & -8);
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_5 & -8);
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_5 = (r3_rot_7 & 7);
    r3_mdest_5 = (r3 & -8);
    r3 = (r3_mdest_5 | r3_mrot_5);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r28 ^ -2147483648);
    r3 = (r4 - r27);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r27) ? 1u : 0u) << 29);
    r5_not_6 = ~(r5);
    r5_ca_6 = (xer >> 29) & 1u;
    r5 = (r5_not_6 + r0);
    r5 = (r5 + r5_ca_6);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_6)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_6)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_7 = ~(r0);
    r5_ca_7 = (xer >> 29) & 1u;
    r5 = (r5_not_7 + r0);
    r5 = (r5 + r5_ca_7);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_7)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_7)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2BBC;
    }
}

loc_800F2BFC:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -16385);
    r0 = (r0 | 16384);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    ctx->lr = 0x800F2C10u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r25 = r4;
    r26 = r3;
}

loc_800F2C18:
{
    ctx->lr = 0x800F2C1Cu;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r25);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r25) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_7 = ~(r26);
    r0_ca_7 = (xer >> 29) & 1u;
    r0 = (r0_not_7 + r3);
    r0 = (r0 + r0_ca_7);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_7)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_7)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_9 & -8);
    r4_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_7 & -8);
    r3_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_7 = (r3_rot_10 & 7);
    r3_mdest_7 = (r3 & -8);
    r3 = (r3_mdest_7 | r3_mrot_7);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r28 ^ -2147483648);
    r3 = (r4 - r27);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r27) ? 1u : 0u) << 29);
    r5_not_9 = ~(r5);
    r5_ca_9 = (xer >> 29) & 1u;
    r5 = (r5_not_9 + r0);
    r5 = (r5 + r5_ca_9);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_9)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_9)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_10 = ~(r0);
    r5_ca_10 = (xer >> 29) & 1u;
    r5 = (r5_not_10 + r0);
    r5 = (r5 + r5_ca_10);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_10)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_10)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2C18;
    }
}

loc_800F2C58:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r30 = (r30 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(8));
}

loc_800F2C64:
{
    r29_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(1));
    r29 = (r29_rot_2 & 254);
    r0 = (r0 & -16385);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F2B4C;
    }
}

loc_800F2C74:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 196));
    r0 = (r0 & -32769);
    r0 = (r0 | 16384);
    MemoryInline::FlatWrite32((r3 + 196), r0);
    ctx->lr = 0x800F2C8Cu;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r31 = r4;
    r30 = r3;
    r29 = 2;
    r28 = 0;
}

loc_800F2C9C:
{
    ctx->lr = 0x800F2CA0u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r31);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r31) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_9 = ~(r30);
    r0_ca_9 = (xer >> 29) & 1u;
    r0 = (r0_not_9 + r3);
    r0 = (r0 + r0_ca_9);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_9)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_9)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_12 & -8);
    r4_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_9 & -8);
    r3_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_9 = (r3_rot_13 & 7);
    r3_mdest_9 = (r3 & -8);
    r3 = (r3_mdest_9 | r3_mrot_9);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r28 ^ -2147483648);
    r3 = (r4 - r29);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r29) ? 1u : 0u) << 29);
    r5_not_12 = ~(r5);
    r5_ca_12 = (xer >> 29) & 1u;
    r5 = (r5_not_12 + r0);
    r5 = (r5 + r5_ca_12);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_12)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_12)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_13 = ~(r0);
    r5_ca_13 = (xer >> 29) & 1u;
    r5 = (r5_not_13 + r0);
    r5 = (r5 + r5_ca_13);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_13)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_13)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2C9C;
    }
}

loc_800F2CDC:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -16385);
    r0 = (r0 | 16384);
    MemoryInline::FlatWrite32((r3 + 192), r0);
    ctx->lr = 0x800F2CF4u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r28 = r4;
    r31 = r3;
    r30 = 2;
    r29 = 0;
}

loc_800F2D04:
{
    ctx->lr = 0x800F2D08u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r28);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r28) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_11 = ~(r31);
    r0_ca_11 = (xer >> 29) & 1u;
    r0 = (r0_not_11 + r3);
    r0 = (r0 + r0_ca_11);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_11)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_11)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_15 & -8);
    r4_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_11 & -8);
    r3_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_11 = (r3_rot_16 & 7);
    r3_mdest_11 = (r3 & -8);
    r3 = (r3_mdest_11 | r3_mrot_11);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r29 ^ -2147483648);
    r3 = (r4 - r30);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r30) ? 1u : 0u) << 29);
    r5_not_15 = ~(r5);
    r5_ca_15 = (xer >> 29) & 1u;
    r5 = (r5_not_15 + r0);
    r5 = (r5 + r5_ca_15);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_15)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_15)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_16 = ~(r0);
    r5_ca_16 = (xer >> 29) & 1u;
    r5 = (r5_not_16 + r0);
    r5 = (r5 + r5_ca_16);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_16)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_16)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2D04;
    }
}

loc_800F2D44:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
}

loc_800F2D4C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800F2D68;
    }
}

loc_800F2D50:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 200));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r0 = (r0_rot_1 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2D5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F2D68;
    }
}

loc_800F2D60:
{
    r3 = 0;
    goto loc_800F2DC0;
}

loc_800F2D68:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2D70:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2D8C;
    }
}

loc_800F2D74:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r3 + 192), r0);
    goto loc_800F2D9C;
}

loc_800F2D8C:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r3 + 192), r0);
}

loc_800F2D9C:
{
    r4 = -847249408;
    r3 = 1;
    r0 = MemoryInline::FlatRead32((r4 + 196));
    r0 = (r0 & -32769);
    r0 = (r0 | 49152);
    MemoryInline::FlatWrite32((r4 + 196), r0);
    r0 = MemoryInline::FlatRead32((r4 + 192));
    r0 = (r0 & -16385);
    MemoryInline::FlatWrite32((r4 + 192), r0);
}

loc_800F2DC0:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE0026FB gpr_write=0xFE000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F2DE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F2DE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_10 = 0;
    uint32_t r0_ca_11 = 0;
    uint32_t r0_ca_12 = 0;
    uint32_t r0_ca_13 = 0;
    uint32_t r0_ca_14 = 0;
    uint32_t r0_ca_15 = 0;
    uint32_t r0_ca_16 = 0;
    uint32_t r0_ca_17 = 0;
    uint32_t r0_ca_18 = 0;
    uint32_t r0_ca_19 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_ca_3 = 0;
    uint32_t r0_ca_4 = 0;
    uint32_t r0_ca_5 = 0;
    uint32_t r0_ca_6 = 0;
    uint32_t r0_ca_7 = 0;
    uint32_t r0_ca_8 = 0;
    uint32_t r0_ca_9 = 0;
    uint32_t r0_not_0 = 0;
    uint32_t r0_not_1 = 0;
    uint32_t r0_not_10 = 0;
    uint32_t r0_not_11 = 0;
    uint32_t r0_not_12 = 0;
    uint32_t r0_not_13 = 0;
    uint32_t r0_not_14 = 0;
    uint32_t r0_not_15 = 0;
    uint32_t r0_not_16 = 0;
    uint32_t r0_not_17 = 0;
    uint32_t r0_not_18 = 0;
    uint32_t r0_not_19 = 0;
    uint32_t r0_not_2 = 0;
    uint32_t r0_not_3 = 0;
    uint32_t r0_not_4 = 0;
    uint32_t r0_not_5 = 0;
    uint32_t r0_not_6 = 0;
    uint32_t r0_not_7 = 0;
    uint32_t r0_not_8 = 0;
    uint32_t r0_not_9 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r29_rot_0 = 0;
    uint32_t r29_rot_1 = 0;
    uint32_t r29_rot_2 = 0;
    uint32_t r29_rot_3 = 0;
    uint32_t r29_rot_4 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_10 = 0;
    uint32_t r3_mdest_11 = 0;
    uint32_t r3_mdest_12 = 0;
    uint32_t r3_mdest_13 = 0;
    uint32_t r3_mdest_14 = 0;
    uint32_t r3_mdest_15 = 0;
    uint32_t r3_mdest_16 = 0;
    uint32_t r3_mdest_17 = 0;
    uint32_t r3_mdest_18 = 0;
    uint32_t r3_mdest_19 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mdest_3 = 0;
    uint32_t r3_mdest_4 = 0;
    uint32_t r3_mdest_5 = 0;
    uint32_t r3_mdest_6 = 0;
    uint32_t r3_mdest_7 = 0;
    uint32_t r3_mdest_8 = 0;
    uint32_t r3_mdest_9 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_10 = 0;
    uint32_t r3_mrot_11 = 0;
    uint32_t r3_mrot_12 = 0;
    uint32_t r3_mrot_13 = 0;
    uint32_t r3_mrot_14 = 0;
    uint32_t r3_mrot_15 = 0;
    uint32_t r3_mrot_16 = 0;
    uint32_t r3_mrot_17 = 0;
    uint32_t r3_mrot_18 = 0;
    uint32_t r3_mrot_19 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_mrot_3 = 0;
    uint32_t r3_mrot_4 = 0;
    uint32_t r3_mrot_5 = 0;
    uint32_t r3_mrot_6 = 0;
    uint32_t r3_mrot_7 = 0;
    uint32_t r3_mrot_8 = 0;
    uint32_t r3_mrot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_14 = 0;
    uint32_t r3_rot_15 = 0;
    uint32_t r3_rot_16 = 0;
    uint32_t r3_rot_17 = 0;
    uint32_t r3_rot_18 = 0;
    uint32_t r3_rot_19 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_20 = 0;
    uint32_t r3_rot_21 = 0;
    uint32_t r3_rot_22 = 0;
    uint32_t r3_rot_23 = 0;
    uint32_t r3_rot_24 = 0;
    uint32_t r3_rot_25 = 0;
    uint32_t r3_rot_26 = 0;
    uint32_t r3_rot_27 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_10 = 0;
    uint32_t r4_rot_11 = 0;
    uint32_t r4_rot_12 = 0;
    uint32_t r4_rot_13 = 0;
    uint32_t r4_rot_14 = 0;
    uint32_t r4_rot_15 = 0;
    uint32_t r4_rot_16 = 0;
    uint32_t r4_rot_17 = 0;
    uint32_t r4_rot_18 = 0;
    uint32_t r4_rot_19 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_10 = 0;
    uint32_t r5_ca_11 = 0;
    uint32_t r5_ca_12 = 0;
    uint32_t r5_ca_13 = 0;
    uint32_t r5_ca_14 = 0;
    uint32_t r5_ca_15 = 0;
    uint32_t r5_ca_16 = 0;
    uint32_t r5_ca_17 = 0;
    uint32_t r5_ca_18 = 0;
    uint32_t r5_ca_19 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r5_ca_20 = 0;
    uint32_t r5_ca_21 = 0;
    uint32_t r5_ca_22 = 0;
    uint32_t r5_ca_23 = 0;
    uint32_t r5_ca_24 = 0;
    uint32_t r5_ca_25 = 0;
    uint32_t r5_ca_26 = 0;
    uint32_t r5_ca_27 = 0;
    uint32_t r5_ca_3 = 0;
    uint32_t r5_ca_4 = 0;
    uint32_t r5_ca_5 = 0;
    uint32_t r5_ca_6 = 0;
    uint32_t r5_ca_7 = 0;
    uint32_t r5_ca_8 = 0;
    uint32_t r5_ca_9 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_not_1 = 0;
    uint32_t r5_not_10 = 0;
    uint32_t r5_not_11 = 0;
    uint32_t r5_not_12 = 0;
    uint32_t r5_not_13 = 0;
    uint32_t r5_not_14 = 0;
    uint32_t r5_not_15 = 0;
    uint32_t r5_not_16 = 0;
    uint32_t r5_not_17 = 0;
    uint32_t r5_not_18 = 0;
    uint32_t r5_not_19 = 0;
    uint32_t r5_not_2 = 0;
    uint32_t r5_not_20 = 0;
    uint32_t r5_not_21 = 0;
    uint32_t r5_not_22 = 0;
    uint32_t r5_not_23 = 0;
    uint32_t r5_not_24 = 0;
    uint32_t r5_not_25 = 0;
    uint32_t r5_not_26 = 0;
    uint32_t r5_not_27 = 0;
    uint32_t r5_not_3 = 0;
    uint32_t r5_not_4 = 0;
    uint32_t r5_not_5 = 0;
    uint32_t r5_not_6 = 0;
    uint32_t r5_not_7 = 0;
    uint32_t r5_not_8 = 0;
    uint32_t r5_not_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F2DE0;

loc_800F2DE0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104028 (11 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104028
    r0 = MemoryInline::FlatRead32((r13 + -26032));
    r29 = r3;
    r26 = r4;
    r27 = r5;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2E08:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2E18;
    }
}

loc_800F2E0C:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -29520), r0);
    MemoryInline::FlatWrite32((r13 + -26032), r0);
}

loc_800F2E18:
{
    ctx->lr = 0x800F2E1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = -847249408;
    r28 = r3;
    r0 = MemoryInline::FlatRead32((r4 + 196));
    r0 = (r0 & -32769);
    r0 = (r0 | 49152);
    MemoryInline::FlatWrite32((r4 + 196), r0);
    r0 = MemoryInline::FlatRead32((r4 + 192));
    r0 = (r0 & -16385);
    r0 = (r0 | 16384);
    MemoryInline::FlatWrite32((r4 + 192), r0);
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2E4C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2E60;
    }
}

loc_800F2E50:
{
    r0 = MemoryInline::FlatRead32((r4 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r4 + 192), r0);
    goto loc_800F2E70;
}

loc_800F2E60:
{
    r0 = MemoryInline::FlatRead32((r4 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r4 + 192), r0);
}

loc_800F2E70:
{
    ctx->lr = 0x800F2E74u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r25 = r4;
    r24 = r3;
    r23 = 2;
    r22 = 0;
}

loc_800F2E84:
{
    ctx->lr = 0x800F2E88u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r25);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r25) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_2 = ~(r24);
    r0_ca_2 = (xer >> 29) & 1u;
    r0 = (r0_not_2 + r3);
    r0 = (r0 + r0_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_2 & -8);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_2 & -8);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_2 = (r3_rot_3 & 7);
    r3_mdest_2 = (r3 & -8);
    r3 = (r3_mdest_2 | r3_mrot_2);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r22 ^ -2147483648);
    r3 = (r4 - r23);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r23) ? 1u : 0u) << 29);
    r5_not_2 = ~(r5);
    r5_ca_2 = (xer >> 29) & 1u;
    r5 = (r5_not_2 + r0);
    r5 = (r5 + r5_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_3 = ~(r0);
    r5_ca_3 = (xer >> 29) & 1u;
    r5 = (r5_not_3 + r0);
    r5 = (r5 + r5_ca_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_3)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_3)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2E84;
    }
}

loc_800F2EC4:
{
    ctx->lr = 0x800F2EC8u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r25 = r4;
    r24 = r3;
    r23 = 2;
    r22 = 0;
}

loc_800F2ED8:
{
    ctx->lr = 0x800F2EDCu;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r25);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r25) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_4 = ~(r24);
    r0_ca_4 = (xer >> 29) & 1u;
    r0 = (r0_not_4 + r3);
    r0 = (r0 + r0_ca_4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_4)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_4)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_5 & -8);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_4 & -8);
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_4 = (r3_rot_6 & 7);
    r3_mdest_4 = (r3 & -8);
    r3 = (r3_mdest_4 | r3_mrot_4);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r22 ^ -2147483648);
    r3 = (r4 - r23);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r23) ? 1u : 0u) << 29);
    r5_not_5 = ~(r5);
    r5_ca_5 = (xer >> 29) & 1u;
    r5 = (r5_not_5 + r0);
    r5 = (r5 + r5_ca_5);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_5)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_5)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_6 = ~(r0);
    r5_ca_6 = (xer >> 29) & 1u;
    r5 = (r5_not_6 + r0);
    r5 = (r5 + r5_ca_6);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_6)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_6)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2ED8;
    }
}

loc_800F2F18:
{
    r3 = r29;
    ctx->lr = 0x800F2F20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A90u, func_800F2A90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F2F24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2F38;
    }
}

loc_800F2F28:
{
    r3 = r28;
    ctx->lr = 0x800F2F30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_800F32FC;
}

loc_800F2F38:
{
    r31 = -847249408;
    r24 = 2;
    r0 = MemoryInline::FlatRead32((r31 + 196));
    r25 = 0;
    r0 = (r0 & -32769);
    r0 = (r0 | 49152);
    MemoryInline::FlatWrite32((r31 + 196), r0);
    goto loc_800F31B8;
}

loc_800F2F58:
{
    r29 = MemoryInline::FlatRead8(r26);
    r30 = 0;
    r26 = (r26 + 1);
}

loc_800F2F64:
{
    r0 = (r29 & 128);
}

loc_800F2F68:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F2F9C;
    }
}

loc_800F2F6C:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2F74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2F88;
    }
}

loc_800F2F78:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    goto loc_800F2FC8;
}

loc_800F2F88:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    goto loc_800F2FC8;
}

loc_800F2F9C:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F2FA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2FBC;
    }
}

loc_800F2FA8:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    goto loc_800F2FC8;
}

loc_800F2FBC:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r31 + 192), r0);
}

loc_800F2FC8:
{
    ctx->lr = 0x800F2FCCu;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r23 = r4;
    r22 = r3;
}

loc_800F2FD4:
{
    ctx->lr = 0x800F2FD8u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r23);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r23) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_8 = ~(r22);
    r0_ca_8 = (xer >> 29) & 1u;
    r0 = (r0_not_8 + r3);
    r0 = (r0 + r0_ca_8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_8)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_8)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_10 & -8);
    r4_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_8 & -8);
    r3_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_8 = (r3_rot_11 & 7);
    r3_mdest_8 = (r3 & -8);
    r3 = (r3_mdest_8 | r3_mrot_8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r25 ^ -2147483648);
    r3 = (r4 - r24);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r24) ? 1u : 0u) << 29);
    r5_not_10 = ~(r5);
    r5_ca_10 = (xer >> 29) & 1u;
    r5 = (r5_not_10 + r0);
    r5 = (r5 + r5_ca_10);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_10)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_10)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_11 = ~(r0);
    r5_ca_11 = (xer >> 29) & 1u;
    r5 = (r5_not_11 + r0);
    r5 = (r5 + r5_ca_11);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_11)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_11)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F2FD4;
    }
}

loc_800F3014:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -16385);
    r0 = (r0 | 16384);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    ctx->lr = 0x800F3028u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r22 = r4;
    r23 = r3;
}

loc_800F3030:
{
    ctx->lr = 0x800F3034u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r22);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r22) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_10 = ~(r23);
    r0_ca_10 = (xer >> 29) & 1u;
    r0 = (r0_not_10 + r3);
    r0 = (r0 + r0_ca_10);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_10)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_10)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_13 & -8);
    r4_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_10 & -8);
    r3_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_10 = (r3_rot_14 & 7);
    r3_mdest_10 = (r3 & -8);
    r3 = (r3_mdest_10 | r3_mrot_10);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r25 ^ -2147483648);
    r3 = (r4 - r24);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r24) ? 1u : 0u) << 29);
    r5_not_13 = ~(r5);
    r5_ca_13 = (xer >> 29) & 1u;
    r5 = (r5_not_13 + r0);
    r5 = (r5 + r5_ca_13);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_13)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_13)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_14 = ~(r0);
    r5_ca_14 = (xer >> 29) & 1u;
    r5 = (r5_not_14 + r0);
    r5 = (r5 + r5_ca_14);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_14)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_14)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F3030;
    }
}

loc_800F3070:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r30 = (r30 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(8));
}

loc_800F307C:
{
    r29_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(1));
    r29 = (r29_rot_3 & 254);
    r0 = (r0 & -16385);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F2F64;
    }
}

loc_800F308C:
{
    r0 = MemoryInline::FlatRead32((r31 + 196));
    r0 = (r0 & -32769);
    r0 = (r0 | 16384);
    MemoryInline::FlatWrite32((r31 + 196), r0);
    ctx->lr = 0x800F30A0u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r30 = r4;
    r29 = r3;
}

loc_800F30A8:
{
    ctx->lr = 0x800F30ACu;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r30);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r30) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_12 = ~(r29);
    r0_ca_12 = (xer >> 29) & 1u;
    r0 = (r0_not_12 + r3);
    r0 = (r0 + r0_ca_12);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_12)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_12)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_16 & -8);
    r4_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_12 & -8);
    r3_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_12 = (r3_rot_17 & 7);
    r3_mdest_12 = (r3 & -8);
    r3 = (r3_mdest_12 | r3_mrot_12);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r25 ^ -2147483648);
    r3 = (r4 - r24);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r24) ? 1u : 0u) << 29);
    r5_not_16 = ~(r5);
    r5_ca_16 = (xer >> 29) & 1u;
    r5 = (r5_not_16 + r0);
    r5 = (r5 + r5_ca_16);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_16)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_16)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_17 = ~(r0);
    r5_ca_17 = (xer >> 29) & 1u;
    r5 = (r5_not_17 + r0);
    r5 = (r5 + r5_ca_17);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_17)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_17)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F30A8;
    }
}

loc_800F30E8:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -16385);
    r0 = (r0 | 16384);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    ctx->lr = 0x800F30FCu;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r30 = r4;
    r29 = r3;
}

loc_800F3104:
{
    ctx->lr = 0x800F3108u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r30);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r30) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_14 = ~(r29);
    r0_ca_14 = (xer >> 29) & 1u;
    r0 = (r0_not_14 + r3);
    r0 = (r0 + r0_ca_14);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_14)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_14)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_19 & -8);
    r4_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_14 & -8);
    r3_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_14 = (r3_rot_20 & 7);
    r3_mdest_14 = (r3 & -8);
    r3 = (r3_mdest_14 | r3_mrot_14);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r25 ^ -2147483648);
    r3 = (r4 - r24);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r24) ? 1u : 0u) << 29);
    r5_not_19 = ~(r5);
    r5_ca_19 = (xer >> 29) & 1u;
    r5 = (r5_not_19 + r0);
    r5 = (r5 + r5_ca_19);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_19)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_19)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_20 = ~(r0);
    r5_ca_20 = (xer >> 29) & 1u;
    r5 = (r5_not_20 + r0);
    r5 = (r5 + r5_ca_20);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_20)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_20)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F3104;
    }
}

loc_800F3144:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
}

loc_800F314C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800F316C;
    }
}

loc_800F3150:
{
    r0 = MemoryInline::FlatRead32((r31 + 200));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r0 = (r0_rot_2 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F3158:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F316C;
    }
}

loc_800F315C:
{
    r3 = r28;
    ctx->lr = 0x800F3164u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_800F32FC;
}

loc_800F316C:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
}

loc_800F3174:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800F318C;
    }
}

loc_800F3178:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r31 + 192), r0);
    goto loc_800F3198;
}

loc_800F318C:
{
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r31 + 192), r0);
}

loc_800F3198:
{
    r0 = MemoryInline::FlatRead32((r31 + 196));
    r27 = (r27 + -1);
    r0 = (r0 & -32769);
    r0 = (r0 | 49152);
    MemoryInline::FlatWrite32((r31 + 196), r0);
    r0 = MemoryInline::FlatRead32((r31 + 192));
    r0 = (r0 & -16385);
    MemoryInline::FlatWrite32((r31 + 192), r0);
}

loc_800F31B8:
{
}

loc_800F31BC:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_800F2F58;
    }
}

loc_800F31C0:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 196));
    r0 = (r0 & -32769);
    r0 = (r0 | 49152);
    MemoryInline::FlatWrite32((r3 + 196), r0);
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F31DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F31F4;
    }
}

loc_800F31E0:
{
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r3 + 192), r0);
    goto loc_800F3200;
}

loc_800F31F4:
{
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r3 + 192), r0);
}

loc_800F3200:
{
    ctx->lr = 0x800F3204u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r30 = r4;
    r29 = r3;
    r27 = 2;
    r26 = 0;
}

loc_800F3214:
{
    ctx->lr = 0x800F3218u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r30);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r30) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_16 = ~(r29);
    r0_ca_16 = (xer >> 29) & 1u;
    r0 = (r0_not_16 + r3);
    r0 = (r0 + r0_ca_16);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_16)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_16)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_22 & -8);
    r4_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_16 & -8);
    r3_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_16 = (r3_rot_23 & 7);
    r3_mdest_16 = (r3 & -8);
    r3 = (r3_mdest_16 | r3_mrot_16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r26 ^ -2147483648);
    r3 = (r4 - r27);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r27) ? 1u : 0u) << 29);
    r5_not_22 = ~(r5);
    r5_ca_22 = (xer >> 29) & 1u;
    r5 = (r5_not_22 + r0);
    r5 = (r5 + r5_ca_22);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_22)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_22)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_23 = ~(r0);
    r5_ca_23 = (xer >> 29) & 1u;
    r5 = (r5_not_23 + r0);
    r5 = (r5 + r5_ca_23);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_23)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_23)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F3214;
    }
}

loc_800F3254:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -16385);
    r0 = (r0 | 16384);
    MemoryInline::FlatWrite32((r3 + 192), r0);
    ctx->lr = 0x800F326Cu;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r30 = r4;
    r29 = r3;
    r27 = 2;
    r26 = 0;
}

loc_800F327C:
{
    ctx->lr = 0x800F3280u;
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
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D60u, func_800E3D60, ctx);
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
    xer = ctx->xer;
    r7 = (r4 - r30);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r30) ? 1u : 0u) << 29);
    r6 = 486;
    r0_not_18 = ~(r29);
    r0_ca_18 = (xer >> 29) & 1u;
    r0 = (r0_not_18 + r3);
    r0 = (r0 + r0_ca_18);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_not_18)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_18)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = 0;
    r3_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r3 = (r3_rot_25 & -8);
    r4_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r4 = (r4_rot_18 & -8);
    r3_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r3_mrot_18 = (r3_rot_26 & 7);
    r3_mdest_18 = (r3 & -8);
    r3 = (r3_mdest_18 | r3_mrot_18);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010418Cu, func_8010418C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 ^ -2147483648);
    r5 = (r26 ^ -2147483648);
    r3 = (r4 - r27);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r27) ? 1u : 0u) << 29);
    r5_not_25 = ~(r5);
    r5_ca_25 = (xer >> 29) & 1u;
    r5 = (r5_not_25 + r0);
    r5 = (r5 + r5_ca_25);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_25)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_25)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_26 = ~(r0);
    r5_ca_26 = (xer >> 29) & 1u;
    r5 = (r5_not_26 + r0);
    r5 = (r5 + r5_ca_26);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_26)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_26)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F327C;
    }
}

loc_800F32BC:
{
    r0 = MemoryInline::FlatRead32((r13 + -29520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F32C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F32DC;
    }
}

loc_800F32C8:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -32769);
    MemoryInline::FlatWrite32((r3 + 192), r0);
    goto loc_800F32F0;
}

loc_800F32DC:
{
    r3 = -847249408;
    r0 = MemoryInline::FlatRead32((r3 + 192));
    r0 = (r0 & -32769);
    r0 = (r0 | 32768);
    MemoryInline::FlatWrite32((r3 + 192), r0);
}

loc_800F32F0:
{
    r3 = r28;
    ctx->lr = 0x800F32F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
}

loc_800F32FC:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104074 (11 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104074
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F3320.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F3320(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F3320;

loc_800F3320:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80000000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r4 + 204));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F3338:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3358;
    }
}

loc_800F333C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_800F3340:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3358;
    }
}

loc_800F3344:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F3348:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3364;
    }
}

loc_800F334C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F3350:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3370;
    }
}

loc_800F3354:
{
    goto loc_800F337C;
}

loc_800F3358:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r13 + -26004), r0);
    goto loc_800F3384;
}

loc_800F3364:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26004), r0);
    goto loc_800F3384;
}

loc_800F3370:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -26004), r0);
    goto loc_800F3384;
}

loc_800F337C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -26004), r0);
}

loc_800F3384:
{
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
    r3 = (r3_rot_0 & 8160);
    r4 = 1;
    r0 = (r3 | r0);
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r4));
    r4 = (r1 + 8);
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    r5 = 2;
    ctx->lr = 0x800F33A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F33B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC026CB gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F33C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F33C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_800F33C0;

loc_800F33C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 2;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 110;
    r4 = (r1 + 8);
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r3));
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F33E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r3 = 2;
    ctx->lr = 0x800F33F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC026CA gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F3400.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F3400(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F3400;

loc_800F3400:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r7 = 5;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r1 + 8);
    r3 = MemoryInline::FlatRead8((r13 + -29508));
    r0 = MemoryInline::FlatRead8((r13 + -29506));
    r6 = (r3 & 3);
    r5 = MemoryInline::FlatRead8((r13 + -29507));
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r7));
    r3 = 224;
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r6_mrot_0 = (r6_rot_0 & 60);
    r6_mdest_0 = (r6 & -61);
    r6 = (r6_mdest_0 | r6_mrot_0);
    r5 = 3;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3440u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r3 = 2;
    ctx->lr = 0x800F3448u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC02602 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F3460.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F3460(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F3460;

loc_800F3460:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r7 = 8;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r1 + 8);
    r3 = MemoryInline::FlatRead8((r13 + -29505));
    r0 = MemoryInline::FlatRead8((r13 + -29503));
    r5 = (r3 & 15);
    r6 = MemoryInline::FlatRead8((r13 + -29504));
    r3 = MemoryInline::FlatRead8((r13 + -29502));
    r0 = (r0 & 7);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r5_mrot_0 = (r5_rot_0 & 240);
    r5_mdest_0 = (r5 & -241);
    r5 = (r5_mdest_0 | r5_mrot_0);
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r5));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
    r0_mrot_0 = (r0_rot_0 & 56);
    r0_mdest_0 = (r0 & -57);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r7));
    r5 = 3;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F34ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r3 = 2;
    ctx->lr = 0x800F34B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC02602 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F34D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F34D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F34D0;

loc_800F34D0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r9 = 122;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r1 + 8);
    r0 = MemoryInline::FlatRead8((r13 + -29501));
    r5 = MemoryInline::FlatRead8((r13 + -29500));
    r8 = (r0 & 127);
    r3 = MemoryInline::FlatRead8((r13 + -29499));
    r0 = MemoryInline::FlatRead8((r13 + -29498));
    r7 = (r5 & 127);
    r6 = (r3 & 127);
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r9));
    r0 = (r0 & 127);
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r8));
    r5 = 5;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3524u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r3 = 2;
    ctx->lr = 0x800F352Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC02402 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F3540.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F3540(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_10 = nullptr;
    uint8_t* guest_range_11 = nullptr;
    uint8_t* guest_range_12 = nullptr;
    uint8_t* guest_range_13 = nullptr;
    uint8_t* guest_range_14 = nullptr;
    uint8_t* guest_range_15 = nullptr;
    uint8_t* guest_range_16 = nullptr;
    uint8_t* guest_range_17 = nullptr;
    uint8_t* guest_range_18 = nullptr;
    uint8_t* guest_range_19 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_20 = nullptr;
    uint8_t* guest_range_21 = nullptr;
    uint8_t* guest_range_22 = nullptr;
    uint8_t* guest_range_23 = nullptr;
    uint8_t* guest_range_24 = nullptr;
    uint8_t* guest_range_25 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;
    uint8_t* guest_range_7 = nullptr;
    uint8_t* guest_range_8 = nullptr;
    uint8_t* guest_range_9 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F3540;

loc_800F3540:
{
    MemoryInline::FlatWriteRam32((r1 + -400), r1);
    r1 = (r1 + -400);
    r0 = ctx->lr;
    r3 = 0x80300000u;
    MemoryInline::FlatWriteRam32((r1 + 404), r0);
    r3 = (r3 + 4808);
    MemoryInline::FlatWriteRam32((r1 + 396), r31);
    MemoryInline::FlatWriteRam32((r1 + 392), r30);
    MemoryInline::FlatWriteRam32((r1 + 388), r29);
    MemoryInline::FlatWriteRam32((r1 + 384), r28);
    r0 = MemoryInline::FlatRead32((r13 + -26008));
}

loc_800F356C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_800F358C;
    }
}

loc_800F3570:
{
}

loc_800F3574:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_800F3994;
    }
}

loc_800F3578:
{
}

loc_800F357C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(4))) {
        goto loc_800F3D9C;
    }
}

loc_800F3580:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800F3584:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F41A4;
    }
}

loc_800F3588:
{
    goto loc_800F4298;
}

loc_800F358C:
{
    r0 = MemoryInline::FlatRead32((r13 + -29512));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F3594:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F35B4;
    }
}

loc_800F3598:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F359C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F36AC;
    }
}

loc_800F35A0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F35A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F37A4;
    }
}

loc_800F35A8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_800F35AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F389C;
    }
}

loc_800F35B0:
{
    goto loc_800F4298;
}

loc_800F35B4:
{
    r30 = (r3 + 1056);
    r31 = 64;
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_0, 0u, r30);
    r4 = (r1 + 344);
    r28 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r30 + 7));
    guest_range_13 = MemoryInline::ResolveRangeHost((r1 + 344), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_13, 1u, (r1 + 345), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_13, 2u, (r1 + 346), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_0, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_13, 3u, (r1 + 347), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_0, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_13, 4u, (r1 + 348), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_0, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_13, 5u, (r1 + 349), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_13, 6u, (r1 + 350), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_13, 7u, (r1 + 351), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_13, 8u, (r1 + 352), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_13, 9u, (r1 + 353), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_0, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_13, 10u, (r1 + 354), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_0, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_13, 11u, (r1 + 355), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_0, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_13, 12u, (r1 + 356), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_0, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_13, 13u, (r1 + 357), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_13, 14u, (r1 + 358), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_13, 15u, (r1 + 359), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_13, 16u, (r1 + 360), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_13, 0u, (r1 + 344), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_13, 17u, (r1 + 361), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_13, 18u, (r1 + 362), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_13, 19u, (r1 + 363), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_13, 20u, (r1 + 364), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_13, 21u, (r1 + 365), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_13, 22u, (r1 + 366), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_13, 23u, (r1 + 367), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_13, 24u, (r1 + 368), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_13, 25u, (r1 + 369), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_13, 26u, (r1 + 370), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F36A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F36A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F36AC:
{
    r30 = (r3 + 1140);
    r31 = 64;
    guest_range_1 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_1, 0u, r30);
    r4 = (r1 + 316);
    r28 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r30 + 7));
    guest_range_14 = MemoryInline::ResolveRangeHost((r1 + 316), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_14, 1u, (r1 + 317), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_1, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_14, 2u, (r1 + 318), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_1, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_14, 3u, (r1 + 319), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_1, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_14, 4u, (r1 + 320), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_1, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_14, 5u, (r1 + 321), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_1, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_14, 6u, (r1 + 322), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_1, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_14, 7u, (r1 + 323), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_14, 8u, (r1 + 324), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_14, 9u, (r1 + 325), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_1, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_14, 10u, (r1 + 326), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_1, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_14, 11u, (r1 + 327), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_1, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_14, 12u, (r1 + 328), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_1, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_14, 13u, (r1 + 329), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_1, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_14, 14u, (r1 + 330), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_1, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_14, 15u, (r1 + 331), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_14, 16u, (r1 + 332), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_1, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_14, 0u, (r1 + 316), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_14, 17u, (r1 + 333), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_14, 18u, (r1 + 334), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_14, 19u, (r1 + 335), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_14, 20u, (r1 + 336), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_14, 21u, (r1 + 337), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_14, 22u, (r1 + 338), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_14, 23u, (r1 + 339), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_14, 24u, (r1 + 340), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_14, 25u, (r1 + 341), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_14, 26u, (r1 + 342), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3798u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F37A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F37A4:
{
    r30 = (r3 + 1308);
    r31 = 64;
    guest_range_2 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_2, 0u, r30);
    r4 = (r1 + 288);
    r28 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_2, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_2, 7u, (r30 + 7));
    guest_range_15 = MemoryInline::ResolveRangeHost((r1 + 288), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_15, 1u, (r1 + 289), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_2, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_15, 2u, (r1 + 290), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_2, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_15, 3u, (r1 + 291), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_2, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_15, 4u, (r1 + 292), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_2, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_15, 5u, (r1 + 293), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_2, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_15, 6u, (r1 + 294), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_2, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_15, 7u, (r1 + 295), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_2, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_15, 8u, (r1 + 296), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_2, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_15, 9u, (r1 + 297), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_2, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_15, 10u, (r1 + 298), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_2, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_15, 11u, (r1 + 299), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_2, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_15, 12u, (r1 + 300), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_2, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_15, 13u, (r1 + 301), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_2, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_15, 14u, (r1 + 302), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_2, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_15, 15u, (r1 + 303), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_2, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_15, 16u, (r1 + 304), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_2, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_2, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_15, 0u, (r1 + 288), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_15, 17u, (r1 + 305), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_15, 18u, (r1 + 306), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_15, 19u, (r1 + 307), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_15, 20u, (r1 + 308), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_15, 21u, (r1 + 309), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_15, 22u, (r1 + 310), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_15, 23u, (r1 + 311), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_15, 24u, (r1 + 312), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_15, 25u, (r1 + 313), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_15, 26u, (r1 + 314), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3890u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F3898u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F389C:
{
    r30 = (r3 + 1224);
    r31 = 64;
    guest_range_3 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_3, 0u, r30);
    r4 = (r1 + 260);
    r28 = MemoryInline::ReadResolved8(guest_range_3, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_3, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_3, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_3, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_3, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_3, 7u, (r30 + 7));
    guest_range_16 = MemoryInline::ResolveRangeHost((r1 + 260), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_16, 1u, (r1 + 261), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_3, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_16, 2u, (r1 + 262), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_3, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_16, 3u, (r1 + 263), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_3, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_16, 4u, (r1 + 264), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_3, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_16, 5u, (r1 + 265), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_3, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_16, 6u, (r1 + 266), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_3, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_16, 7u, (r1 + 267), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_16, 8u, (r1 + 268), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_3, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_16, 9u, (r1 + 269), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_3, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_16, 10u, (r1 + 270), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_3, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_16, 11u, (r1 + 271), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_3, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_16, 12u, (r1 + 272), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_3, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_16, 13u, (r1 + 273), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_3, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_16, 14u, (r1 + 274), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_3, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_16, 15u, (r1 + 275), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_16, 16u, (r1 + 276), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_3, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_3, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_3, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_16, 0u, (r1 + 260), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_16, 17u, (r1 + 277), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_16, 18u, (r1 + 278), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_16, 19u, (r1 + 279), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_16, 20u, (r1 + 280), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_16, 21u, (r1 + 281), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_16, 22u, (r1 + 282), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_16, 23u, (r1 + 283), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_16, 24u, (r1 + 284), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_16, 25u, (r1 + 285), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_16, 26u, (r1 + 286), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3988u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F3990u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F3994:
{
    r0 = MemoryInline::FlatRead32((r13 + -29512));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F399C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F39BC;
    }
}

loc_800F39A0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F39A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3AB4;
    }
}

loc_800F39A8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F39AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3BAC;
    }
}

loc_800F39B0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_800F39B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3CA4;
    }
}

loc_800F39B8:
{
    goto loc_800F4298;
}

loc_800F39BC:
{
    r30 = (r3 + 1084);
    r31 = 64;
    guest_range_4 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_4, 0u, r30);
    r4 = (r1 + 232);
    r28 = MemoryInline::ReadResolved8(guest_range_4, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_4, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_4, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_4, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_4, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_4, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_4, 7u, (r30 + 7));
    guest_range_17 = MemoryInline::ResolveRangeHost((r1 + 232), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_17, 1u, (r1 + 233), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_4, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_17, 2u, (r1 + 234), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_4, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_17, 3u, (r1 + 235), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_4, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_17, 4u, (r1 + 236), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_4, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_17, 5u, (r1 + 237), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_4, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_17, 6u, (r1 + 238), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_4, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_17, 7u, (r1 + 239), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_4, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_17, 8u, (r1 + 240), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_4, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_17, 9u, (r1 + 241), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_4, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_17, 10u, (r1 + 242), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_4, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_17, 11u, (r1 + 243), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_4, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_17, 12u, (r1 + 244), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_4, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_17, 13u, (r1 + 245), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_4, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_17, 14u, (r1 + 246), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_4, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_17, 15u, (r1 + 247), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_4, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_17, 16u, (r1 + 248), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_4, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_4, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_17, 0u, (r1 + 232), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_17, 17u, (r1 + 249), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_17, 18u, (r1 + 250), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_17, 19u, (r1 + 251), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_17, 20u, (r1 + 252), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_17, 21u, (r1 + 253), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_17, 22u, (r1 + 254), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_17, 23u, (r1 + 255), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_17, 24u, (r1 + 256), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_17, 25u, (r1 + 257), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_17, 26u, (r1 + 258), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3AA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F3AB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F3AB4:
{
    r30 = (r3 + 1168);
    r31 = 64;
    guest_range_5 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_5, 0u, r30);
    r4 = (r1 + 204);
    r28 = MemoryInline::ReadResolved8(guest_range_5, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_5, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_5, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_5, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_5, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_5, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_5, 7u, (r30 + 7));
    guest_range_18 = MemoryInline::ResolveRangeHost((r1 + 204), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_18, 1u, (r1 + 205), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_5, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_18, 2u, (r1 + 206), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_5, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_18, 3u, (r1 + 207), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_5, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_18, 4u, (r1 + 208), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_5, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_18, 5u, (r1 + 209), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_5, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_18, 6u, (r1 + 210), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_5, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_18, 7u, (r1 + 211), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_5, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_18, 8u, (r1 + 212), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_5, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_18, 9u, (r1 + 213), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_5, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_18, 10u, (r1 + 214), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_5, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_18, 11u, (r1 + 215), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_5, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_18, 12u, (r1 + 216), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_5, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_18, 13u, (r1 + 217), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_5, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_18, 14u, (r1 + 218), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_5, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_18, 15u, (r1 + 219), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_5, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_18, 16u, (r1 + 220), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_5, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_5, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_18, 0u, (r1 + 204), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_18, 17u, (r1 + 221), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_18, 18u, (r1 + 222), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_18, 19u, (r1 + 223), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_18, 20u, (r1 + 224), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_18, 21u, (r1 + 225), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_18, 22u, (r1 + 226), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_18, 23u, (r1 + 227), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_18, 24u, (r1 + 228), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_18, 25u, (r1 + 229), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_18, 26u, (r1 + 230), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3BA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F3BA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F3BAC:
{
    r30 = (r3 + 1336);
    r31 = 64;
    guest_range_6 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_6, 0u, r30);
    r4 = (r1 + 176);
    r28 = MemoryInline::ReadResolved8(guest_range_6, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_6, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_6, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_6, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_6, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_6, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_6, 7u, (r30 + 7));
    guest_range_19 = MemoryInline::ResolveRangeHost((r1 + 176), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_19, 1u, (r1 + 177), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_6, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_19, 2u, (r1 + 178), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_6, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_19, 3u, (r1 + 179), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_6, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_19, 4u, (r1 + 180), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_6, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_19, 5u, (r1 + 181), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_6, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_19, 6u, (r1 + 182), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_6, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_19, 7u, (r1 + 183), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_6, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_19, 8u, (r1 + 184), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_6, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_19, 9u, (r1 + 185), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_6, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_19, 10u, (r1 + 186), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_6, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_19, 11u, (r1 + 187), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_6, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_19, 12u, (r1 + 188), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_6, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_19, 13u, (r1 + 189), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_6, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_19, 14u, (r1 + 190), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_6, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_19, 15u, (r1 + 191), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_6, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_19, 16u, (r1 + 192), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_6, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_6, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_6, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_19, 0u, (r1 + 176), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_19, 17u, (r1 + 193), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_19, 18u, (r1 + 194), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_19, 19u, (r1 + 195), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_19, 20u, (r1 + 196), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_19, 21u, (r1 + 197), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_19, 22u, (r1 + 198), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_19, 23u, (r1 + 199), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_19, 24u, (r1 + 200), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_19, 25u, (r1 + 201), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_19, 26u, (r1 + 202), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3C98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F3CA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F3CA4:
{
    r30 = (r3 + 1252);
    r31 = 64;
    guest_range_7 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_7, 0u, r30);
    r4 = (r1 + 148);
    r28 = MemoryInline::ReadResolved8(guest_range_7, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_7, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_7, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_7, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_7, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_7, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_7, 7u, (r30 + 7));
    guest_range_20 = MemoryInline::ResolveRangeHost((r1 + 148), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_20, 1u, (r1 + 149), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_7, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_20, 2u, (r1 + 150), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_7, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_20, 3u, (r1 + 151), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_7, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_20, 4u, (r1 + 152), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_7, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_20, 5u, (r1 + 153), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_7, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_20, 6u, (r1 + 154), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_7, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_20, 7u, (r1 + 155), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_7, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_20, 8u, (r1 + 156), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_7, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_20, 9u, (r1 + 157), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_7, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_20, 10u, (r1 + 158), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_7, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_20, 11u, (r1 + 159), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_7, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_20, 12u, (r1 + 160), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_7, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_20, 13u, (r1 + 161), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_7, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_20, 14u, (r1 + 162), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_7, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_20, 15u, (r1 + 163), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_7, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_20, 16u, (r1 + 164), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_7, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_7, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_7, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_20, 0u, (r1 + 148), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_20, 17u, (r1 + 165), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_20, 18u, (r1 + 166), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_20, 19u, (r1 + 167), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_20, 20u, (r1 + 168), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_20, 21u, (r1 + 169), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_20, 22u, (r1 + 170), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_20, 23u, (r1 + 171), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_20, 24u, (r1 + 172), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_20, 25u, (r1 + 173), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_20, 26u, (r1 + 174), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3D90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F3D98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F3D9C:
{
    r0 = MemoryInline::FlatRead32((r13 + -29512));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F3DA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3DC4;
    }
}

loc_800F3DA8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F3DAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3EBC;
    }
}

loc_800F3DB0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F3DB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F3FB4;
    }
}

loc_800F3DB8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_800F3DBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F40AC;
    }
}

loc_800F3DC0:
{
    goto loc_800F4298;
}

loc_800F3DC4:
{
    r30 = (r3 + 1112);
    r31 = 64;
    guest_range_8 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_8, 0u, r30);
    r4 = (r1 + 120);
    r28 = MemoryInline::ReadResolved8(guest_range_8, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_8, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_8, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_8, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_8, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_8, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_8, 7u, (r30 + 7));
    guest_range_21 = MemoryInline::ResolveRangeHost((r1 + 120), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_21, 1u, (r1 + 121), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_8, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_21, 2u, (r1 + 122), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_8, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_21, 3u, (r1 + 123), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_8, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_21, 4u, (r1 + 124), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_8, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_21, 5u, (r1 + 125), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_8, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_21, 6u, (r1 + 126), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_8, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_21, 7u, (r1 + 127), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_8, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_21, 8u, (r1 + 128), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_8, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_21, 9u, (r1 + 129), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_8, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_21, 10u, (r1 + 130), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_8, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_21, 11u, (r1 + 131), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_8, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_21, 12u, (r1 + 132), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_8, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_21, 13u, (r1 + 133), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_8, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_21, 14u, (r1 + 134), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_8, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_21, 15u, (r1 + 135), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_8, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_21, 16u, (r1 + 136), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_8, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_8, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_21, 0u, (r1 + 120), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_21, 17u, (r1 + 137), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_21, 18u, (r1 + 138), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_21, 19u, (r1 + 139), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_21, 20u, (r1 + 140), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_21, 21u, (r1 + 141), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_21, 22u, (r1 + 142), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_21, 23u, (r1 + 143), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_21, 24u, (r1 + 144), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_21, 25u, (r1 + 145), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_21, 26u, (r1 + 146), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3EB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F3EB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F3EBC:
{
    r30 = (r3 + 1196);
    r31 = 64;
    guest_range_9 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_9, 0u, r30);
    r4 = (r1 + 92);
    r28 = MemoryInline::ReadResolved8(guest_range_9, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_9, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_9, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_9, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_9, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r30 + 7));
    guest_range_22 = MemoryInline::ResolveRangeHost((r1 + 92), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_22, 1u, (r1 + 93), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_9, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_22, 2u, (r1 + 94), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_9, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_22, 3u, (r1 + 95), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_9, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_22, 4u, (r1 + 96), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_9, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_22, 5u, (r1 + 97), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_9, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_22, 6u, (r1 + 98), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_9, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_22, 7u, (r1 + 99), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_9, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_22, 8u, (r1 + 100), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_22, 9u, (r1 + 101), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_9, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_22, 10u, (r1 + 102), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_9, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_22, 11u, (r1 + 103), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_9, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_22, 12u, (r1 + 104), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_9, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_22, 13u, (r1 + 105), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_9, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_22, 14u, (r1 + 106), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_9, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_22, 15u, (r1 + 107), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_9, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_22, 16u, (r1 + 108), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_9, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_22, 0u, (r1 + 92), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_22, 17u, (r1 + 109), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_22, 18u, (r1 + 110), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_22, 19u, (r1 + 111), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_22, 20u, (r1 + 112), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_22, 21u, (r1 + 113), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_22, 22u, (r1 + 114), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_22, 23u, (r1 + 115), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_22, 24u, (r1 + 116), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_22, 25u, (r1 + 117), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_22, 26u, (r1 + 118), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F3FA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F3FB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F3FB4:
{
    r30 = (r3 + 1364);
    r31 = 64;
    guest_range_10 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_10, 0u, r30);
    r4 = (r1 + 64);
    r28 = MemoryInline::ReadResolved8(guest_range_10, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_10, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_10, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_10, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_10, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_10, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_10, 7u, (r30 + 7));
    guest_range_23 = MemoryInline::ResolveRangeHost((r1 + 64), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_23, 1u, (r1 + 65), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_10, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_23, 2u, (r1 + 66), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_10, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_23, 3u, (r1 + 67), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_10, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_23, 4u, (r1 + 68), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_10, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_23, 5u, (r1 + 69), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_10, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_23, 6u, (r1 + 70), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_10, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_23, 7u, (r1 + 71), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_10, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_23, 8u, (r1 + 72), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_10, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_23, 9u, (r1 + 73), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_10, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_23, 10u, (r1 + 74), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_10, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_23, 11u, (r1 + 75), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_10, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_23, 12u, (r1 + 76), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_10, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_23, 13u, (r1 + 77), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_10, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_23, 14u, (r1 + 78), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_10, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_23, 15u, (r1 + 79), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_10, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_23, 16u, (r1 + 80), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_10, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_10, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_10, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_23, 0u, (r1 + 64), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_23, 17u, (r1 + 81), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_23, 18u, (r1 + 82), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_23, 19u, (r1 + 83), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_23, 20u, (r1 + 84), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_23, 21u, (r1 + 85), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_23, 22u, (r1 + 86), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_23, 23u, (r1 + 87), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_23, 24u, (r1 + 88), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_23, 25u, (r1 + 89), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_23, 26u, (r1 + 90), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F40A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F40A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F40AC:
{
    r30 = (r3 + 1280);
    r31 = 64;
    guest_range_11 = MemoryInline::ResolveRangeHost(r30, 0, 26u, true, false);
    r29 = MemoryInline::ReadResolved8(guest_range_11, 0u, r30);
    r4 = (r1 + 36);
    r28 = MemoryInline::ReadResolved8(guest_range_11, 1u, (r30 + 1));
    r3 = 224;
    r12 = MemoryInline::ReadResolved8(guest_range_11, 2u, (r30 + 2));
    r5 = 27;
    r11 = MemoryInline::ReadResolved8(guest_range_11, 3u, (r30 + 3));
    r10 = MemoryInline::ReadResolved8(guest_range_11, 4u, (r30 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_11, 5u, (r30 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_11, 6u, (r30 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_11, 7u, (r30 + 7));
    guest_range_24 = MemoryInline::ResolveRangeHost((r1 + 36), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_24, 1u, (r1 + 37), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_11, 8u, (r30 + 8));
    MemoryInline::WriteResolved8(guest_range_24, 2u, (r1 + 38), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_11, 9u, (r30 + 9));
    MemoryInline::WriteResolved8(guest_range_24, 3u, (r1 + 39), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_11, 10u, (r30 + 10));
    MemoryInline::WriteResolved8(guest_range_24, 4u, (r1 + 40), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_11, 11u, (r30 + 11));
    MemoryInline::WriteResolved8(guest_range_24, 5u, (r1 + 41), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_11, 12u, (r30 + 12));
    MemoryInline::WriteResolved8(guest_range_24, 6u, (r1 + 42), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_11, 13u, (r30 + 13));
    MemoryInline::WriteResolved8(guest_range_24, 7u, (r1 + 43), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_11, 14u, (r30 + 14));
    MemoryInline::WriteResolved8(guest_range_24, 8u, (r1 + 44), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_11, 15u, (r30 + 15));
    MemoryInline::WriteResolved8(guest_range_24, 9u, (r1 + 45), static_cast<uint8_t>(r29));
    r29 = MemoryInline::ReadResolved8(guest_range_11, 16u, (r30 + 16));
    MemoryInline::WriteResolved8(guest_range_24, 10u, (r1 + 46), static_cast<uint8_t>(r28));
    r28 = MemoryInline::ReadResolved8(guest_range_11, 17u, (r30 + 17));
    MemoryInline::WriteResolved8(guest_range_24, 11u, (r1 + 47), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_11, 18u, (r30 + 18));
    MemoryInline::WriteResolved8(guest_range_24, 12u, (r1 + 48), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_11, 19u, (r30 + 19));
    MemoryInline::WriteResolved8(guest_range_24, 13u, (r1 + 49), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_11, 20u, (r30 + 20));
    MemoryInline::WriteResolved8(guest_range_24, 14u, (r1 + 50), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_11, 21u, (r30 + 21));
    MemoryInline::WriteResolved8(guest_range_24, 15u, (r1 + 51), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_11, 22u, (r30 + 22));
    MemoryInline::WriteResolved8(guest_range_24, 16u, (r1 + 52), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_11, 23u, (r30 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_11, 24u, (r30 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_11, 25u, (r30 + 25));
    MemoryInline::WriteResolved8(guest_range_24, 0u, (r1 + 36), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_24, 17u, (r1 + 53), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_24, 18u, (r1 + 54), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_24, 19u, (r1 + 55), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_24, 20u, (r1 + 56), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_24, 21u, (r1 + 57), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_24, 22u, (r1 + 58), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_24, 23u, (r1 + 59), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_24, 24u, (r1 + 60), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_24, 25u, (r1 + 61), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_24, 26u, (r1 + 62), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F4198u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F41A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4298;
}

loc_800F41A4:
{
    r29 = 0x80350000u;
    r29 = (r29 + -4912);
    guest_range_12 = MemoryInline::ResolveRangeHost(r29, 0, 26u, true, false);
    r30 = MemoryInline::ReadResolved8(guest_range_12, 0u, r29);
    guest_range_25 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_25, 1u, (r1 + 9), static_cast<uint8_t>(r30));
    r28 = 64;
    r31 = MemoryInline::ReadResolved8(guest_range_12, 1u, (r29 + 1));
    r4 = (r1 + 8);
    r12 = MemoryInline::ReadResolved8(guest_range_12, 2u, (r29 + 2));
    r3 = 224;
    r11 = MemoryInline::ReadResolved8(guest_range_12, 3u, (r29 + 3));
    r5 = 27;
    r10 = MemoryInline::ReadResolved8(guest_range_12, 4u, (r29 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_12, 5u, (r29 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_12, 6u, (r29 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_12, 7u, (r29 + 7));
    r30 = MemoryInline::ReadResolved8(guest_range_12, 8u, (r29 + 8));
    MemoryInline::WriteResolved8(guest_range_25, 2u, (r1 + 10), static_cast<uint8_t>(r31));
    r31 = MemoryInline::ReadResolved8(guest_range_12, 9u, (r29 + 9));
    MemoryInline::WriteResolved8(guest_range_25, 3u, (r1 + 11), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_12, 10u, (r29 + 10));
    MemoryInline::WriteResolved8(guest_range_25, 4u, (r1 + 12), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_12, 11u, (r29 + 11));
    MemoryInline::WriteResolved8(guest_range_25, 5u, (r1 + 13), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_12, 12u, (r29 + 12));
    MemoryInline::WriteResolved8(guest_range_25, 6u, (r1 + 14), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_12, 13u, (r29 + 13));
    MemoryInline::WriteResolved8(guest_range_25, 7u, (r1 + 15), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_12, 14u, (r29 + 14));
    MemoryInline::WriteResolved8(guest_range_25, 8u, (r1 + 16), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_12, 15u, (r29 + 15));
    MemoryInline::WriteResolved8(guest_range_25, 9u, (r1 + 17), static_cast<uint8_t>(r30));
    r30 = MemoryInline::ReadResolved8(guest_range_12, 16u, (r29 + 16));
    MemoryInline::WriteResolved8(guest_range_25, 10u, (r1 + 18), static_cast<uint8_t>(r31));
    r31 = MemoryInline::ReadResolved8(guest_range_12, 17u, (r29 + 17));
    MemoryInline::WriteResolved8(guest_range_25, 11u, (r1 + 19), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_12, 18u, (r29 + 18));
    MemoryInline::WriteResolved8(guest_range_25, 12u, (r1 + 20), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_12, 19u, (r29 + 19));
    MemoryInline::WriteResolved8(guest_range_25, 13u, (r1 + 21), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_12, 20u, (r29 + 20));
    MemoryInline::WriteResolved8(guest_range_25, 14u, (r1 + 22), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_12, 21u, (r29 + 21));
    MemoryInline::WriteResolved8(guest_range_25, 15u, (r1 + 23), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_12, 22u, (r29 + 22));
    MemoryInline::WriteResolved8(guest_range_25, 16u, (r1 + 24), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_12, 23u, (r29 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_12, 24u, (r29 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_12, 25u, (r29 + 25));
    MemoryInline::WriteResolved8(guest_range_25, 0u, (r1 + 8), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_25, 17u, (r1 + 25), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_25, 18u, (r1 + 26), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_25, 19u, (r1 + 27), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_25, 20u, (r1 + 28), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_25, 21u, (r1 + 29), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_25, 22u, (r1 + 30), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_25, 23u, (r1 + 31), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_25, 24u, (r1 + 32), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_25, 25u, (r1 + 33), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_25, 26u, (r1 + 34), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F4290u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F4298u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F4298:
{
    r0 = MemoryInline::FlatRead32((r1 + 404));
    r31 = MemoryInline::FlatRead32((r1 + 396));
    r30 = MemoryInline::FlatRead32((r1 + 392));
    r29 = MemoryInline::FlatRead32((r1 + 388));
    r28 = MemoryInline::FlatRead32((r1 + 384));
    ctx->lr = r0;
    r1 = (r1 + 400);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC03FFB gpr_write=0xFFC01FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F42C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F42C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_800F42C0;

loc_800F42C0:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r5 = 34;
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r1 + 52), r0);
    r0 = 16;
    r4 = (r1 + 8);
    MemoryInline::WriteResolved8(guest_range_1, 8u, (r1 + 8), static_cast<uint8_t>(r0));
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 34u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 0u, r3);
    MemoryInline::WriteResolved8(guest_range_1, 10u, (r1 + 10), static_cast<uint8_t>(r0));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_0 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 9u, (r1 + 9), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r3 + 2));
    MemoryInline::WriteResolved8(guest_range_1, 12u, (r1 + 12), static_cast<uint8_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_1 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 11u, (r1 + 11), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r3 + 4));
    MemoryInline::WriteResolved8(guest_range_1, 14u, (r1 + 14), static_cast<uint8_t>(r0));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_2 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 13u, (r1 + 13), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r3 + 6));
    MemoryInline::WriteResolved8(guest_range_1, 16u, (r1 + 16), static_cast<uint8_t>(r0));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_3 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 15u, (r1 + 15), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r3 + 8));
    MemoryInline::WriteResolved8(guest_range_1, 18u, (r1 + 18), static_cast<uint8_t>(r0));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_4 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 17u, (r1 + 17), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r3 + 10));
    MemoryInline::WriteResolved8(guest_range_1, 20u, (r1 + 20), static_cast<uint8_t>(r0));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_5 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 19u, (r1 + 19), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r3 + 12));
    MemoryInline::WriteResolved8(guest_range_1, 21u, (r1 + 21), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r3 + 13));
    MemoryInline::WriteResolved8(guest_range_1, 22u, (r1 + 22), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r3 + 14));
    MemoryInline::WriteResolved8(guest_range_1, 23u, (r1 + 23), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 15u, (r3 + 15));
    MemoryInline::WriteResolved8(guest_range_1, 24u, (r1 + 24), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 16u, (r3 + 16));
    MemoryInline::WriteResolved8(guest_range_1, 25u, (r1 + 25), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 17u, (r3 + 17));
    MemoryInline::WriteResolved8(guest_range_1, 26u, (r1 + 26), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 18u, (r3 + 18));
    MemoryInline::WriteResolved8(guest_range_1, 27u, (r1 + 27), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 20u, (r3 + 20));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_0 & 255);
    r0 = (r0 & 192);
    MemoryInline::WriteResolved8(guest_range_1, 28u, (r1 + 28), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 29u, (r1 + 29), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 22u, (r3 + 22));
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_1 & 255);
    r0 = (r0 & 192);
    MemoryInline::WriteResolved8(guest_range_1, 30u, (r1 + 30), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 31u, (r1 + 31), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r3 + 24));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_2 & 255);
    r0 = (r0 & 192);
    MemoryInline::WriteResolved8(guest_range_1, 32u, (r1 + 32), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 33u, (r1 + 33), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 26u, (r3 + 26));
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_3 & 255);
    r0 = (r0 & 192);
    MemoryInline::WriteResolved8(guest_range_1, 34u, (r1 + 34), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 35u, (r1 + 35), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 28u, (r3 + 28));
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_4 & 255);
    r0 = (r0 & 192);
    MemoryInline::WriteResolved8(guest_range_1, 36u, (r1 + 36), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 37u, (r1 + 37), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 30u, (r3 + 30));
    r6_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_5 & 255);
    r0 = (r0 & 192);
    MemoryInline::WriteResolved8(guest_range_1, 38u, (r1 + 38), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 39u, (r1 + 39), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 32u, (r3 + 32));
    r3 = 224;
    r6_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r6 = (r6_rot_6 & 255);
    r0 = (r0 & 192);
    MemoryInline::WriteResolved8(guest_range_1, 40u, (r1 + 40), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 41u, (r1 + 41), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F4408u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r3 = 2;
    ctx->lr = 0x800F4410u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC0268A gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F4420.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4420(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_800F4420;

loc_800F4420:
{
    r3 = 0x80300000u;
    r3 = (r3 + 4808);
    r3 = (r3 + 340);
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x800F42C0u, func_800F42C0, ctx);
    r3 = ctx->gpr[3];
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC02682 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F4430.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4430(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F4430;

loc_800F4430:
{
    r0 = MemoryInline::FlatRead32((r13 + -26012));
    r3 = 0x80300000u;
    r3 = (r3 + 4808);
    r0 = (r0 * 34);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x800F42C0u, func_800F42C0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC02682 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F4450.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4450(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F4450;

loc_800F4450:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = 3;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead8((r13 + -29497));
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F446C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F447C;
    }
}

loc_800F4470:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    goto loc_800F4484;
}

loc_800F447C:
{
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
}

loc_800F4484:
{
    r4 = (r1 + 8);
    r3 = 224;
    r5 = 2;
    ctx->lr = 0x800F4494u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F449Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC026C2 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F44B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F44B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F44B0;

loc_800F44B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r13 + -26004));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800F44C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F44FC;
    }
}

loc_800F44C8:
{
    r0 = MemoryInline::FlatRead32((r13 + -26016));
    r3 = 10;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    r4 = (r1 + 8);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r3 = 224;
    r0 = (r0 | 1);
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    r5 = 2;
    ctx->lr = 0x800F44F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F44F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F4524;
}

loc_800F44FC:
{
    r3 = 10;
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    r4 = (r1 + 8);
    r3 = 224;
    r5 = 2;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F451Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F4524u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F4524:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC026C2 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F4540.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4540(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F4540;

loc_800F4540:
{
    r0 = MemoryInline::FlatRead32((r13 + -26024));
    r0 = (r0 | 128);
    MemoryInline::FlatWrite32((r13 + -26024), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F4550.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4550(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F4550;

loc_800F4550:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = 3;
    r3 = 224;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 1;
    r4 = (r1 + 8);
    r5 = 2;
    MemoryInline::FlatWrite32((r13 + -26004), r6);
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r6));
    ctx->lr = 0x800F4580u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r3 = 2;
    ctx->lr = 0x800F4588u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC02682 gpr_write=0xFFC00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F45A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F45A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F45A0;

loc_800F45A0:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -112), 0, 120u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    r3 = 224;
    r5 = 2;
    MemoryInline::WriteResolved32(guest_range_1, 116u, (r1 + 116), r0);
    r0 = 106;
    r4 = (r1 + 32);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 104u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_1, 108u, (r1 + 108), r31);
        MemoryInline::WriteResolved32(guest_range_1, 104u, (r1 + 104), r30);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 96u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_1, 100u, (r1 + 100), r29);
        MemoryInline::WriteResolved32(guest_range_1, 96u, (r1 + 96), r28);
    }
    r28 = 1;
    MemoryInline::WriteResolved8(guest_range_1, 32u, (r1 + 32), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_1, 33u, (r1 + 33), static_cast<uint8_t>(r28));
    ctx->lr = 0x800F45DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F45E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 101;
    MemoryInline::FlatWriteRam8((r1 + 28), static_cast<uint8_t>(r0));
    r4 = (r1 + 28);
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 29), static_cast<uint8_t>(r28));
    r5 = 2;
    ctx->lr = 0x800F4600u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F4608u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x800F460Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F2640u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x80000000u;
    r0 = MemoryInline::FlatRead32((r4 + 204));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F4618:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4638;
    }
}

loc_800F461C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_800F4620:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4638;
    }
}

loc_800F4624:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F4628:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4644;
    }
}

loc_800F462C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4630:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F464C;
    }
}

loc_800F4634:
{
    goto loc_800F4658;
}

loc_800F4638:
{
    r28 = 2;
    MemoryInline::FlatWrite32((r13 + -26004), r28);
    goto loc_800F4660;
}

loc_800F4644:
{
    MemoryInline::FlatWrite32((r13 + -26004), r28);
    goto loc_800F4660;
}

loc_800F464C:
{
    r28 = 0;
    MemoryInline::FlatWrite32((r13 + -26004), r28);
    goto loc_800F4660;
}

loc_800F4658:
{
    r28 = 0;
    MemoryInline::FlatWrite32((r13 + -26004), r28);
}

loc_800F4660:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & 8160);
    r3 = 1;
    r0 = (r0 | r28);
    MemoryInline::FlatWriteRam8((r1 + 24), static_cast<uint8_t>(r3));
    r4 = (r1 + 24);
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 25), static_cast<uint8_t>(r0));
    r5 = 2;
    ctx->lr = 0x800F4684u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F468Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = 0;
    MemoryInline::FlatWriteRam8((r1 + 20), static_cast<uint8_t>(r28));
    r4 = (r1 + 20);
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 21), static_cast<uint8_t>(r28));
    r5 = 2;
    ctx->lr = 0x800F46A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F46B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 142;
    r3 = 113;
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r3));
    r4 = (r1 + 44);
    r3 = 224;
    r5 = 3;
    MemoryInline::FlatWriteRam8((r1 + 45), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 46), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F46D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F46DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    r0 = 7;
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r3));
    r4 = (r1 + 16);
    r3 = 224;
    r5 = 2;
    MemoryInline::FlatWriteRam8((r1 + 17), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F46FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F4704u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 5;
    MemoryInline::FlatWrite8((r13 + -29508), static_cast<uint8_t>(r28));
    r4 = (r1 + 40);
    r3 = 224;
    MemoryInline::FlatWrite8((r13 + -29507), static_cast<uint8_t>(r28));
    r5 = 3;
    MemoryInline::FlatWrite8((r13 + -29506), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteRam8((r1 + 40), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 41), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteRam8((r1 + 42), static_cast<uint8_t>(r28));
    ctx->lr = 0x800F4730u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F4738u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r13 + -29505));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4740:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4768;
    }
}

loc_800F4744:
{
    r0 = MemoryInline::FlatRead8((r13 + -29504));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F474C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4768;
    }
}

loc_800F4750:
{
    r0 = MemoryInline::FlatRead8((r13 + -29503));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4758:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4768;
    }
}

loc_800F475C:
{
    r0 = MemoryInline::FlatRead8((r13 + -29502));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4764:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4788;
    }
}

loc_800F4768:
{
    r0 = MemoryInline::FlatRead32((r13 + -26024));
    r3 = 0;
    MemoryInline::FlatWrite8((r13 + -29505), static_cast<uint8_t>(r3));
    r0 = (r0 | 2);
    MemoryInline::FlatWrite8((r13 + -29504), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -29503), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -29502), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite32((r13 + -26024), r0);
}

loc_800F4788:
{
    r3 = MemoryInline::FlatRead8((r13 + -29505));
    r7 = 8;
    r0 = MemoryInline::FlatRead8((r13 + -29503));
    r4 = (r1 + 36);
    r5 = (r3 & 15);
    r6 = MemoryInline::FlatRead8((r13 + -29504));
    r3 = MemoryInline::FlatRead8((r13 + -29502));
    r0 = (r0 & 7);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(4));
    r5_mrot_0 = (r5_rot_0 & 240);
    r5_mdest_0 = (r5 & -241);
    r5 = (r5_mdest_0 | r5_mrot_0);
    MemoryInline::FlatWriteRam8((r1 + 37), static_cast<uint8_t>(r5));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
    r0_mrot_0 = (r0_rot_1 & 56);
    r0_mdest_0 = (r0 & -57);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 36), static_cast<uint8_t>(r7));
    r5 = 3;
    MemoryInline::FlatWriteRam8((r1 + 38), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F47C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F47D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r13 + -29501));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F47D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4800;
    }
}

loc_800F47DC:
{
    r0 = MemoryInline::FlatRead8((r13 + -29500));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F47E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4800;
    }
}

loc_800F47E8:
{
    r0 = MemoryInline::FlatRead8((r13 + -29499));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F47F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4800;
    }
}

loc_800F47F4:
{
    r0 = MemoryInline::FlatRead8((r13 + -29498));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F47FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4820;
    }
}

loc_800F4800:
{
    r0 = MemoryInline::FlatRead32((r13 + -26024));
    r3 = 0;
    MemoryInline::FlatWrite8((r13 + -29501), static_cast<uint8_t>(r3));
    r0 = (r0 | 4);
    MemoryInline::FlatWrite8((r13 + -29500), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -29499), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -29498), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite32((r13 + -26024), r0);
}

loc_800F4820:
{
    r0 = MemoryInline::FlatRead8((r13 + -29501));
    r9 = 122;
    r5 = MemoryInline::FlatRead8((r13 + -29500));
    r4 = (r1 + 48);
    r8 = (r0 & 127);
    r3 = MemoryInline::FlatRead8((r13 + -29499));
    r0 = MemoryInline::FlatRead8((r13 + -29498));
    r7 = (r5 & 127);
    r6 = (r3 & 127);
    MemoryInline::FlatWriteRam8((r1 + 48), static_cast<uint8_t>(r9));
    r0 = (r0 & 127);
    r3 = 224;
    MemoryInline::FlatWriteRam8((r1 + 49), static_cast<uint8_t>(r8));
    r5 = 5;
    MemoryInline::FlatWriteRam8((r1 + 50), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam8((r1 + 51), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam8((r1 + 52), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F4868u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F4870u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = 0x80350000u;
    r29 = (r29 + -4912);
    guest_range_0 = MemoryInline::ResolveRangeHost(r29, 0, 26u, true, false);
    r30 = MemoryInline::ReadResolved8(guest_range_0, 0u, r29);
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 56), 0, 27u, false, true);
    MemoryInline::WriteResolved8(guest_range_2, 1u, (r1 + 57), static_cast<uint8_t>(r30));
    r28 = 64;
    r31 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r29 + 1));
    r4 = (r1 + 56);
    r12 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r29 + 2));
    r3 = 224;
    r11 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r29 + 3));
    r5 = 27;
    r10 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r29 + 4));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r29 + 5));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r29 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r29 + 7));
    r30 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r29 + 8));
    MemoryInline::WriteResolved8(guest_range_2, 2u, (r1 + 58), static_cast<uint8_t>(r31));
    r31 = MemoryInline::ReadResolved8(guest_range_0, 9u, (r29 + 9));
    MemoryInline::WriteResolved8(guest_range_2, 3u, (r1 + 59), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_0, 10u, (r29 + 10));
    MemoryInline::WriteResolved8(guest_range_2, 4u, (r1 + 60), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_0, 11u, (r29 + 11));
    MemoryInline::WriteResolved8(guest_range_2, 5u, (r1 + 61), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r29 + 12));
    MemoryInline::WriteResolved8(guest_range_2, 6u, (r1 + 62), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r29 + 13));
    MemoryInline::WriteResolved8(guest_range_2, 7u, (r1 + 63), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r29 + 14));
    MemoryInline::WriteResolved8(guest_range_2, 8u, (r1 + 64), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 15u, (r29 + 15));
    MemoryInline::WriteResolved8(guest_range_2, 9u, (r1 + 65), static_cast<uint8_t>(r30));
    r30 = MemoryInline::ReadResolved8(guest_range_0, 16u, (r29 + 16));
    MemoryInline::WriteResolved8(guest_range_2, 10u, (r1 + 66), static_cast<uint8_t>(r31));
    r31 = MemoryInline::ReadResolved8(guest_range_0, 17u, (r29 + 17));
    MemoryInline::WriteResolved8(guest_range_2, 11u, (r1 + 67), static_cast<uint8_t>(r12));
    r12 = MemoryInline::ReadResolved8(guest_range_0, 18u, (r29 + 18));
    MemoryInline::WriteResolved8(guest_range_2, 12u, (r1 + 68), static_cast<uint8_t>(r11));
    r11 = MemoryInline::ReadResolved8(guest_range_0, 19u, (r29 + 19));
    MemoryInline::WriteResolved8(guest_range_2, 13u, (r1 + 69), static_cast<uint8_t>(r10));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 20u, (r29 + 20));
    MemoryInline::WriteResolved8(guest_range_2, 14u, (r1 + 70), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 21u, (r29 + 21));
    MemoryInline::WriteResolved8(guest_range_2, 15u, (r1 + 71), static_cast<uint8_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 22u, (r29 + 22));
    MemoryInline::WriteResolved8(guest_range_2, 16u, (r1 + 72), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 23u, (r29 + 23));
    r6 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r29 + 24));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 25u, (r29 + 25));
    MemoryInline::WriteResolved8(guest_range_2, 0u, (r1 + 56), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_2, 17u, (r1 + 73), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_2, 18u, (r1 + 74), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_2, 19u, (r1 + 75), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_2, 20u, (r1 + 76), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_2, 21u, (r1 + 77), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_2, 22u, (r1 + 78), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_2, 23u, (r1 + 79), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_2, 24u, (r1 + 80), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_2, 25u, (r1 + 81), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_2, 26u, (r1 + 82), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F495Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F4964u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -26016));
}

loc_800F496C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F4984;
    }
}

loc_800F4970:
{
    r0 = MemoryInline::FlatRead32((r13 + -26024));
    r3 = 0;
    MemoryInline::FlatWrite32((r13 + -26016), r3);
    r0 = (r0 | 64);
    MemoryInline::FlatWrite32((r13 + -26024), r0);
}

loc_800F4984:
{
    r0 = MemoryInline::FlatRead32((r13 + -26004));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800F498C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F49C4;
    }
}

loc_800F4990:
{
    r0 = MemoryInline::FlatRead32((r13 + -26016));
    r3 = 10;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    r4 = (r1 + 12);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & -2);
    r3 = 224;
    r0 = (r0 | 1);
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    r5 = 2;
    ctx->lr = 0x800F49B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F49C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F49EC;
}

loc_800F49C4:
{
    r3 = 10;
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r3));
    r4 = (r1 + 12);
    r3 = 224;
    r5 = 2;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F49E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F49ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F49EC:
{
    r3 = 3;
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    r4 = (r1 + 8);
    r3 = 224;
    r5 = 2;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    ctx->lr = 0x800F4A0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2DE0u, func_800F2DE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 2;
    ctx->lr = 0x800F4A14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F2A00u, func_800F2A00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0x80300000u;
    r3 = (r3 + 4808);
    r3 = (r3 + 340);
    ctx->lr = 0x800F4A24u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F42C0u, func_800F42C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -26020), r0);
    r31 = MemoryInline::FlatRead32((r1 + 108));
    r30 = MemoryInline::FlatRead32((r1 + 104));
    r29 = MemoryInline::FlatRead32((r1 + 100));
    r28 = MemoryInline::FlatRead32((r1 + 96));
    r0 = MemoryInline::FlatRead32((r1 + 116));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFCF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F4A50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4A50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F4A50;

loc_800F4A50:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80350000u;
    r6 = 0x80000000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r5 = (r3 * 12);
    r4 = (r4 + -4880);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r4 + r5);
    r0 = MemoryInline::FlatRead32((r13 + -29484));
    r7 = (r0 & 1792);
}

loc_800F4A7C:
{
    r0 = PPC_Srw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r3));
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800F4AB0;
    }
}

loc_800F4A84:
{
}

loc_800F4A88:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(1280))) {
        goto loc_800F4AB0;
    }
}

loc_800F4A8C:
{
}

loc_800F4A90:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(1536))) {
        goto loc_800F4AB0;
    }
}

loc_800F4A94:
{
}

loc_800F4A98:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(1792))) {
        goto loc_800F4AB0;
    }
}

loc_800F4A9C:
{
}

loc_800F4AA0:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(256))) {
        goto loc_800F4AE4;
    }
}

loc_800F4AA4:
{
}

loc_800F4AA8:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(512))) {
        goto loc_800F4B18;
    }
}

loc_800F4AAC:
{
    goto loc_800F4B48;
}

loc_800F4AB0:
{
    r4 = MemoryInline::FlatRead8((r31 + 6));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 6), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 7));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 7), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 8));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 9));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 9), static_cast<uint8_t>(r4));
    goto loc_800F4B48;
}

loc_800F4AE4:
{
    r4 = MemoryInline::FlatRead8((r31 + 4));
    r4 = (r4 & -16);
    MemoryInline::FlatWrite8((r31 + 4), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 5));
    r4 = (r4 & -16);
    MemoryInline::FlatWrite8((r31 + 5), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 8));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 9));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 9), static_cast<uint8_t>(r4));
    goto loc_800F4B48;
}

loc_800F4B18:
{
    r4 = MemoryInline::FlatRead8((r31 + 4));
    r4 = (r4 & -16);
    MemoryInline::FlatWrite8((r31 + 4), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 5));
    r4 = (r4 & -16);
    MemoryInline::FlatWrite8((r31 + 5), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 6));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 6), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 7));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 7), static_cast<uint8_t>(r4));
}

loc_800F4B48:
{
    r5 = MemoryInline::FlatRead8((r31 + 2));
    r4 = MemoryInline::FlatRead32((r13 + -29488));
    r5 = (r5 + -128);
    MemoryInline::FlatWrite8((r31 + 2), static_cast<uint8_t>(r5));
    r0 = (r4 & r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r4 = MemoryInline::FlatRead8((r31 + 3));
    r0 = (r4 + -128);
    MemoryInline::FlatWrite8((r31 + 3), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead8((r31 + 4));
    r0 = (r4 + -128);
    MemoryInline::FlatWrite8((r31 + 4), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead8((r31 + 5));
    r0 = (r4 + -128);
    MemoryInline::FlatWrite8((r31 + 5), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4BB0;
    }
}

loc_800F4B84:
{
    r0 = MemoryInline::FlatRead8((r31 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(64));
}

loc_800F4B90:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F4BB0;
    }
}

loc_800F4B94:
{
    ctx->lr = 0x800F4B98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80113800u, func_80113800, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r3 & -65536);
    r0 = (r3 + -150994944);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800F4BA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4BB0;
    }
}

loc_800F4BA8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 2), static_cast<uint8_t>(r0));
}

loc_800F4BB0:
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
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFE027FB gpr_write=0xFFE00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F4BD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4BD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F4BD0;

loc_800F4BD0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r4 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4BE0:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4C2C;
    }
}

loc_800F4BE8:
{
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    ctx->lr = 0x800F4BF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F4A50u, func_800F4A50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = MemoryInline::FlatRead32((r13 + -29492));
    r0 = 0x80000000u;
    r5 = MemoryInline::FlatRead32((r13 + -25964));
    r4 = (r1 + 8);
    r0 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r31));
    r3 = r31;
    r0 = (r5 | r0);
    MemoryInline::FlatWrite32((r13 + -25964), r0);
    ctx->lr = 0x800F4C14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80113210u, func_80113210, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -29484));
    r3 = r31;
    r4 = (r0 | 4194304);
    // inline leaf 0x80113090 (5 guest instruction(s))
    r3 = (r3 * 12);
    r0 = -855638016;
    r3 = (r0 + r3);
    MemoryInline::FlatWrite32((r3 + 25600), r4);
    // end of inlined leaf 0x80113090
    r3 = MemoryInline::FlatRead32((r13 + -25964));
    ctx->lr = 0x800F4C2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80113110u, func_80113110, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800F4C2C:
{
    r6 = MemoryInline::FlatRead32((r13 + -25968));
    r5 = PPC_CntlzwInline(static_cast<uint32_t>(r6));
    MemoryInline::FlatWrite32((r13 + -29492), r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(32));
}

loc_800F4C3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4C7C;
    }
}

loc_800F4C40:
{
    r0 = 0x80000000u;
    r3 = 0x80350000u;
    r0 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
    r4 = 0;
    r0 = (r6 & ~r0);
    MemoryInline::FlatWrite32((r13 + -25968), r0);
    r0 = (r5 * 12);
    r3 = (r3 + -4880);
    r5 = 12;
    r3 = (r3 + r0);
    ctx->lr = 0x800F4C6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x800F0000u;
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    r4 = (r4 + 20032);
    ctx->lr = 0x800F4C7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801139C0u, func_801139C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F4C7C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F4C90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4C90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F4C90;

loc_800F4C90:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r5 = 0x80000000u;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = PPC_Srw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r0 = MemoryInline::FlatRead32((r13 + -25964));
    r0 = (r0 & r30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4D3C;
    }
}

loc_800F4CC4:
{
    r0 = (r4 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4CC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4CD0;
    }
}

loc_800F4CCC:
{
    ctx->lr = 0x800F4CD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F4A50u, func_800F4A50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F4CD0:
{
    r0 = (r31 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4CD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4D3C;
    }
}

loc_800F4CD8:
{
    ctx->lr = 0x800F4CDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = r3;
    r3 = r30;
    ctx->lr = 0x800F4CE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801131A0u, func_801131A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r13 + -25964));
    r9 = ~(r30 | r30);
    r0 = MemoryInline::FlatRead32((r13 + -25976));
    r3 = r29;
    r8 = (r4 & r9);
    r5 = MemoryInline::FlatRead32((r13 + -25980));
    r7 = (r0 & r9);
    r0 = MemoryInline::FlatRead32((r13 + -25988));
    r6 = (r5 & r9);
    r4 = MemoryInline::FlatRead32((r13 + -25984));
    r0 = (r0 & r9);
    MemoryInline::FlatWrite32((r13 + -25964), r8);
    r5 = (r4 & r9);
    r4 = 0;
    MemoryInline::FlatWrite32((r13 + -25976), r7);
    MemoryInline::FlatWrite32((r13 + -25980), r6);
    MemoryInline::FlatWrite32((r13 + -25984), r5);
    MemoryInline::FlatWrite32((r13 + -25988), r0);
    ctx->lr = 0x800F4D34u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800E2350u, func_800E2350, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F4D3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F4D3C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F4D60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4D60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F4D60;

loc_800F4D60:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r4 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4D70:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4DCC;
    }
}

loc_800F4D7C:
{
    r30 = MemoryInline::FlatRead32((r13 + -29492));
    r31 = 0x80000000u;
    r5 = MemoryInline::FlatRead32((r13 + -25964));
    r4 = (r1 + 8);
    r0 = PPC_Srw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r30));
    r3 = r30;
    r0 = (r5 | r0);
    MemoryInline::FlatWrite32((r13 + -25964), r0);
    ctx->lr = 0x800F4DA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80113210u, func_80113210, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -29484));
    r3 = r30;
    r4 = (r0 | 4194304);
    // inline leaf 0x80113090 (5 guest instruction(s))
    r3 = (r3 * 12);
    r0 = -855638016;
    r3 = (r0 + r3);
    MemoryInline::FlatWrite32((r3 + 25600), r4);
    // end of inlined leaf 0x80113090
    r3 = MemoryInline::FlatRead32((r13 + -25964));
    ctx->lr = 0x800F4DB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80113110u, func_80113110, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r13 + -29492));
    r3 = MemoryInline::FlatRead32((r13 + -25976));
    r0 = PPC_Srw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
    r0 = (r3 | r0);
    MemoryInline::FlatWrite32((r13 + -25976), r0);
}

loc_800F4DCC:
{
    r6 = MemoryInline::FlatRead32((r13 + -25968));
    r5 = PPC_CntlzwInline(static_cast<uint32_t>(r6));
    MemoryInline::FlatWrite32((r13 + -29492), r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(32));
}

loc_800F4DDC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4E1C;
    }
}

loc_800F4DE0:
{
    r0 = 0x80000000u;
    r3 = 0x80350000u;
    r0 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
    r4 = 0;
    r0 = (r6 & ~r0);
    MemoryInline::FlatWrite32((r13 + -25968), r0);
    r0 = (r5 * 12);
    r3 = (r3 + -4880);
    r5 = 12;
    r3 = (r3 + r0);
    ctx->lr = 0x800F4E0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x800F0000u;
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    r4 = (r4 + 20032);
    ctx->lr = 0x800F4E1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801139C0u, func_801139C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F4E1C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F4E40.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4E40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F4E40;

loc_800F4E40:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r4 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F4E50:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80000000u;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0x80350000u;
    r30 = (r30 + -4880);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = MemoryInline::FlatRead32((r13 + -29492));
    r3 = MemoryInline::FlatRead32((r13 + -25972));
    r29 = PPC_Srw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r28));
    r0 = (r3 & ~r29);
    MemoryInline::FlatWrite32((r13 + -25972), r0);
    r7 = (r3 & r29);
    r3 = 1;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4ED8;
    }
}

loc_800F4E8C:
{
    r5 = MemoryInline::FlatRead32((r13 + -25968));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r5));
    MemoryInline::FlatWrite32((r13 + -29492), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(32));
}

loc_800F4E9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5140;
    }
}

loc_800F4EA0:
{
    r3 = (r0 * 12);
    r4 = PPC_Srw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
    r0 = (r30 + 0);
    r4 = (r5 & ~r4);
    MemoryInline::FlatWrite32((r13 + -25968), r4);
    r3 = (r0 + r3);
    r4 = 0;
    r5 = 12;
    ctx->lr = 0x800F4EC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x800F0000u;
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    r4 = (r4 + 20032);
    ctx->lr = 0x800F4ED4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801139C0u, func_801139C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F5140;
}

loc_800F4ED8:
{
    r5 = (r4 & 402653184);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(2));
    r6 = (r6_rot_1 & -4);
    r0 = (r5 + -134217728);
    r4 = (r4 & -256);
    r5 = (r30 + 48);
}

loc_800F4EF0:
{
    r5_addr_1 = (r5 + r6);
    MemoryInline::FlatWrite32(r5_addr_1, r4);
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_800F4F00;
    }
}

loc_800F4EF8:
{
    r0 = (r4 & 16777216);
}

loc_800F4EFC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800F4F50;
    }
}

loc_800F4F00:
{
    r7 = MemoryInline::FlatRead32((r13 + -25968));
    r6 = PPC_CntlzwInline(static_cast<uint32_t>(r7));
    MemoryInline::FlatWrite32((r13 + -29492), r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(32));
}

loc_800F4F10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5140;
    }
}

loc_800F4F14:
{
    r5 = 0x80000000u;
    r0 = (r30 + 0);
    r3 = (r6 * 12);
    r4 = 0;
    r6 = PPC_Srw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r6));
    r5 = 12;
    r6 = (r7 & ~r6);
    MemoryInline::FlatWrite32((r13 + -25968), r6);
    r3 = (r0 + r3);
    ctx->lr = 0x800F4F3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x800F0000u;
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    r4 = (r4 + 20032);
    ctx->lr = 0x800F4F4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801139C0u, func_801139C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F5140;
}

loc_800F4F50:
{
    r0 = MemoryInline::FlatRead32((r13 + -29480));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F4F58:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F4FD8;
    }
}

loc_800F4F5C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25964));
    r3 = r28;
    r4 = (r1 + 8);
    r0 = (r0 | r29);
    MemoryInline::FlatWrite32((r13 + -25964), r0);
    ctx->lr = 0x800F4F74u;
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
    MKW_STATIC_TRANSLATED_CALL(0x80113210u, func_80113210, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -29484));
    r3 = r28;
    r4 = (r0 | 4194304);
    // inline leaf 0x80113090 (5 guest instruction(s))
    r3 = (r3 * 12);
    r0 = -855638016;
    r3 = (r0 + r3);
    MemoryInline::FlatWrite32((r3 + 25600), r4);
    // end of inlined leaf 0x80113090
    r3 = MemoryInline::FlatRead32((r13 + -25964));
    ctx->lr = 0x800F4F8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80113110u, func_80113110, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r5 = MemoryInline::FlatRead32((r13 + -25968));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r5));
    MemoryInline::FlatWrite32((r13 + -29492), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(32));
}

loc_800F4F9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5140;
    }
}

loc_800F4FA0:
{
    r3 = (r0 * 12);
    r4 = PPC_Srw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
    r0 = (r30 + 0);
    r4 = (r5 & ~r4);
    MemoryInline::FlatWrite32((r13 + -25968), r4);
    r3 = (r0 + r3);
    r4 = 0;
    r5 = 12;
    ctx->lr = 0x800F4FC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x800F0000u;
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    r4 = (r4 + 20032);
    ctx->lr = 0x800F4FD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801139C0u, func_801139C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F5140;
}

loc_800F4FD8:
{
    r0 = (r4 & -2147483648);
}

loc_800F4FDC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F4FE8;
    }
}

loc_800F4FE0:
{
    r0 = (r4 & 67108864);
}

loc_800F4FE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F5058;
    }
}

loc_800F4FE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_800F4FEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5024;
    }
}

loc_800F4FF0:
{
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    r8 = 0x800F0000u;
    r0 = (r30 + 0);
    r4 = (r13 + -29468);
    r6 = (r3 * 12);
    r8 = (r8 + 19408);
    r5 = 3;
    r7 = 10;
    r6 = (r0 + r6);
    r10 = 0;
    r9 = 0;
    ctx->lr = 0x800F5020u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801133D0u, func_801133D0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F50E0;
}

loc_800F5024:
{
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    r8 = 0x800F0000u;
    r0 = (r30 + 0);
    r4 = (r13 + -29472);
    r6 = (r3 * 12);
    r8 = (r8 + 19408);
    r5 = 1;
    r7 = 10;
    r6 = (r0 + r6);
    r10 = 0;
    r9 = 0;
    ctx->lr = 0x800F5054u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801133D0u, func_801133D0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F50E0;
}

loc_800F5058:
{
    r0 = (r4 & 1048576);
}

loc_800F505C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F50E0;
    }
}

loc_800F5060:
{
    r0 = (r4 & 524288);
}

loc_800F5064:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800F50E0;
    }
}

loc_800F5068:
{
    r0 = (r4 & 262144);
}

loc_800F506C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800F50E0;
    }
}

loc_800F5070:
{
    r0 = (r4 & 1073741824);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F5074:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F50AC;
    }
}

loc_800F5078:
{
    r4 = (r28 * 12);
    r0 = (r30 + 0);
    r8 = 0x800F0000u;
    r3 = r28;
    r6 = (r0 + r4);
    r8 = (r8 + 19408);
    r4 = (r13 + -29472);
    r5 = 1;
    r7 = 10;
    r10 = 0;
    r9 = 0;
    ctx->lr = 0x800F50A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801133D0u, func_801133D0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F50E0;
}

loc_800F50AC:
{
    r5 = (r28 * 12);
    r4 = (r30 + 64);
    r8 = 0x800F0000u;
    r0 = (r30 + 0);
    r4 = (r4 + r6);
    r3 = r28;
    r6 = (r0 + r5);
    r8 = (r8 + 19808);
    r5 = 3;
    r7 = 8;
    r10 = 0;
    r9 = 0;
    ctx->lr = 0x800F50E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801133D0u, func_801133D0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F50E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F50E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F5140;
    }
}

loc_800F50E8:
{
    r7 = MemoryInline::FlatRead32((r13 + -25968));
    r0 = MemoryInline::FlatRead32((r13 + -25984));
    r6 = PPC_CntlzwInline(static_cast<uint32_t>(r7));
    MemoryInline::FlatWrite32((r13 + -29492), r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(32));
}

loc_800F50FC:
{
    r0 = (r0 | r29);
    MemoryInline::FlatWrite32((r13 + -25984), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5140;
    }
}

loc_800F5108:
{
    r5 = 0x80000000u;
    r0 = (r30 + 0);
    r3 = (r6 * 12);
    r4 = 0;
    r6 = PPC_Srw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r6));
    r5 = 12;
    r6 = (r7 & ~r6);
    MemoryInline::FlatWrite32((r13 + -25968), r6);
    r3 = (r0 + r3);
    ctx->lr = 0x800F5130u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x800F0000u;
    r3 = MemoryInline::FlatRead32((r13 + -29492));
    r4 = (r4 + 20032);
    ctx->lr = 0x800F5140u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801139C0u, func_801139C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F5140:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F5160.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F5160(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F5160;

loc_800F5160:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r5 = 0x80000000u;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = PPC_Srw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r3));
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r0 = MemoryInline::FlatRead32((r13 + -25964));
    r0 = (r0 & r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5280;
    }
}

loc_800F5190:
{
    r0 = (r4 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F5194:
{
    r5 = MemoryInline::FlatRead32((r13 + -25976));
    r0 = MemoryInline::FlatRead32((r13 + -25980));
    r6 = ~(r31 | r31);
    r5 = (r5 & r6);
    MemoryInline::FlatWrite32((r13 + -25976), r5);
    r0 = (r0 & r6);
    r4 = (r4 & -256);
    MemoryInline::FlatWrite32((r13 + -25980), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F521C;
    }
}

loc_800F51B8:
{
    r0 = (r4 & -2147483648);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F51BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F521C;
    }
}

loc_800F51C0:
{
    r0 = (r4 & 1048576);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F51C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F521C;
    }
}

loc_800F51C8:
{
    r0 = (r4 & 1073741824);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F51CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F521C;
    }
}

loc_800F51D0:
{
    r0 = (r4 & 67108864);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F51D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F521C;
    }
}

loc_800F51D8:
{
    r0 = (r4 & 524288);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F51DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F521C;
    }
}

loc_800F51E0:
{
    r0 = (r4 & 262144);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F51E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F521C;
    }
}

loc_800F51E8:
{
    r0 = (r3 * 12);
    r4 = 0x80350000u;
    r8 = 0x800F0000u;
    r4 = (r4 + -4880);
    r6 = (r4 + r0);
    r8 = (r8 + 19600);
    r4 = (r13 + -29472);
    r5 = 1;
    r7 = 10;
    r10 = 0;
    r9 = 0;
    ctx->lr = 0x800F5218u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801133D0u, func_801133D0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F5280;
}

loc_800F521C:
{
    ctx->lr = 0x800F5220u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = r3;
    r3 = r31;
    ctx->lr = 0x800F522Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801131A0u, func_801131A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r13 + -25964));
    r9 = ~(r31 | r31);
    r0 = MemoryInline::FlatRead32((r13 + -25976));
    r3 = r30;
    r8 = (r4 & r9);
    r5 = MemoryInline::FlatRead32((r13 + -25980));
    r7 = (r0 & r9);
    r0 = MemoryInline::FlatRead32((r13 + -25988));
    r6 = (r5 & r9);
    r4 = MemoryInline::FlatRead32((r13 + -25984));
    r0 = (r0 & r9);
    MemoryInline::FlatWrite32((r13 + -25964), r8);
    r5 = (r4 & r9);
    r4 = 0;
    MemoryInline::FlatWrite32((r13 + -25976), r7);
    MemoryInline::FlatWrite32((r13 + -25980), r6);
    MemoryInline::FlatWrite32((r13 + -25984), r5);
    MemoryInline::FlatWrite32((r13 + -25988), r0);
    ctx->lr = 0x800F5278u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800E2350u, func_800E2350, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x800F5280u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F5280:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F5AE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F5AE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mdest_3 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_mrot_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F5AE0;

loc_800F5AE0:
{
    r0 = 0;
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 7u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r0));
    guest_range_0 = MemoryInline::ResolveRangeHost(r5, 0, 8u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(13));
    r3 = (r3_rot_0 & 1);
    r7 = (0 - r3);
    r3 = (r7 & 256);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(11));
    r3 = (r3_rot_1 & 1);
    r3 = (0 - r3);
    r6 = (r3 & 512);
    r6_mrot_0 = (r7 & 256);
    r6_mdest_0 = (r6 & -257);
    r6 = (r6_mdest_0 | r6_mrot_0);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r6));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_2 & 1);
    r3 = (0 - r3);
    r6_mrot_1 = (r3 & 1024);
    r6_mdest_1 = (r6 & -1025);
    r6 = (r6_mdest_1 | r6_mrot_1);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r6));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r3 = (r3_rot_3 & 1);
    r3 = (0 - r3);
    r6_mrot_2 = (r3 & 2048);
    r6_mdest_2 = (r6 & -2049);
    r6 = (r6_mdest_2 | r6_mrot_2);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r6));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(12));
    r3 = (r3_rot_4 & 1);
    r3 = (0 - r3);
    r6_mrot_3 = (r3 & 4096);
    r6_mdest_3 = (r6 & -4097);
    r6 = (r6_mdest_3 | r6_mrot_3);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r6));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r3 = (r3_rot_5 & 65535);
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r4 + 2), static_cast<uint8_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_6 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r4 + 3), static_cast<uint8_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r4 + 4), static_cast<uint8_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r3 = (r3_rot_7 & 16777215);
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r4 + 5), static_cast<uint8_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r3 = (r3_rot_8 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r4 + 6), static_cast<uint8_t>(r3));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(170));
}

loc_800F5B8C:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    MemoryInline::FlatWrite8((r4 + 7), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 9), static_cast<uint8_t>(r0));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F5BAC;
    }
}

loc_800F5BA0:
{
    r0 = (r6 & 65535);
    r0 = (r0 | 64);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
}

loc_800F5BAC:
{
    r0 = MemoryInline::FlatRead8((r4 + 7));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(170));
}

loc_800F5BB4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F5BC4;
    }
}

loc_800F5BB8:
{
    r0 = MemoryInline::FlatRead16(r4);
    r0 = (r0 | 32);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
}

loc_800F5BC4:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
    r6 = MemoryInline::FlatRead8((r4 + 3));
    r0 = (r3 + -128);
    r5 = MemoryInline::FlatRead8((r4 + 4));
    r3 = MemoryInline::FlatRead8((r4 + 5));
    r6 = (r6 + -128);
    r5 = (r5 + -128);
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r0));
    r0 = (r3 + -128);
    MemoryInline::FlatWrite8((r4 + 3), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000071 gpr_write=0x000000E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F5C00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F5C00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mdest_3 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_mrot_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F5C00;

loc_800F5C00:
{
    r0 = 0;
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 7u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r0));
    guest_range_0 = MemoryInline::ResolveRangeHost(r5, 0, 8u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(9));
    r3 = (r3_rot_0 & 1);
    r7 = (0 - r3);
    r3 = (r7 & 256);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_1 & 1);
    r3 = (0 - r3);
    r6 = (r3 & 512);
    r6_mrot_0 = (r7 & 256);
    r6_mdest_0 = (r6 & -257);
    r6 = (r6_mdest_0 | r6_mrot_0);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r6));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(11));
    r3 = (r3_rot_2 & 1);
    r3 = (0 - r3);
    r6_mrot_1 = (r3 & 1024);
    r6_mdest_1 = (r6 & -1025);
    r6 = (r6_mdest_1 | r6_mrot_1);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r6));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(12));
    r3 = (r3_rot_3 & 1);
    r3 = (0 - r3);
    r6_mrot_2 = (r3 & 2048);
    r6_mdest_2 = (r6 & -2049);
    r6 = (r6_mdest_2 | r6_mrot_2);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r6));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
    r3 = (r3_rot_4 & 1);
    r3 = (0 - r3);
    r6_mrot_3 = (r3 & 4096);
    r6_mdest_3 = (r6 & -4097);
    r6 = (r6_mdest_3 | r6_mrot_3);
    MemoryInline::WriteResolved16(guest_range_1, 0u, r4, static_cast<uint16_t>(r6));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r3 = (r3_rot_5 & 65535);
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r4 + 2), static_cast<uint8_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_6 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r4 + 3), static_cast<uint8_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r4 + 4), static_cast<uint8_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r3 = (r3_rot_7 & 16777215);
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r4 + 5), static_cast<uint8_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r3 = (r3_rot_8 & 255);
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r4 + 6), static_cast<uint8_t>(r3));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(170));
}

loc_800F5CAC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    MemoryInline::FlatWrite8((r4 + 7), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 9), static_cast<uint8_t>(r0));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F5CCC;
    }
}

loc_800F5CC0:
{
    r0 = (r6 & 65535);
    r0 = (r0 | 64);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
}

loc_800F5CCC:
{
    r0 = MemoryInline::FlatRead8((r4 + 7));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(170));
}

loc_800F5CD4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F5CE4;
    }
}

loc_800F5CD8:
{
    r0 = MemoryInline::FlatRead16(r4);
    r0 = (r0 | 32);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
}

loc_800F5CE4:
{
    r3 = MemoryInline::FlatRead8((r4 + 2));
    r6 = MemoryInline::FlatRead8((r4 + 3));
    r0 = (r3 + -128);
    r5 = MemoryInline::FlatRead8((r4 + 4));
    r3 = MemoryInline::FlatRead8((r4 + 5));
    r6 = (r6 + -128);
    r5 = (r5 + -128);
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r0));
    r0 = (r3 + -128);
    MemoryInline::FlatWrite8((r4 + 3), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000071 gpr_write=0x000000E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F5D20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F5D20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F5D20;

loc_800F5D20:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r5, 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_0 & 16383);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_1 & 16777215);
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    MemoryInline::FlatWrite8((r4 + 3), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r13 + -29484));
    r0 = (r0 & 1792);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1024));
}

loc_800F5D4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5EC4;
    }
}

loc_800F5D50:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F5D84;
    }
}

loc_800F5D54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(512));
}

loc_800F5D58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5E40;
    }
}

loc_800F5D5C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F5D78;
    }
}

loc_800F5D60:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(256));
}

loc_800F5D64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5DF4;
    }
}

loc_800F5D68:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F5EFC;
    }
}

loc_800F5D6C:
{
}

loc_800F5D70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F5DA8;
    }
}

loc_800F5D74:
{
    goto loc_800F5EFC;
}

loc_800F5D78:
{
}

loc_800F5D7C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(768))) {
        goto loc_800F5E88;
    }
}

loc_800F5D80:
{
    goto loc_800F5EFC;
}

loc_800F5D84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1536));
}

loc_800F5D88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5DA8;
    }
}

loc_800F5D8C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F5D9C;
    }
}

loc_800F5D90:
{
}

loc_800F5D94:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1280))) {
        goto loc_800F5DA8;
    }
}

loc_800F5D98:
{
    goto loc_800F5EFC;
}

loc_800F5D9C:
{
}

loc_800F5DA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1792))) {
        goto loc_800F5DA8;
    }
}

loc_800F5DA4:
{
    goto loc_800F5EFC;
}

loc_800F5DA8:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_12 & 255);
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_13 & 65535);
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_14 & 240);
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_15 & 240);
    MemoryInline::FlatWrite8((r4 + 7), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0 = (r0 & 240);
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_16 & 240);
    MemoryInline::FlatWrite8((r4 + 9), static_cast<uint8_t>(r0));
    goto loc_800F5EFC;
}

loc_800F5DF4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_2 & 240);
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_3 & 240);
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_4 & 255);
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_5 & 255);
    MemoryInline::FlatWrite8((r4 + 7), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0 = (r0 & 240);
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_6 & 240);
    MemoryInline::FlatWrite8((r4 + 9), static_cast<uint8_t>(r0));
    goto loc_800F5EFC;
}

loc_800F5E40:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_7 & 240);
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_8 & 240);
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_9 & 240);
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r0 = (r0_rot_10 & 240);
    MemoryInline::FlatWrite8((r4 + 7), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_11 & 255);
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    MemoryInline::FlatWrite8((r4 + 9), static_cast<uint8_t>(r0));
    goto loc_800F5EFC;
}

loc_800F5E88:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0 = 0;
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_1 & 255);
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r6));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(16));
    r6 = (r6_rot_2 & 65535);
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r6));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(24));
    r6 = (r6_rot_3 & 255);
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r6));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    MemoryInline::FlatWrite8((r4 + 7), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 9), static_cast<uint8_t>(r0));
    goto loc_800F5EFC;
}

loc_800F5EC4:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0 = 0;
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_4 & 255);
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r6));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r6_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(16));
    r6 = (r6_rot_5 & 65535);
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 7), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r0 = (r0_rot_17 & 255);
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    MemoryInline::FlatWrite8((r4 + 9), static_cast<uint8_t>(r0));
}

loc_800F5EFC:
{
    r6 = MemoryInline::FlatRead8((r4 + 2));
    r5 = 0x80350000u;
    r8 = MemoryInline::FlatRead8((r4 + 3));
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_19 & -4);
    r9 = (r6 + -128);
    r7 = MemoryInline::FlatRead8((r4 + 4));
    r6 = MemoryInline::FlatRead8((r4 + 5));
    r8 = (r8 + -128);
    r7 = (r7 + -128);
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r9));
    r6 = (r6 + -128);
    r5 = (r5 + -4832);
    MemoryInline::FlatWrite8((r4 + 3), static_cast<uint8_t>(r8));
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r6));
    r5_addr_0 = (r5 + r0);
    r0 = MemoryInline::FlatRead32(r5_addr_0);
    r5 = (r0 & -65536);
    r0 = (r5 + -150994944);
}

loc_800F5F48:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_800F5F8C;
    }
}

loc_800F5F4C:
{
    r0 = MemoryInline::FlatRead16(r4);
    r0 = (r0 & 128);
    r0 = (r0 ^ 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F5F5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F5F8C;
    }
}

loc_800F5F60:
{
    r0 = 0x80000000u;
    r5 = MemoryInline::FlatRead32((r13 + -25988));
    r3 = PPC_Srw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
    r3 = (r5 | r3);
    MemoryInline::FlatWrite32((r13 + -25988), r3);
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 3), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    return;
}

loc_800F5F8C:
{
    r0 = (r3 * 12);
    r5 = 0x80350000u;
    r6 = 0x80000000u;
    r7 = MemoryInline::FlatRead32((r13 + -25988));
    r5 = (r5 + -4880);
    r5 = (r5 + r0);
    r0 = PPC_Srw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r3));
    r8 = MemoryInline::FlatRead8((r5 + 2));
    r0 = (r7 & ~r0);
    MemoryInline::FlatWrite32((r13 + -25988), r0);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r6 = MemoryInline::FlatRead8((r4 + 2));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F5FDC;
    }
}

loc_800F5FC0:
{
    r3 = (r8 + -128);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800F5FD0:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(r3))) {
        goto loc_800F5FF8;
    }
}

loc_800F5FD4:
{
    r6 = r3;
    goto loc_800F5FF8;
}

loc_800F5FDC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F5FF8;
    }
}

loc_800F5FE0:
{
    r3 = (r8 + 127);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800F5FF0:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_800F5FF8;
    }
}

loc_800F5FF4:
{
    r6 = r3;
}

loc_800F5FF8:
{
    r0 = (r6 - r8);
    MemoryInline::FlatWrite8((r4 + 2), static_cast<uint8_t>(r0));
    r6 = MemoryInline::FlatRead8((r4 + 3));
    r7 = MemoryInline::FlatRead8((r5 + 3));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F602C;
    }
}

loc_800F6010:
{
    r3 = (r7 + -128);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800F6020:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(r3))) {
        goto loc_800F6048;
    }
}

loc_800F6024:
{
    r6 = r3;
    goto loc_800F6048;
}

loc_800F602C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F6048;
    }
}

loc_800F6030:
{
    r3 = (r7 + 127);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800F6040:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_800F6048;
    }
}

loc_800F6044:
{
    r6 = r3;
}

loc_800F6048:
{
    r0 = (r6 - r7);
    MemoryInline::FlatWrite8((r4 + 3), static_cast<uint8_t>(r0));
    r6 = MemoryInline::FlatRead8((r4 + 4));
    r7 = MemoryInline::FlatRead8((r5 + 4));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F607C;
    }
}

loc_800F6060:
{
    r3 = (r7 + -128);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800F6070:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(r3))) {
        goto loc_800F6098;
    }
}

loc_800F6074:
{
    r6 = r3;
    goto loc_800F6098;
}

loc_800F607C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F6098;
    }
}

loc_800F6080:
{
    r3 = (r7 + 127);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800F6090:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_800F6098;
    }
}

loc_800F6094:
{
    r6 = r3;
}

loc_800F6098:
{
    r0 = (r6 - r7);
    MemoryInline::FlatWrite8((r4 + 4), static_cast<uint8_t>(r0));
    r6 = MemoryInline::FlatRead8((r4 + 5));
    r7 = MemoryInline::FlatRead8((r5 + 5));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F60CC;
    }
}

loc_800F60B0:
{
    r3 = (r7 + -128);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800F60C0:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(r3))) {
        goto loc_800F60E8;
    }
}

loc_800F60C4:
{
    r6 = r3;
    goto loc_800F60E8;
}

loc_800F60CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F60E8;
    }
}

loc_800F60D0:
{
    r3 = (r7 + 127);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800F60E0:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_800F60E8;
    }
}

loc_800F60E4:
{
    r6 = r3;
}

loc_800F60E8:
{
    r0 = (r6 - r7);
    MemoryInline::FlatWrite8((r4 + 5), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r4 + 6));
    r0 = MemoryInline::FlatRead8((r5 + 6));
}

loc_800F60FC:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r0))) {
        goto loc_800F6104;
    }
}

loc_800F6100:
{
    r3 = r0;
}

loc_800F6104:
{
    r0 = (r3 - r0);
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r4 + 7));
    r0 = MemoryInline::FlatRead8((r5 + 7));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800F6118:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F6120;
    }
}

loc_800F611C:
{
    r3 = r0;
}

loc_800F6120:
{
    r0 = (r3 - r0);
    MemoryInline::FlatWrite8((r4 + 7), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000021F9 gpr_write=0x000003E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F6130.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6130(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F6130;

loc_800F6130:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead32((r13 + -25996));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F614C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6164;
    }
}

loc_800F6150:
{
    r0 = 0;
    r3 = 0x800F0000u;
    MemoryInline::FlatWrite32((r13 + -25996), r0);
    r3 = (r3 + 25088);
    ctx->lr = 0x800F6164u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80112CB0u, func_80112CB0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800F6164:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F6168:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F61D8;
    }
}

loc_800F616C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25968));
    r31 = 0;
    r3 = 0;
}

loc_800F617C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800F6190;
    }
}

loc_800F6180:
{
    r0 = MemoryInline::FlatRead32((r13 + -29492));
}

loc_800F6188:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(32))) {
        goto loc_800F6190;
    }
}

loc_800F618C:
{
    r3 = 1;
}

loc_800F6190:
{
}

loc_800F6194:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800F61A8;
    }
}

loc_800F6198:
{
    // inline leaf 0x801124E0 (7 guest instruction(s))
    r3 = 0x80300000u;
    r4 = MemoryInline::FlatRead32((r3 + 24632));
    r3 = (-1 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r0 = (r4 + 1);
    r0 = (r3 | r0);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x801124E0
}

loc_800F61A0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800F61A8;
    }
}

loc_800F61A4:
{
    r31 = 1;
}

loc_800F61A8:
{
    r0 = MemoryInline::FlatRead32((r13 + -26000));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F61B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F61D0;
    }
}

loc_800F61B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F61B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F61D0;
    }
}

loc_800F61BC:
{
    r3 = -268435456;
    ctx->lr = 0x800F61C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F53B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r13 + -26000), r3);
    r3 = 0;
    goto loc_800F61E4;
}

loc_800F61D0:
{
    r3 = r31;
    goto loc_800F61E4;
}

loc_800F61D8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -26000), r0);
    r3 = 1;
}

loc_800F61E4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F6200.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6200(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F6200;

loc_800F6200:
{
    MemoryInline::FlatWriteRam32((r1 + -736), r1);
    r1 = (r1 + -736);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 740), r0);
    MemoryInline::FlatWriteRam32((r1 + 732), r31);
    r31 = r4;
    r0 = MemoryInline::FlatRead32((r13 + -25996));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F621C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F624C;
    }
}

loc_800F6220:
{
    r3 = (r1 + 8);
    ctx->lr = 0x800F6228u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x800F6230u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r13 + -25996));
    ctr = r12;
    ctx->lr = 0x800F623Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x800F6244u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F624Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F624C:
{
    r0 = MemoryInline::FlatRead32((r1 + 740));
    r31 = MemoryInline::FlatRead32((r1 + 732));
    ctx->lr = r0;
    r1 = (r1 + 736);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F6260.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6260(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r31_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F6260;

loc_800F6260:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    ctx->lr = 0x800F6278u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = 0x80000000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F6280:
{
    r4 = MemoryInline::FlatRead8((r5 + 12515));
    r0 = (r4 & -65);
    MemoryInline::FlatWriteRam8((r5 + 12515), static_cast<uint8_t>(r0));
    r31_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r31 = (r31_rot_0 & 1);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F62A0;
    }
}

loc_800F6294:
{
    r0 = MemoryInline::FlatRead8((r5 + 12515));
    r0 = (r0 | 64);
    MemoryInline::FlatWriteRam8((r5 + 12515), static_cast<uint8_t>(r0));
}

loc_800F62A0:
{
    ctx->lr = 0x800F62A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F63F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F63F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F63F0;

loc_800F63F0:
{
    r3 = MemoryInline::FlatRead32((r13 + -25952));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6580.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6580(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F6580;

loc_800F6580:
{
    MemoryInline::FlatWriteRam32((r1 + -736), r1);
    r1 = (r1 + -736);
    r0 = ctx->lr;
    r6 = -872415232;
    MemoryInline::FlatWriteRam32((r1 + 740), r0);
    r0 = -161;
    r3 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 732), r31);
    r31 = r4;
    r5 = MemoryInline::FlatRead16((r6 + 20490));
    r0 = (r5 & r0);
    r0 = (r0 | 8);
    MemoryInline::FlatWrite16((r6 + 20490), static_cast<uint16_t>(r0));
    ctx->lr = 0x800F65B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->lr = 0x800F65BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -25896));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F65C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6604;
    }
}

loc_800F65C8:
{
    r0 = MemoryInline::FlatRead32((r13 + -25948));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F65D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F6604;
    }
}

loc_800F65D4:
{
    r0 = MemoryInline::FlatRead32((r13 + -25900));
    r4 = 1;
    MemoryInline::FlatWrite32((r13 + -25948), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F65E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F65F0;
    }
}

loc_800F65E8:
{
    ctx->lr = 0x800F65ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800F6630u, func_800F6630, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F65FC;
}

loc_800F65F0:
{
    r12 = r3;
    ctr = r12;
    ctx->lr = 0x800F65FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F65FC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -25948), r0);
}

loc_800F6604:
{
    r3 = (r1 + 8);
    ctx->lr = 0x800F660Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBF10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F6614u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DBCD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 740));
    r31 = MemoryInline::FlatRead32((r1 + 732));
    ctx->lr = r0;
    r1 = (r1 + 736);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F6630.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6630(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_blrl_800F6668_loc_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r31 = ctx->gpr[31];

    goto loc_800F6630;

loc_800F6630:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r1;
    r31 = r3;
    r5 = 0x80320000u;
    r5 = (r5 + -14384);
    MemoryInline::FlatWriteRam32(r5, r1);
    r5 = 0x80320000u;
    r5 = (r5 + -14380);
    r1 = MemoryInline::FlatRead32(r5);
    r1 = (r1 + -8);
    ctx->lr = r31;
    addr_blrl_800F6668_loc_0 = ctx->lr;
    ctx->lr = 0x800F666Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[5] = r5;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    InvokeIndirectCpu(addr_blrl_800F6668_loc_0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r10 = ctx->gpr[10];
    r31 = ctx->gpr[31];
    r5 = 0x80320000u;
    r5 = (r5 + -14384);
    r1 = MemoryInline::FlatRead32(r5);
    r10 = r1;
    r31 = MemoryInline::FlatRead32((r10 + 12));
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    r1 = r10;
    ctx->lr = r0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[5] = r5;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFDE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F66A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F66A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_ca_3 = 0;
    uint32_t r0_ca_4 = 0;
    uint32_t r0_ca_5 = 0;
    uint32_t r0_not_0 = 0;
    uint32_t r0_not_1 = 0;
    uint32_t r0_not_2 = 0;
    uint32_t r0_not_3 = 0;
    uint32_t r0_not_4 = 0;
    uint32_t r0_subfe_rb_0 = 0;
    uint32_t r0_subfe_rb_1 = 0;
    uint32_t r0_subfe_rb_2 = 0;
    uint32_t r0_subfe_rb_3 = 0;
    uint32_t r29_ca_0 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_10 = 0;
    uint32_t r5_ca_11 = 0;
    uint32_t r5_ca_12 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r5_ca_3 = 0;
    uint32_t r5_ca_4 = 0;
    uint32_t r5_ca_5 = 0;
    uint32_t r5_ca_6 = 0;
    uint32_t r5_ca_7 = 0;
    uint32_t r5_ca_8 = 0;
    uint32_t r5_ca_9 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_not_1 = 0;
    uint32_t r5_not_10 = 0;
    uint32_t r5_not_11 = 0;
    uint32_t r5_not_12 = 0;
    uint32_t r5_not_2 = 0;
    uint32_t r5_not_3 = 0;
    uint32_t r5_not_4 = 0;
    uint32_t r5_not_5 = 0;
    uint32_t r5_not_6 = 0;
    uint32_t r5_not_7 = 0;
    uint32_t r5_not_8 = 0;
    uint32_t r5_not_9 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F66A0;

loc_800F66A0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r4 = 0;
    r3 = 0;
    r0 = 0;
    r29 = 0;
    r30 = 0;
    r31 = -855638016;
    goto loc_800F6824;
}

loc_800F66D0:
{
    r0 = MemoryInline::FlatRead32((r31 + 27648));
    r0 = (r0 & -33);
    r0 = (r0 | 32);
    MemoryInline::FlatWrite32((r31 + 27648), r0);
    r0 = MemoryInline::FlatRead32((r31 + 27648));
    r0 = (r0 & -3);
    MemoryInline::FlatWrite32((r31 + 27648), r0);
    r0 = MemoryInline::FlatRead32((r31 + 27648));
    r0 = (r0 & -2);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r31 + 27648), r0);
    r0 = MemoryInline::FlatRead32((r31 + 27656));
    r3 = (r0 & 2147483647);
    // nop
}

loc_800F6708:
{
    r0 = MemoryInline::FlatRead32((r31 + 27656));
    r0 = (r0 & 2147483647);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800F6714:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6708;
    }
}

loc_800F6718:
{
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r31 + 27648));
    r27 = r4;
    r28 = r3;
    r0 = (r0 & -3);
    r0 = (r0 | 2);
    MemoryInline::FlatWrite32((r31 + 27648), r0);
    r0 = MemoryInline::FlatRead32((r31 + 27648));
    r0 = (r0 & -2);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r31 + 27648), r0);
    r0 = MemoryInline::FlatRead32((r31 + 27656));
    r3 = (r0 & 2147483647);
    // nop
}

loc_800F6750:
{
    r0 = MemoryInline::FlatRead32((r31 + 27656));
    r0 = (r0 & 2147483647);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800F675C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6750;
    }
}

loc_800F6760:
{
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r31 + 27648));
    r8 = (r4 - r27);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r27) ? 1u : 0u) << 29);
    r5_not_2 = ~(r28);
    r5_ca_2 = (xer >> 29) & 1u;
    r5 = (r5_not_2 + r3);
    r5 = (r5 + r5_ca_2);
    r0 = (r0 & -3);
    MemoryInline::FlatWrite32((r31 + 27648), r0);
    r7 = (r5 ^ -2147483648);
    r0 = MemoryInline::FlatRead32((r31 + 27648));
    r0 = (r0 & -2);
    MemoryInline::FlatWrite32((r31 + 27648), r0);
    r10 = MemoryInline::FlatRead32((r13 + -25940));
    r12 = MemoryInline::FlatRead32((r13 + -25908));
    r9 = MemoryInline::FlatRead32((r13 + -25944));
    r11 = MemoryInline::FlatRead32((r13 + -25912));
    r6 = (r12 - r10);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r12) >= static_cast<uint32_t>(r10) ? 1u : 0u) << 29);
    r0_not_2 = ~(r9);
    r0_ca_2 = (xer >> 29) & 1u;
    r0 = (r0_not_2 + r11);
    r0 = (r0 + r0_ca_2);
    r5 = (r0 ^ -2147483648);
    r0 = (r8 - r6);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r8) >= static_cast<uint32_t>(r6) ? 1u : 0u) << 29);
    r5_not_3 = ~(r5);
    r5_ca_3 = (xer >> 29) & 1u;
    r5 = (r5_not_3 + r7);
    r5 = (r5 + r5_ca_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_3)) + static_cast<uint64_t>(static_cast<uint32_t>(r7)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_3)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_4 = ~(r7);
    r5_ca_4 = (xer >> 29) & 1u;
    r5 = (r5_not_4 + r7);
    r5 = (r5 + r5_ca_4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_4)) + static_cast<uint64_t>(static_cast<uint32_t>(r7)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_4)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800F67C8;
    }
}

loc_800F67B8:
{
    r30 = MemoryInline::FlatRead32((r13 + -25928));
    r0 = 1;
    r29 = MemoryInline::FlatRead32((r13 + -25924));
    goto loc_800F6824;
}

loc_800F67C8:
{
    r6 = (r12 + r10);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r12)) + static_cast<uint64_t>(static_cast<uint32_t>(r10)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r0_ca_3 = (xer >> 29) & 1u;
    r0 = (r11 + r9);
    r0 = (r0 + r0_ca_3);
    r5 = (r0 ^ -2147483648);
    r0 = (r8 - r6);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r8) >= static_cast<uint32_t>(r6) ? 1u : 0u) << 29);
    r5_not_5 = ~(r5);
    r5_ca_5 = (xer >> 29) & 1u;
    r5 = (r5_not_5 + r7);
    r5 = (r5 + r5_ca_5);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_5)) + static_cast<uint64_t>(static_cast<uint32_t>(r7)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_5)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_6 = ~(r7);
    r5_ca_6 = (xer >> 29) & 1u;
    r5 = (r5_not_6 + r7);
    r5 = (r5 + r5_ca_6);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_6)) + static_cast<uint64_t>(static_cast<uint32_t>(r7)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_6)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800F6820;
    }
}

loc_800F67E8:
{
    r5 = MemoryInline::FlatRead32((r13 + -25916));
    r0 = MemoryInline::FlatRead32((r13 + -25920));
    r6 = (r5 - r10);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r10) ? 1u : 0u) << 29);
    r0_subfe_rb_2 = r0;
    r0_not_3 = ~(r9);
    r0_ca_4 = (xer >> 29) & 1u;
    r0 = (r0_not_3 + r0_subfe_rb_2);
    r0 = (r0 + r0_ca_4);
    r5 = (r0 ^ -2147483648);
    r0 = (r8 - r6);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r8) >= static_cast<uint32_t>(r6) ? 1u : 0u) << 29);
    r5_not_7 = ~(r5);
    r5_ca_7 = (xer >> 29) & 1u;
    r5 = (r5_not_7 + r7);
    r5 = (r5 + r5_ca_7);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_7)) + static_cast<uint64_t>(static_cast<uint32_t>(r7)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_7)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_8 = ~(r7);
    r5_ca_8 = (xer >> 29) & 1u;
    r5 = (r5_not_8 + r7);
    r5 = (r5 + r5_ca_8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_8)) + static_cast<uint64_t>(static_cast<uint32_t>(r7)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_8)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800F6820;
    }
}

loc_800F6810:
{
    r30 = MemoryInline::FlatRead32((r13 + -25936));
    r0 = 1;
    r29 = MemoryInline::FlatRead32((r13 + -25932));
    goto loc_800F6824;
}

loc_800F6820:
{
    r0 = 0;
}

loc_800F6824:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F6828:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F66D0;
    }
}

loc_800F682C:
{
    r31 = (r4 + r29);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4)) + static_cast<uint64_t>(static_cast<uint32_t>(r29)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r29_ca_0 = (xer >> 29) & 1u;
    r29 = (r3 + r30);
    r29 = (r29 + r29_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(r30)) + (static_cast<uint64_t>(static_cast<uint32_t>(r29_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_800F6834:
{
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r0 = (r3 ^ -2147483648);
    r5 = (r29 ^ -2147483648);
    r3 = (r4 - r31);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r31) ? 1u : 0u) << 29);
    r5_not_11 = ~(r5);
    r5_ca_11 = (xer >> 29) & 1u;
    r5 = (r5_not_11 + r0);
    r5 = (r5 + r5_ca_11);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_11)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_11)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5_not_12 = ~(r0);
    r5_ca_12 = (xer >> 29) & 1u;
    r5 = (r5_not_12 + r0);
    r5 = (r5 + r5_ca_12);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_not_12)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_12)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F6834;
    }
}

loc_800F6854:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF80037FB gpr_write=0xF8001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F6870.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_800F69B0_statefree(uint32_t, uint32_t);

extern "C" void func_800F6870(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F6870;

loc_800F6870:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r13 + -25888));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F6884:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F68B4;
    }
}

loc_800F6888:
{
    r3 = MemoryInline::FlatRead32((r13 + -29456));
    ctx->lr = 0x800F6890u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800DA2E0u, func_800DA2E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800F69B0u) && KnownTranslatedCpuCall<0x800F69B0u>::kAvailable && !KnownTranslatedCpuCall<0x800F69B0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800F69B0u>()) {
        const auto state_free_result_800F69B0_615 = func_800F69B0_statefree(r13, ctr);
        ctr = static_cast<uint32_t>(state_free_result_800F69B0_615);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x800F69B0u, func_800F69B0, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r13 = ctx->gpr[13];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    ctx->lr = 0x800F6898u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800F9680u, func_800F9680, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    // inline leaf 0x800F8C00 (22 guest instruction(s))
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -25696), 0, 80u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r13 + -25696), r0);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r13 + -25692), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r13 + -25688), r0);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r13 + -25684), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r13 + -25680), r0);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r13 + -25676), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r13 + -25672), r0);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r13 + -25668), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r13 + -25664), r0);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r13 + -25660), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r13 + -25656), r0);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r13 + -25652), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r13 + -25648), r0);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r13 + -25644), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r13 + -25640), r0);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r13 + -25636), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r13 + -25632), r0);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r13 + -25628), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 72u, (r13 + -25624), r0);
        MemoryInline::WriteResolved32(guest_range_0, 76u, (r13 + -25620), r0);
    }
    // end of inlined leaf 0x800F8C00
    ctx->lr = 0x800F68A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800F6DD0u, func_800F6DD0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x800F8070u, func_800F8070, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r3 = 0;
    ctx->lr = 0x800F68ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800F85E0u, func_800F85E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -25888), r0);
}

loc_800F68B4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFEF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F68D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F68D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F68D0;

loc_800F68D0:
{
    r3 = MemoryInline::FlatRead32((r13 + -25888));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F68E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F68E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r4_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_800F68E0;

loc_800F68E0:
{
    r4 = 0x80350000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r4 + -4704);
    r4_addr_0 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6900.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6900(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F6900;

loc_800F6900:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = MemoryInline::FlatRead32((r13 + -25880));
}

loc_800F6920:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_800F692C;
    }
}

loc_800F6924:
{
    r0 = MemoryInline::FlatRead32((r29 + 8));
    MemoryInline::FlatWrite32((r13 + -25880), r0);
}

loc_800F692C:
{
    r30 = 0x80350000u;
    r31 = 0;
    goto loc_800F6988;
}

loc_800F6938:
{
    r0 = MemoryInline::FlatRead32((r29 + 12));
}

loc_800F6940:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F6974;
    }
}

loc_800F6944:
{
    r12 = MemoryInline::FlatRead32((r29 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_800F694C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F695C;
    }
}

loc_800F6950:
{
    r3 = r29;
    ctr = r12;
    ctx->lr = 0x800F695Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F695C:
{
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F6A90u, func_800F6A90, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r30 + -4704));
    MemoryInline::FlatWrite32(r29, r0);
    MemoryInline::FlatWriteRam32((r30 + -4704), r29);
    MemoryInline::FlatWrite32((r29 + 12), r31);
}

loc_800F6974:
{
    r29 = MemoryInline::FlatRead32((r13 + -25880));
}

loc_800F697C:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_800F6988;
    }
}

loc_800F6980:
{
    r0 = MemoryInline::FlatRead32((r29 + 8));
    MemoryInline::FlatWrite32((r13 + -25880), r0);
}

loc_800F6988:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_800F698C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F6938;
    }
}

loc_800F6990:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F69B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F69B0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t ctr = ctx->ctr;

    goto loc_800F69B0;

loc_800F69B0:
{
    r4 = 0x80350000u;
    r5 = 0x80350000u;
    r3 = 0;
    r0 = 2;
    MemoryInline::FlatWrite32((r13 + -25880), r3);
    r4 = (r4 + -4576);
    r5 = (r5 + -4704);
    ctr = r0;
}

loc_800F69D0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 64u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r4, r3);
    guest_range_1 = MemoryInline::ResolveRangeHost(r5, 0, 64u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r5, r3);
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r4 + 4), r3);
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r5 + 4), r3);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r4 + 8), r3);
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r5 + 8), r3);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r4 + 12), r3);
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r5 + 12), r3);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r4 + 16), r3);
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r5 + 16), r3);
    MemoryInline::WriteResolved32(guest_range_0, 20u, (r4 + 20), r3);
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r5 + 20), r3);
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r4 + 24), r3);
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r5 + 24), r3);
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r4 + 28), r3);
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r5 + 28), r3);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r4 + 32), r3);
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r5 + 32), r3);
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r4 + 36), r3);
    MemoryInline::WriteResolved32(guest_range_1, 36u, (r5 + 36), r3);
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r4 + 40), r3);
    MemoryInline::WriteResolved32(guest_range_1, 40u, (r5 + 40), r3);
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r4 + 44), r3);
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r5 + 44), r3);
    MemoryInline::WriteResolved32(guest_range_0, 48u, (r4 + 48), r3);
    MemoryInline::WriteResolved32(guest_range_1, 48u, (r5 + 48), r3);
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r4 + 52), r3);
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r5 + 52), r3);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r4 + 56), r3);
    MemoryInline::WriteResolved32(guest_range_1, 56u, (r5 + 56), r3);
    MemoryInline::WriteResolved32(guest_range_0, 60u, (r4 + 60), r3);
    r4 = (r4 + 64);
    MemoryInline::WriteResolved32(guest_range_1, 60u, (r5 + 60), r3);
    r5 = (r5 + 64);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F69D0;
    }
}

loc_800F6A5C:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->ctr = ctr;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_800F69B0_statefree(uint32_t native_r13, uint32_t native_ctr)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = 0;
    uint32_t cached_r5 = 0;
    uint32_t cached_r13 = native_r13;

    uint32_t cached_ctr = native_ctr;

    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    goto loc_800F69B0;

loc_800F69B0:
{
    cached_r4 = 0x80350000u;
    cached_r5 = 0x80350000u;
    cached_r3 = 0;
    cached_r0 = 2;
    MemoryInline::FlatWrite32((cached_r13 + -25880), cached_r3);
    cached_r4 = (cached_r4 + -4576);
    cached_r5 = (cached_r5 + -4704);
    cached_ctr = cached_r0;
}

loc_800F69D0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(cached_r4, 0, 64u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, cached_r4, cached_r3);
    guest_range_1 = MemoryInline::ResolveRangeHost(cached_r5, 0, 64u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, cached_r5, cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 4u, (cached_r4 + 4), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 4u, (cached_r5 + 4), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (cached_r4 + 8), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 8u, (cached_r5 + 8), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (cached_r4 + 12), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 12u, (cached_r5 + 12), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (cached_r4 + 16), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 16u, (cached_r5 + 16), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 20u, (cached_r4 + 20), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 20u, (cached_r5 + 20), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 24u, (cached_r4 + 24), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 24u, (cached_r5 + 24), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 28u, (cached_r4 + 28), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 28u, (cached_r5 + 28), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (cached_r4 + 32), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 32u, (cached_r5 + 32), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 36u, (cached_r4 + 36), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 36u, (cached_r5 + 36), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 40u, (cached_r4 + 40), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 40u, (cached_r5 + 40), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 44u, (cached_r4 + 44), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 44u, (cached_r5 + 44), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 48u, (cached_r4 + 48), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 48u, (cached_r5 + 48), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 52u, (cached_r4 + 52), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 52u, (cached_r5 + 52), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (cached_r4 + 56), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 56u, (cached_r5 + 56), cached_r3);
    MemoryInline::WriteResolved32(guest_range_0, 60u, (cached_r4 + 60), cached_r3);
    cached_r4 = (cached_r4 + 64);
    MemoryInline::WriteResolved32(guest_range_1, 60u, (cached_r5 + 60), cached_r3);
    cached_r5 = (cached_r5 + 64);
    cached_ctr = (cached_ctr + -1);
    if ((cached_ctr != 0)) {
        goto loc_800F69D0;
    }
}

loc_800F6A5C:
{


return static_cast<uint64_t>(cached_ctr);
}


    return static_cast<uint64_t>(cached_ctr);
}
// RECOMP_STATE_FREE_ABI address=0x800F69B0 symbol=func_800F69B0_statefree gpr_in=0x00002000 gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0

#line 1 "func_800F6A60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6A60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_800F6A60;

loc_800F6A60:
{
    r5 = 0x80350000u;
    r0 = 0;
    r4 = MemoryInline::FlatRead32((r5 + -4704));
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWriteRam32((r5 + -4704), r3);
    MemoryInline::FlatWrite32((r3 + 12), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6A80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6A80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F6A80;

loc_800F6A80:
{
    r0 = MemoryInline::FlatRead32((r13 + -25880));
    MemoryInline::FlatWrite32((r3 + 8), r0);
    MemoryInline::FlatWrite32((r13 + -25880), r3);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6A90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6A90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F6A90;

loc_800F6A90:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r5 = 0x80350000u;
    r4 = 0x80350000u;
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r6 = (r6_rot_0 & -4);
    r5 = (r5 + -4704);
    r4 = (r4 + -4576);
    r5_addr_0 = (r5 + r6);
    r0 = MemoryInline::FlatRead32(r5_addr_0);
    r4_addr_0 = (r4 + r6);
    r7 = MemoryInline::FlatRead32(r4_addr_0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r7));
}

loc_800F6AB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F6AC8;
    }
}

loc_800F6AB8:
{
    r0 = 0;
    r4_addr_1 = (r4 + r6);
    MemoryInline::FlatWrite32(r4_addr_1, r0);
    r5_addr_1 = (r5 + r6);
    MemoryInline::FlatWrite32(r5_addr_1, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_800F6AC8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800F6ACC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F6AE4;
    }
}

loc_800F6AD0:
{
    r3 = MemoryInline::FlatRead32(r3);
    r0 = 0;
    r5_addr_2 = (r5 + r6);
    MemoryInline::FlatWrite32(r5_addr_2, r3);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_800F6AE4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r7));
}

loc_800F6AE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F6B00;
    }
}

loc_800F6AEC:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r0 = 0;
    r4_addr_2 = (r4 + r6);
    MemoryInline::FlatWrite32(r4_addr_2, r3);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_800F6B00:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r3 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite32(r4, r3);
    MemoryInline::FlatWrite32((r3 + 4), r4);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F6B20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6B20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F6B20;

loc_800F6B20:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    ctx->lr = 0x800F6B3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = r3;
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F6A90u, func_800F6A90, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead16((r30 + 56));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F6B50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F6B5C;
    }
}

loc_800F6B54:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r30 + 32), r0);
}

loc_800F6B5C:
{
    r3 = r30;
    // inline leaf 0x800F9640 (16 guest instruction(s))
    r4 = 413663232;
    r5 = 0;
    r0 = (r4 + 36);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 28), 0, 290u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r3 + 56), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 80u, (r3 + 108), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 28), r0);
    MemoryInline::WriteResolved16(guest_range_0, 198u, (r3 + 226), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 206u, (r3 + 234), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 226u, (r3 + 254), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 288u, (r3 + 316), static_cast<uint16_t>(r5));
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 278u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 278u, (r3 + 306), r5);
        MemoryInline::WriteResolved16(guest_range_0, 280u, (r3 + 308), r5);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 282u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 282u, (r3 + 310), r5);
        MemoryInline::WriteResolved16(guest_range_0, 284u, (r3 + 312), r5);
    }
    MemoryInline::WriteResolved16(guest_range_0, 286u, (r3 + 314), static_cast<uint16_t>(r5));
    // end of inlined leaf 0x800F9640
    r5 = 0x80350000u;
    r0 = 0;
    r4 = MemoryInline::FlatRead32((r5 + -4704));
    r3 = r31;
    MemoryInline::FlatWrite32(r30, r4);
    MemoryInline::FlatWriteRam32((r5 + -4704), r30);
    MemoryInline::FlatWrite32((r30 + 12), r0);
    ctx->lr = 0x800F6B84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F6BA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6BA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F6BA0;

loc_800F6BA0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r27 = r3;
    r28 = r4;
    r29 = r5;
    ctx->lr = 0x800F6BC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x80350000u;
    r31 = r3;
    r30 = MemoryInline::FlatRead32((r4 + -4704));
}

loc_800F6BD4:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_800F6BE0;
    }
}

loc_800F6BD8:
{
    r0 = MemoryInline::FlatRead32(r30);
    MemoryInline::FlatWriteRam32((r4 + -4704), r0);
}

loc_800F6BE0:
{
}

loc_800F6BE4:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_800F6CA0;
    }
}

loc_800F6BE8:
{
    r3 = 0x80350000u;
    r4 = 0x80350000u;
    r3 = (r3 + -4704);
    r0 = (r27 + -1);
    r4 = (r4 + -4576);
    r5 = (r3 + 4);
    r3 = 0;
    r6 = (r4 + 4);
    ctr = r0;
}

loc_800F6C10:
{
    if ((static_cast<uint32_t>(r27) <= static_cast<uint32_t>(1))) {
        goto loc_800F6CA0;
    }
}

loc_800F6C14:
{
    // nop
}

loc_800F6C18:
{
    r0 = MemoryInline::FlatRead32(r5);
    r30 = 0;
}

loc_800F6C24:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F6C5C;
    }
}

loc_800F6C28:
{
    r7 = MemoryInline::FlatRead32(r6);
}

loc_800F6C30:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r7))) {
        goto loc_800F6C44;
    }
}

loc_800F6C34:
{
    MemoryInline::FlatWrite32(r6, r3);
    r30 = r0;
    MemoryInline::FlatWrite32(r5, r3);
    goto loc_800F6C5C;
}

loc_800F6C44:
{
}

loc_800F6C48:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800F6C5C;
    }
}

loc_800F6C4C:
{
    r4 = MemoryInline::FlatRead32((r7 + 4));
    r30 = r7;
    MemoryInline::FlatWrite32(r6, r4);
    MemoryInline::FlatWrite32(r4, r3);
}

loc_800F6C5C:
{
}

loc_800F6C60:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_800F6C94;
    }
}

loc_800F6C64:
{
    r0 = MemoryInline::FlatRead16((r30 + 56));
}

loc_800F6C6C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800F6C78;
    }
}

loc_800F6C70:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r30 + 32), r0);
}

loc_800F6C78:
{
    r12 = MemoryInline::FlatRead32((r30 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_800F6C80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6CA0;
    }
}

loc_800F6C84:
{
    r3 = r30;
    ctr = r12;
    ctx->lr = 0x800F6C90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F6CA0;
}

loc_800F6C94:
{
    r5 = (r5 + 4);
    r6 = (r6 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F6C18;
    }
}

loc_800F6CA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_800F6CA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6D00;
    }
}

loc_800F6CA8:
{
    r4 = 0x80350000u;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r5 = (r5_rot_1 & -4);
    r4 = (r4 + -4704);
    r0 = 0;
    r4_addr_1 = (r4 + r5);
    r3 = MemoryInline::FlatRead32(r4_addr_1);
    MemoryInline::FlatWrite32(r30, r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F6CC4:
{
    MemoryInline::FlatWrite32((r30 + 4), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6CDC;
    }
}

loc_800F6CCC:
{
    r4_addr_2 = (r4 + r5);
    r3 = MemoryInline::FlatRead32(r4_addr_2);
    MemoryInline::FlatWrite32((r3 + 4), r30);
    r4_addr_3 = (r4 + r5);
    MemoryInline::FlatWrite32(r4_addr_3, r30);
    goto loc_800F6CEC;
}

loc_800F6CDC:
{
    r3 = 0x80350000u;
    r4_addr_4 = (r4 + r5);
    MemoryInline::FlatWrite32(r4_addr_4, r30);
    r3 = (r3 + -4576);
    r3_addr_1 = (r3 + r5);
    MemoryInline::FlatWrite32(r3_addr_1, r30);
}

loc_800F6CEC:
{
    MemoryInline::FlatWrite32((r30 + 12), r27);
    r3 = r30;
    MemoryInline::FlatWrite32((r30 + 16), r28);
    MemoryInline::FlatWrite32((r30 + 20), r29);
    // inline leaf 0x800F9640 (16 guest instruction(s))
    r4 = 413663232;
    r5 = 0;
    r0 = (r4 + 36);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 28), 0, 290u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r3 + 56), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 80u, (r3 + 108), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 28), r0);
    MemoryInline::WriteResolved16(guest_range_0, 198u, (r3 + 226), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 206u, (r3 + 234), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 226u, (r3 + 254), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 288u, (r3 + 316), static_cast<uint16_t>(r5));
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 278u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 278u, (r3 + 306), r5);
        MemoryInline::WriteResolved16(guest_range_0, 280u, (r3 + 308), r5);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 282u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 282u, (r3 + 310), r5);
        MemoryInline::WriteResolved16(guest_range_0, 284u, (r3 + 312), r5);
    }
    MemoryInline::WriteResolved16(guest_range_0, 286u, (r3 + 314), static_cast<uint16_t>(r5));
    // end of inlined leaf 0x800F9640
}

loc_800F6D00:
{
    r3 = r31;
    ctx->lr = 0x800F6D08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 32);
    r3 = r30;
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F6D30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6D30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F6D30;

loc_800F6D30:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    ctx->lr = 0x800F6D54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = r3;
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F6A90u, func_800F6A90, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r4 = 0x80350000u;
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(2));
    r5 = (r5_rot_0 & -4);
    r4 = (r4 + -4704);
    r0 = 0;
    r4_addr_0 = (r4 + r5);
    r3 = MemoryInline::FlatRead32(r4_addr_0);
    MemoryInline::FlatWrite32(r29, r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F6D7C:
{
    MemoryInline::FlatWrite32((r29 + 4), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6D94;
    }
}

loc_800F6D84:
{
    r4_addr_1 = (r4 + r5);
    r3 = MemoryInline::FlatRead32(r4_addr_1);
    MemoryInline::FlatWrite32((r3 + 4), r29);
    r4_addr_2 = (r4 + r5);
    MemoryInline::FlatWrite32(r4_addr_2, r29);
    goto loc_800F6DA4;
}

loc_800F6D94:
{
    r3 = 0x80350000u;
    r4_addr_3 = (r4 + r5);
    MemoryInline::FlatWrite32(r4_addr_3, r29);
    r3 = (r3 + -4576);
    r3_addr_1 = (r3 + r5);
    MemoryInline::FlatWrite32(r3_addr_1, r29);
}

loc_800F6DA4:
{
    MemoryInline::FlatWrite32((r29 + 12), r30);
    r3 = r31;
    ctx->lr = 0x800F6DB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F6DD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6DD0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r13 = ctx->gpr[13];
    uint32_t ctr = ctx->ctr;

    goto loc_800F6DD0;

loc_800F6DD0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = 0x80350000u;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r6 = (r6 + -4448);
    r0 = 32;
    r4 = 1;
    r3 = 2;
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -25872), 0, 60u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r13 + -25816), r5);
    r7 = (r6 + 0);
    r8 = (r6 + 4608);
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r13 + -25820), r5);
    r6 = (r6 + 9216);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r13 + -25824), r5);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r13 + -25828), r5);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r13 + -25832), r5);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r13 + -25836), r5);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r13 + -25864), r5);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r13 + -25868), r4);
    }
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r13 + -25872), r3);
    ctr = r0;
}

loc_800F6E28:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r7, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r7, r5);
    guest_range_2 = MemoryInline::ResolveRangeHost(r8, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, r8, r5);
    guest_range_3 = MemoryInline::ResolveRangeHost(r6, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, r6, r5);
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r7 + 4), r5);
    MemoryInline::WriteResolved32(guest_range_2, 4u, (r8 + 4), r5);
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r6 + 4), r5);
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r7 + 8), r5);
    MemoryInline::WriteResolved32(guest_range_2, 8u, (r8 + 8), r5);
    MemoryInline::WriteResolved32(guest_range_3, 8u, (r6 + 8), r5);
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r7 + 12), r5);
    MemoryInline::WriteResolved32(guest_range_2, 12u, (r8 + 12), r5);
    MemoryInline::WriteResolved32(guest_range_3, 12u, (r6 + 12), r5);
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r7 + 16), r5);
    MemoryInline::WriteResolved32(guest_range_2, 16u, (r8 + 16), r5);
    MemoryInline::WriteResolved32(guest_range_3, 16u, (r6 + 16), r5);
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r7 + 20), r5);
    MemoryInline::WriteResolved32(guest_range_2, 20u, (r8 + 20), r5);
    MemoryInline::WriteResolved32(guest_range_3, 20u, (r6 + 20), r5);
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r7 + 24), r5);
    MemoryInline::WriteResolved32(guest_range_2, 24u, (r8 + 24), r5);
    MemoryInline::WriteResolved32(guest_range_3, 24u, (r6 + 24), r5);
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r7 + 28), r5);
    MemoryInline::WriteResolved32(guest_range_2, 28u, (r8 + 28), r5);
    MemoryInline::WriteResolved32(guest_range_3, 28u, (r6 + 28), r5);
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r7 + 32), r5);
    r7 = (r7 + 36);
    MemoryInline::WriteResolved32(guest_range_2, 32u, (r8 + 32), r5);
    r8 = (r8 + 36);
    MemoryInline::WriteResolved32(guest_range_3, 32u, (r6 + 32), r5);
    r6 = (r6 + 36);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F6E28;
    }
}

loc_800F6EA4:
{
    r3 = (r13 + -25804);
    r4 = 0;
    r5 = 3;
    ctx->lr = 0x800F6EB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r3 = (r13 + -25808);
    r4 = 0;
    r5 = 3;
    ctx->lr = 0x800F6EC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r3 = (r13 + -25812);
    r4 = 0;
    r5 = 3;
    ctx->lr = 0x800F6ED4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80002022 gpr_write=0x800001FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F6EF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6EF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F6EF0;

loc_800F6EF0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25816));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F6EF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6F18;
    }
}

loc_800F6EFC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800F6F18:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F6F30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6F30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F6F30;

loc_800F6F30:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6F50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6F50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F6F50;

loc_800F6F50:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6F70.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6F70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F6F70;

loc_800F6F70:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 384);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6F90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6F90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F6F90;

loc_800F6F90:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 768);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6FB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6FB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F6FB0;

loc_800F6FB0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F6FD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F6FD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F6FD0;

loc_800F6FD0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25820));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F6FD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F6FF8;
    }
}

loc_800F6FDC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800F6FF8:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F7010.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7010(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7010;

loc_800F7010:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7030.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7030(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7030;

loc_800F7030:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7050.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7050(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7050;

loc_800F7050:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 384);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7070.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7070(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7070;

loc_800F7070:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 768);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7090.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7090(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7090;

loc_800F7090:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F70B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F70B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F70B0;

loc_800F70B0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25824));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F70B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F70D8;
    }
}

loc_800F70BC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 4768);
    r0 = (r0 * 1152);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800F70D8:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F70F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F70F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F70F0;

loc_800F70F0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 4768);
    r0 = (r0 * 1152);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7110.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7110(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r30_addr_2 = 0;
    uint32_t r30_addr_3 = 0;
    uint32_t r30_addr_4 = 0;
    uint32_t r30_addr_5 = 0;
    uint32_t r30_addr_6 = 0;
    uint32_t r30_addr_7 = 0;
    uint32_t r30_addr_8 = 0;
    uint32_t r30_addr_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F7110;

loc_800F7110:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    MemoryInline::FlatWriteRam32((r1 + 92), r31);
    r31 = 0x80350000u;
    r31 = (r31 + -4448);
    MemoryInline::FlatWriteRam32((r1 + 88), r30);
    r8 = (r31 + 0);
    r3 = (r31 + 4608);
    MemoryInline::FlatWriteRam32((r1 + 84), r29);
    r9 = MemoryInline::FlatRead32((r13 + -25864));
    r7 = MemoryInline::FlatRead32((r13 + -25868));
    r5 = (r9 * 1536);
    r0 = MemoryInline::FlatRead32((r13 + -25816));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F714C:
{
    r4 = (r7 * 1536);
    r0 = (r8 + r5);
    MemoryInline::FlatWrite32((r13 + -25840), r0);
    r0 = (r3 + r5);
    MemoryInline::FlatWrite32((r13 + -25848), r0);
    r5 = (r3 + r4);
    r6 = (r8 + r4);
    r3 = (r9 * 1152);
    r4 = (r31 + 9216);
    MemoryInline::FlatWrite32((r13 + -25844), r6);
    r0 = (r7 * 1152);
    MemoryInline::FlatWrite32((r13 + -25852), r5);
    r3 = (r4 + r3);
    MemoryInline::FlatWrite32((r13 + -25856), r3);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32((r13 + -25860), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F723C;
    }
}

loc_800F7190:
{
    r0 = MemoryInline::FlatRead32((r13 + -25776));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F7198:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F71F0;
    }
}

loc_800F719C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25872));
    r4 = 1536;
    r0 = (r0 * 1536);
    r3 = (r8 + r0);
    MemoryInline::FlatWriteRam32((r1 + 64), r3);
    r6 = (r3 + 384);
    r5 = (r3 + 768);
    r0 = (r3 + 1152);
    MemoryInline::FlatWriteRam32((r1 + 68), r6);
    MemoryInline::FlatWriteRam32((r1 + 72), r5);
    MemoryInline::FlatWriteRam32((r1 + 76), r0);
    ctx->lr = 0x800F71CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r13 + -25816));
    r3 = (r1 + 64);
    r4 = MemoryInline::FlatRead32((r13 + -25828));
    ctr = r12;
    ctx->lr = 0x800F71E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 64));
    r4 = 1536;
    ctx->lr = 0x800F71ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB600u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F7280;
}

loc_800F71F0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25872));
    r4 = 1152;
    r0 = (r0 * 1536);
    r3 = (r8 + r0);
    MemoryInline::FlatWriteRam32((r1 + 48), r3);
    r5 = (r3 + 384);
    r0 = (r3 + 768);
    MemoryInline::FlatWriteRam32((r1 + 52), r5);
    MemoryInline::FlatWriteRam32((r1 + 56), r0);
    ctx->lr = 0x800F7218u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r13 + -25816));
    r3 = (r1 + 48);
    r4 = MemoryInline::FlatRead32((r13 + -25828));
    ctr = r12;
    ctx->lr = 0x800F722Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 48));
    r4 = 1152;
    ctx->lr = 0x800F7238u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB600u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F7280;
}

loc_800F723C:
{
    r3 = MemoryInline::FlatRead32((r13 + -25872));
    r30 = (r13 + -25804);
    r30_addr_1 = (r30 + r3);
    r0 = MemoryInline::FlatRead8(r30_addr_1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F724C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F7280;
    }
}

loc_800F7250:
{
    r0 = (r3 * 1536);
    r4 = 0;
    r5 = 1536;
    r29 = (r8 + r0);
    r3 = r29;
    ctx->lr = 0x800F7268u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    r4 = 1536;
    ctx->lr = 0x800F7274u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -25872));
    r3 = 0;
    r30_addr_2 = (r30 + r0);
    MemoryInline::FlatWrite8(r30_addr_2, static_cast<uint8_t>(r3));
}

loc_800F7280:
{
    r0 = MemoryInline::FlatRead32((r13 + -25820));
}

loc_800F7288:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7340;
    }
}

loc_800F728C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25776));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F7294:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F72F0;
    }
}

loc_800F7298:
{
    r3 = MemoryInline::FlatRead32((r13 + -25872));
    r0 = (r31 + 4608);
    r4 = 1536;
    r3 = (r3 * 1536);
    r3 = (r0 + r3);
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    r6 = (r3 + 384);
    r5 = (r3 + 768);
    r0 = (r3 + 1152);
    MemoryInline::FlatWriteRam32((r1 + 36), r6);
    MemoryInline::FlatWriteRam32((r1 + 40), r5);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    ctx->lr = 0x800F72CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r13 + -25820));
    r3 = (r1 + 32);
    r4 = MemoryInline::FlatRead32((r13 + -25832));
    ctr = r12;
    ctx->lr = 0x800F72E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 32));
    r4 = 1536;
    ctx->lr = 0x800F72ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB600u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F7388;
}

loc_800F72F0:
{
    r3 = MemoryInline::FlatRead32((r13 + -25872));
    r0 = (r31 + 4608);
    r4 = 1152;
    r3 = (r3 * 1536);
    r3 = (r0 + r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    r5 = (r3 + 384);
    r0 = (r3 + 768);
    MemoryInline::FlatWriteRam32((r1 + 24), r5);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    ctx->lr = 0x800F731Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r13 + -25820));
    r3 = (r1 + 20);
    r4 = MemoryInline::FlatRead32((r13 + -25832));
    ctr = r12;
    ctx->lr = 0x800F7330u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 20));
    r4 = 1152;
    ctx->lr = 0x800F733Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB600u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F7388;
}

loc_800F7340:
{
    r3 = MemoryInline::FlatRead32((r13 + -25872));
    r30 = (r13 + -25808);
    r30_addr_4 = (r30 + r3);
    r0 = MemoryInline::FlatRead8(r30_addr_4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F7350:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F7388;
    }
}

loc_800F7354:
{
    r3 = (r3 * 1536);
    r0 = (r31 + 4608);
    r4 = 0;
    r5 = 1536;
    r29 = (r0 + r3);
    r3 = r29;
    ctx->lr = 0x800F7370u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    r4 = 1536;
    ctx->lr = 0x800F737Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -25872));
    r3 = 0;
    r30_addr_5 = (r30 + r0);
    MemoryInline::FlatWrite8(r30_addr_5, static_cast<uint8_t>(r3));
}

loc_800F7388:
{
    r0 = MemoryInline::FlatRead32((r13 + -25824));
}

loc_800F7390:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F73F0;
    }
}

loc_800F7394:
{
    r0 = MemoryInline::FlatRead32((r13 + -25776));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F739C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F73F0;
    }
}

loc_800F73A0:
{
    r3 = MemoryInline::FlatRead32((r13 + -25872));
    r0 = (r31 + 9216);
    r4 = 1152;
    r3 = (r3 * 1152);
    r3 = (r0 + r3);
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r5 = (r3 + 384);
    r0 = (r3 + 768);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    ctx->lr = 0x800F73CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r13 + -25824));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25836));
    ctr = r12;
    ctx->lr = 0x800F73E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4 = 1152;
    ctx->lr = 0x800F73ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB600u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F7444;
}

loc_800F73F0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25824));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F73F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F7444;
    }
}

loc_800F73FC:
{
    r3 = MemoryInline::FlatRead32((r13 + -25872));
    r30 = (r13 + -25812);
    r30_addr_7 = (r30 + r3);
    r0 = MemoryInline::FlatRead8(r30_addr_7);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F740C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F7444;
    }
}

loc_800F7410:
{
    r3 = (r3 * 1152);
    r0 = (r31 + 9216);
    r4 = 0;
    r5 = 1152;
    r29 = (r0 + r3);
    r3 = r29;
    ctx->lr = 0x800F742Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    r4 = 1152;
    ctx->lr = 0x800F7438u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -25872));
    r3 = 0;
    r30_addr_8 = (r30 + r0);
    MemoryInline::FlatWrite8(r30_addr_8, static_cast<uint8_t>(r3));
}

loc_800F7444:
{
    r3 = -1431633920;
    r5 = MemoryInline::FlatRead32((r13 + -25864));
    r0 = (r3 + -21845);
    r3 = MemoryInline::FlatRead32((r13 + -25872));
    r4 = MemoryInline::FlatRead32((r13 + -25868));
    r7 = (r5 + 1);
    r3 = (r3 + 1);
    r5 = (r4 + 1);
    r6 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r7)) >> 32));
    r4 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r5)) >> 32));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(31));
    r6 = (r6_rot_0 & 2147483647);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r3)) >> 32));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(31));
    r4 = (r4_rot_0 & 2147483647);
    r6 = (r6 * 3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_0 & 2147483647);
    r4 = (r4 * 3);
    r6 = (r7 - r6);
    MemoryInline::FlatWrite32((r13 + -25864), r6);
    r0 = (r0 * 3);
    r4 = (r5 - r4);
    MemoryInline::FlatWrite32((r13 + -25868), r4);
    r0 = (r3 - r0);
    MemoryInline::FlatWrite32((r13 + -25872), r0);
    r31 = MemoryInline::FlatRead32((r1 + 92));
    r30 = MemoryInline::FlatRead32((r1 + 88));
    r29 = MemoryInline::FlatRead32((r1 + 84));
    r0 = MemoryInline::FlatRead32((r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F74C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F74C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F74C0;

loc_800F74C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    ctx->lr = 0x800F74E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F74E4:
{
    MemoryInline::FlatWrite32((r13 + -25816), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r13 + -25828), r30);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F7504;
    }
}

loc_800F74F4:
{
    r3 = (r13 + -25804);
    r4 = 1;
    r5 = 3;
    ctx->lr = 0x800F7504u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F7504:
{
    r3 = r31;
    ctx->lr = 0x800F750Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F7530.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7530(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F7530;

loc_800F7530:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    ctx->lr = 0x800F7550u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F7554:
{
    MemoryInline::FlatWrite32((r13 + -25820), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r13 + -25832), r30);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F7574;
    }
}

loc_800F7564:
{
    r3 = (r13 + -25808);
    r4 = 1;
    r5 = 3;
    ctx->lr = 0x800F7574u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F7574:
{
    r3 = r31;
    ctx->lr = 0x800F757Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F75A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F75A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F75A0;

loc_800F75A0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    ctx->lr = 0x800F75C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F75C4:
{
    MemoryInline::FlatWrite32((r13 + -25824), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r13 + -25836), r30);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F75E4;
    }
}

loc_800F75D4:
{
    r3 = (r13 + -25812);
    r4 = 1;
    r5 = 3;
    ctx->lr = 0x800F75E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F75E4:
{
    r3 = r31;
    ctx->lr = 0x800F75ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F7610.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7610(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7610;

loc_800F7610:
{
    r0 = MemoryInline::FlatRead32((r13 + -25816));
    MemoryInline::FlatWrite32(r3, r0);
    r0 = MemoryInline::FlatRead32((r13 + -25828));
    MemoryInline::FlatWrite32(r4, r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7630.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7630(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7630;

loc_800F7630:
{
    r0 = MemoryInline::FlatRead32((r13 + -25820));
    MemoryInline::FlatWrite32(r3, r0);
    r0 = MemoryInline::FlatRead32((r13 + -25832));
    MemoryInline::FlatWrite32(r4, r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7650.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7650(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7650;

loc_800F7650:
{
    r0 = MemoryInline::FlatRead32((r13 + -25824));
    MemoryInline::FlatWrite32(r3, r0);
    r0 = MemoryInline::FlatRead32((r13 + -25836));
    MemoryInline::FlatWrite32(r4, r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7670.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7670(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7670;

loc_800F7670:
{
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F7680.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F7680(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F7680;

loc_800F7680:
{
    r5 = MemoryInline::FlatRead32((r13 + -25768));
    r4 = 0x80350000u;
    r4 = (r4 + 8224);
    r3 = (r5 + 1);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(7));
    r5 = (r5_rot_0 & -128);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
    r0 = (r0_rot_0 & 128);
    r3 = (r3 & 1);
    MemoryInline::FlatWrite32((r13 + -25768), r3);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32((r13 + -25772), r0);
    r3 = (r4 + r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F76B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F76B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_34 = 0;
    uint32_t r0_rot_35 = 0;
    uint32_t r0_rot_36 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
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

    goto loc_800F76B0;

loc_800F76B0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 7811;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    r31 = MemoryInline::FlatRead32((r13 + -25772));
    // inline leaf 0x800F8990 (3 guest instruction(s))
    r3 = 0x80350000u;
    r3 = (r3 + 12064);
    // end of inlined leaf 0x800F8990
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_0 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r13 + -25776));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
}

loc_800F7734:
{
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0 = (r3 + 4126);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800F775C;
    }
}

loc_800F7748:
{
}

loc_800F774C:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(1))) {
        goto loc_800F77A4;
    }
}

loc_800F7750:
{
}

loc_800F7754:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(2))) {
        goto loc_800F77EC;
    }
}

loc_800F7758:
{
    goto loc_800F7830;
}

loc_800F775C:
{
    r0 = 1;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r0 = (r0_rot_3 & 65535);
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 733);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    goto loc_800F7830;
}

loc_800F77A4:
{
    r0 = 2;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r0 = (r0_rot_2 & 65535);
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 829);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    goto loc_800F7830;
}

loc_800F77EC:
{
    r0 = 3;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r0 = (r0_rot_1 & 65535);
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 925);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7830:
{
    // inline leaf 0x800F9630 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    // end of inlined leaf 0x800F9630
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = 4;
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_5 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r13 + -25776));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
}

loc_800F787C:
{
    r5 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_800F7BAC;
    }
}

loc_800F7888:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F6EF0 (13 guest instruction(s))
}

loc_inl2_0x800F6EF0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25816));
}

loc_inl2_0x800F6EF8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl2_0x800F6F18;
    }
}

loc_inl2_0x800F6EFC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl2_cont_800F6EF0;
}

loc_inl2_0x800F6F18:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl2_cont_800F6EF0:
{
    // end of inlined leaf 0x800F6EF0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7898:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7A18;
    }
}

loc_800F789C:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 8;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25796));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_6 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F50 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F50
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_7 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F30 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F30
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_8 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F70 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 384);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F70
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_9 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F90 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 768);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F90
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_10 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6FB0 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6FB0
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_11 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 3036);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7A18:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F6FD0 (13 guest instruction(s))
}

loc_inl8_0x800F6FD0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25820));
}

loc_inl8_0x800F6FD8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl8_0x800F6FF8;
    }
}

loc_inl8_0x800F6FDC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl8_cont_800F6FD0;
}

loc_inl8_0x800F6FF8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl8_cont_800F6FD0:
{
    // end of inlined leaf 0x800F6FD0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7A28:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7DBC;
    }
}

loc_800F7A2C:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 9;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25798));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_13 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7030 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7030
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_14 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7010 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7010
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_15 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7050 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 384);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7050
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_16 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7070 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 768);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7070
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_17 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7090 (8 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r4 = (r4 + r0);
    r0 = (r4 + 1152);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7090
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_18 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 3036);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    goto loc_800F7DBC;
}

loc_800F7BAC:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F6EF0 (13 guest instruction(s))
}

loc_inl14_0x800F6EF0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25816));
}

loc_inl14_0x800F6EF8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl14_0x800F6F18;
    }
}

loc_inl14_0x800F6EFC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl14_cont_800F6EF0;
}

loc_inl14_0x800F6F18:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl14_cont_800F6EF0:
{
    // end of inlined leaf 0x800F6EF0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7BBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7C5C;
    }
}

loc_800F7BC0:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 5;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25796));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_19 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F6F30 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + -4448);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F6F30
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_20 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 2235);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7C5C:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F6FD0 (13 guest instruction(s))
}

loc_inl16_0x800F6FD0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25820));
}

loc_inl16_0x800F6FD8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl16_0x800F6FF8;
    }
}

loc_inl16_0x800F6FDC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl16_cont_800F6FD0;
}

loc_inl16_0x800F6FF8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl16_cont_800F6FD0:
{
    // end of inlined leaf 0x800F6FD0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7C6C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7D0C;
    }
}

loc_800F7C70:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 6;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25798));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_22 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F7010 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 160);
    r0 = (r0 * 1536);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F7010
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_23 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 2235);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7D0C:
{
    r3 = (r1 + 8);
    // inline leaf 0x800F70B0 (13 guest instruction(s))
}

loc_inl18_0x800F70B0:
{
    r0 = MemoryInline::FlatRead32((r13 + -25824));
}

loc_inl18_0x800F70B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl18_0x800F70D8;
    }
}

loc_inl18_0x800F70BC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25864));
    r4 = 0x80350000u;
    r4 = (r4 + 4768);
    r0 = (r0 * 1152);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    goto loc_inl18_cont_800F70B0;
}

loc_inl18_0x800F70D8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam32(r3, r0);
}

loc_inl18_cont_800F70B0:
{
    // end of inlined leaf 0x800F70B0
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_800F7D1C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7DBC;
    }
}

loc_800F7D20:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 7;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25800));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_25 & 65535);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    // inline leaf 0x800F70F0 (7 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25868));
    r4 = 0x80350000u;
    r4 = (r4 + 4768);
    r0 = (r0 * 1152);
    r0 = (r4 + r0);
    MemoryInline::FlatWriteRam32(r3, r0);
    // end of inlined leaf 0x800F70F0
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_26 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 2235);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7DBC:
{
    r0 = MemoryInline::FlatRead32((r13 + -25784));
}

loc_800F7DC4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F7E44;
    }
}

loc_800F7DC8:
{
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 10;
    r3 = 65536;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r0 = (r3 + -32768);
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead16((r13 + -25792));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r13 + -25788));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_28 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = MemoryInline::FlatRead32((r13 + -25788));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 1850);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F7E44:
{
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r0 = 13;
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 16u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
    r0_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_30 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 4));
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_31 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 4));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 8));
    r0_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_32 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 8));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r30 + 12));
    r0_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r0 = (r0_rot_33 & 65535);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r30 + 12));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r13 + -25776));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F7F10:
{
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    r0 = (r3 + 409);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F7FA4;
    }
}

loc_800F7F24:
{
    r0 = 12;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r3 = (r3_rot_0 & 65535);
    r5 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_34 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(16));
    r0 = (r0_rot_34 & 65535);
    r4 = MemoryInline::FlatRead16((r13 + -25794));
    r5 = (r5 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r29));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 1195);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    goto loc_800F8020;
}

loc_800F7FA4:
{
    r0 = 11;
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(16));
    r3 = (r3_rot_1 & 65535);
    r5 = MemoryInline::FlatRead32((r13 + -25772));
    r0_rot_35 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(16));
    r0 = (r0_rot_35 & 65535);
    r4 = MemoryInline::FlatRead16((r13 + -25794));
    r5 = (r5 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r4 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r4);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r28));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = (r3 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r3);
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r29));
    r4 = MemoryInline::FlatRead32((r13 + -25772));
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r4 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r3 + 1172);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
}

loc_800F8020:
{
    r0 = 14;
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r3 = r31;
    r4 = 128;
    r5 = MemoryInline::FlatRead32((r13 + -25772));
    r6 = MemoryInline::FlatRead32((r13 + -25780));
    r5 = (r5 + 2);
    MemoryInline::FlatWrite32((r13 + -25772), r5);
    r0 = (r6 + 30);
    MemoryInline::FlatWrite32((r13 + -25780), r0);
    ctx->lr = 0x800F804Cu;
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
    InvokeDirectCpu<0x800DB5A0u>(ctx);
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
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFBF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F8070.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8070(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F8070;

loc_800F8070:
{
    r6 = 0x80350000u;
    r4 = 0x80300000u;
    r7 = 0;
    r3 = 65536;
    r0 = (r3 + -32768);
    r6 = (r6 + 8224);
    r4 = (r4 + 6752);
    r5 = 1;
    r3 = 10;
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -25800), 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r13 + -25776), r7);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r13 + -25768), r7);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r13 + -25772), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r13 + -25784), r5);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r13 + -25788), r4);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 6u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r3)))) {
        MemoryInline::WriteResolved16(guest_range_0, 8u, (r13 + -25792), r3);
        MemoryInline::WriteResolved16(guest_range_0, 6u, (r13 + -25794), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 2u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 4u, (r13 + -25796), r0);
        MemoryInline::WriteResolved16(guest_range_0, 2u, (r13 + -25798), r0);
    }
    MemoryInline::WriteResolved16(guest_range_0, 0u, (r13 + -25800), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F80C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F80C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F80C0;

loc_800F80C0:
{
    MemoryInline::FlatWrite32((r13 + -25776), r3);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F80D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F80D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F80D0;

loc_800F80D0:
{
    r3 = MemoryInline::FlatRead16((r13 + -25796));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F80E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F80E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F80E0;

loc_800F80E0:
{
    r3 = MemoryInline::FlatRead16((r13 + -25798));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F80F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F80F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F80F0;

loc_800F80F0:
{
    r3 = MemoryInline::FlatRead16((r13 + -25800));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F8100.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8100(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F8100;

loc_800F8100:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(32768));
}

loc_800F8104:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F8110;
    }
}

loc_800F8108:
{
    r3 = 65536;
    r3 = (r3 + -32768);
}

loc_800F8110:
{
    MemoryInline::FlatWrite16((r13 + -25794), static_cast<uint16_t>(r3));
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F8120.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8120(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F8120;

loc_800F8120:
{
    MemoryInline::FlatWrite16((r13 + -25796), static_cast<uint16_t>(r3));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F8130.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8130(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F8130;

loc_800F8130:
{
    MemoryInline::FlatWrite16((r13 + -25798), static_cast<uint16_t>(r3));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F8140.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8140(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F8140;

loc_800F8140:
{
    MemoryInline::FlatWrite16((r13 + -25800), static_cast<uint16_t>(r3));
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F8150.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8150(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_subfic_ra_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F8150;

loc_800F8150:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = 0x80350000u;
    r31 = (r31 + 8480);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r5 = (r31 + 0);
    MemoryInline::FlatWriteRam32(r31, r3);
    MemoryInline::FlatWriteRam32((r5 + 4), r4);
    ctx->lr = 0x800F8184u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F63B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(30));
    r3 = (r3_rot_0 & 1073741823);
    r0 = MemoryInline::FlatRead32((r13 + -25744));
    r3_subfic_ra_0 = r3;
    r3 = (96 - r3_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(96) >= static_cast<uint32_t>(r3_subfic_ra_0) ? 1u : 0u) << 29);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F8194:
{
    r30 = (r3 * 3797);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F81A8;
    }
}

loc_800F819C:
{
    r3 = 0;
    ctx->lr = 0x800F81A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F9320u, func_800F9320, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F81B0;
}

loc_800F81A8:
{
    r3 = 24400;
    ctx->lr = 0x800F81B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F9320u, func_800F9320, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F81B0:
{
    ctx->lr = 0x800F81B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A80u, func_800F8A80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    // inline leaf 0x800F7680 (12 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r13 + -25768));
    r4 = 0x80350000u;
    r4 = (r4 + 8224);
    r3 = (r5 + 1);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(7));
    r5 = (r5_rot_0 & -128);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
    r0 = (r0_rot_0 & 128);
    r3 = (r3 & 1);
    MemoryInline::FlatWrite32((r13 + -25768), r3);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32((r13 + -25772), r0);
    r3 = (r4 + r5);
    // end of inlined leaf 0x800F7680
    r4 = -1161953280;
    r29 = r3;
    r3 = (r4 + 128);
    ctx->lr = 0x800F81C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800FAD40u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F81C8:
{
    ctx->lr = 0x800F81CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800FAD00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F81D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F81C8;
    }
}

loc_800F81D4:
{
    r3 = r29;
    ctx->lr = 0x800F81DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800FAD40u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F81DC:
{
    ctx->lr = 0x800F81E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800FAD00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F81E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F81DC;
    }
}

loc_800F81E8:
{
    ctx->lr = 0x800F81ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F6900u, func_800F6900, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r29 = (r31 + 0);
    MemoryInline::FlatWriteRam32((r29 + 12), r4);
    MemoryInline::FlatWriteRam32((r29 + 8), r3);
    ctx->lr = 0x800F8200u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F7110u, func_800F7110, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    MemoryInline::FlatWriteRam32((r29 + 20), r4);
    MemoryInline::FlatWriteRam32((r29 + 16), r3);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r12 = MemoryInline::FlatRead32((r13 + -25716));
    MemoryInline::FlatWriteRam32((r29 + 28), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_800F821C:
{
    MemoryInline::FlatWriteRam32((r29 + 24), r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F822C;
    }
}

loc_800F8224:
{
    ctr = r12;
    ctx->lr = 0x800F822Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F822C:
{
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r7 = MemoryInline::FlatRead32((r13 + -25752));
    r8 = (r31 + 0);
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r5 = (r31 + 64);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r6 = (r6_rot_0 & -2);
    r7 = (r7 + 18);
    r6 = (r5 + r6);
    MemoryInline::FlatWriteRam32((r8 + 36), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r0));
}

loc_800F8254:
{
    r5 = (r6 + 360);
    r4 = (r6 + 720);
    r0 = (r6 + 1080);
    MemoryInline::FlatWriteRam32((r8 + 32), r3);
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F827C;
    }
}

loc_800F8278:
{
    r7 = 0;
}

loc_800F827C:
{
    r4 = MemoryInline::FlatRead32((r13 + -25756));
    r3 = MemoryInline::FlatRead32((r13 + -25752));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r3));
}

loc_800F8288:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F829C;
    }
}

loc_800F828C:
{
    r0 = (r3 + 18);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_800F8294:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F829C;
    }
}

loc_800F8298:
{
    MemoryInline::FlatWrite32((r13 + -25756), r7);
}

loc_800F829C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25704));
    r29 = (r31 + 2272);
    MemoryInline::FlatWrite32((r13 + -25752), r7);
    r3 = (r31 + 1504);
    r0 = (r0 * 384);
    r5 = (r1 + 8);
    r4 = (r29 + r0);
    ctx->lr = 0x800F82BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F76B0u, func_800F76B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -25744));
    r3 = MemoryInline::FlatRead32((r13 + -25704));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F82C8:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r13 + -25704), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F82F8;
    }
}

loc_800F82D4:
{
    r3 = -1431633920;
    r4 = MemoryInline::FlatRead32((r13 + -25704));
    r0 = (r3 + -21845);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r4)) >> 32));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_1 & 2147483647);
    r0 = (r0 * 3);
    r0 = (r4 - r0);
    MemoryInline::FlatWrite32((r13 + -25704), r0);
    goto loc_800F8318;
}

loc_800F82F8:
{
    r0 = MemoryInline::FlatRead32((r13 + -25704));
    r4 = 384;
    r0 = (r0 & 1);
    MemoryInline::FlatWrite32((r13 + -25704), r0);
    r0 = MemoryInline::FlatRead32((r13 + -25704));
    r0 = (r0 * 384);
    r3 = (r29 + r0);
    ctx->lr = 0x800F8318u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F6310u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F8318:
{
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800E3D30u, func_800E3D30, ctx);
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r29 = (r31 + 0);
    MemoryInline::FlatWriteRam32((r29 + 44), r4);
    MemoryInline::FlatWriteRam32((r29 + 40), r3);
    // inline leaf 0x800F8DC0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25600));
    // end of inlined leaf 0x800F8DC0
    MemoryInline::FlatWriteRam32((r29 + 48), r3);
    // inline leaf 0x800F9B70 (16 guest instruction(s))
}

loc_inl2_0x800F9B70:
{
    r0 = MemoryInline::FlatRead32((r13 + -25584));
}

loc_inl2_0x800F9B78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl2_0x800F9BA8;
    }
}

loc_inl2_0x800F9B7C:
{
    r5 = MemoryInline::FlatRead32((r13 + -25580));
    r3 = MemoryInline::FlatRead32((r13 + -25576));
    r4 = (r5 + 1);
    r6 = MemoryInline::FlatRead32((r13 + -25572));
    r0 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r0 = (r0 * r3);
    r3 = (r5 * 56);
    r0 = (r4 - r0);
    MemoryInline::FlatWrite32((r13 + -25580), r0);
    r3 = (r6 + r3);
    goto loc_inl2_cont_800F9B70;
}

loc_inl2_0x800F9BA8:
{
    r3 = 0;
}

loc_inl2_cont_800F9B70:
{
    // end of inlined leaf 0x800F9B70
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F8338:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F8390;
    }
}

loc_800F833C:
{
    r0 = 7;
    ctr = r0;
}

loc_800F8344:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r29, 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, r29);
    guest_range_1 = MemoryInline::ResolveRangeHost(r3, 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, r3, static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r29 + 1));
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r3 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r29 + 2));
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r3 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r29 + 3));
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r3 + 3), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r29 + 4));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r3 + 4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r29 + 5));
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r3 + 5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r29 + 6));
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r3 + 6), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r29 + 7));
    r29 = (r29 + 8);
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r3 + 7), static_cast<uint8_t>(r0));
    r3 = (r3 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F8344;
    }
}

loc_800F8390:
{
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F83B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F83B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F83B0;

loc_800F83B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r13 + -25724));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800F83C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F8450;
    }
}

loc_800F83C8:
{
    r0 = MemoryInline::FlatRead32((r13 + -25712));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F83D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F83E4;
    }
}

loc_800F83D4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -25712), r0);
    ctx->lr = 0x800F83E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F8150u, func_800F8150, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F83F8;
}

loc_800F83E4:
{
    r0 = 2;
    r3 = 0x80350000u;
    MemoryInline::FlatWrite32((r13 + -25712), r0);
    r3 = (r3 + 11904);
    ctx->lr = 0x800F83F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FAEA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F83F8:
{
    r0 = MemoryInline::FlatRead32((r13 + -25744));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F8400:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F8450;
    }
}

loc_800F8404:
{
    r0 = MemoryInline::FlatRead32((r13 + -25708));
    r3 = 0x80350000u;
    r3 = (r3 + 10752);
    r4 = 384;
    r0 = (r0 * 384);
    r3 = (r3 + r0);
    ctx->lr = 0x800F8420u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F6310u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -25708));
    r3 = -1431633920;
    r3 = (r3 + -21845);
    r0 = MemoryInline::FlatRead32((r13 + -25704));
    r4 = (r4 + 1);
    r3 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r4)) >> 32));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r3 = (r3_rot_1 & 2147483647);
    r3 = (r3 * 3);
    r4 = (r4 - r3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_800F8448:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F8450;
    }
}

loc_800F844C:
{
    MemoryInline::FlatWrite32((r13 + -25708), r4);
}

loc_800F8450:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F8460.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8460(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F8460;

loc_800F8460:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -25720), r0);
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F8470.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8470(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F8470;

loc_800F8470:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r13 + -25712));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_800F8484:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F84AC;
    }
}

loc_800F8488:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -25712), r0);
    ctx->lr = 0x800F8494u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800F8150u, func_800F8150, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r13 + -25760));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_800F849C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F84B4;
    }
}

loc_800F84A0:
{
    ctr = r12;
    ctx->lr = 0x800F84A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F84B4;
}

loc_800F84AC:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -25712), r0);
}

loc_800F84B4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F84D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F84D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F84D0;

loc_800F84D0:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -25724), r0);
    r3 = (r13 + -25736);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x800E3B00u, func_800E3B00, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFF6 gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F84E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F84E0(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_800F84E0;

loc_800F84E0:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F84F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F84F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F84F0;

loc_800F84F0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r11 = 0x80350000u;
    r7 = 0x80100000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r6 = 0x80100000u;
    r5 = 0x80100000u;
    r4 = 0x80100000u;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0x80350000u;
    r31 = (r31 + 11904);
    r12 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = 0x80300000u;
    r30 = (r30 + 10784);
    r11 = (r11 + 12000);
    r3 = MemoryInline::FlatRead16((r13 + -29444));
    r7 = (r7 + -31648);
    r8 = MemoryInline::FlatRead16((r13 + -29448));
    r6 = (r6 + -31632);
    r0 = MemoryInline::FlatRead16((r13 + -29446));
    r5 = (r5 + -31536);
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 4), 0, 52u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r31 + 4), r12);
    r4 = (r4 + -31520);
    r10 = 64;
    r9 = 3282;
    MemoryInline::FlatWrite32((r13 + -25720), r12);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r31 + 16), r3);
    r3 = (r13 + -25736);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r31 + 12), r30);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r12)) << 32) | static_cast<uint32_t>(r11)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r31 + 20), r12);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r31 + 24), r11);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r31 + 28), r10);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r31 + 32), r9);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 32u, ((static_cast<uint32_t>(static_cast<uint16_t>(r8)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 32u, (r31 + 36), r8);
        MemoryInline::WriteResolved16(guest_range_0, 34u, (r31 + 38), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r31 + 40), r7);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r31 + 44), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r31 + 48), r5);
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r31 + 52), r4);
    }
    MemoryInline::FlatWrite32((r13 + -25724), r12);
    // inline leaf 0x800E2940 (4 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32(r3, r0);
    // end of inlined leaf 0x800E2940
    ctx->lr = 0x800F859Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FAE20u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F85A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F85A8;
    }
}

loc_800F85A4:
{
    ctx->lr = 0x800F85A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FAD60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F85A8:
{
    r3 = 0x80350000u;
    r3 = (r3 + 11904);
    ctx->lr = 0x800F85B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FAE30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    // nop
}

loc_800F85B8:
{
    r0 = MemoryInline::FlatRead32((r13 + -25720));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F85C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F85B8;
    }
}

loc_800F85C4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F85E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F85E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F85E0;

loc_800F85E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 32;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80350000u;
    r31 = (r31 + 8480);
    MemoryInline::FlatWrite32((r13 + -25704), r4);
    r5 = (r31 + 2272);
    MemoryInline::FlatWrite32((r13 + -25708), r4);
    MemoryInline::FlatWrite32((r13 + -25744), r3);
    MemoryInline::FlatWrite32((r13 + -25728), r4);
    ctr = r0;
}

loc_800F8618:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r5, 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, r5, r4);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r5 + 4), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r5 + 8), r4);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r5 + 12), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r5 + 16), r4);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r5 + 20), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r5 + 24), r4);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r5 + 28), r4);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r5 + 32), r4);
    r5 = (r5 + 36);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F8618;
    }
}

loc_800F8644:
{
    r3 = (r31 + 2272);
    r4 = 1152;
    ctx->lr = 0x800F8650u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 24;
    r4 = (r31 + 1504);
    r3 = 0;
    ctr = r0;
}

loc_800F8660:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 0u, r4, r3);
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r4 + 4), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r4 + 8), r3);
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r4 + 12), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r4 + 16), r3);
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r4 + 20), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r4 + 24), r3);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r4 + 28), r3);
    }
    r4 = (r4 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F8660;
    }
}

loc_800F8688:
{
    r3 = (r31 + 1504);
    r4 = 768;
    ctx->lr = 0x800F8694u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 36;
    r4 = (r31 + 64);
    r3 = 0;
    ctr = r0;
}

loc_800F86A4:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r4, 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 0u, r4, r3);
        MemoryInline::WriteResolved32(guest_range_2, 4u, (r4 + 4), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 8u, (r4 + 8), r3);
        MemoryInline::WriteResolved32(guest_range_2, 12u, (r4 + 12), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 16u, (r4 + 16), r3);
        MemoryInline::WriteResolved32(guest_range_2, 20u, (r4 + 20), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r4 + 24), r3);
        MemoryInline::WriteResolved32(guest_range_2, 28u, (r4 + 28), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 32u, (r4 + 32), r3);
        MemoryInline::WriteResolved32(guest_range_2, 36u, (r4 + 36), r3);
    }
    r4 = (r4 + 40);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F86A4;
    }
}

loc_800F86D4:
{
    r3 = (r31 + 64);
    r4 = 1440;
    ctx->lr = 0x800F86E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->lr = 0x800F86E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800F84F0u, func_800F84F0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x80100000u;
    r3 = (r3 + -31824);
    ctx->lr = 0x800F86F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800F62C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -25744));
    r7 = (r31 + 64);
    r4 = 18;
    r3 = 180;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F8704:
{
    r6 = (r7 + 360);
    r5 = (r7 + 720);
    r0 = (r7 + 1080);
    MemoryInline::FlatWriteRam32((r1 + 8), r7);
    MemoryInline::FlatWriteRam32((r1 + 12), r6);
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWrite32((r13 + -25756), r4);
    MemoryInline::FlatWrite32((r13 + -25752), r4);
    MemoryInline::FlatWrite32((r13 + -25748), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F8748;
    }
}

loc_800F8730:
{
    r4 = (r31 + 2272);
    r3 = (r31 + 1504);
    r4 = (r4 + 768);
    r5 = (r1 + 8);
    ctx->lr = 0x800F8744u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800F76B0u, func_800F76B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800F875C;
}

loc_800F8748:
{
    r4 = (r31 + 2272);
    r3 = (r31 + 1504);
    r4 = (r4 + 384);
    r5 = (r1 + 8);
    ctx->lr = 0x800F875Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800F76B0u, func_800F76B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F875C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25744));
    r4 = 1;
    r3 = 0;
    MemoryInline::FlatWrite32((r13 + -25712), r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F8770:
{
    MemoryInline::FlatWrite32((r13 + -25716), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F87A0;
    }
}

loc_800F8778:
{
    r3 = MemoryInline::FlatRead32((r13 + -25708));
    r0 = (r31 + 2272);
    r4 = 384;
    r3 = (r3 * 384);
    r3 = (r0 + r3);
    ctx->lr = 0x800F8790u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800F6310u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -25708));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r13 + -25708), r0);
    goto loc_800F87B8;
}

loc_800F87A0:
{
    r3 = MemoryInline::FlatRead32((r13 + -25704));
    r0 = (r31 + 2272);
    r4 = 384;
    r3 = (r3 * 384);
    r3 = (r0 + r3);
    ctx->lr = 0x800F87B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800F6310u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800F87B8:
{
    ctx->lr = 0x800F87BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800F6390u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -25760), r0);
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F87E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F87E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];

    goto loc_800F87E0;

loc_800F87E0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r31 = MemoryInline::FlatRead32((r13 + -25716));
    ctx->lr = 0x800F8800u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    MemoryInline::FlatWrite32((r13 + -25716), r30);
    ctx->lr = 0x800F8808u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F8830.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8830(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addic_src_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F8830;

loc_800F8830:
{
    r3 = MemoryInline::FlatRead32((r13 + -25752));
    r3_addic_src_0 = r3;
    r3 = (r3_addic_src_0 + -36);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_addic_src_0)) + static_cast<uint64_t>(static_cast<uint32_t>(-36)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_800F8838:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_800F8844;
    }
}

loc_800F883C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r3 = (r3 + r0);
}

loc_800F8844:
{
    r0 = MemoryInline::FlatRead32((r13 + -25756));
    r3 = (r3 - r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_800F8850:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002009 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F8860.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8860(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lhax_800F88D0_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F8860;

loc_800F8860:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r6 = MemoryInline::FlatRead32((r13 + -25752));
    r31 = (r6 + -36);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r6)) + static_cast<uint64_t>(static_cast<uint32_t>(-36)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_800F8878:
{
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(0))) {
        goto loc_800F8884;
    }
}

loc_800F887C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r31 = (r31 + r0);
}

loc_800F8884:
{
    r0 = MemoryInline::FlatRead32((r13 + -25756));
    r31 = (r31 - r0);
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(0))) {
        goto loc_800F8898;
    }
}

loc_800F8890:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r31 = (r31 + r0);
}

loc_800F8898:
{
}

loc_800F889C:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(r31))) {
        goto loc_800F88A4;
    }
}

loc_800F88A0:
{
    goto loc_800F88A8;
}

loc_800F88A4:
{
    r31 = r5;
}

loc_800F88A8:
{
    r0 = (r3 * 360);
    r5 = 0x80350000u;
    r7 = MemoryInline::FlatRead32((r13 + -25756));
    r5 = (r5 + 8544);
    r5 = (r5 + r0);
    ctr = r31;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F88C4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F88F0;
    }
}

loc_800F88C8:
{
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r6 = (r6_rot_2 & -2);
    r7 = (r7 + 1);
    addr_lhax_800F88D0_loc_0 = (r6 + r5);
    r0 = MemoryInline::FlatRead16(addr_lhax_800F88D0_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = (r4 + 2);
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r0));
}

loc_800F88E4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F88EC;
    }
}

loc_800F88E8:
{
    r7 = 0;
}

loc_800F88EC:
{
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F88C8;
    }
}

loc_800F88F0:
{
    r5 = (r3 * 360);
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r3 = 0x80350000u;
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & -2);
    r3 = (r3 + 8544);
    r3 = (r3 + r5);
    ctx->lr = 0x800F890Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F8930.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8930(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addic_src_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F8930;

loc_800F8930:
{
    r4 = MemoryInline::FlatRead32((r13 + -25752));
    r4_addic_src_0 = r4;
    r4 = (r4_addic_src_0 + -36);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4_addic_src_0)) + static_cast<uint64_t>(static_cast<uint32_t>(-36)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_800F8938:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(0))) {
        goto loc_800F8944;
    }
}

loc_800F893C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r4 = (r4 + r0);
}

loc_800F8944:
{
    r0 = MemoryInline::FlatRead32((r13 + -25756));
    r4 = (r4 - r0);
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(0))) {
        goto loc_800F8958;
    }
}

loc_800F8950:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r4 = (r4 + r0);
}

loc_800F8958:
{
}

loc_800F895C:
{
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(r4))) {
        goto loc_800F8964;
    }
}

loc_800F8960:
{
    r3 = r4;
}

loc_800F8964:
{
    r0 = MemoryInline::FlatRead32((r13 + -25756));
    r4 = MemoryInline::FlatRead32((r13 + -25748));
    r0 = (r0 + r3);
    MemoryInline::FlatWrite32((r13 + -25756), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_800F8978:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_800F897C:
{
    r0 = (r0 - r4);
    MemoryInline::FlatWrite32((r13 + -25756), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F8990.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8990(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_800F8990;

loc_800F8990:
{
    r3 = 0x80350000u;
    r3 = (r3 + 12064);
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F89A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F89A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F89A0;

loc_800F89A0:
{
    r6 = 715849728;
    r7 = MemoryInline::FlatRead32(r3);
    r0 = (r6 + -21845);
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r7))) >> 32));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 4);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r6 = (r6_rot_0 & 1);
    r0 = (r0 + r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F89F8;
    }
}

loc_800F89C0:
{
}

loc_800F89C4:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(20))) {
        goto loc_800F89CC;
    }
}

loc_800F89C8:
{
    r0 = 20;
}

loc_800F89CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-20));
}

loc_800F89D0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F89D8;
    }
}

loc_800F89D4:
{
    r0 = -20;
}

loc_800F89D8:
{
    MemoryInline::FlatWrite32(r4, r7);
    r6 = (r0 * 96);
    r0 = (0 - r0);
    r4 = MemoryInline::FlatRead32(r3);
    r4 = (r4 - r6);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_800F89F8:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000B9 gpr_write=0x000000D1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F8A10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8A10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F8A10;

loc_800F8A10:
{
    r6 = 954466304;
    r7 = MemoryInline::FlatRead32(r3);
    r0 = (r6 + -29127);
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r7))) >> 32));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 2);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r6 = (r6_rot_0 & 1);
    r0 = (r0 + r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F8A68;
    }
}

loc_800F8A30:
{
}

loc_800F8A34:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(20))) {
        goto loc_800F8A3C;
    }
}

loc_800F8A38:
{
    r0 = 20;
}

loc_800F8A3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-20));
}

loc_800F8A40:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F8A48;
    }
}

loc_800F8A44:
{
    r0 = -20;
}

loc_800F8A48:
{
    MemoryInline::FlatWrite32(r4, r7);
    r6 = (r0 * 18);
    r0 = (0 - r0);
    r4 = MemoryInline::FlatRead32(r3);
    r4 = (r4 - r6);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_800F8A68:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000B9 gpr_write=0x000000D1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_800F8A80.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8A80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];

    goto loc_800F8A80;

loc_800F8A80:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = (r13 + -25620);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0x80350000u;
    r4 = (r31 + 12064);
    r5 = (r4 + 4);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r31 = (r31 + 12064);
    r3 = (r13 + -25624);
    r4 = (r31 + 6);
    r5 = (r31 + 10);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 12);
    r5 = (r31 + 16);
    r3 = (r13 + -25628);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 18);
    r5 = (r31 + 22);
    r3 = (r13 + -25632);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 24);
    r5 = (r31 + 28);
    r3 = (r13 + -25636);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 30);
    r5 = (r31 + 34);
    r3 = (r13 + -25640);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 36);
    r5 = (r31 + 40);
    r3 = (r13 + -25644);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 42);
    r5 = (r31 + 46);
    r3 = (r13 + -25648);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 48);
    r5 = (r31 + 52);
    r3 = (r13 + -25652);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 54);
    r5 = (r31 + 58);
    r3 = (r13 + -25656);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 60);
    r5 = (r31 + 64);
    r3 = (r13 + -25660);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 66);
    r5 = (r31 + 70);
    r3 = (r13 + -25664);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F89A0u, func_800F89A0, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 72);
    r5 = (r31 + 76);
    r3 = (r13 + -25668);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A10u, func_800F8A10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 84);
    r5 = (r31 + 88);
    r3 = (r13 + -25672);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A10u, func_800F8A10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 96);
    r5 = (r31 + 100);
    r3 = (r13 + -25676);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A10u, func_800F8A10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 108);
    r5 = (r31 + 112);
    r3 = (r13 + -25680);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A10u, func_800F8A10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 78);
    r5 = (r31 + 82);
    r3 = (r13 + -25684);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A10u, func_800F8A10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 90);
    r5 = (r31 + 94);
    r3 = (r13 + -25688);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A10u, func_800F8A10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 102);
    r5 = (r31 + 106);
    r3 = (r13 + -25692);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A10u, func_800F8A10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r4 = (r31 + 114);
    r5 = (r31 + 118);
    r3 = (r13 + -25696);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F8A10u, func_800F8A10, ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r3 = r31;
    r4 = 120;
    ctx->lr = 0x800F8BE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFC6 gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F8C00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8C00(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F8C00;

loc_800F8C00:
{
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -25696), 0, 80u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r13 + -25696), r0);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r13 + -25692), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r13 + -25688), r0);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r13 + -25684), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r13 + -25680), r0);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r13 + -25676), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r13 + -25672), r0);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r13 + -25668), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r13 + -25664), r0);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r13 + -25660), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r13 + -25656), r0);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r13 + -25652), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r13 + -25648), r0);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r13 + -25644), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r13 + -25640), r0);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r13 + -25636), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r13 + -25632), r0);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r13 + -25628), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 72u, (r13 + -25624), r0);
        MemoryInline::WriteResolved32(guest_range_0, 76u, (r13 + -25620), r0);
    }
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F8C60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8C60(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];

    goto loc_800F8C60;

loc_800F8C60:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r4 = MemoryInline::FlatRead32((r13 + -25620));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 82), 0, 184u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r3 + 82));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -25632));
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32((r13 + -25620), r0);
    r5 = MemoryInline::FlatRead32((r13 + -25644));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r3 + 84));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = MemoryInline::FlatRead32((r13 + -25656));
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r13 + -25632), r0);
    r8 = MemoryInline::FlatRead32((r13 + -25624));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r3 + 86));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r7 = MemoryInline::FlatRead32((r13 + -25636));
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r13 + -25644), r0);
    r6 = MemoryInline::FlatRead32((r13 + -25648));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r3 + 88));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r5 = MemoryInline::FlatRead32((r13 + -25660));
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32((r13 + -25656), r0);
    r4 = MemoryInline::FlatRead32((r13 + -25628));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r3 + 90));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r30 = MemoryInline::FlatRead32((r13 + -25640));
    r0 = (r8 + r0);
    MemoryInline::FlatWrite32((r13 + -25624), r0);
    r31 = MemoryInline::FlatRead32((r13 + -25652));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r3 + 92));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r12 = MemoryInline::FlatRead32((r13 + -25664));
    r0 = (r7 + r0);
    MemoryInline::FlatWrite32((r13 + -25636), r0);
    r11 = MemoryInline::FlatRead32((r13 + -25668));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 12u, (r3 + 94));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r10 = MemoryInline::FlatRead32((r13 + -25672));
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r13 + -25648), r0);
    r9 = MemoryInline::FlatRead32((r13 + -25676));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 14u, (r3 + 96));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r8 = MemoryInline::FlatRead32((r13 + -25680));
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r13 + -25660), r0);
    r7 = MemoryInline::FlatRead32((r13 + -25684));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 16u, (r3 + 98));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -25688));
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32((r13 + -25628), r0);
    r5 = MemoryInline::FlatRead32((r13 + -25692));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 18u, (r3 + 100));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = MemoryInline::FlatRead32((r13 + -25696));
    r0 = (r30 + r0);
    MemoryInline::FlatWrite32((r13 + -25640), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 20u, (r3 + 102));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r31 + r0);
    MemoryInline::FlatWrite32((r13 + -25652), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 22u, (r3 + 104));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r12 + r0);
    MemoryInline::FlatWrite32((r13 + -25664), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 168u, (r3 + 250));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r11 + r0);
    MemoryInline::FlatWrite32((r13 + -25668), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 170u, (r3 + 252));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r10 + r0);
    MemoryInline::FlatWrite32((r13 + -25672), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 172u, (r3 + 254));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r9 + r0);
    MemoryInline::FlatWrite32((r13 + -25676), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 174u, (r3 + 256));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r8 + r0);
    MemoryInline::FlatWrite32((r13 + -25680), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 176u, (r3 + 258));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r7 + r0);
    MemoryInline::FlatWrite32((r13 + -25684), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 178u, (r3 + 260));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r13 + -25688), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 180u, (r3 + 262));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r13 + -25692), r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 182u, (r3 + 264));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32((r13 + -25696), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000200A gpr_write=0xC0001FF3 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F8DC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8DC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F8DC0;

loc_800F8DC0:
{
    r3 = MemoryInline::FlatRead32((r13 + -25600));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F8DD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8DD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F8DD0;

loc_800F8DD0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = (r3 + 40);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r5 = MemoryInline::FlatRead32((r13 + -25600));
    r4 = MemoryInline::FlatRead32((r13 + -25616));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite32((r13 + -25600), r0);
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r29 = MemoryInline::FlatRead32((r3 + 28));
    r0 = (r0 * 320);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_800F8E14:
{
    r31 = (r4 + r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F8E40;
    }
}

loc_800F8E1C:
{
    r0 = MemoryInline::FlatRead16((r31 + 16));
    MemoryInline::FlatWrite16((r30 + 16), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r31 + 106));
    MemoryInline::FlatWrite16((r30 + 106), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r31 + 122));
    MemoryInline::FlatWrite16((r30 + 122), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r31 + 124));
    MemoryInline::FlatWrite16((r30 + 124), static_cast<uint16_t>(r0));
    goto loc_800F9300;
}

loc_800F8E40:
{
    r0 = (r29 & -2147483648);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F8E44:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F8E5C;
    }
}

loc_800F8E48:
{
    r3 = r31;
    r4 = r30;
    r5 = 320;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_800F9300;
}

loc_800F8E5C:
{
    r0 = (r29 & 1);
}

loc_800F8E60:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8E74;
    }
}

loc_800F8E64:
{
    r0 = MemoryInline::FlatRead16((r30 + 8));
    MemoryInline::FlatWrite16((r31 + 8), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 10));
    MemoryInline::FlatWrite16((r31 + 10), static_cast<uint16_t>(r0));
}

loc_800F8E74:
{
    r0 = (r29 & 2);
}

loc_800F8E78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8E84;
    }
}

loc_800F8E7C:
{
    r0 = MemoryInline::FlatRead32((r30 + 12));
    MemoryInline::FlatWrite32((r31 + 12), r0);
}

loc_800F8E84:
{
    r0 = (r29 & 4);
}

loc_800F8E88:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8E98;
    }
}

loc_800F8E8C:
{
    r0 = MemoryInline::FlatRead16((r30 + 16));
    MemoryInline::FlatWrite16((r31 + 16), static_cast<uint16_t>(r0));
    goto loc_800F8EA0;
}

loc_800F8E98:
{
    r0 = MemoryInline::FlatRead16((r31 + 16));
    MemoryInline::FlatWrite16((r30 + 16), static_cast<uint16_t>(r0));
}

loc_800F8EA0:
{
    r0 = (r29 & 8);
}

loc_800F8EA4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8EB0;
    }
}

loc_800F8EA8:
{
    r0 = MemoryInline::FlatRead16((r30 + 18));
    MemoryInline::FlatWrite16((r31 + 18), static_cast<uint16_t>(r0));
}

loc_800F8EB0:
{
    r0 = (r29 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F8EB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F8EC8;
    }
}

loc_800F8EB8:
{
    r3 = (r31 + 20);
    r4 = (r30 + 20);
    r5 = 48;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_800F8EC8:
{
    r0 = (r29 & 64);
}

loc_800F8ECC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8EE4;
    }
}

loc_800F8ED0:
{
    r0 = MemoryInline::FlatRead16((r30 + 78));
    MemoryInline::FlatWrite16((r31 + 78), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 80));
    MemoryInline::FlatWrite16((r31 + 80), static_cast<uint16_t>(r0));
    goto loc_800F8F6C;
}

loc_800F8EE4:
{
    r0 = (r29 & 32);
}

loc_800F8EE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8F6C;
    }
}

loc_800F8EEC:
{
    r3 = MemoryInline::FlatRead16((r30 + 68));
    r0 = 0;
    MemoryInline::FlatWrite16((r31 + 68), static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead16((r30 + 70));
    MemoryInline::FlatWrite16((r31 + 70), static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead16((r30 + 72));
    MemoryInline::FlatWrite16((r31 + 72), static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead16((r30 + 74));
    MemoryInline::FlatWrite16((r31 + 74), static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead16((r30 + 76));
    MemoryInline::FlatWrite16((r31 + 76), static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead16((r30 + 78));
    MemoryInline::FlatWrite16((r31 + 78), static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead16((r30 + 80));
    MemoryInline::FlatWrite16((r31 + 80), static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead32((r28 + 36));
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 64u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, r3, r0);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 4), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 8), r0);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r3 + 12), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r3 + 16), r0);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r3 + 20), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 24), r0);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r3 + 28), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 32), r0);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r3 + 36), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r3 + 40), r0);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r3 + 44), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r3 + 48), r0);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r3 + 52), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 56), r0);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r3 + 60), r0);
    }
}

loc_800F8F6C:
{
    r0 = (r29 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F8F70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F8F84;
    }
}

loc_800F8F74:
{
    r3 = (r31 + 82);
    r4 = (r30 + 82);
    r5 = 24;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_800F8F84:
{
    r0 = (r29 & 512);
}

loc_800F8F88:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8FA0;
    }
}

loc_800F8F8C:
{
    r0 = MemoryInline::FlatRead16((r31 + 106));
    MemoryInline::FlatWrite16((r30 + 106), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 108));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 108), static_cast<uint16_t>(r0));
    goto loc_800F8FB8;
}

loc_800F8FA0:
{
    r0 = (r29 & 256);
}

loc_800F8FA4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8FB8;
    }
}

loc_800F8FA8:
{
    r0 = MemoryInline::FlatRead16((r30 + 106));
    MemoryInline::FlatWrite16((r31 + 106), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 108));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 108), static_cast<uint16_t>(r0));
}

loc_800F8FB8:
{
    r0 = (r29 & 30720);
}

loc_800F8FBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9010;
    }
}

loc_800F8FC0:
{
    r0 = (r29 & 2048);
}

loc_800F8FC4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8FD0;
    }
}

loc_800F8FC8:
{
    r0 = MemoryInline::FlatRead16((r30 + 110));
    MemoryInline::FlatWrite16((r31 + 110), static_cast<uint16_t>(r0));
}

loc_800F8FD0:
{
    r0 = (r29 & 4096);
}

loc_800F8FD4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8FE0;
    }
}

loc_800F8FD8:
{
    r0 = MemoryInline::FlatRead32((r30 + 114));
    MemoryInline::FlatWrite32((r31 + 114), r0);
}

loc_800F8FE0:
{
    r0 = (r29 & 8192);
}

loc_800F8FE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F8FF0;
    }
}

loc_800F8FE8:
{
    r0 = MemoryInline::FlatRead32((r30 + 118));
    MemoryInline::FlatWrite32((r31 + 118), r0);
}

loc_800F8FF0:
{
    r0 = (r29 & 16384);
}

loc_800F8FF4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9004;
    }
}

loc_800F8FF8:
{
    r0 = MemoryInline::FlatRead32((r30 + 122));
    MemoryInline::FlatWrite32((r31 + 122), r0);
    goto loc_800F904C;
}

loc_800F9004:
{
    r0 = MemoryInline::FlatRead32((r31 + 122));
    MemoryInline::FlatWrite32((r30 + 122), r0);
    goto loc_800F904C;
}

loc_800F9010:
{
    r0 = (r29 & 1024);
}

loc_800F9014:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F903C;
    }
}

loc_800F9018:
{
    r0 = MemoryInline::FlatRead32((r30 + 110));
    MemoryInline::FlatWrite32((r31 + 110), r0);
    r0 = MemoryInline::FlatRead32((r30 + 114));
    MemoryInline::FlatWrite32((r31 + 114), r0);
    r0 = MemoryInline::FlatRead32((r30 + 118));
    MemoryInline::FlatWrite32((r31 + 118), r0);
    r0 = MemoryInline::FlatRead32((r30 + 122));
    MemoryInline::FlatWrite32((r31 + 122), r0);
    goto loc_800F904C;
}

loc_800F903C:
{
    r0 = MemoryInline::FlatRead16((r31 + 122));
    MemoryInline::FlatWrite16((r30 + 122), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r31 + 124));
    MemoryInline::FlatWrite16((r30 + 124), static_cast<uint16_t>(r0));
}

loc_800F904C:
{
    r0 = (r29 & 32768);
}

loc_800F9050:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F90A4;
    }
}

loc_800F9054:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 126), 0, 40u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r30 + 126));
    guest_range_2 = MemoryInline::ResolveRangeHost((r31 + 126), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r31 + 126), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r30 + 130));
    MemoryInline::WriteResolved32(guest_range_2, 4u, (r31 + 130), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r30 + 134));
    MemoryInline::WriteResolved32(guest_range_2, 8u, (r31 + 134), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r30 + 138));
    MemoryInline::WriteResolved32(guest_range_2, 12u, (r31 + 138), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r30 + 142));
    MemoryInline::WriteResolved32(guest_range_2, 16u, (r31 + 142), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r30 + 146));
    MemoryInline::WriteResolved32(guest_range_2, 20u, (r31 + 146), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r30 + 150));
    MemoryInline::WriteResolved32(guest_range_2, 24u, (r31 + 150), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r30 + 154));
    MemoryInline::WriteResolved32(guest_range_2, 28u, (r31 + 154), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r30 + 158));
    MemoryInline::WriteResolved32(guest_range_2, 32u, (r31 + 158), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r30 + 162));
    MemoryInline::WriteResolved32(guest_range_2, 36u, (r31 + 162), r0);
}

loc_800F90A4:
{
    r0 = (r29 & 131072);
}

loc_800F90A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F90C0;
    }
}

loc_800F90AC:
{
    r0 = MemoryInline::FlatRead16((r30 + 166));
    MemoryInline::FlatWrite16((r31 + 166), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 168));
    MemoryInline::FlatWrite16((r31 + 168), static_cast<uint16_t>(r0));
    goto loc_800F9100;
}

loc_800F90C0:
{
    r0 = (r29 & 65536);
}

loc_800F90C4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9100;
    }
}

loc_800F90C8:
{
    r0 = MemoryInline::FlatRead16((r30 + 166));
    MemoryInline::FlatWrite16((r31 + 166), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 168));
    MemoryInline::FlatWrite16((r31 + 168), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 170));
    MemoryInline::FlatWrite16((r31 + 170), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 172));
    MemoryInline::FlatWrite16((r31 + 172), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 174));
    MemoryInline::FlatWrite16((r31 + 174), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 176));
    MemoryInline::FlatWrite16((r31 + 176), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 178));
    MemoryInline::FlatWrite16((r31 + 178), static_cast<uint16_t>(r0));
}

loc_800F9100:
{
    r0 = (r29 & 262144);
}

loc_800F9104:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9120;
    }
}

loc_800F9108:
{
    r0 = MemoryInline::FlatRead16((r30 + 180));
    MemoryInline::FlatWrite16((r31 + 180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 182));
    MemoryInline::FlatWrite16((r31 + 182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 184));
    MemoryInline::FlatWrite16((r31 + 184), static_cast<uint16_t>(r0));
}

loc_800F9120:
{
    r0 = (r29 & 1048576);
}

loc_800F9124:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F913C;
    }
}

loc_800F9128:
{
    r0 = MemoryInline::FlatRead16((r30 + 190));
    MemoryInline::FlatWrite16((r31 + 190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 192));
    MemoryInline::FlatWrite16((r31 + 192), static_cast<uint16_t>(r0));
    goto loc_800F9164;
}

loc_800F913C:
{
    r0 = (r29 & 524288);
}

loc_800F9140:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9164;
    }
}

loc_800F9144:
{
    r0 = MemoryInline::FlatRead16((r30 + 186));
    MemoryInline::FlatWrite16((r31 + 186), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 188));
    MemoryInline::FlatWrite16((r31 + 188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 190));
    MemoryInline::FlatWrite16((r31 + 190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 192));
    MemoryInline::FlatWrite16((r31 + 192), static_cast<uint16_t>(r0));
}

loc_800F9164:
{
    r0 = (r29 & 4194304);
}

loc_800F9168:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9198;
    }
}

loc_800F916C:
{
    r0 = MemoryInline::FlatRead16((r30 + 204));
    MemoryInline::FlatWrite16((r31 + 204), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 206));
    MemoryInline::FlatWrite16((r31 + 206), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 208));
    MemoryInline::FlatWrite16((r31 + 208), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 210));
    MemoryInline::FlatWrite16((r31 + 210), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 212));
    MemoryInline::FlatWrite16((r31 + 212), static_cast<uint16_t>(r0));
    goto loc_800F91F0;
}

loc_800F9198:
{
    r0 = (r29 & 2097152);
}

loc_800F919C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F91F0;
    }
}

loc_800F91A0:
{
    guest_range_3 = MemoryInline::ResolveRangeHost((r30 + 194), 0, 20u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_3, 0u, (r30 + 194));
    guest_range_4 = MemoryInline::ResolveRangeHost((r31 + 194), 0, 20u, false, true);
    MemoryInline::WriteResolved16(guest_range_4, 0u, (r31 + 194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 2u, (r30 + 196));
    MemoryInline::WriteResolved16(guest_range_4, 2u, (r31 + 196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 4u, (r30 + 198));
    MemoryInline::WriteResolved16(guest_range_4, 4u, (r31 + 198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 6u, (r30 + 200));
    MemoryInline::WriteResolved16(guest_range_4, 6u, (r31 + 200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 8u, (r30 + 202));
    MemoryInline::WriteResolved16(guest_range_4, 8u, (r31 + 202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 10u, (r30 + 204));
    MemoryInline::WriteResolved16(guest_range_4, 10u, (r31 + 204), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 12u, (r30 + 206));
    MemoryInline::WriteResolved16(guest_range_4, 12u, (r31 + 206), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 14u, (r30 + 208));
    MemoryInline::WriteResolved16(guest_range_4, 14u, (r31 + 208), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 16u, (r30 + 210));
    MemoryInline::WriteResolved16(guest_range_4, 16u, (r31 + 210), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_3, 18u, (r30 + 212));
    MemoryInline::WriteResolved16(guest_range_4, 18u, (r31 + 212), static_cast<uint16_t>(r0));
}

loc_800F91F0:
{
    r0 = (r29 & 8388608);
}

loc_800F91F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9200;
    }
}

loc_800F91F8:
{
    r0 = MemoryInline::FlatRead16((r30 + 214));
    MemoryInline::FlatWrite16((r31 + 214), static_cast<uint16_t>(r0));
}

loc_800F9200:
{
    r0 = (r29 & 16777216);
}

loc_800F9204:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9210;
    }
}

loc_800F9208:
{
    r0 = MemoryInline::FlatRead16((r30 + 216));
    MemoryInline::FlatWrite16((r31 + 216), static_cast<uint16_t>(r0));
}

loc_800F9210:
{
    r0 = (r29 & 33554432);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F9214:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F9228;
    }
}

loc_800F9218:
{
    r3 = (r31 + 218);
    r4 = (r30 + 218);
    r5 = 32;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_800F9228:
{
    r0 = (r29 & 67108864);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F922C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F9240;
    }
}

loc_800F9230:
{
    r3 = (r31 + 250);
    r4 = (r30 + 250);
    r5 = 16;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_800F9240:
{
    r0 = (r29 & 134217728);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F9244:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F9258;
    }
}

loc_800F9248:
{
    r3 = (r31 + 266);
    r4 = (r30 + 266);
    r5 = 10;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_800F9258:
{
    r0 = (r29 & 536870912);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F925C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F9274;
    }
}

loc_800F9260:
{
    r0 = MemoryInline::FlatRead16((r30 + 280));
    MemoryInline::FlatWrite16((r31 + 280), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 282));
    MemoryInline::FlatWrite16((r31 + 282), static_cast<uint16_t>(r0));
    goto loc_800F9300;
}

loc_800F9274:
{
    r0 = (r29 & 1073741824);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F9278:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F92A8;
    }
}

loc_800F927C:
{
    r0 = MemoryInline::FlatRead16((r30 + 286));
    MemoryInline::FlatWrite16((r31 + 286), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 288));
    MemoryInline::FlatWrite16((r31 + 288), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 290));
    MemoryInline::FlatWrite16((r31 + 290), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 292));
    MemoryInline::FlatWrite16((r31 + 292), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 294));
    MemoryInline::FlatWrite16((r31 + 294), static_cast<uint16_t>(r0));
    goto loc_800F9300;
}

loc_800F92A8:
{
    r0 = (r29 & 268435456);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F92AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F9300;
    }
}

loc_800F92B0:
{
    guest_range_5 = MemoryInline::ResolveRangeHost((r30 + 276), 0, 20u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_5, 0u, (r30 + 276));
    guest_range_6 = MemoryInline::ResolveRangeHost((r31 + 276), 0, 20u, false, true);
    MemoryInline::WriteResolved16(guest_range_6, 0u, (r31 + 276), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 2u, (r30 + 278));
    MemoryInline::WriteResolved16(guest_range_6, 2u, (r31 + 278), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 4u, (r30 + 280));
    MemoryInline::WriteResolved16(guest_range_6, 4u, (r31 + 280), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 6u, (r30 + 282));
    MemoryInline::WriteResolved16(guest_range_6, 6u, (r31 + 282), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 8u, (r30 + 284));
    MemoryInline::WriteResolved16(guest_range_6, 8u, (r31 + 284), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 10u, (r30 + 286));
    MemoryInline::WriteResolved16(guest_range_6, 10u, (r31 + 286), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 12u, (r30 + 288));
    MemoryInline::WriteResolved16(guest_range_6, 12u, (r31 + 288), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 14u, (r30 + 290));
    MemoryInline::WriteResolved16(guest_range_6, 14u, (r31 + 290), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 16u, (r30 + 292));
    MemoryInline::WriteResolved16(guest_range_6, 16u, (r31 + 292), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_5, 18u, (r30 + 294));
    MemoryInline::WriteResolved16(guest_range_6, 18u, (r31 + 294), static_cast<uint16_t>(r0));
}

loc_800F9300:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0003F7B gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F9320.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9320(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r27_addic_src_0 = 0;
    uint32_t r27_addic_src_1 = 0;
    uint32_t r27_addic_src_2 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r30_addr_2 = 0;
    uint32_t r30_addr_3 = 0;
    uint32_t r30_addr_4 = 0;
    uint32_t r30_addr_5 = 0;
    uint32_t r30_addr_6 = 0;
    uint32_t r30_addr_7 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_10 = 0;
    uint32_t r31_addr_11 = 0;
    uint32_t r31_addr_12 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r31_addr_4 = 0;
    uint32_t r31_addr_5 = 0;
    uint32_t r31_addr_6 = 0;
    uint32_t r31_addr_7 = 0;
    uint32_t r31_addr_8 = 0;
    uint32_t r31_addr_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mdest_1 = 0;
    uint32_t r4_mdest_2 = 0;
    uint32_t r4_mdest_3 = 0;
    uint32_t r4_mdest_4 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_mrot_1 = 0;
    uint32_t r4_mrot_2 = 0;
    uint32_t r4_mrot_3 = 0;
    uint32_t r4_mrot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F9320;

loc_800F9320:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r0 = MemoryInline::FlatRead32((r13 + -25604));
    r25 = r3;
    r29 = 0;
    MemoryInline::FlatWrite32((r13 + -25600), r29);
    r4 = (r0 * 320);
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    ctx->lr = 0x800F9350u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -25604));
    r3 = MemoryInline::FlatRead32((r13 + -25612));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r4 = (r4_rot_0 & -64);
    ctx->lr = 0x800F9360u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    // inline leaf 0x800F7670 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25780));
    // end of inlined leaf 0x800F7670
    r0 = MemoryInline::FlatRead32((r13 + -25604));
    r31 = 0x80300000u;
    r30 = 0x80300000u;
    r27 = 31;
    r0 = (r0 * 600);
    r31 = (r31 + 6720);
    r30 = (r30 + 6592);
    r0 = (r3 + r0);
    r3 = (r0 + r25);
    r28 = (r3 + 32);
}

loc_800F938C:
{
    r3 = r27;
    // inline leaf 0x800F68E0 (5 guest instruction(s))
    r4 = 0x80350000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4 = (r4 + -4704);
    r4_addr_2 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_2);
    // end of inlined leaf 0x800F68E0
    r26 = r3;
    goto loc_800F958C;
}

loc_800F939C:
{
    r0 = MemoryInline::FlatRead16((r26 + 108));
}

loc_800F93A4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800F93AC;
    }
}

loc_800F93A8:
{
    r28 = (r28 + 129);
}

loc_800F93AC:
{
    r0 = MemoryInline::FlatRead32((r26 + 32));
}

loc_800F93B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F93CC;
    }
}

loc_800F93B8:
{
    r0 = MemoryInline::FlatRead32((r26 + 24));
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    r0 = (r0 * 320);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F8C60u, func_800F8C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
}

loc_800F93CC:
{
    r0 = MemoryInline::FlatRead16((r26 + 56));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F93D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F9578;
    }
}

loc_800F93D8:
{
    r0 = MemoryInline::FlatRead16((r26 + 226));
    r28 = (r28 + 387);
}

loc_800F93E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F93EC;
    }
}

loc_800F93E8:
{
    r28 = (r28 + 309);
}

loc_800F93EC:
{
    r0 = MemoryInline::FlatRead16((r26 + 234));
}

loc_800F93F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F93FC;
    }
}

loc_800F93F8:
{
    r28 = (r28 + 1024);
}

loc_800F93FC:
{
    r0 = MemoryInline::FlatRead16((r26 + 108));
}

loc_800F9404:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800F940C;
    }
}

loc_800F9408:
{
    r28 = (r28 + 27);
}

loc_800F940C:
{
    r3 = MemoryInline::FlatRead16((r26 + 48));
    r0 = MemoryInline::FlatRead16((r26 + 206));
}

loc_800F9418:
{
    r4 = MemoryInline::FlatRead16((r26 + 208));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r4_mrot_3 = (r4_rot_3 & -65536);
    r4_mdest_3 = (r4 & 65535);
    r4 = (r4_mdest_3 | r4_mrot_3);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800F943C;
    }
}

loc_800F9424:
{
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
    r3 = (r3_rot_3 & -512);
    r3 = (r3 + 65536);
    r0 = (r3 + -32768);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r3 = (r3_rot_4 & 65535);
    r0 = (r3 + 1561);
    goto loc_800F945C;
}

loc_800F943C:
{
}

loc_800F9440:
{
    r0 = 605;
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(1))) {
        goto loc_800F945C;
    }
}

loc_800F9448:
{
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
    r3 = (r3_rot_5 & -512);
    r3 = (r3 + 65536);
    r0 = (r3 + -32768);
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r3 = (r3_rot_6 & 65535);
    r0 = (r3 + 1466);
}

loc_800F945C:
{
    r4 = MemoryInline::FlatRead32((r26 + 52));
    r28 = (r28 + r0);
    r0 = MemoryInline::FlatRead16((r26 + 254));
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(13));
    r5 = (r5_rot_3 & 124);
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r3 = (r3_rot_8 & 124);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r6 = (r6_rot_3 & 124);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(18));
    r4 = (r4_rot_4 & 124);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F947C:
{
    r30_addr_3 = (r30 + r5);
    r5 = MemoryInline::FlatRead32(r30_addr_3);
    r30_addr_4 = (r30 + r3);
    r0 = MemoryInline::FlatRead32(r30_addr_4);
    r30_addr_5 = (r30 + r6);
    r6 = MemoryInline::FlatRead32(r30_addr_5);
    r30_addr_6 = (r30 + r4);
    r4 = MemoryInline::FlatRead32(r30_addr_6);
    r0 = (r5 + r0);
    r3 = (r28 + r6);
    r0 = (r4 + r0);
    r28 = (r3 + r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F9528;
    }
}

loc_800F94A0:
{
    r0 = MemoryInline::FlatRead16((r26 + 316));
    r28 = (r28 + 613);
}

loc_800F94AC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800F94B8;
    }
}

loc_800F94B0:
{
    r28 = (r28 + 118);
    goto loc_800F94C4;
}

loc_800F94B8:
{
}

loc_800F94BC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_800F94C4;
    }
}

loc_800F94C0:
{
    r28 = (r28 + 834);
}

loc_800F94C4:
{
    r3 = MemoryInline::FlatRead16((r26 + 256));
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(30));
    r4 = (r4_rot_5 & 12);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & 12);
    r31_addr_3 = (r31 + r4);
    r4 = MemoryInline::FlatRead32(r31_addr_3);
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(20));
    r9 = (r9_rot_3 & 12);
    r31_addr_4 = (r31 + r0);
    r0 = MemoryInline::FlatRead32(r31_addr_4);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(22));
    r8 = (r8_rot_3 & 12);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r7 = (r7_rot_3 & 12);
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(26));
    r6 = (r6_rot_4 & 12);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(28));
    r5 = (r5_rot_4 & 12);
    r3 = (r3 & 12);
    r31_addr_5 = (r31 + r7);
    r7 = MemoryInline::FlatRead32(r31_addr_5);
    r0 = (r4 + r0);
    r31_addr_6 = (r31 + r3);
    r3 = MemoryInline::FlatRead32(r31_addr_6);
    r31_addr_7 = (r31 + r9);
    r9 = MemoryInline::FlatRead32(r31_addr_7);
    r7 = (r28 + r7);
    r31_addr_8 = (r31 + r8);
    r8 = MemoryInline::FlatRead32(r31_addr_8);
    r0 = (r3 + r0);
    r31_addr_9 = (r31 + r6);
    r6 = MemoryInline::FlatRead32(r31_addr_9);
    r31_addr_10 = (r31 + r5);
    r4 = MemoryInline::FlatRead32(r31_addr_10);
    r8 = (r9 + r8);
    r3 = (r8 + r7);
    r4 = (r6 + r4);
    r0 = (r4 + r0);
    r28 = (r3 + r0);
}

loc_800F9528:
{
    r0 = MemoryInline::FlatRead32((r13 + -25592));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r28));
}

loc_800F9530:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F9540;
    }
}

loc_800F9534:
{
    r3 = r26;
    ctx->lr = 0x800F953Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F8DD0u, func_800F8DD0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800F9580;
}

loc_800F9540:
{
    r0 = MemoryInline::FlatRead32((r26 + 24));
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    r0 = (r0 * 320);
    r25 = (r3 + r0);
    r0 = MemoryInline::FlatRead16((r25 + 16));
}

loc_800F9558:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800F9564;
    }
}

loc_800F955C:
{
    r3 = r25;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F8C60u, func_800F8C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
}

loc_800F9564:
{
    MemoryInline::FlatWrite16((r26 + 56), static_cast<uint16_t>(r29));
    r3 = r26;
    MemoryInline::FlatWrite16((r25 + 16), static_cast<uint16_t>(r29));
    // inline leaf 0x800F6A80 (4 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25880));
    MemoryInline::FlatWrite32((r3 + 8), r0);
    MemoryInline::FlatWrite32((r13 + -25880), r3);
    // end of inlined leaf 0x800F6A80
    goto loc_800F9580;
}

loc_800F9578:
{
    r3 = r26;
    ctx->lr = 0x800F9580u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F8DD0u, func_800F8DD0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800F9580:
{
    MemoryInline::FlatWrite32((r26 + 28), r29);
    MemoryInline::FlatWrite32((r26 + 32), r29);
    r26 = MemoryInline::FlatRead32(r26);
}

loc_800F958C:
{
}

loc_800F9590:
{
    if ((static_cast<int32_t>(r26) != static_cast<int32_t>(0))) {
        goto loc_800F939C;
    }
}

loc_800F9594:
{
    r27_addic_src_2 = r27;
    r27 = (r27_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r27_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_800F9598:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_800F938C;
    }
}

loc_800F959C:
{
    MemoryInline::FlatWrite32((r13 + -25596), r28);
    r3 = 0;
    // inline leaf 0x800F68E0 (5 guest instruction(s))
    r4 = 0x80350000u;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r4 = (r4 + -4704);
    r4_addr_3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_3);
    // end of inlined leaf 0x800F68E0
    r25 = r3;
    r26 = 0;
    goto loc_800F95F0;
}

loc_800F95B4:
{
    r0 = MemoryInline::FlatRead32((r25 + 32));
}

loc_800F95BC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F95D4;
    }
}

loc_800F95C0:
{
    r0 = MemoryInline::FlatRead32((r25 + 24));
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    r0 = (r0 * 320);
    r3 = (r3 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800F8C60u, func_800F8C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
}

loc_800F95D4:
{
    MemoryInline::FlatWrite32((r25 + 32), r26);
    r0 = MemoryInline::FlatRead32((r25 + 24));
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    r0 = (r0 * 320);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite16((r3 + 16), static_cast<uint16_t>(r26));
    r25 = MemoryInline::FlatRead32(r25);
}

loc_800F95F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(0));
}

loc_800F95F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F95B4;
    }
}

loc_800F95F8:
{
    r0 = MemoryInline::FlatRead32((r13 + -25604));
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    r4 = (r0 * 320);
    ctx->lr = 0x800F9608u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -25604));
    r3 = MemoryInline::FlatRead32((r13 + -25612));
    r4_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r4 = (r4_rot_8 & -64);
    ctx->lr = 0x800F9618u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r11 = (r1 + 48);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F9630.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9630(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F9630;

loc_800F9630:
{
    r3 = MemoryInline::FlatRead32((r13 + -25616));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F9640.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9640(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];

    goto loc_800F9640;

loc_800F9640:
{
    r4 = 413663232;
    r5 = 0;
    r0 = (r4 + 36);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 28), 0, 290u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r3 + 56), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 80u, (r3 + 108), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 28), r0);
    MemoryInline::WriteResolved16(guest_range_0, 198u, (r3 + 226), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 206u, (r3 + 234), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 226u, (r3 + 254), static_cast<uint16_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 288u, (r3 + 316), static_cast<uint16_t>(r5));
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 278u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 278u, (r3 + 306), r5);
        MemoryInline::WriteResolved16(guest_range_0, 280u, (r3 + 308), r5);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 282u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 282u, (r3 + 310), r5);
        MemoryInline::WriteResolved16(guest_range_0, 284u, (r3 + 312), r5);
    }
    MemoryInline::WriteResolved16(guest_range_0, 286u, (r3 + 314), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F9680.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9680(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F9680;

loc_800F9680:
{
    r5 = 0x80350000u;
    r4 = 0x80360000u;
    r3 = 0x80360000u;
    r0 = 96;
    r5 = (r5 + 12192);
    r4 = (r4 + -22624);
    r3 = (r3 + -16480);
    MemoryInline::FlatWrite32((r13 + -25604), r0);
    MemoryInline::FlatWrite32((r13 + -25616), r5);
    MemoryInline::FlatWrite32((r13 + -25612), r4);
    MemoryInline::FlatWrite32((r13 + -25608), r3);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    MKW_STATIC_TRANSLATED_CALL(0x800F96B0u, func_800F96B0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFC6 gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F96B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F96B0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r5_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F96B0;

loc_800F96B0:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_4, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_4, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_4, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_4, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_4, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_4, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_4, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_4, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_4, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r4 = 0x80000000u;
    r3 = 0x89050000u;
    r4 = MemoryInline::FlatRead32((r4 + 248));
    r5 = (r3 + -687);
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -25616), 0, 16u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r13 + -25604));
    r3 = 0;
    r5 = (static_cast<uint32_t>((static_cast<uint64_t>(r5) * static_cast<uint64_t>(r4)) >> 32));
    MemoryInline::FlatWrite32((r13 + -25596), r3);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -25616));
    r6 = (r0 * 80);
    r0 = (r4 - r5);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_0 & 2147483647);
    r0 = (r0 + r5);
}

loc_800F96FC:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
    r0 = (r0_rot_1 & 8388607);
    MemoryInline::FlatWrite32((r13 + -25592), r0);
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800F9754;
    }
}

loc_800F9708:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(29));
    r0 = (r0_rot_2 & 536870911);
}

loc_800F970C:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9744;
    }
}

loc_800F9714:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r7, 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 0u, r7, r3);
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r7 + 4), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r7 + 8), r3);
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r7 + 12), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r7 + 16), r3);
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r7 + 20), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r7 + 24), r3);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r7 + 28), r3);
    }
    r7 = (r7 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F9714;
    }
}

loc_800F973C:
{
    r6 = (r6 & 7);
}

loc_800F9740:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800F9754;
    }
}

loc_800F9744:
{
    ctr = r6;
}

loc_800F9748:
{
    MemoryInline::FlatWrite32(r7, r3);
    r7 = (r7 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F9748;
    }
}

loc_800F9754:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r13 + -25604));
    r3 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r13 + -25612));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r5 = (r5_rot_0 & -16);
}

loc_800F9764:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800F97B4;
    }
}

loc_800F9768:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r0 = (r0_rot_4 & 536870911);
}

loc_800F976C:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F97A4;
    }
}

loc_800F9774:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r4, 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 0u, r4, r3);
        MemoryInline::WriteResolved32(guest_range_2, 4u, (r4 + 4), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 8u, (r4 + 8), r3);
        MemoryInline::WriteResolved32(guest_range_2, 12u, (r4 + 12), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 16u, (r4 + 16), r3);
        MemoryInline::WriteResolved32(guest_range_2, 20u, (r4 + 20), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r4 + 24), r3);
        MemoryInline::WriteResolved32(guest_range_2, 28u, (r4 + 28), r3);
    }
    r4 = (r4 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F9774;
    }
}

loc_800F979C:
{
    r5 = (r5 & 7);
}

loc_800F97A0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800F97B4;
    }
}

loc_800F97A4:
{
    ctr = r5;
}

loc_800F97A8:
{
    MemoryInline::FlatWrite32(r4, r3);
    r4 = (r4 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F97A8;
    }
}

loc_800F97B4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r13 + -25604));
    r3 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r13 + -25608));
    r5 = (r0 * 90);
}

loc_800F97C8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800F981C;
    }
}

loc_800F97CC:
{
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r0 = (r0_rot_6 & 536870911);
}

loc_800F97D0:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F9808;
    }
}

loc_800F97D8:
{
    guest_range_3 = MemoryInline::ResolveRangeHost(r4, 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_3, 0u, r4, r3);
        MemoryInline::WriteResolved32(guest_range_3, 4u, (r4 + 4), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_3, 8u, (r4 + 8), r3);
        MemoryInline::WriteResolved32(guest_range_3, 12u, (r4 + 12), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_3, 16u, (r4 + 16), r3);
        MemoryInline::WriteResolved32(guest_range_3, 20u, (r4 + 20), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_3, 24u, (r4 + 24), r3);
        MemoryInline::WriteResolved32(guest_range_3, 28u, (r4 + 28), r3);
    }
    r4 = (r4 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F97D8;
    }
}

loc_800F9800:
{
    r5 = (r5 & 7);
}

loc_800F9804:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800F981C;
    }
}

loc_800F9808:
{
    ctr = r5;
    // nop
}

loc_800F9810:
{
    MemoryInline::FlatWrite32(r4, r3);
    r4 = (r4 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F9810;
    }
}

loc_800F981C:
{
    r3 = 413663232;
    r31 = 0;
    r29 = (r3 + 36);
    r27 = 0;
    r26 = 0;
    r25 = 0;
    r28 = 0;
    r30 = 1;
    goto loc_800F990C;
}

loc_800F9840:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r13 + -25608));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -25616));
            r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r13 + -25612));
        }
    }
    r3 = (r0 + r25);
    r5 = (r5 + r27);
    guest_range_5 = MemoryInline::ResolveRangeHost((r3 + 24), 0, 294u, false, true);
    MemoryInline::WriteResolved32(guest_range_5, 0u, (r3 + 24), r31);
    r6 = (r4 + r26);
    MemoryInline::WriteResolved32(guest_range_5, 12u, (r3 + 36), r6);
    MemoryInline::WriteResolved16(guest_range_5, 32u, (r3 + 56), static_cast<uint16_t>(r28));
    MemoryInline::WriteResolved16(guest_range_5, 84u, (r3 + 108), static_cast<uint16_t>(r28));
    MemoryInline::WriteResolved32(guest_range_5, 4u, (r3 + 28), r29);
    MemoryInline::WriteResolved16(guest_range_5, 202u, (r3 + 226), static_cast<uint16_t>(r28));
    MemoryInline::WriteResolved16(guest_range_5, 210u, (r3 + 234), static_cast<uint16_t>(r28));
    MemoryInline::WriteResolved16(guest_range_5, 230u, (r3 + 254), static_cast<uint16_t>(r28));
    MemoryInline::WriteResolved16(guest_range_5, 292u, (r3 + 316), static_cast<uint16_t>(r28));
    if (!MemoryInline::WriteResolvedPair16(guest_range_5, 282u, ((static_cast<uint32_t>(static_cast<uint16_t>(r28)) << 16) | static_cast<uint16_t>(r28)))) {
        MemoryInline::WriteResolved16(guest_range_5, 282u, (r3 + 306), r28);
        MemoryInline::WriteResolved16(guest_range_5, 284u, (r3 + 308), r28);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_5, 286u, ((static_cast<uint32_t>(static_cast<uint16_t>(r28)) << 16) | static_cast<uint16_t>(r28)))) {
        MemoryInline::WriteResolved16(guest_range_5, 286u, (r3 + 310), r28);
        MemoryInline::WriteResolved16(guest_range_5, 288u, (r3 + 312), r28);
    }
    MemoryInline::WriteResolved16(guest_range_5, 290u, (r3 + 314), static_cast<uint16_t>(r28));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r13 + -25604));
    r0 = (r4 + -1);
}

loc_800F989C:
{
    if ((static_cast<uint32_t>(r31) != static_cast<uint32_t>(r0))) {
        goto loc_800F98B4;
    }
}

loc_800F98A0:
{
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r28));
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r28));
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r28));
    MemoryInline::FlatWrite16((r3 + 40), static_cast<uint16_t>(r28));
    goto loc_800F98CC;
}

loc_800F98B4:
{
    r0 = (r5 + 320);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r4 = (r4_rot_2 & 65535);
    MemoryInline::FlatWrite16((r3 + 40), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r0));
}

loc_800F98CC:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(16));
    r0 = (r0_rot_9 & 65535);
    MemoryInline::FlatWrite16((r3 + 44), static_cast<uint16_t>(r0));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(16));
    r4 = (r4_rot_4 & 65535);
    MemoryInline::FlatWrite16((r3 + 46), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r5 + 4), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r5 + 6), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r3 + 110), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite16((r3 + 112), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r5 + 70), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite16((r5 + 72), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite32((r3 + 12), r30);
    // inline leaf 0x800F6A60 (7 guest instruction(s))
    r5 = 0x80350000u;
    r0 = 0;
    r4 = MemoryInline::FlatRead32((r5 + -4704));
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWriteRam32((r5 + -4704), r3);
    MemoryInline::FlatWrite32((r3 + 12), r0);
    // end of inlined leaf 0x800F6A60
    r27 = (r27 + 320);
    r26 = (r26 + 64);
    r25 = (r25 + 360);
    r31 = (r31 + 1);
}

loc_800F990C:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r13 + -25604));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(r0));
}

loc_800F9914:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F9840;
    }
}

loc_800F9918:
{
    r4 = (r0 * 320);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -25616));
    ctx->lr = 0x800F9924u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DB5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 48);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_6 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_6, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_6, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_6, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_6, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_6, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_6, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_6, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_6, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F9940.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9940(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F9940;

loc_800F9940:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    ctx->lr = 0x800F9960u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead16((r30 + 56));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r31));
}

loc_800F9968:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F9974;
    }
}

loc_800F996C:
{
    ctx->lr = 0x800F9970u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800F9998;
}

loc_800F9974:
{
    r0 = MemoryInline::FlatRead32((r30 + 28));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F997C:
{
    MemoryInline::FlatWrite16((r30 + 56), static_cast<uint16_t>(r31));
    r0 = (r0 | 4);
    MemoryInline::FlatWrite32((r30 + 28), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F9994;
    }
}

loc_800F998C:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r30 + 32), r0);
}

loc_800F9994:
{
    ctx->lr = 0x800F9998u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F9998:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F99B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F99B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F99B0;

loc_800F99B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    ctx->lr = 0x800F99D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32(r31);
    MemoryInline::FlatWrite32((r30 + 150), r0);
    r0 = MemoryInline::FlatRead32((r31 + 4));
    MemoryInline::FlatWrite32((r30 + 154), r0);
    r0 = MemoryInline::FlatRead32((r31 + 8));
    MemoryInline::FlatWrite32((r30 + 158), r0);
    r0 = MemoryInline::FlatRead32((r31 + 12));
    MemoryInline::FlatWrite32((r30 + 162), r0);
    r0 = MemoryInline::FlatRead16((r31 + 2));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(10));
}

loc_800F99F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F9A08;
    }
}

loc_800F99FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(25));
}

loc_800F9A00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F9A3C;
    }
}

loc_800F9A04:
{
    goto loc_800F9A6C;
}

loc_800F9A08:
{
    r4 = 0;
    r0 = 134217728;
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 166), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r30 + 166), r4);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r30 + 170), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r30 + 174), r4);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r30 + 178), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r30 + 182), r4);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r30 + 186), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r30 + 190), r4);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r30 + 194), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r30 + 198), r0);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r30 + 202), r4);
    }
    goto loc_800F9A6C;
}

loc_800F9A3C:
{
    r4 = 0;
    r0 = 16777216;
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 166), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_1, 0u, (r30 + 166), r4);
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r30 + 170), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r30 + 174), r4);
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r30 + 178), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r30 + 182), r4);
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r30 + 186), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r30 + 190), r4);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r30 + 194), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r30 + 198), r0);
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r30 + 202), r4);
    }
}

loc_800F9A6C:
{
    r0 = MemoryInline::FlatRead32((r30 + 28));
    r0 = (r0 & -30721);
    r0 = (r0 | 33792);
    MemoryInline::FlatWrite32((r30 + 28), r0);
    ctx->lr = 0x800F9A80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F9AA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9AA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t fctiwzword0 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t xer = ctx->xer;

    goto loc_800F9AA0;

loc_800F9AA0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    f3.d = MemoryInline::FlatReadFloat64((r2 + -1776));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = 1127219200;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -1796));
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1792));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    ctx->lr = 0x800F9AF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FEBCu, func_8010FEBC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -1800));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1788));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f1.d = PpcFmulsInline(f31.d, f31.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80110660u, func_80110660, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1784));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f31.d));
    f1.d = (-(f1.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r0 = fctiwzword0;
    MemoryInline::FlatWrite16(r31, static_cast<uint16_t>(r0));
    r0 = (r0 & 65535);
    r0_subfic_ra_0 = r0;
    r0 = (32767 - r0_subfic_ra_0);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(32767) >= static_cast<uint32_t>(r0_subfic_ra_0) ? 1u : 0u) << 29);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003F0 fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_800F9B60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9B60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_800F9B60;

loc_800F9B60:
{
    r3 = MemoryInline::FlatRead32((r13 + -25604));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F9B70.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9B70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F9B70;

loc_800F9B70:
{
    r0 = MemoryInline::FlatRead32((r13 + -25584));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F9B78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F9BA8;
    }
}

loc_800F9B7C:
{
    r5 = MemoryInline::FlatRead32((r13 + -25580));
    r3 = MemoryInline::FlatRead32((r13 + -25576));
    r4 = (r5 + 1);
    r6 = MemoryInline::FlatRead32((r13 + -25572));
    r0 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r0 = (r0 * r3);
    r3 = (r5 * 56);
    r0 = (r4 - r0);
    MemoryInline::FlatWrite32((r13 + -25580), r0);
    r3 = (r6 + r3);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_800F9BA8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F9BB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9BB0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];

    goto loc_800F9BB0;

loc_800F9BB0:
{
    f7.d = MemoryInline::FlatReadFloat32((r3 + 344));
    r0 = 0;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -1768));
    r4 = 5;
    f6.d = MemoryInline::FlatReadFloat32((r3 + 336));
    f5.d = MemoryInline::FlatReadFloat32((r3 + 328));
    f4.d = MemoryInline::FlatReadFloat32((r3 + 340));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 348));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -1764));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 332));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 272), 0, 56u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f7.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 272), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 276), f7.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f7.d))) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 280), f7.d);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r3 + 284), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f6.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 288), f6.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r3 + 292), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r3 + 296), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r3 + 300), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 32u, (r3 + 304), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r3 + 308), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r3 + 312), r0);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r3 + 316), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 48u, (r3 + 320), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r3 + 324), f2.d);
    }
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    MKW_STATIC_TRANSLATED_CALL(0x800F9CF0u, func_800F9CF0, ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFEE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFF00 fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F9C20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9C20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];

    goto loc_800F9C20;

loc_800F9C20:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x800F9C30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    MKW_STATIC_TRANSLATED_CALL(0x800FA020u, func_800FA020, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r3 = 1;
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFEE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F9C50.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9C50(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_800F9C50;

loc_800F9C50:
{
    MKW_STATIC_TRANSLATED_CALL(0x800FA080u, func_800FA080, ctx);
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE001FFF gpr_write=0xFE001FEB gpr_return=0x00000008 fpr_read=0x00003FFF fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800F9C60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9C60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t fctiwzword0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_800F9C60;

loc_800F9C60:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r4 = 0x80300000u;
    r4 = (r4 + 18976);
    r8 = 0x80300000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -1760));
    r8 = (r8 + 19168);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 276));
    r9 = MemoryInline::FlatRead32((r4 + 92));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r8 + 192), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r3 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r8 + 192));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r8 + 196));
        }
    }
    r7 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r8 + 200));
    f0.d = PPC_Fctiwz(f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 12u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r5 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r8 + 204));
            r5 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r8 + 208));
        }
    }
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r4 = fctiwzword0;
    r9 = (r9 + r4);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r8 + 212));
    r9 = (r9 + r3);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r8 + 216));
    r9 = (r9 + r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r8 + 220));
    r9 = (r9 + r7);
    r9 = (r9 + r6);
    r9 = (r9 + r5);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r5 = (r5_rot_0 & -4);
    r9 = (r5 - r9);
    r9 = (r9 + r4);
    r9 = (r9 + r3);
    r9 = (r9 + r0);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000E gpr_write=0x000003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_800F9CF0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9CF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F9CF0;

loc_800F9CF0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    ctx->lr = 0x800F9D10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 276));
    r0 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1756));
    r31 = r3;
    MemoryInline::FlatWrite32((r30 + 268), r0);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800F9D28:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800F9D60;
    }
}

loc_800F9D2C:
{
    ctx->lr = 0x800F9D30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 268));
    r29 = r3;
    r3 = r30;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r30 + 268), r0);
    ctx->lr = 0x800F9D48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA860u, func_800FA860, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x800F9D50u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F9D58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_800F9E70;
}

loc_800F9D60:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1760));
    r3 = 0x80300000u;
    r3 = (r3 + 18976);
    r0 = MemoryInline::FlatRead32((r3 + 92));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWrite32((r30 + 28), r0);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80103F14u, func_80103F14, ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    guest_range_1 = MemoryInline::ResolveRangeHost((r30 + 64), 0, 184u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r30 + 64), r3);
    r4 = 0x80300000u;
    r4 = (r4 + 19168);
    r3 = r30;
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 192), 0, 32u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r4 + 192));
    MemoryInline::WriteResolved32(guest_range_1, 64u, (r30 + 128), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r4 + 196));
    MemoryInline::WriteResolved32(guest_range_1, 68u, (r30 + 132), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r4 + 200));
    MemoryInline::WriteResolved32(guest_range_1, 72u, (r30 + 136), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r4 + 204));
    MemoryInline::WriteResolved32(guest_range_1, 128u, (r30 + 192), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 208));
    MemoryInline::WriteResolved32(guest_range_1, 132u, (r30 + 196), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r4 + 212));
    MemoryInline::WriteResolved32(guest_range_1, 172u, (r30 + 236), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r4 + 216));
    MemoryInline::WriteResolved32(guest_range_1, 176u, (r30 + 240), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r4 + 220));
    MemoryInline::WriteResolved32(guest_range_1, 180u, (r30 + 244), r0);
    ctx->lr = 0x800F9DD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA5B0u, func_800FA5B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F9DD4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F9E0C;
    }
}

loc_800F9DD8:
{
    ctx->lr = 0x800F9DDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 268));
    r29 = r3;
    r3 = r30;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r30 + 268), r0);
    ctx->lr = 0x800F9DF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA860u, func_800FA860, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x800F9DFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F9E04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_800F9E70;
}

loc_800F9E0C:
{
    r3 = r30;
    ctx->lr = 0x800F9E14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA730u, func_800FA730, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    ctx->lr = 0x800F9E1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FA980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F9E20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F9E58;
    }
}

loc_800F9E24:
{
    ctx->lr = 0x800F9E28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 268));
    r29 = r3;
    r3 = r30;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r30 + 268), r0);
    ctx->lr = 0x800F9E40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA860u, func_800FA860, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x800F9E48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F9E50u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_800F9E70;
}

loc_800F9E58:
{
    r0 = MemoryInline::FlatRead32((r30 + 268));
    r3 = r31;
    r0 = (r0 & -2);
    MemoryInline::FlatWrite32((r30 + 268), r0);
    ctx->lr = 0x800F9E6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
}

loc_800F9E70:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F9E90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9E90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F9E90;

loc_800F9E90:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    ctx->lr = 0x800F9EB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 268));
    r30 = r3;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r29 + 268), r0);
    ctx->lr = 0x800F9EC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 268));
    r31 = r3;
    r3 = r29;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r29 + 268), r0);
    ctx->lr = 0x800F9EDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA860u, func_800FA860, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F9EE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x800F9EECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800F9CF0u, func_800F9CF0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F9EF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F9F28;
    }
}

loc_800F9EF4:
{
    ctx->lr = 0x800F9EF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 268));
    r31 = r3;
    r3 = r29;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r29 + 268), r0);
    ctx->lr = 0x800F9F10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA860u, func_800FA860, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F9F18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    ctx->lr = 0x800F9F20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_800F9F44;
}

loc_800F9F28:
{
    r0 = MemoryInline::FlatRead32((r29 + 268));
    r3 = r30;
    r0 = (r0 | 2);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite32((r29 + 268), r0);
    ctx->lr = 0x800F9F40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
}

loc_800F9F44:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800F9F60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F9F60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F9F60;

loc_800F9F60:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    ctx->lr = 0x800F9F80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 268));
    r30 = r3;
    r3 = r29;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r29 + 268), r0);
    ctx->lr = 0x800F9F98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA730u, func_800FA730, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x800F9FA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800FA980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F9FA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F9FDC;
    }
}

loc_800F9FA8:
{
    ctx->lr = 0x800F9FACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 268));
    r31 = r3;
    r3 = r29;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r29 + 268), r0);
    ctx->lr = 0x800F9FC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800FA860u, func_800FA860, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800F9FCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    ctx->lr = 0x800F9FD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_800F9FF8;
}

loc_800F9FDC:
{
    r0 = MemoryInline::FlatRead32((r29 + 268));
    r3 = r30;
    r0 = (r0 | 2);
    r0 = (r0 & -2);
    MemoryInline::FlatWrite32((r29 + 268), r0);
    ctx->lr = 0x800F9FF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
}

loc_800F9FF8:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800FA020.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FA020(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];

    goto loc_800FA020;

loc_800FA020:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    ctx->lr = 0x800FA03Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r30 + 268));
    r31 = r3;
    r3 = r30;
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32((r30 + 268), r0);
    ctx->lr = 0x800FA054u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    MKW_STATIC_TRANSLATED_CALL(0x800FA860u, func_800FA860, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r3 = r31;
    ctx->lr = 0x800FA05Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFE gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800FA080.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FA080(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_800FA1DC_loc_0 = 0;
    uint32_t addr_lfsx_800FA1E4_loc_0 = 0;
    uint32_t addr_lfsx_800FA1F0_loc_0 = 0;
    uint32_t addr_lfsx_800FA220_loc_0 = 0;
    uint32_t addr_lfsx_800FA240_loc_0 = 0;
    uint32_t addr_lfsx_800FA268_loc_0 = 0;
    uint32_t addr_lfsx_800FA28C_loc_0 = 0;
    uint32_t addr_lfsx_800FA2AC_loc_0 = 0;
    uint32_t addr_lfsx_800FA2D0_loc_0 = 0;
    uint32_t addr_lfsx_800FA308_loc_0 = 0;
    uint32_t addr_stfsx_800FA1F8_loc_0 = 0;
    uint32_t addr_stfsx_800FA224_loc_0 = 0;
    uint32_t addr_stfsx_800FA254_loc_0 = 0;
    uint32_t addr_stfsx_800FA278_loc_0 = 0;
    uint32_t addr_stfsx_800FA29C_loc_0 = 0;
    uint32_t addr_stfsx_800FA2B8_loc_0 = 0;
    uint32_t addr_stfsx_800FA2DC_loc_0 = 0;
    uint32_t addr_stfsx_800FA314_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint32_t fctiwzword3 = 0;
    uint32_t fctiwzword4 = 0;
    uint32_t fctiwzword5 = 0;
    uint32_t r26_rot_0 = 0;
    uint32_t r26_rot_1 = 0;
    uint32_t r26_rot_2 = 0;
    uint32_t r26_rot_3 = 0;
    uint32_t r26_rot_4 = 0;
    uint32_t r27_rot_0 = 0;
    uint32_t r27_rot_1 = 0;
    uint32_t r27_rot_10 = 0;
    uint32_t r27_rot_11 = 0;
    uint32_t r27_rot_12 = 0;
    uint32_t r27_rot_2 = 0;
    uint32_t r27_rot_3 = 0;
    uint32_t r27_rot_4 = 0;
    uint32_t r27_rot_5 = 0;
    uint32_t r27_rot_6 = 0;
    uint32_t r27_rot_7 = 0;
    uint32_t r27_rot_8 = 0;
    uint32_t r27_rot_9 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r28_rot_1 = 0;
    uint32_t r28_rot_2 = 0;
    uint32_t r28_rot_3 = 0;
    uint32_t r28_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800FA080;

loc_800FA080:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -112), 0, 120u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 116u, (r1 + 116), r0);
    r11 = (r1 + 112);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 84u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 84u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 88u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 92u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 92u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 96u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 100u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 104u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 108u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r0 = MemoryInline::FlatRead32((r4 + 268));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FA09C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FA0AC;
    }
}

loc_800FA0A0:
{
    r0 = (r0 & -3);
    MemoryInline::FlatWrite32((r4 + 268), r0);
    goto loc_800FA58C;
}

loc_800FA0AC:
{
    r7 = MemoryInline::FlatRead32((r4 + 312));
    r6 = MemoryInline::FlatRead32(r3);
    r5 = MemoryInline::FlatRead32((r3 + 4));
}

loc_800FA0BC:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWriteRam32((r1 + 44), r6);
    MemoryInline::FlatWriteRam32((r1 + 48), r5);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800FA0E8;
    }
}

loc_800FA0D0:
{
    r5 = MemoryInline::FlatRead32(r7);
    r3 = MemoryInline::FlatRead32((r7 + 4));
    r0 = MemoryInline::FlatRead32((r7 + 8));
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
}

loc_800FA0E8:
{
    r7 = MemoryInline::FlatRead32((r4 + 316));
}

loc_800FA0F0:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800FA100;
    }
}

loc_800FA0F4:
{
    r3 = MemoryInline::FlatRead32(r7);
    r5 = MemoryInline::FlatRead32((r7 + 4));
    r6 = MemoryInline::FlatRead32((r7 + 8));
}

loc_800FA100:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1752));
    r31 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r4 + 264));
    r29 = 0;
    f5.d = MemoryInline::FlatReadFloat32((r2 + -1748));
    r0 = 1127219200;
    f3.d = MemoryInline::FlatReadFloat32((r4 + 308));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -1744));
    r30 = 3;
    f0.d = MemoryInline::FlatReadFloat32((r4 + 300));
    f5.d = PpcFmulsInline(f5.d, f3.d);
    f3.d = MemoryInline::FlatReadFloat32((r4 + 248));
    f6.d = PpcFmulsInline(f2.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1736));
    // nop
}

loc_800FA140:
{
    r9 = r4;
    r10 = r4;
    r11 = r4;
    r7 = (r1 + 8);
    r8 = (r1 + 44);
    r12 = (r1 + 20);
    ctr = r30;
    // nop
}

loc_800FA160:
{
    r26 = MemoryInline::FlatRead32((r4 + 312));
}

loc_800FA168:
{
    if ((static_cast<int32_t>(r26) == static_cast<int32_t>(0))) {
        goto loc_800FA1A0;
    }
}

loc_800FA16C:
{
    r27 = MemoryInline::FlatRead32(r7);
    r28 = MemoryInline::FlatRead32(r8);
    r26 = MemoryInline::FlatRead32(r27);
    r27 = (r27 + 4);
    r28 = MemoryInline::FlatRead32(r28);
    MemoryInline::FlatWriteRam32((r1 + 56), r0);
    r26 = (r28 + r26);
    r26 = (r26 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 60), r26);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 56));
    MemoryInline::FlatWrite32(r7, r27);
    f11.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    goto loc_800FA1BC;
}

loc_800FA1A0:
{
    r26 = MemoryInline::FlatRead32(r8);
    MemoryInline::FlatWriteRam32((r1 + 64), r0);
    r26 = MemoryInline::FlatRead32(r26);
    r26 = (r26 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 68), r26);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 64));
    f11.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
}

loc_800FA1BC:
{
    r28 = MemoryInline::FlatRead32((r4 + 12));
    r27 = MemoryInline::FlatRead32((r4 + 16));
    r26 = MemoryInline::FlatRead32((r4 + 20));
    r28_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(2));
    r28 = (r28_rot_3 & -4);
    r25 = MemoryInline::FlatRead32(r9);
    r27_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r27 = (r27_rot_3 & -4);
    f9.d = MemoryInline::FlatReadFloat32((r4 + 32));
    r26_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r26), static_cast<uint32_t>(2));
    r26 = (r26_rot_3 & -4);
    addr_lfsx_800FA1DC_loc_0 = (r25 + r28);
    f8.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA1DC_loc_0);
    f7.d = MemoryInline::FlatReadFloat32((r4 + 36));
    addr_lfsx_800FA1E4_loc_0 = (r25 + r27);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA1E4_loc_0);
    f8.d = PpcFmulsInline(f9.d, f8.d);
    f10.d = MemoryInline::FlatReadFloat32((r4 + 40));
    addr_lfsx_800FA1F0_loc_0 = (r25 + r26);
    f9.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA1F0_loc_0);
    f2.d = PpcFmulsInline(f7.d, f2.d);
    addr_stfsx_800FA1F8_loc_0 = (r25 + r26);
    MemoryInline::FlatWriteFloat32(addr_stfsx_800FA1F8_loc_0, f11.d);
    f7.d = PpcFmulsInline(f10.d, f9.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f2.d));
    r27 = MemoryInline::FlatRead32((r4 + 60));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_800FA20C:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f2.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FA22C;
    }
}

loc_800FA214:
{
    r27 = MemoryInline::FlatRead32((r4 + 56));
    r28 = MemoryInline::FlatRead32((r9 + 44));
    r27_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r27 = (r27_rot_4 & -4);
    addr_lfsx_800FA220_loc_0 = (r28 + r27);
    f9.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA220_loc_0);
    addr_stfsx_800FA224_loc_0 = (r28 + r27);
    MemoryInline::FlatWriteFloat32(addr_stfsx_800FA224_loc_0, f11.d);
    goto loc_800FA230;
}

loc_800FA22C:
{
    f9.d = f11.d;
}

loc_800FA230:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r4 + 104), 0, 80u, true, false);
    r27 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r4 + 104));
    r25 = MemoryInline::FlatRead32((r10 + 68));
    r27_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r27 = (r27_rot_6 & -4);
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 36u, (r4 + 140));
    addr_lfsx_800FA240_loc_0 = (r25 + r27);
    f8.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA240_loc_0);
    f10.d = MemoryInline::FlatReadFloat32((r2 + -1756));
    f7.d = PpcFmulsInline(f8.d, f7.d);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f8.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f9.d + f7.d));
    addr_stfsx_800FA254_loc_0 = (r25 + r27);
    MemoryInline::FlatWriteFloat32(addr_stfsx_800FA254_loc_0, f7.d);
    r27 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r4 + 108));
    r26 = MemoryInline::FlatRead32((r10 + 72));
    r27_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r27 = (r27_rot_7 & -4);
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 40u, (r4 + 144));
    addr_lfsx_800FA268_loc_0 = (r26 + r27);
    f8.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA268_loc_0);
    f7.d = PpcFmulsInline(f8.d, f7.d);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f8.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f9.d + f7.d));
    addr_stfsx_800FA278_loc_0 = (r26 + r27);
    MemoryInline::FlatWriteFloat32(addr_stfsx_800FA278_loc_0, f7.d);
    r27 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r4 + 112));
    r28 = MemoryInline::FlatRead32((r10 + 76));
    r27_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r27 = (r27_rot_8 & -4);
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 44u, (r4 + 148));
    addr_lfsx_800FA28C_loc_0 = (r28 + r27);
    f8.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA28C_loc_0);
    f7.d = PpcFmulsInline(f8.d, f7.d);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f8.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f9.d + f7.d));
    addr_stfsx_800FA29C_loc_0 = (r28 + r27);
    MemoryInline::FlatWriteFloat32(addr_stfsx_800FA29C_loc_0, f7.d);
    r27 = MemoryInline::ReadResolved32(guest_range_1, 72u, (r4 + 176));
    r25 = MemoryInline::FlatRead32((r11 + 152));
    r27_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r27 = (r27_rot_9 & -4);
    addr_lfsx_800FA2AC_loc_0 = (r25 + r27);
    f8.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA2AC_loc_0);
    f7.d = PpcFmulsInline(f8.d, f3.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f7.d));
    addr_stfsx_800FA2B8_loc_0 = (r25 + r27);
    MemoryInline::FlatWriteFloat32(addr_stfsx_800FA2B8_loc_0, f7.d);
    f7.d = PpcFmulsInline(f7.d, f3.d);
    r27 = MemoryInline::ReadResolved32(guest_range_1, 76u, (r4 + 180));
    r26 = MemoryInline::FlatRead32((r11 + 156));
    r27_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r27 = (r27_rot_10 & -4);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f8.d - f7.d));
    addr_lfsx_800FA2D0_loc_0 = (r26 + r27);
    f9.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA2D0_loc_0);
    f7.d = PpcFmulsInline(f9.d, f3.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f7.d));
    addr_stfsx_800FA2DC_loc_0 = (r26 + r27);
    MemoryInline::FlatWriteFloat32(addr_stfsx_800FA2DC_loc_0, f7.d);
    f8.d = PpcFmulsInline(f7.d, f3.d);
    f7.d = MemoryInline::FlatReadFloat32((r9 + 252));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f8.d));
    f7.d = PpcFmulsInline(f1.d, f7.d);
    f8.d = PpcFmulsInline(f4.d, f8.d);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f7.d));
    MemoryInline::FlatWriteFloat32((r9 + 252), f9.d);
    r27 = MemoryInline::FlatRead32((r9 + 212));
    r28 = MemoryInline::FlatRead32((r9 + 200));
    r27_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r27 = (r27_rot_11 & -4);
    addr_lfsx_800FA308_loc_0 = (r28 + r27);
    f8.d = MemoryInline::FlatReadFloat32(addr_lfsx_800FA308_loc_0);
    f7.d = PpcFmulsInline(f8.d, f3.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f9.d + f7.d));
    addr_stfsx_800FA314_loc_0 = (r28 + r27);
    MemoryInline::FlatWriteFloat32(addr_stfsx_800FA314_loc_0, f7.d);
    f7.d = PpcFmulsInline(f7.d, f3.d);
    r27 = MemoryInline::FlatRead32((r9 + 212));
    r27 = (r27 + 1);
    MemoryInline::FlatWrite32((r9 + 212), r27);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f8.d - f7.d));
    r28 = MemoryInline::FlatRead32((r9 + 224));
    MemoryInline::FlatWriteFloat32(r12, f7.d);
}

loc_800FA338:
{
    if ((static_cast<uint32_t>(r27) < static_cast<uint32_t>(r28))) {
        goto loc_800FA340;
    }
}

loc_800FA33C:
{
    MemoryInline::FlatWrite32((r9 + 212), r29);
}

loc_800FA340:
{
    f7.d = MemoryInline::FlatReadFloat32(r12);
    r7 = (r7 + 4);
    r8 = (r8 + 4);
    r9 = (r9 + 4);
    f7.d = PpcFmulsInline(f7.d, f5.d);
    r10 = (r10 + 12);
    r11 = (r11 + 8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f2.d));
    MemoryInline::FlatWriteFloat32(r12, f2.d);
    r12 = (r12 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800FA160;
    }
}

loc_800FA36C:
{
    f12.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f11.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f10.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f12.d + f11.d));
    r12 = MemoryInline::FlatRead32((r1 + 44));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f11.d));
    r8 = MemoryInline::FlatRead32((r1 + 52));
    r11 = (r12 + 4);
    r10 = MemoryInline::FlatRead32((r1 + 48));
    f9.d = PpcFmulsInline(f2.d, f6.d);
    r7 = (r8 + 4);
    f8.d = PpcFmulsInline(f7.d, f6.d);
    r9 = (r10 + 4);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 320));
    f13.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f12.d));
    f9.d = static_cast<double>(PpcForceSingleValueInline(f10.d + f9.d));
    MemoryInline::FlatWriteRam32((r1 + 44), r11);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f12.d + f8.d));
    f7.d = PpcFmulsInline(f13.d, f6.d);
    MemoryInline::FlatWriteRam32((r1 + 52), r7);
    f2.d = PpcFmulsInline(f9.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f9.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f11.d + f7.d));
    f2.d = PPC_Fctiwz(f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f8.d);
    fctiwzword0 = PPC_FprLowWordInline(f2.d);
    r11 = fctiwzword0;
    MemoryInline::FlatWrite32(r12, r11);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 320));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f7.d);
    f2.d = PpcFmulsInline(f8.d, f2.d);
    MemoryInline::FlatWriteRam32((r1 + 48), r9);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword1 = PPC_FprLowWordInline(f2.d);
    r7 = fctiwzword1;
    MemoryInline::FlatWrite32(r10, r7);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 320));
    f2.d = PpcFmulsInline(f7.d, f2.d);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword2 = PPC_FprLowWordInline(f2.d);
    r7 = fctiwzword2;
    MemoryInline::FlatWrite32(r8, r7);
    r7 = MemoryInline::FlatRead32((r4 + 316));
}

loc_800FA41C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800FA474;
    }
}

loc_800FA420:
{
    f2.d = MemoryInline::FlatReadFloat32((r4 + 324));
    f2.d = PpcFmulsInline(f9.d, f2.d);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword3 = PPC_FprLowWordInline(f2.d);
    r7 = fctiwzword3;
    MemoryInline::FlatWrite32(r3, r7);
    r3 = (r3 + 4);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 324));
    f2.d = PpcFmulsInline(f8.d, f2.d);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword4 = PPC_FprLowWordInline(f2.d);
    r7 = fctiwzword4;
    MemoryInline::FlatWrite32(r5, r7);
    r5 = (r5 + 4);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 324));
    f2.d = PpcFmulsInline(f7.d, f2.d);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword5 = PPC_FprLowWordInline(f2.d);
    r7 = fctiwzword5;
    MemoryInline::FlatWrite32(r6, r7);
    r6 = (r6 + 4);
}

loc_800FA474:
{
    r7 = MemoryInline::FlatRead32((r4 + 12));
    r8 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 12), r8);
    r7 = MemoryInline::FlatRead32((r4 + 24));
}

loc_800FA488:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_800FA490;
    }
}

loc_800FA48C:
{
    MemoryInline::FlatWrite32((r4 + 12), r29);
}

loc_800FA490:
{
    r7 = MemoryInline::FlatRead32((r4 + 16));
    r8 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 16), r8);
    r7 = MemoryInline::FlatRead32((r4 + 24));
}

loc_800FA4A4:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_800FA4AC;
    }
}

loc_800FA4A8:
{
    MemoryInline::FlatWrite32((r4 + 16), r29);
}

loc_800FA4AC:
{
    r7 = MemoryInline::FlatRead32((r4 + 20));
    r9 = (r4 + 8);
    r8 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 20), r8);
    r7 = MemoryInline::FlatRead32((r4 + 24));
}

loc_800FA4C4:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_800FA4CC;
    }
}

loc_800FA4C8:
{
    MemoryInline::FlatWrite32((r9 + 12), r29);
}

loc_800FA4CC:
{
    r8 = MemoryInline::FlatRead32((r4 + 60));
}

loc_800FA4D4:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_800FA4F0;
    }
}

loc_800FA4D8:
{
    r7 = MemoryInline::FlatRead32((r4 + 56));
    r7 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 56), r7);
}

loc_800FA4E8:
{
    if ((static_cast<uint32_t>(r7) < static_cast<uint32_t>(r8))) {
        goto loc_800FA4F0;
    }
}

loc_800FA4EC:
{
    MemoryInline::FlatWrite32((r4 + 56), r29);
}

loc_800FA4F0:
{
    r7 = MemoryInline::FlatRead32((r4 + 104));
    r8 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 104), r8);
    r7 = MemoryInline::FlatRead32((r4 + 116));
}

loc_800FA504:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_800FA50C;
    }
}

loc_800FA508:
{
    MemoryInline::FlatWrite32((r4 + 104), r29);
}

loc_800FA50C:
{
    r7 = MemoryInline::FlatRead32((r4 + 108));
    r8 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 108), r8);
    r7 = MemoryInline::FlatRead32((r4 + 120));
}

loc_800FA520:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_800FA528;
    }
}

loc_800FA524:
{
    MemoryInline::FlatWrite32((r4 + 108), r29);
}

loc_800FA528:
{
    r7 = MemoryInline::FlatRead32((r4 + 112));
    r9 = (r4 + 8);
    r8 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 112), r8);
    r7 = MemoryInline::FlatRead32((r4 + 124));
}

loc_800FA540:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_800FA548;
    }
}

loc_800FA544:
{
    MemoryInline::FlatWrite32((r9 + 104), r29);
}

loc_800FA548:
{
    r7 = MemoryInline::FlatRead32((r4 + 176));
    r8 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 176), r8);
    r7 = MemoryInline::FlatRead32((r4 + 184));
}

loc_800FA55C:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_800FA564;
    }
}

loc_800FA560:
{
    MemoryInline::FlatWrite32((r4 + 176), r29);
}

loc_800FA564:
{
    r7 = MemoryInline::FlatRead32((r4 + 180));
    r8 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 180), r8);
    r7 = MemoryInline::FlatRead32((r4 + 188));
}

loc_800FA578:
{
    if ((static_cast<uint32_t>(r8) < static_cast<uint32_t>(r7))) {
        goto loc_800FA580;
    }
}

loc_800FA57C:
{
    MemoryInline::FlatWrite32((r4 + 180), r29);
}

loc_800FA580:
{
    r31 = (r31 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(96));
}

loc_800FA588:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800FA140;
    }
}

loc_800FA58C:
{
    r11 = (r1 + 112);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r1 + 116));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE001FFF gpr_write=0xFE001FEB gpr_return=0x00000008 fpr_read=0x00003FFF fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_800FA5B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FA5B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800FA5B0;

loc_800FA5B0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    r23 = r3;
    r24 = 0;
    r30 = r23;
    r31 = 0;
    r29 = r23;
    r28 = r23;
}

loc_800FA5DC:
{
    r0 = MemoryInline::FlatRead32((r23 + 28));
    r12 = MemoryInline::FlatRead32((r13 + -29440));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    ctr = r12;
    ctx->lr = 0x800FA5F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA5F4:
{
    MemoryInline::FlatWrite32(r30, r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FA604;
    }
}

loc_800FA5FC:
{
    r3 = 0;
    goto loc_800FA70C;
}

loc_800FA604:
{
    r0 = MemoryInline::FlatRead32((r23 + 64));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FA60C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FA634;
    }
}

loc_800FA610:
{
    r12 = MemoryInline::FlatRead32((r13 + -29440));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    ctr = r12;
    ctx->lr = 0x800FA620u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA624:
{
    MemoryInline::FlatWrite32((r30 + 44), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FA638;
    }
}

loc_800FA62C:
{
    r3 = 0;
    goto loc_800FA70C;
}

loc_800FA634:
{
    MemoryInline::FlatWrite32((r30 + 44), r31);
}

loc_800FA638:
{
    r26 = r23;
    r27 = r29;
    r25 = 0;
}

loc_800FA644:
{
    r0 = MemoryInline::FlatRead32((r26 + 128));
    r12 = MemoryInline::FlatRead32((r13 + -29440));
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r3 = (r3_rot_6 & -4);
    ctr = r12;
    ctx->lr = 0x800FA658u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA65C:
{
    MemoryInline::FlatWrite32((r27 + 68), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FA66C;
    }
}

loc_800FA664:
{
    r3 = 0;
    goto loc_800FA70C;
}

loc_800FA66C:
{
    r25 = (r25 + 1);
    r27 = (r27 + 4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r25), static_cast<uint32_t>(3));
}

loc_800FA678:
{
    r26 = (r26 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800FA644;
    }
}

loc_800FA680:
{
    r27 = r23;
    r26 = r28;
    r25 = 0;
}

loc_800FA68C:
{
    r0 = MemoryInline::FlatRead32((r27 + 192));
    r12 = MemoryInline::FlatRead32((r13 + -29440));
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r3 = (r3_rot_8 & -4);
    ctr = r12;
    ctx->lr = 0x800FA6A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA6A4:
{
    MemoryInline::FlatWrite32((r26 + 152), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FA6B4;
    }
}

loc_800FA6AC:
{
    r3 = 0;
    goto loc_800FA70C;
}

loc_800FA6B4:
{
    r25 = (r25 + 1);
    r26 = (r26 + 4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r25), static_cast<uint32_t>(2));
}

loc_800FA6C0:
{
    r27 = (r27 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800FA68C;
    }
}

loc_800FA6C8:
{
    r0 = MemoryInline::FlatRead32((r30 + 236));
    r12 = MemoryInline::FlatRead32((r13 + -29440));
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r3 = (r3_rot_9 & -4);
    ctr = r12;
    ctx->lr = 0x800FA6DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA6E0:
{
    MemoryInline::FlatWrite32((r30 + 200), r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FA6F0;
    }
}

loc_800FA6E8:
{
    r3 = 0;
    goto loc_800FA70C;
}

loc_800FA6F0:
{
    r24 = (r24 + 1);
    r29 = (r29 + 12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r24), static_cast<uint32_t>(3));
}

loc_800FA6FC:
{
    r28 = (r28 + 8);
    r30 = (r30 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800FA5DC;
    }
}

loc_800FA708:
{
    r3 = 1;
}

loc_800FA70C:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_800FA730.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FA730(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_10 = 0;
    uint32_t r5_rot_11 = 0;
    uint32_t r5_rot_12 = 0;
    uint32_t r5_rot_13 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r5_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800FA730;

loc_800FA730:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104030 (9 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104030
    r24 = r3;
    r25 = 0;
    r31 = r24;
    r30 = r24;
    r29 = r24;
}

loc_800FA758:
{
    r3 = MemoryInline::FlatRead32(r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA760:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FA774;
    }
}

loc_800FA764:
{
    r0 = MemoryInline::FlatRead32((r24 + 28));
    r4 = 0;
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_2 & -4);
    ctx->lr = 0x800FA774u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800FA774:
{
    r3 = MemoryInline::FlatRead32((r31 + 44));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA77C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FA790;
    }
}

loc_800FA780:
{
    r0 = MemoryInline::FlatRead32((r24 + 64));
    r4 = 0;
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_4 & -4);
    ctx->lr = 0x800FA790u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800FA790:
{
    r27 = r30;
    r28 = r24;
    r26 = 0;
}

loc_800FA79C:
{
    r3 = MemoryInline::FlatRead32((r27 + 68));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA7A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FA7B8;
    }
}

loc_800FA7A8:
{
    r0 = MemoryInline::FlatRead32((r28 + 128));
    r4 = 0;
    r5_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_7 & -4);
    ctx->lr = 0x800FA7B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800FA7B8:
{
    r26 = (r26 + 1);
    r28 = (r28 + 4);
}

loc_800FA7C4:
{
    r27 = (r27 + 4);
    if ((static_cast<uint32_t>(r26) < static_cast<uint32_t>(3))) {
        goto loc_800FA79C;
    }
}

loc_800FA7CC:
{
    r28 = r29;
    r27 = r24;
    r26 = 0;
}

loc_800FA7D8:
{
    r3 = MemoryInline::FlatRead32((r28 + 152));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA7E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FA7F4;
    }
}

loc_800FA7E4:
{
    r0 = MemoryInline::FlatRead32((r27 + 192));
    r4 = 0;
    r5_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_10 & -4);
    ctx->lr = 0x800FA7F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800FA7F4:
{
    r26 = (r26 + 1);
    r27 = (r27 + 4);
}

loc_800FA800:
{
    r28 = (r28 + 4);
    if ((static_cast<uint32_t>(r26) < static_cast<uint32_t>(2))) {
        goto loc_800FA7D8;
    }
}

loc_800FA808:
{
    r3 = MemoryInline::FlatRead32((r31 + 200));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800FA810:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FA824;
    }
}

loc_800FA814:
{
    r0 = MemoryInline::FlatRead32((r31 + 236));
    r4 = 0;
    r5_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r5 = (r5_rot_12 & -4);
    ctx->lr = 0x800FA824u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800FA824:
{
    r25 = (r25 + 1);
    r30 = (r30 + 12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r25), static_cast<uint32_t>(3));
}

loc_800FA830:
{
    r29 = (r29 + 8);
    r31 = (r31 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800FA758;
    }
}

loc_800FA83C:
{
    r11 = (r1 + 48);
    // inline leaf 0x8010407C (9 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010407C
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFF0000FB gpr_write=0xFF0008FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#undef MKW_STATIC_TRANSLATED_CALL
