#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6188(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6188;

loc_801E6188:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E618C:
{
    r8 = r5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E62CC;
    }
}

loc_801E6194:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E61A0;
    }
}

loc_801E6198:
{
    r6 = 0;
    goto loc_801E62A0;
}

loc_801E61A0:
{
    r0 = 4;
    r6 = (r3 + 11492);
    r7 = 0;
    ctr = r0;
}

loc_801E61B0:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E61B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E61CC;
    }
}

loc_801E61BC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E61C4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E61CC;
    }
}

loc_801E61C8:
{
    goto loc_801E62A0;
}

loc_801E61CC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E61D4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E61E8;
    }
}

loc_801E61D8:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E61E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E61E8;
    }
}

loc_801E61E4:
{
    goto loc_801E62A0;
}

loc_801E61E8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E61F0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6204;
    }
}

loc_801E61F4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E61FC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6204;
    }
}

loc_801E6200:
{
    goto loc_801E62A0;
}

loc_801E6204:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E620C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6220;
    }
}

loc_801E6210:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6218:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6220;
    }
}

loc_801E621C:
{
    goto loc_801E62A0;
}

loc_801E6220:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6228:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E623C;
    }
}

loc_801E622C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6234:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E623C;
    }
}

loc_801E6238:
{
    goto loc_801E62A0;
}

loc_801E623C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6244:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6258;
    }
}

loc_801E6248:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6250:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6258;
    }
}

loc_801E6254:
{
    goto loc_801E62A0;
}

loc_801E6258:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6260:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6274;
    }
}

loc_801E6264:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E626C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6274;
    }
}

loc_801E6270:
{
    goto loc_801E62A0;
}

loc_801E6274:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E627C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6290;
    }
}

loc_801E6280:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6288:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801E6290;
    }
}

loc_801E628C:
{
    goto loc_801E62A0;
}

loc_801E6290:
{
    r6 = (r6 + 48);
    r7 = (r7 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E61B0;
    }
}

loc_801E629C:
{
    r6 = 0;
}

loc_801E62A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E62A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E62B8;
    }
}

loc_801E62A8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = r4;
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E62B8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = r4;
    r6 = r8;
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E62CC:
{
    r0 = MemoryInline::FlatRead32((r3 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E62D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E62E4;
    }
}

loc_801E62D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E62DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E62F8;
    }
}

loc_801E62E0:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E62E4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = r4;
    r6 = MemoryInline::FlatRead32((r3 + 13036));
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801E62F8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r5 = r4;
    r6 = MemoryInline::FlatRead32((r3 + 13032));
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E6188 func_801E6188 preserves=true fpr_mask=0x00000000
