#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DD6BC(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];

    goto loc_801DD6BC;

loc_801DD6BC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 12), 0, 240u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 12));
    guest_range_1 = MemoryInline::ResolveRangeHost((r4 + 12), 0, 240u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r4 + 12), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 16));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r4 + 16), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 20));
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r4 + 20), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 24));
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r4 + 24), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r3 + 28));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r4 + 28), f0.d);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 20u, (r3 + 32));
    MemoryInline::WriteResolved8(guest_range_1, 20u, (r4 + 32), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r3 + 36));
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r4 + 36), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 92u, (r3 + 104));
    MemoryInline::WriteResolved8(guest_range_1, 92u, (r4 + 104), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 40));
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r4 + 40), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r3 + 44));
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r4 + 44), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r3 + 48));
    MemoryInline::WriteResolved32(guest_range_1, 36u, (r4 + 48), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r3 + 52));
    MemoryInline::WriteResolved32(guest_range_1, 40u, (r4 + 52), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r3 + 56));
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r4 + 56), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r3 + 60));
    MemoryInline::WriteResolved32(guest_range_1, 48u, (r4 + 60), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r3 + 64));
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r4 + 64), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r3 + 68));
    MemoryInline::WriteResolved32(guest_range_1, 56u, (r4 + 68), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r3 + 72));
    MemoryInline::WriteResolved32(guest_range_1, 60u, (r4 + 72), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 64u, (r3 + 76));
    MemoryInline::WriteResolved32(guest_range_1, 64u, (r4 + 76), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 68u, (r3 + 80));
    MemoryInline::WriteResolved32(guest_range_1, 68u, (r4 + 80), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 72u, (r3 + 84));
    MemoryInline::WriteResolved32(guest_range_1, 72u, (r4 + 84), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 76u, (r3 + 88));
    MemoryInline::WriteResolved32(guest_range_1, 76u, (r4 + 88), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 80u, (r3 + 92));
    MemoryInline::WriteResolved32(guest_range_1, 80u, (r4 + 92), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 84u, (r3 + 96));
    MemoryInline::WriteResolved32(guest_range_1, 84u, (r4 + 96), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 88u, (r3 + 100));
    MemoryInline::WriteResolved32(guest_range_1, 88u, (r4 + 100), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r3 + 108));
    MemoryInline::WriteResolved32(guest_range_1, 96u, (r4 + 108), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 100u, (r3 + 112));
    MemoryInline::WriteResolved32(guest_range_1, 100u, (r4 + 112), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 104u, (r3 + 116));
    MemoryInline::WriteResolved32(guest_range_1, 104u, (r4 + 116), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 108u, (r3 + 120));
    MemoryInline::WriteResolved32(guest_range_1, 108u, (r4 + 120), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 112u, (r3 + 124));
    MemoryInline::WriteResolved32(guest_range_1, 112u, (r4 + 124), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 116u, (r3 + 128));
    MemoryInline::WriteResolved32(guest_range_1, 116u, (r4 + 128), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 120u, (r3 + 132));
    MemoryInline::WriteResolved32(guest_range_1, 120u, (r4 + 132), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 124u, (r3 + 136));
    MemoryInline::WriteResolved32(guest_range_1, 124u, (r4 + 136), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 128u, (r3 + 140));
    MemoryInline::WriteResolved32(guest_range_1, 128u, (r4 + 140), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 132u, (r3 + 144));
    MemoryInline::WriteResolved32(guest_range_1, 132u, (r4 + 144), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 136u, (r3 + 148));
    MemoryInline::WriteResolved32(guest_range_1, 136u, (r4 + 148), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 140u, (r3 + 152));
    MemoryInline::WriteResolved32(guest_range_1, 140u, (r4 + 152), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 144u, (r3 + 156));
    MemoryInline::WriteResolved32(guest_range_1, 144u, (r4 + 156), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 148u, (r3 + 160));
    MemoryInline::WriteResolved32(guest_range_1, 148u, (r4 + 160), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 152u, (r3 + 164));
    MemoryInline::WriteResolved32(guest_range_1, 152u, (r4 + 164), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 156u, (r3 + 168));
    MemoryInline::WriteResolved32(guest_range_1, 156u, (r4 + 168), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 160u, (r3 + 172));
    MemoryInline::WriteResolved32(guest_range_1, 160u, (r4 + 172), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 164u, (r3 + 176));
    MemoryInline::WriteResolved32(guest_range_1, 164u, (r4 + 176), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 168u, (r3 + 180));
    MemoryInline::WriteResolved32(guest_range_1, 168u, (r4 + 180), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 172u, (r3 + 184));
    MemoryInline::WriteResolved32(guest_range_1, 172u, (r4 + 184), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 176u, (r3 + 188));
    MemoryInline::WriteResolved32(guest_range_1, 176u, (r4 + 188), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 180u, (r3 + 192));
    MemoryInline::WriteResolved32(guest_range_1, 180u, (r4 + 192), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 184u, (r3 + 196));
    MemoryInline::WriteResolved32(guest_range_1, 184u, (r4 + 196), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 188u, (r3 + 200));
    MemoryInline::WriteResolved32(guest_range_1, 188u, (r4 + 200), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 192u, (r3 + 204));
    MemoryInline::WriteResolved32(guest_range_1, 192u, (r4 + 204), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 196u, (r3 + 208));
    MemoryInline::WriteResolved32(guest_range_1, 196u, (r4 + 208), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 200u, (r3 + 212));
    MemoryInline::WriteResolved32(guest_range_1, 200u, (r4 + 212), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 204u, (r3 + 216));
    MemoryInline::WriteResolved32(guest_range_1, 204u, (r4 + 216), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 208u, (r3 + 220));
    MemoryInline::WriteResolved32(guest_range_1, 208u, (r4 + 220), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 212u, (r3 + 224));
    MemoryInline::WriteResolved32(guest_range_1, 212u, (r4 + 224), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 216u, (r3 + 228));
    MemoryInline::WriteResolved32(guest_range_1, 216u, (r4 + 228), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 220u, (r3 + 232));
    MemoryInline::WriteResolved32(guest_range_1, 220u, (r4 + 232), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 224u, (r3 + 236));
    MemoryInline::WriteResolved8(guest_range_1, 224u, (r4 + 236), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 227u, (r3 + 239));
    MemoryInline::WriteResolved8(guest_range_1, 227u, (r4 + 239), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 225u, (r3 + 237));
    MemoryInline::WriteResolved8(guest_range_1, 225u, (r4 + 237), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 226u, (r3 + 238));
    MemoryInline::WriteResolved8(guest_range_1, 226u, (r4 + 238), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_0, 228u, (r3 + 240));
    MemoryInline::WriteResolved32(guest_range_1, 228u, (r4 + 240), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 232u, (r3 + 244));
    MemoryInline::WriteResolved32(guest_range_1, 232u, (r4 + 244), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 236u, (r3 + 248));
    MemoryInline::WriteResolved32(guest_range_1, 236u, (r4 + 248), r0);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DD6BC func_801DD6BC preserves=true fpr_mask=0x00000000
