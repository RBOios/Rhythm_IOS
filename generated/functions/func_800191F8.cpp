#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800191F8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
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
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800191F8;

loc_800191F8:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -31032), 0, 416u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 348u, (r2 + -30684));
}

loc_80019208:
{
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(43))) {
        goto loc_8001922C;
    }
}

loc_80019218:
{
    r0 = MemoryInline::FlatRead32((r13 + -27900));
}

loc_80019220:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_8001922C;
    }
}

loc_80019224:
{
    r4 = 4;
    goto loc_80019298;
}

loc_8001922C:
{
}

loc_80019230:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(44))) {
        goto loc_80019248;
    }
}

loc_80019234:
{
    r0 = MemoryInline::FlatRead32((r13 + -27900));
}

loc_8001923C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_80019248;
    }
}

loc_80019240:
{
    r4 = 4;
    goto loc_80019298;
}

loc_80019248:
{
}

loc_8001924C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(45))) {
        goto loc_80019264;
    }
}

loc_80019250:
{
    r0 = MemoryInline::FlatRead32((r13 + -27900));
}

loc_80019258:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_80019264;
    }
}

loc_8001925C:
{
    r4 = 39;
    goto loc_80019298;
}

loc_80019264:
{
}

loc_80019268:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(46))) {
        goto loc_80019280;
    }
}

loc_8001926C:
{
    r0 = MemoryInline::FlatRead32((r13 + -27900));
}

loc_80019274:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_80019280;
    }
}

loc_80019278:
{
    r4 = 4;
    goto loc_80019298;
}

loc_80019280:
{
}

loc_80019284:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(47))) {
        goto loc_80019298;
    }
}

loc_80019288:
{
    r0 = MemoryInline::FlatRead32((r13 + -27900));
}

loc_80019290:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_80019298;
    }
}

loc_80019294:
{
    r4 = 32;
}

loc_80019298:
{
}

loc_8001929C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(45))) {
        goto loc_800192C0;
    }
}

loc_800192A0:
{
    r0 = MemoryInline::FlatRead32((r13 + -27900));
}

loc_800192A8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800192C0;
    }
}

loc_800192AC:
{
    r0 = MemoryInline::FlatRead8((r13 + -27904));
}

loc_800192B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800192C0;
    }
}

loc_800192B8:
{
    r4 = 39;
    goto loc_8001930C;
}

loc_800192C0:
{
}

loc_800192C4:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(46))) {
        goto loc_800192E8;
    }
}

loc_800192C8:
{
    r0 = MemoryInline::FlatRead32((r13 + -27900));
}

loc_800192D0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800192E8;
    }
}

loc_800192D4:
{
    r0 = MemoryInline::FlatRead8((r13 + -27904));
}

loc_800192DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800192E8;
    }
}

loc_800192E0:
{
    r4 = 4;
    goto loc_8001930C;
}

loc_800192E8:
{
}

loc_800192EC:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(47))) {
        goto loc_8001930C;
    }
}

loc_800192F0:
{
    r0 = MemoryInline::FlatRead32((r13 + -27900));
}

loc_800192F8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_8001930C;
    }
}

loc_800192FC:
{
    r0 = MemoryInline::FlatRead8((r13 + -27904));
}

loc_80019304:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8001930C;
    }
}

loc_80019308:
{
    r4 = 32;
}

loc_8001930C:
{
    r0 = (r4 + -4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(43));
}

loc_80019314:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8001968C;
    }
}

loc_80019318:
{
    r4 = 0x802E0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + 24400);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80019330u:
        goto loc_80019330;
        break;
    case 0x8001968Cu:
        goto loc_8001968C;
        break;
    case 0x800193DCu:
        goto loc_800193DC;
        break;
    case 0x80019488u:
        goto loc_80019488;
        break;
    case 0x800194C0u:
        goto loc_800194C0;
        break;
    case 0x800195DCu:
        goto loc_800195DC;
        break;
    case 0x800195F0u:
        goto loc_800195F0;
        break;
    case 0x80019604u:
        goto loc_80019604;
        break;
    case 0x80019618u:
        goto loc_80019618;
        break;
    case 0x8001962Cu:
        goto loc_8001962C;
        break;
    case 0x80019640u:
        goto loc_80019640;
        break;
    case 0x80019654u:
        goto loc_80019654;
        break;
    case 0x80019668u:
        goto loc_80019668;
        break;
    case 0x8001967Cu:
        goto loc_8001967C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[3] = f3;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80019330:
{
    r4 = MemoryInline::FlatRead32((r3 + 1316));
    r5 = MemoryInline::FlatRead32((r3 + 1424));
    r3 = MemoryInline::FlatRead32((r4 + 132));
    r0 = MemoryInline::FlatRead32((r4 + 136));
}

loc_80019344:
{
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 28));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f2.d);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8001936C;
    }
}

loc_80019360:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_80019364:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800193C0;
    }
}

loc_80019368:
{
    goto loc_8001968C;
}

loc_8001936C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 352u, (r2 + -30680));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80019374:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001939C;
    }
}

