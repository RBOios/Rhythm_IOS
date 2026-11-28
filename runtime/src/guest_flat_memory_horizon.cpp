// Horizon (Nintendo Switch homebrew) flat guest memory.
//
// Horizon has no mmap of shared backing stores, so the cached/uncached/physical mirrors cannot alias
// in the flat view. Guest accesses therefore always take the checked Memory::* path
// (RequiresCheckedAccess() is constexpr true), whose page table hands out the HostPointer() aliases below.
// The only flat accesses left are the translator's check-free FlatWriteRam* stores (r1-relative
// stack slots), which always use cached addresses: MEM1 (+ Kamek overlay) and MEM2 are mapped at
// gFlatGuestBase + 0x80000000 / + 0x90000000 so those stores land in the same memory.
#include "guest_flat_memory.h"

#include <switch.h>

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <stdexcept>
#include <string>
#include <vector>

namespace GuestFlat {
uint8_t* gFlatGuestBase = nullptr;
namespace {

constexpr uint32_t kFlatWindowStart = 0x80000000u;   // first cached address the flat view must cover
constexpr uint64_t kFlatWindowSize = 0x18000000ull;  // up to the end of 128 MiB MEM2 (0x98000000)
constexpr size_t kPage = 0x1000;

struct Store {
    Backing kind;
    uint32_t owned;  // base address for Backing::Owned stores, 0 otherwise
    uint64_t size;
    uint8_t* host = nullptr;
};

struct Mapping {
    uint32_t base;
    uint64_t size;
    uint8_t* host;
};

std::mutex g_mutex;
std::vector<Store> g_stores;
std::vector<Mapping> g_mappings;
std::vector<RegionRequest> g_layout;
bool g_active = false;

uint64_t RoundUp(uint64_t value, uint64_t alignment) {
    return (value + alignment - 1) & ~(alignment - 1);
}

uint64_t Offset(const RegionRequest& r) {
    if (r.backing == Backing::Mem1) return r.base & 0x1fffffffu;
    if (r.backing == Backing::Mem2) return (r.base & 0x1fffffffu) - 0x10000000u;
    return 0;
}

bool Same(const std::vector<RegionRequest>& a, const std::vector<RegionRequest>& b) {
    return a.size() == b.size() && std::equal(a.begin(), a.end(), b.begin(), [](const auto& x, const auto& y) {
               return x.base == y.base && x.size == y.size && x.backing == y.backing;
           });
}

// Page-aligned heap block that is never freed (it may be moved into the flat window by svcMapMemory,
// which leaves the source pages locked).
uint8_t* AllocatePages(uint64_t size) {
    void* block = aligned_alloc(kPage, static_cast<size_t>(RoundUp(size, kPage)));
    if (block == nullptr) {
        throw std::runtime_error("unable to allocate " + std::to_string(size >> 20) + " MiB of guest memory");
    }
    std::memset(block, 0, static_cast<size_t>(RoundUp(size, kPage)));
    return static_cast<uint8_t*>(block);
}

// The cached store that must sit at a fixed offset of the flat window, or nullptr.
uint64_t WindowOffsetFor(const Store& s) {
    if (s.kind == Backing::Mem1) return 0;
    if (s.kind == Backing::Mem2) return 0x10000000u;
    if (s.owned >= kFlatWindowStart && s.owned - kFlatWindowStart + s.size <= kFlatWindowSize)
        return s.owned - kFlatWindowStart;
    return UINT64_MAX;
}

// Moves the window stores into one free slice of the stack region (svcMapMemory's destination
// region), so the gaps between them cost no memory. Returns false to fall back to one heap block.
bool MapIntoStackRegion() {
    virtmemLock();
    void* slice = virtmemFindStack(kFlatWindowSize, 0x10000);
    bool ok = slice != nullptr;
    std::vector<std::pair<uint8_t*, Store*>> mapped;
    for (auto& s : g_stores) {
        const uint64_t offset = WindowOffsetFor(s);
        if (!ok || offset == UINT64_MAX) continue;
        uint8_t* dst = static_cast<uint8_t*>(slice) + offset;
        const Result rc = svcMapMemory(dst, s.host, RoundUp(s.size, kPage));
        if (R_FAILED(rc)) {
            std::fprintf(stderr, "[GuestFlat] svcMapMemory failed 0x%x (size 0x%llx)\n", rc,
                         static_cast<unsigned long long>(s.size));
            ok = false;
            break;
        }
        mapped.emplace_back(s.host, &s);
        s.host = dst;
    }
    if (ok) {
        virtmemAddReservation(slice, kFlatWindowSize);
        gFlatGuestBase = static_cast<uint8_t*>(slice) - kFlatWindowStart;
    } else {
        for (auto& [source, store] : mapped) {
            svcUnmapMemory(store->host, source, RoundUp(store->size, kPage));
            store->host = source;
        }
    }
    virtmemUnlock();
    return ok;
}

// Fallback: one heap block spanning the whole window (wastes the MEM1..MEM2 gap).
void PlaceInSingleBlock() {
    uint8_t* window = AllocatePages(kFlatWindowSize);
    for (auto& s : g_stores) {
        const uint64_t offset = WindowOffsetFor(s);
        if (offset == UINT64_MAX) continue;
        std::memcpy(window + offset, s.host, static_cast<size_t>(s.size));
        std::free(s.host);
        s.host = window + offset;
    }
    gFlatGuestBase = window - kFlatWindowStart;
}

}  // namespace

bool IsActive() { return g_active; }

void Initialize(const std::vector<RegionRequest>& regions) {
    std::lock_guard lock(g_mutex);
    if (g_active) {
        if (!Same(g_layout, regions)) throw std::runtime_error("flat guest layout cannot be remapped");
        return;
    }
    for (const auto& r : regions) {
        if (!r.size) continue;
        const uint32_t owned = r.backing == Backing::Owned ? r.base : 0;
        auto it = std::find_if(g_stores.begin(), g_stores.end(),
                               [&](const Store& s) { return s.kind == r.backing && s.owned == owned; });
        const uint64_t need = Offset(r) + r.size;
        if (it == g_stores.end()) {
            g_stores.push_back({r.backing, owned, need});
        } else {
            it->size = std::max(it->size, need);
        }
    }
    for (auto& s : g_stores) s.host = AllocatePages(s.size);
    if (!MapIntoStackRegion()) {
        std::fprintf(stderr, "[GuestFlat] stack-region mapping failed, using one %llu MiB block\n",
                     static_cast<unsigned long long>(kFlatWindowSize >> 20));
        PlaceInSingleBlock();
    }
    for (const auto& r : regions) {
        if (!r.size) continue;
        const uint32_t owned = r.backing == Backing::Owned ? r.base : 0;
        const auto& s = *std::find_if(g_stores.begin(), g_stores.end(),
                                      [&](const Store& x) { return x.kind == r.backing && x.owned == owned; });
        g_mappings.push_back({r.base, r.size, s.host + Offset(r)});
    }
    g_layout = regions;
    g_active = true;
}

uint8_t* HostPointer(uint32_t a) {
    for (const auto& m : g_mappings)
        if (a >= m.base && uint64_t(a - m.base) < m.size) return m.host + (a - m.base);
    return nullptr;
}

// No page protections on Horizon: the checked path materializes deferred reads and applies the
// executable-write guard itself.
void ProtectDeferredRange(uint32_t, size_t) {}
void UnprotectDeferredRange(uint32_t, size_t) {}
void RegisterExecutableRange(uint32_t, uint32_t) {}
FaultCounters Counters() { return {}; }
void LogFaultSummary() noexcept {}
bool HandleAccessViolation(void*, bool) noexcept { return false; }

}  // namespace GuestFlat
