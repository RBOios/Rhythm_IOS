#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801271C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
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
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801271C0;

loc_801271C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x80370000u;
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r6 = (r6_rot_0 & -4);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r5 = (r5 + 17040);
    r8 = 0;
    r9 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r0 = MemoryInline::FlatRead8((r4 + 41));
    r5_addr_0 = (r5 + r6);
    r7 = MemoryInline::FlatRead32(r5_addr_0);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801271FC;
    }
}

loc_801271F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-7));
}

loc_801271F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80127294;
    }
}

loc_801271FC:
{
    r0 = MemoryInline::FlatRead16(r4);
}

loc_80127204:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7184))) {
        goto loc_80127224;
    }
}

loc_80127208:
{
    r3 = MemoryInline::FlatRead32((r7 + 2300));
    r0 = (r3 + -3);
}

loc_80127214:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(5))) {
        goto loc_80127220;
    }
}

loc_80127218:
{
}

loc_8012721C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(16))) {
        goto loc_80127224;
    }
}

loc_80127220:
{
    r8 = 1;
}

loc_80127224:
{
    r0 = MemoryInline::FlatRead8((r7 + 2309));
}

loc_8012722C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80127234;
    }
}

loc_80127230:
{
    r9 = MemoryInline::FlatRead16((r4 + 42));
}

loc_80127234:
{
}

loc_80127238:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_80127240;
    }
}

loc_8012723C:
{
    r9 = MemoryInline::FlatRead16((r4 + 42));
}

loc_80127240:
{
}

loc_80127244:
{
    if ((static_cast<uint32_t>(r9) != static_cast<uint32_t>(5200))) {
        goto loc_80127264;
    }
}

loc_80127248:
{
    r3 = MemoryInline::FlatRead32((r7 + 2300));
    r0 = (r3 + -6);
}

loc_80127254:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_80127260;
    }
}

loc_80127258:
{
}

loc_8012725C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(16))) {
        goto loc_80127264;
    }
}

loc_80127260:
{
    r8 = 1;
}

loc_80127264:
{
    r0 = MemoryInline::FlatRead16((r7 + 2826));
    r0 = (r0 + r8);
    MemoryInline::FlatWrite16((r7 + 2826), static_cast<uint16_t>(r0));
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(600));
}

loc_80127278:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80127294;
    }
}

loc_8012727C:
{
    r5_addr_1 = (r5 + r6);
    r31 = MemoryInline::FlatRead32(r5_addr_1);
    ctx->lr = 0x80127284u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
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
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 2825), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite16((r31 + 2826), static_cast<uint16_t>(r0));
    ctx->lr = 0x80127294u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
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
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80127294:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801271C0 func_801271C0 preserves=true fpr_mask=0x00000000
