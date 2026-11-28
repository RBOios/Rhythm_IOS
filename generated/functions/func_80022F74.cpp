#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80022F74(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80022F74;

loc_80022F74:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = 2;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x80022F88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D356Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -27916), 0, 288u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27916));
    r4 = 24;
    // inline leaf 0x801D41B0 (7 guest instruction(s))
    r0 = (r4 * 48);
    r3 = MemoryInline::FlatRead32((r3 + 28));
    r3 = (r3 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 44));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    // end of inlined leaf 0x801D41B0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80022F98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800230A0;
    }
}

loc_80022F9C:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 284u, (r13 + -27632));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80022FA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80022FC8;
    }
}

loc_80022FA8:
{
    r5 = 0x80200000u;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27916));
    r5 = (r5 + 29308);
    r4 = 24;
    r6 = 1;
    r7 = 32;
    ctx->lr = 0x80022FC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3E64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800230A0;
}

loc_80022FC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80022FCC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80022FF4;
    }
}

loc_80022FD0:
{
    r5 = 0x80200000u;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27916));
    r5 = (r5 + 29308);
    r4 = 24;
    r5 = (r5 + 46);
    r6 = 1;
    r7 = 32;
    ctx->lr = 0x80022FF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3E64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800230A0;
}

loc_80022FF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80022FF8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023020;
    }
}

loc_80022FFC:
{
    r5 = 0x80200000u;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27916));
    r5 = (r5 + 29308);
    r4 = 24;
    r5 = (r5 + 88);
    r6 = 1;
    r7 = 32;
    ctx->lr = 0x8002301Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3E64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800230A0;
}

loc_80023020:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80023024:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002304C;
    }
}

loc_80023028:
{
    r5 = 0x80200000u;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27916));
    r5 = (r5 + 29308);
    r4 = 24;
    r5 = (r5 + 130);
    r6 = 1;
    r7 = 32;
    ctx->lr = 0x80023048u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3E64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800230A0;
}

loc_8002304C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80023050:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80023078;
    }
}

loc_80023054:
{
    r5 = 0x80200000u;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27916));
    r5 = (r5 + 29308);
    r4 = 24;
    r5 = (r5 + 175);
    r6 = 1;
    r7 = 32;
    ctx->lr = 0x80023074u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3E64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800230A0;
}

loc_80023078:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_8002307C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800230A0;
    }
}

loc_80023080:
{
    r5 = 0x80200000u;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r13 + -27916));
    r5 = (r5 + 29308);
    r4 = 24;
    r5 = (r5 + 220);
    r6 = 1;
    r7 = 32;
    ctx->lr = 0x800230A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3E64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800230A0:
{
    ctx->lr = 0x800230A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3514u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80022F74 func_80022F74 preserves=true fpr_mask=0x00000000
