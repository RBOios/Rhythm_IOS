// nw4r::lyt::Pane::FindPaneByName (0x8019BB30) and Pane::FindMaterialByName (0x8019BBE0) natively.
// AnimTransformBasic::Bind looks every animated pane and material up by name through the whole pane
// tree; translated, that was a strncmp call and a virtual call per pane, ~0.1 s of building the
// game-select menu. Children whose class overrides the lookup (Window, which also searches its frame
// materials, or the HOME button menu's own nw4hbm panes) still go through their override. The first
// answers are checked against the translation.
//
// Only calls from other translation shards reach the wrappers (-Wl,--wrap); both are virtual, so the
// recursion and Bind's calls arrive through the dispatch registry.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>

#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

void OS_HLE_AudioServicePoint(); // os_interrupt.cpp

extern "C" void __real_func_8019BB30(CpuContext* ctx); // Pane::FindPaneByName
extern "C" void __real_func_8019BBE0(CpuContext* ctx); // Pane::FindMaterialByName

namespace {

// Pane: vtable, mLink (detail::PaneBase), mpParent, mChildList (size, node), mAnimList, mpMaterial, ...
constexpr uint32_t kPaneLink = 4, kPaneChildNode = 20, kPaneMaterial = 40, kPaneName = 188;
constexpr uint32_t kMaterialName = 68;
constexpr uint32_t kVtFindPaneByName = 60, kVtFindMaterialByName = 64;
constexpr uint32_t kFindPaneByName = 0x8019BB30, kFindMaterialByName = 0x8019BBE0;
constexpr uint32_t kResNameSize = 16, kMatNameSize = 20; // detail::EqualsResName / EqualsMaterialName
constexpr int kMaxDepth = 64;
constexpr uint32_t kCheckedCalls = 2000;
constexpr uint32_t kSpotCheckEvery = 1000; // once native: one call in this many is compared again

enum class Mode { Validating, Native, Translated };

struct Lookup {
    uint32_t slot;       // vtable offset of the virtual
    uint32_t base;       // the base implementation's address
    uint32_t nameSize;   // strncmp length
    bool material;
    void (*translated)(CpuContext*);
    const char* label;
    Mode mode = Mode::Validating;
    uint32_t checked = 0;
    uint32_t calls = 0;
};

Lookup s_pane{kVtFindPaneByName, kFindPaneByName, kResNameSize, false, __real_func_8019BB30, "FindPaneByName"};
Lookup s_material{kVtFindMaterialByName, kFindMaterialByName, kMatNameSize, true, __real_func_8019BBE0,
                  "FindMaterialByName"};
bool s_validating = false; // inside a validation: nested calls just run the translation

// strncmp(guest, name, n) == 0.
bool NameEquals(uint32_t guest, const char* name, uint32_t n) {
    // One host pointer for the whole name (a checked guest read per character was most of a layout
    // build's search time).
    const char* host = reinterpret_cast<const char*>(Memory::GetPointer(guest, n));
    for (uint32_t i = 0; i < n; ++i) {
        const char c = host[i];
        if (c != name[i]) {
            return false;
        }
        if (c == '\0') {
            return true;
        }
    }
    return true;
}

uint32_t Find(CpuContext& ctx, const Lookup& l, uint32_t pane, const char* name, uint32_t namePtr, uint32_t recursive,
              int depth) {
    // binding a big menu's animations searches its pane tree thousands of times (~20 ms on the RP6):
    // let audio be serviced on the way (Android)
    static uint32_t visited = 0;
    if ((++visited & 255u) == 0) OS_HLE_AudioServicePoint();
    if (l.material) {
        const uint32_t material = Memory::Read32(pane + kPaneMaterial);
        if (material != 0 && NameEquals(material + kMaterialName, name, l.nameSize)) {
            return material;
        }
    } else if (NameEquals(pane + kPaneName, name, l.nameSize)) {
        return pane;
    }
    if (recursive == 0) {
        return 0;
    }
    const uint32_t end = pane + kPaneChildNode;
    for (uint32_t node = Memory::Read32(end); node != end; node = Memory::Read32(node)) {
        const uint32_t child = node - kPaneLink;
        const uint32_t fn = Memory::Read32(Memory::Read32(child) + l.slot);
        uint32_t found;
        if (fn == l.base && depth < kMaxDepth) {
            found = Find(ctx, l, child, name, namePtr, recursive, depth + 1);
        } else {
            ctx.gpr[3] = child;
            ctx.gpr[4] = namePtr;
            ctx.gpr[5] = recursive;
            InvokeIndirectCpu(fn, &ctx);
            found = ctx.gpr[3];
        }
        if (found != 0) {
            return found;
        }
    }
    return 0;
}

void Wrap(Lookup& l, CpuContext* ctx) {
    if (l.mode == Mode::Translated || s_validating || !RhfNative::PortsEnabled()) {
        l.translated(ctx);
        return;
    }
    const uint32_t pane = ctx->gpr[3], namePtr = ctx->gpr[4], recursive = ctx->gpr[5];
    const uint32_t sp = ctx->gpr[1];
    char name[kMatNameSize + 1] = {};
    for (uint32_t i = 0; i < l.nameSize; ++i) {
        name[i] = static_cast<char>(Memory::Read8(namePtr + i));
        if (name[i] == '\0') {
            break;
        }
    }

    if (!RhfNative::ValidationEnabled() || (l.mode == Mode::Native && ++l.calls % kSpotCheckEvery != 0)) {
        const uint32_t found = Find(*ctx, l, pane, name, namePtr, recursive, 0);
        ctx->gpr[1] = sp;
        ctx->gpr[3] = found;
        return;
    }

    s_validating = true;
    const CpuContext entry = *ctx;
    const uint32_t native = Find(*ctx, l, pane, name, namePtr, recursive, 0);
    *ctx = entry;
    l.translated(ctx);
    s_validating = false;
    if (ctx->gpr[3] != native) {
        l.mode = Mode::Translated;
        RT_LOG(RT_TAG_RUNTIME) << "native " << l.label << " mismatch for \"" << name << "\" after " << l.checked
                               << " checks; keeping the translation" << std::endl;
        return;
    }
    if (++l.checked == kCheckedCalls) {
        l.mode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native " << l.label << ": " << kCheckedCalls
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

} // namespace

extern "C" void __wrap_func_8019BB30(CpuContext* ctx) { Wrap(s_pane, ctx); }

extern "C" void __wrap_func_8019BBE0(CpuContext* ctx) { Wrap(s_material, ctx); }

#endif
