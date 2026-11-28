// nw4r::lyt::Pane::Animate (0x8019C040) natively: the per-frame walk that applies a layout's
// animations, with Pane::AnimateSelf (0x8019C0D0) and Material::Animate (0x801A4A10) native too. The
// animations themselves (AnimTransform::Animate, the keyframe evaluation) and any other override run
// as before through the indirect call; the walk only decides the order and which links run, exactly as
// the translation's loops do (the next link read after the call).
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>

#include "abi_bridge.h"
#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_8019C040(CpuContext* ctx); // Pane::Animate(u32 option)

namespace {

constexpr uint32_t kPaneAnimate = 0x8019C040u, kPaneAnimateSelf = 0x8019C0D0u, kMaterialAnimate = 0x801A4A10u;
constexpr uint32_t kFrame = 0x20; // the three translations' frames
// Pane: visible flags 0xBB, animation links 0x20 (list head), material 0x28, children 0x14. A link:
// next 0, AnimTransform* 8, index 0xC (u16), disabled 0xE. Material: links 8. Vtable slots: Pane
// Animate 0x1C, AnimateSelf 0x20; Material Animate 0x1C; AnimTransform Animate(pane) 0x1C,
// Animate(material) 0x20.

uint32_t R32(uint32_t a) { return Memory::Read32(a); }

void Call(CpuContext& ctx, uint32_t target, uint32_t sp, uint32_t r3, uint32_t r4, uint32_t r5) {
    ctx.gpr[1] = sp;
    ctx.gpr[3] = r3;
    ctx.gpr[4] = r4;
    ctx.gpr[5] = r5;
    InvokeIndirectCpu(target, &ctx);
}

// Each enabled link's AnimTransform::Animate(index, target) through vtable `slot`.
void AnimateLinks(CpuContext& ctx, uint32_t head, uint32_t target, uint32_t slot, uint32_t sp) {
    for (uint32_t link = R32(head); link != head;) {
        if (Memory::Read8(link + 0xE) == 0) {
            const uint32_t anim = R32(link + 8);
            Call(ctx, R32(R32(anim) + slot), sp, anim, Memory::Read16(link + 0xC), target);
        }
        link = R32(link);
    }
}

// Material::Animate
void MaterialAnimate(CpuContext& ctx, uint32_t mat, uint32_t sp) {
    AnimateLinks(ctx, mat + 8, mat, 0x20, sp - kFrame);
}

// Pane::AnimateSelf(option)
void AnimateSelf(CpuContext& ctx, uint32_t pane, uint32_t option, uint32_t sp) {
    const uint32_t frame = sp - kFrame;
    AnimateLinks(ctx, pane + 0x20, pane, 0x1C, frame);
    if ((Memory::Read8(pane + 0xBB) & 1) != 0 || (option & 1) == 0) {
        if (const uint32_t mat = R32(pane + 0x28)) {
            const uint32_t animate = R32(R32(mat) + 0x1C);
            if (animate == kMaterialAnimate) {
                MaterialAnimate(ctx, mat, frame);
            } else {
                Call(ctx, animate, frame, mat, 0, 0);
            }
        }
    }
}

// Pane::Animate(option): AnimateSelf, then (when visible, or when the option does not limit it to
// visible panes) every child's Animate.
void PaneAnimate(CpuContext& ctx, uint32_t pane, uint32_t option, uint32_t sp, int depth) {
    const uint32_t frame = sp - kFrame;
    const uint32_t self = R32(R32(pane) + 0x20);
    if (self == kPaneAnimateSelf) {
        AnimateSelf(ctx, pane, option, frame);
    } else {
        Call(ctx, self, frame, pane, option, 0);
    }
    if ((Memory::Read8(pane + 0xBB) & 1) == 0 && (option & 1) != 0) {
        return;
    }
    const uint32_t head = pane + 0x14;
    for (uint32_t node = R32(head); node != head;) {
        const uint32_t child = node - 4;
        const uint32_t animate = R32(R32(child) + 0x1C);
        if (animate == kPaneAnimate && depth < 64) {
            PaneAnimate(ctx, child, option, frame, depth + 1);
        } else {
            Call(ctx, animate, frame, child, option, 0);
        }
        node = R32(node);
    }
}

bool s_failed = false;

} // namespace

extern "C" void __wrap_func_8019C040(CpuContext* ctx) {
    if (s_failed || !RhfNative::PortsEnabled()) {
        __real_func_8019C040(ctx);
        return;
    }
    const uint32_t sp = ctx->gpr[1];
    try {
        PaneAnimate(*ctx, ctx->gpr[3], ctx->gpr[4], sp, 0);
    } catch (const Memory::AccessViolation&) {
        s_failed = true;
        RT_LOG(RT_TAG_RUNTIME) << "native lyt Pane::Animate: guest memory access failed; keeping the translation"
                               << std::endl;
    }
    ctx->gpr[1] = sp;
}

#endif