loc_80019378:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 356u);
        if (resolved_pair.valid) {
            f3.d = PpcBitCastToFloatInline(resolved_pair.first);
            f1.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 356u, (r2 + -30676));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
        }
    }
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 116u, (r2 + -30916));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 364u, (r2 + -30668));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_8001939C:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 48u, (r2 + -30984));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 52u, (r2 + -30980));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 364u, (r2 + -30668));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_800193C0:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 368u, (r2 + -30664));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_800193DC:
{
    r4 = MemoryInline::FlatRead32((r3 + 1444));
    r5 = MemoryInline::FlatRead32((r3 + 1552));
    r3 = MemoryInline::FlatRead32((r4 + 132));
    r0 = MemoryInline::FlatRead32((r4 + 136));
}

loc_800193F0:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 20));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f2.d);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(6))) {
        goto loc_80019418;
    }
}

loc_8001940C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(4));
}

loc_80019410:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001946C;
    }
}

loc_80019414:
{
    goto loc_8001968C;
}

loc_80019418:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 352u, (r2 + -30680));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80019420:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80019448;
    }
}

loc_80019424:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 144u, (r2 + -30888));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 116u, (r2 + -30916));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 364u, (r2 + -30668));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_80019448:
{
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 56u, (r2 + -30976));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 52u, (r2 + -30980));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 364u, (r2 + -30668));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_8001946C:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 360u, (r2 + -30672));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 368u, (r2 + -30664));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_80019488:
{
    r0 = MemoryInline::FlatRead32((r3 + 1424));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -31032));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80019494:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800194A8;
    }
}

loc_8001949C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800194A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800194B4;
    }
}

loc_800194A4:
{
    goto loc_8001968C;
}

loc_800194A8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 372u, (r2 + -30660));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_800194B4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 376u, (r2 + -30656));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_800194C0:
{
    r8 = MemoryInline::FlatRead8((r3 + 81));
    r4 = 0x80200000u;
    r7 = MemoryInline::FlatRead8((r3 + 82));
    r4 = (r4 + 2960);
    r0 = (r8 * 600);
    r6 = MemoryInline::FlatRead8((r3 + 83));
    r6 = (r6 + 1);
    r0 = (r4 + r0);
    r5 = (r7 * 200);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & 1020);
    r0 = (r5 + r0);
    r4_addr_2 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_2);
}

loc_800194F4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(46))) {
        goto loc_8001951C;
    }
}

loc_800194F8:
{
    r7 = (r7 + 1);
    r0 = (r7 & 255);
}

loc_80019504:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(3))) {
        goto loc_8001950C;
    }
}

loc_80019508:
{
    r7 = 2;
}

loc_8001950C:
{
    r0 = (r7 & 255);
    r6 = 0;
    r4 = (r3 + r0);
    r8 = MemoryInline::FlatRead8((r4 + 84));
}

loc_8001951C:
{
    r0 = (r7 & 255);
    r7 = 0x80200000u;
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r4 = (r4_rot_2 & 1020);
    r5 = 32;
    r8 = (r8 * 600);
    r7 = (r7 + 2960);
    r6 = (r0 * 200);
    r0 = (r7 + r8);
    r0 = (r6 + r0);
    r4_addr_3 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_3);
}

loc_80019548:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(26))) {
        goto loc_80019550;
    }
}

loc_8001954C:
{
    r5 = 4;
}

loc_80019550:
{
    r0 = (r4 + -7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(38));
}

loc_80019558:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800195B4;
    }
}

loc_8001955C:
{
    r4 = 0x802E0000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4 = (r4 + 24244);
    r4_addr_4 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_4);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80019574u:
        goto loc_80019574;
        break;
    case 0x80019594u:
        goto loc_80019594;
        break;
    case 0x800195B4u:
        goto loc_800195B4;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[3] = f3;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80019574:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(4));
}

loc_80019578:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80019584;
    }
}

loc_8001957C:
{
    r4 = 0;
    goto loc_800195B8;
}

loc_80019584:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(32));
}

loc_80019588:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800195B4;
    }
}

loc_8001958C:
{
    r4 = 6;
    goto loc_800195B8;
}

loc_80019594:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(4));
}

loc_80019598:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800195A4;
    }
}

loc_8001959C:
{
    r4 = 2;
    goto loc_800195B8;
}

loc_800195A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(32));
}

loc_800195A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800195B4;
    }
}

loc_800195AC:
{
    r4 = 4;
    goto loc_800195B8;
}

loc_800195B4:
{
    r4 = -1;
}

loc_800195B8:
{
    r5 = 1;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x800196A4u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_800195DC:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 380u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 380u, (r2 + -30652));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 384u, (r2 + -30648));
        }
    }
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_800195F0:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 388u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 388u, (r2 + -30644));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 392u, (r2 + -30640));
        }
    }
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_80019604:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 392u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.second);
            f0.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 396u, (r2 + -30636));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 392u, (r2 + -30640));
        }
    }
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_80019618:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 400u, (r2 + -30632));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 384u, (r2 + -30648));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_8001962C:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 404u, (r2 + -30628));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r2 + -30956));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_80019640:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 408u, (r2 + -30624));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 84u, (r2 + -30948));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_80019654:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 404u, (r2 + -30628));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r2 + -30956));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_80019668:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 404u, (r2 + -30628));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r2 + -30956));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    goto loc_8001968C;
}

loc_8001967C:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 412u, (r2 + -30620));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r2 + -30956));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
}

loc_8001968C:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r3 = MemoryInline::FlatRead32((r1 + 32));
    r4 = MemoryInline::FlatRead32((r1 + 36));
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000021FF gpr_write=0x000001FB gpr_return=0x00000018 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800191F8 func_800191F8 preserves=true fpr_mask=0x00000000
