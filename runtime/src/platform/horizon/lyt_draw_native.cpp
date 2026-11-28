// nw4r::lyt::Pane::Draw (0x8019BFA0) natively: the walk over a layout's pane tree, every pane drawn
// through its DrawSelf, with Picture::DrawSelf (0x8019DF00), Window::DrawSelf (0x8019FCB0: DrawContent,
// DrawFrame, DrawFrame4) and Pane::LoadMtx (0x8019C520) native too. Other DrawSelf / Draw / LoadMtx
// overrides (TextBox, the game's own panes, DrawFrame8) run as before through the indirect call;
// Material::SetupGX and detail::DrawQuad go through their own ports' wrappers (lyt_setup_gx.cpp,
// lyt_draw_quad.cpp), so their modes and checks still apply.
//
// Validation: a ported DrawSelf runs natively with the FIFO tap swallowing its bytes and texture calls
// recorded, then translated for real with every port under it forced to its translation; FIFO bytes,
// __GXData and texture calls must match. The walk itself has no state of its own to compare.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <set>
#include <string>
#include <sstream>
#include <vector>

#include <aurora/draw_capture.h>

#include "abi_bridge.h"
#include "hle/gx/gx_internal.h"
#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/gx_native.h"
#include "platform/horizon/native_ports.h"
#include "runtime_config.h"
#include "runtime_log.h"

extern "C" void __real_func_8019BFA0(CpuContext* ctx); // Pane::Draw(const DrawInfo&)
extern "C" void func_8019DF00(CpuContext* ctx);        // Picture::DrawSelf(const DrawInfo&)
extern "C" void func_8019FCB0(CpuContext* ctx);        // Window::DrawSelf(const DrawInfo&)
extern "C" void func_8019C520(CpuContext* ctx);        // Pane::LoadMtx(const DrawInfo&)
extern "C" void func_800E6850(CpuContext* ctx);        // PSMTXConcat
extern "C" void __wrap_func_801A3BB0(CpuContext* ctx); // Material::SetupGX (lyt_setup_gx.cpp)
extern "C" void __wrap_func_801A7580(CpuContext* ctx); // detail::DrawQuad with alpha (lyt_draw_quad.cpp)
extern "C" void GX__ClearVtxDesc_8016dc34();
extern "C" void GX__SetVtxDesc_8016d3a4(uint32_t attr, uint32_t type);
extern "C" void GX__SetVtxAttrFmt_8016dc68(uint32_t fmt, uint32_t attr, uint32_t cnt, uint32_t type, uint32_t frac);
extern "C" void (*g_rhfGxTextureCallTap)(uint32_t kind, uint32_t objAddr, uint32_t id);
void RhfLytDrawQuadDry(const CpuContext& ctx, bool withAlpha); // lyt_draw_quad.cpp
uint32_t RhfLytQuadVertices(const CpuContext& ctx, bool withAlpha, uint8_t* out, uint32_t capacity);
extern "C" uint32_t aurora_gx_vtx_state_epoch(void);
extern "C" int g_gxFrameCount; // frames presented (gx_copy.cpp)

namespace {

constexpr uint32_t kSda2 = 0x80324E40u;
constexpr uint32_t kGxDataPtr = kSda2 - 0x6A0u;
constexpr uint32_t kGxDataBytes = 0x600;
constexpr uint32_t kPaneDraw = 0x8019BFA0u, kPictureDrawSelf = 0x8019DF00u, kPaneLoadMtx = 0x8019C520u;
constexpr uint32_t kMaterialSetupGx = 0x801A3BB0u;
// Pane: visible flags 0xBB, basePosition 0xBA, alpha 0xB9, size 0x4C, global matrix 0x84, child list
// head 0x14 (a child's link 4 bytes in). Picture: material 0x28, vertex colours 0xD8, texture
// coordinates count 0xE9 / array 0xEC. Vtable slots: Draw 0x14, DrawSelf 0x18, LoadMtx 0x70; a
// material's SetupGX 0x0C.
constexpr uint32_t kFrame = 0x20; // the translations' frames for Draw and Picture::DrawSelf

uint32_t R32(uint32_t a) { return Memory::Read32(a); }
uint32_t R8(uint32_t a) { return Memory::Read8(a); }
double Lfs(uint32_t a) {
    const uint32_t bits = Memory::Read32(a);
    float f;
    std::memcpy(&f, &bits, 4);
    return f;
}
uint32_t SingleBits(double v) {
    const float f = static_cast<float>(v);
    uint32_t bits;
    std::memcpy(&bits, &f, 4);
    return bits;
}

double Fadds(double a, double b) { return static_cast<double>(PpcForceSingleValueInline(a + b)); }
double Fsubs(double a, double b) { return static_cast<double>(PpcForceSingleValueInline(a - b)); }
double Fdivs(double a, double b) { return static_cast<double>(PpcForceSingleValueInline(a / b)); }
// The translation's int -> float: (2^52 + x) - 2^52 unsigned, (2^52 + (x ^ 2^31)) - (2^52 + 2^31) signed.
double UnsignedToSingle(uint32_t x) { return Fsubs(4503599627370496.0 + static_cast<double>(x), 4503599627370496.0); }
double SignedToSingle(int32_t x) { return Fsubs(4503601774854144.0 + static_cast<double>(x), 4503601774854144.0); }

void CallAt(CpuContext& ctx, uint32_t target, uint32_t sp, uint32_t r3, uint32_t r4) {
    ctx.gpr[1] = sp;
    ctx.gpr[3] = r3;
    ctx.gpr[4] = r4;
    InvokeIndirectCpu(target, &ctx);
}

// detail::IsModulateVertexColor(ut::Color* colors, u8 alpha)
bool IsModulateVertexColor(uint32_t colors, uint32_t alpha) {
    if (alpha != 0xFF) {
        return true;
    }
    if (colors == 0) {
        return false;
    }
    for (uint32_t i = 0; i < 4; ++i) {
        if (R32(colors + 4 * i) != 0xFFFFFFFFu) {
            return true;
        }
    }
    return false;
}

// The format SetVertexFormat last set and the vertex state right after it. While neither aurora's
// vertex state (its epoch moves on any VCD/VAT change) nor the HLE descriptors changed since, the same
// format is still in place; setting it again would only mark the vertex state changed (GXClearVtxDesc
// always does) and make the next draw derive its layout anew.
struct VertexFormatCache {
    bool valid = false;
    uint32_t modulate = 0, texCoordNum = 0, epoch = 0;
    GXAttrType desc[26]{};
    VtxAttrFmt attrFmt[26]{};
} s_vertexFormat;

bool VertexFormatInPlace(uint32_t modulate, uint32_t texCoordNum) {
    const VertexFormatCache& c = s_vertexFormat;
    return c.valid && c.modulate == modulate && c.texCoordNum == texCoordNum && !IsDisplayListActive() &&
           c.epoch == aurora_gx_vtx_state_epoch() && std::memcmp(c.desc, g_hleGxState.vtxDesc, sizeof(c.desc)) == 0 &&
           std::memcmp(c.attrFmt, g_hleGxState.vtxAttrFmt[0], sizeof(c.attrFmt)) == 0;
}

// detail::SetVertexFormat(bool modulate, u8 texCoordNum): position, colour, the texture coordinates.
void SetVertexFormat(uint32_t modulate, uint32_t texCoordNum) {
    if (VertexFormatInPlace(modulate, texCoordNum)) {
        return;
    }
    GX__ClearVtxDesc_8016dc34();
    GX__SetVtxDesc_8016d3a4(9, 1);
    if (modulate) {
        GX__SetVtxDesc_8016d3a4(0xB, 1);
    }
    for (int32_t i = 0; i < static_cast<int32_t>(texCoordNum); ++i) {
        GX__SetVtxDesc_8016d3a4(0xD + i, 1);
    }
    GX__SetVtxAttrFmt_8016dc68(0, 9, 0, 4, 0);
    if (modulate) {
        GX__SetVtxAttrFmt_8016dc68(0, 0xB, 1, 5, 0);
    }
    for (int32_t i = 0; i < static_cast<int32_t>(texCoordNum); ++i) {
        GX__SetVtxAttrFmt_8016dc68(0, 0xD + i, 1, 4, 0);
    }
    VertexFormatCache& c = s_vertexFormat;
    c.valid = !IsDisplayListActive();
    c.modulate = modulate;
    c.texCoordNum = texCoordNum;
    c.epoch = aurora_gx_vtx_state_epoch();
    std::memcpy(c.desc, g_hleGxState.vtxDesc, sizeof(c.desc));
    std::memcpy(c.attrFmt, g_hleGxState.vtxAttrFmt[0], sizeof(c.attrFmt));
}

// Pane::GetVtxPos: the quad's top-left from the base position (horizontal = base % 3, vertical = base / 3).
void GetVtxPos(uint32_t pane, uint32_t& x, uint32_t& y) {
    const int32_t base = static_cast<int8_t>(0) + static_cast<int32_t>(R8(pane + 0xBA));
    const double zero = Lfs(kSda2 + 0x158), half = Lfs(kSda2 + 0x160);
    switch (base % 3) {
    case 1: x = SingleBits(PpcFmulsInline(-Lfs(pane + 0x4C), half)); break;
    case 2: x = SingleBits(-Lfs(pane + 0x4C)); break;
    default: x = SingleBits(zero); break;
    }
    switch (base / 3) {
    case 1: y = SingleBits(PpcFmulsInline(Lfs(pane + 0x50), half)); break;
    case 2: y = SingleBits(Lfs(pane + 0x50)); break;
    default: y = SingleBits(zero); break;
    }
}

// Pane::LoadMtx: the pane's global matrix (times the view matrix when the draw info asks for it) into
// position matrix 0.
void LoadMtx(CpuContext& ctx, uint32_t pane, uint32_t drawInfo, uint32_t sp, float* hostMtx = nullptr) {
    uint32_t src = pane + 0x84;
    if ((R8(drawInfo + 0x50) >> 7) & 1) {
        const uint32_t frame = sp - 0x40;
        ctx.gpr[1] = frame;
        ctx.gpr[3] = drawInfo + 4;
        ctx.gpr[4] = pane + 0x84;
        ctx.gpr[5] = frame + 8;
        func_800E6850(&ctx);
        src = frame + 8;
    }
    RhfGx::LoadPosMtxImm(src, 0);
    RhfGx::SetCurrentMtx(0);
    if (hostMtx != nullptr) {
        for (uint32_t i = 0; i < 12; ++i) {
            const uint32_t bits = R32(src + 4 * i);
            std::memcpy(&hostMtx[i], &bits, 4);
        }
    }
}

#if !defined(__SWITCH__)
// RHF_LYT_STATE_STATS=1 (Linux test build, measurement): how much of each layout draw's material state
// (Material::SetupGX's FIFO bytes and texture objects) repeats from the previous frame's draw at the same
// position, and whether the changed ones differ only in colour registers.
namespace state_stats {
const bool g_enabled = std::getenv("RHF_LYT_STATE_STATS") != nullptr;
std::vector<uint8_t>* g_capture = nullptr;
bool CaptureTap(const uint8_t* bytes, uint32_t size) {
    g_capture->insert(g_capture->end(), bytes, bytes + size);
    return false;
}
void CaptureTexture(uint32_t kind, uint32_t objAddr, uint32_t id) {
    const uint32_t size = kind == 2 ? 12u : 32u;
    const uint8_t* p = static_cast<const uint8_t*>(Memory::GetPointer(objAddr, size));
    g_capture->push_back(0xEE);
    g_capture->push_back(static_cast<uint8_t>(kind));
    g_capture->push_back(static_cast<uint8_t>(id));
    g_capture->insert(g_capture->end(), p, p + size);
}
// Register writes of a capture: key (kind << 16 | register) -> value (texture objects hashed).
std::vector<std::pair<uint32_t, uint64_t>> Parse(const std::vector<uint8_t>& b) {
    std::vector<std::pair<uint32_t, uint64_t>> out;
    size_t i = 0;
    const auto be32 = [&](size_t at) {
        return (uint32_t(b[at]) << 24) | (uint32_t(b[at + 1]) << 16) | (uint32_t(b[at + 2]) << 8) | b[at + 3];
    };
    while (i < b.size()) {
        const uint8_t cmd = b[i];
        if (cmd == 0x61 && i + 5 <= b.size()) {
            out.push_back({0x610000u | b[i + 1], be32(i + 1) & 0xFFFFFFu});
            i += 5;
        } else if ((cmd & 0xF8) == 0x08 && i + 6 <= b.size()) {
            out.push_back({0x080000u | b[i + 1], be32(i + 2)});
            i += 6;
        } else if ((cmd & 0xF8) == 0x10 && i + 5 <= b.size()) {
            const uint32_t count = ((uint32_t(b[i + 1]) << 8) | b[i + 2]) + 1, addr = (uint32_t(b[i + 3]) << 8) | b[i + 4];
            for (uint32_t k = 0; k < count && i + 5 + 4 * k + 4 <= b.size(); ++k) {
                out.push_back({0x100000u | (addr + k), be32(i + 5 + 4 * k)});
            }
            i += 5 + 4 * count;
        } else if (cmd == 0xEE && i + 3 <= b.size()) {
            const uint32_t size = b[i + 1] == 2 ? 12u : 32u;
            uint64_t h = 1469598103934665603ull;
            for (uint32_t k = 0; k < size && i + 3 + k < b.size(); ++k) {
                h = (h ^ b[i + 3 + k]) * 1099511628211ull;
            }
            out.push_back({0xEE0000u | b[i + 2], h});
            i += 3 + size;
        } else {
            ++i;
        }
    }
    return out;
}
bool IsColour(uint32_t key) {
    const uint32_t kind = key >> 16, reg = key & 0xFFFF;
    return (kind == 0x61 && reg >= 0xE0 && reg <= 0xE7) || (kind == 0x10 && reg >= 0x100A && reg <= 0x100F);
}
std::vector<std::vector<uint8_t>> g_prev, g_cur;
int g_frame = -1;
uint64_t g_frames = 0, g_draws = 0, g_same = 0, g_colourOnly = 0, g_other = 0, g_bytes = 0, g_distinct = 0;
std::map<uint32_t, uint64_t> g_changedKeys;
void EndFrame() {
    std::set<std::vector<uint8_t>> distinct(g_cur.begin(), g_cur.end());
    g_distinct += distinct.size();
    for (size_t i = 0; i < g_cur.size(); ++i) {
        ++g_draws;
        g_bytes += g_cur[i].size();
        if (i < g_prev.size() && g_prev[i] == g_cur[i]) {
            ++g_same;
            continue;
        }
        if (i >= g_prev.size()) {
            ++g_other;
            continue;
        }
        const auto a = Parse(g_prev[i]), b = Parse(g_cur[i]);
        bool colourOnly = a.size() == b.size();
        for (size_t k = 0; colourOnly && k < a.size(); ++k) {
            if (a[k].first != b[k].first) {
                colourOnly = false;
            } else if (a[k].second != b[k].second) {
                ++g_changedKeys[a[k].first];
                colourOnly = IsColour(a[k].first);
            }
        }
        ++(colourOnly ? g_colourOnly : g_other);
    }
    if (++g_frames % 200 == 0 && g_draws != 0) {
        std::ostringstream keys;
        for (const auto& [key, n] : g_changedKeys) {
            keys << " " << std::hex << key << std::dec << ":" << n;
        }
        RT_LOG(RT_TAG_RUNTIME) << "lyt state stats: " << g_draws / g_frames << " draws/frame, " << g_distinct / g_frames
                               << " distinct states/frame, " << g_bytes / g_draws << " bytes/draw, same as last frame "
                               << 100 * g_same / g_draws << "%, colour-only change " << 100 * g_colourOnly / g_draws
                               << "%, other change " << 100 * g_other / g_draws << "%; changed keys" << keys.str()
                               << std::endl;
        g_frames = g_draws = g_same = g_colourOnly = g_other = g_bytes = g_distinct = 0;
        g_changedKeys.clear();
    }
    g_prev.swap(g_cur);
    g_cur.clear();
}
} // namespace state_stats
#endif

// Material::SetupGX through the material's vtable (the port's wrapper or an override); r3..r5 set.
void SetupGxOf(CpuContext& ctx, uint32_t mat) {
    const uint32_t setup = R32(R32(mat) + 0x0C);
#if !defined(__SWITCH__)
    if (state_stats::g_enabled && g_hleFifoTap == nullptr) {
        if (g_gxFrameCount != state_stats::g_frame) {
            if (state_stats::g_frame >= 0) {
                state_stats::EndFrame();
            }
            state_stats::g_frame = g_gxFrameCount;
        }
        state_stats::g_cur.emplace_back();
        state_stats::g_capture = &state_stats::g_cur.back();
        g_hleFifoTap = state_stats::CaptureTap;
        g_rhfGxTextureCallTap = state_stats::CaptureTexture;
        if (setup == kMaterialSetupGx) {
            __wrap_func_801A3BB0(&ctx);
        } else {
            InvokeIndirectCpu(setup, &ctx);
        }
        g_hleFifoTap = nullptr;
        g_rhfGxTextureCallTap = nullptr;
        return;
    }
#endif
    if (setup == kMaterialSetupGx) {
        __wrap_func_801A3BB0(&ctx);
    } else {
        InvokeIndirectCpu(setup, &ctx);
    }
}

// The last quad of a walk, when it was replayed: its material's GX state is set again (without drawing) when
// the walk ends, so that what draws after the layout finds the GX state the long way would have left.
struct ReplayedLast {
    bool active = false;
    bool picture = false; // its matrix is the pane's, not loaded by the replay
    uint32_t mat = 0, modulateIn = 0, alpha = 0, texNum = 0, pane = 0, drawInfo = 0;
} s_replayedLast;

void NoteLongWay() { s_replayedLast.active = false; }
void NoteReplay(uint32_t mat, uint32_t modulateIn, uint32_t alpha, uint32_t texNum, uint32_t pane, uint32_t drawInfo,
                bool picture) {
    s_replayedLast = {true, picture, mat, modulateIn, alpha, texNum, pane, drawInfo};
}

// Picture::DrawSelf(drawInfo). `dry`: a validation's run, the quad recorded through the tap only.
// `capture`: armed for the quad (a draw cache miss), with SetupGX's modulate result in `modulateOut`.
void PictureDrawSelf(CpuContext& ctx, uint32_t pic, uint32_t drawInfo, uint32_t sp, bool dry = false,
                     AuroraDrawCapture* capture = nullptr, uint32_t* modulateOut = nullptr) {
    const uint32_t mat = R32(pic + 0x28);
    if (mat == 0) {
        return;
    }
    const uint32_t frame = sp - kFrame;
    const uint32_t loadMtx = R32(R32(pic) + 0x70);
    if (loadMtx == kPaneLoadMtx) {
        LoadMtx(ctx, pic, drawInfo, frame);
    } else {
        CallAt(ctx, loadMtx, frame, pic, drawInfo);
    }
    const uint32_t alpha = R8(pic + 0xB9);
    ctx.gpr[1] = frame;
    ctx.gpr[3] = mat;
    ctx.gpr[4] = IsModulateVertexColor(pic + 0xD8, alpha) ? 1u : 0u;
    ctx.gpr[5] = alpha;
    SetupGxOf(ctx, mat);
    const uint32_t modulate = ctx.gpr[3];
    if (modulateOut != nullptr) {
        *modulateOut = modulate;
    }
    const uint32_t texCoordNum = R8(pic + 0xE9);
    SetVertexFormat(modulate, texCoordNum);
    uint32_t x, y;
    GetVtxPos(pic, x, y);
    Memory::Write32(frame + 8, x);
    Memory::Write32(frame + 0xC, y);
    ctx.gpr[1] = frame;
    ctx.gpr[3] = frame + 8;
    ctx.gpr[4] = pic + 0x4C;
    ctx.gpr[5] = texCoordNum;
    ctx.gpr[6] = R32(pic + 0xEC);
    ctx.gpr[7] = modulate != 0 ? pic + 0xD8 : 0u;
    ctx.gpr[8] = R8(pic + 0xB9);
    if (dry) {
        RhfLytDrawQuadDry(ctx, true);
    } else {
        NoteLongWay();
        if (capture != nullptr) {
            aurora_draw_capture_arm(capture);
        }
        __wrap_func_801A7580(&ctx);
        if (capture != nullptr) {
            aurora_draw_capture_disarm();
        }
    }
}

// --- GPU direct: layout quads replayed from aurora draw captures --------------------------------------
//
// A Picture's quad is fixed by its material's inputs to SetupGX (the material itself, the pane alpha,
// whether vertex colours modulate), its vertex format, its matrix and its vertices. Keyed by the first
// ones, the quad is drawn the long way once with aurora capturing the draw (pipeline, textures, uniforms;
// draw_capture.h), and later frames replay that capture with only the matrix and vertices new: no
// SetupGX, no GX FIFO, no aurora state decode, no per-draw pipeline, texture or bind group resolution
// (90% of the game-select menu's layout draws repeat their previous frame's material exactly). A hit
// leaves the guest's __GXData and aurora's GX state alone; every quad drawn the long way afterwards sets
// its whole material state anyway (SetupGX writes full registers, LoadMtx its matrix).
//
// Validation: the first hits, and one in SpotCheckEvery after (often where native validation is on, rarely
// elsewhere), draw the long way with a second capture armed instead, and the replay that would have been
// recorded must match it in pipeline, texture bindings, uniform bytes and vertex bytes; a mismatch turns
// the cache off.

constexpr uint32_t Rotl(uint32_t v, uint32_t sh) {
    sh &= 31;
    return sh != 0 ? (v << sh) | (v >> (32 - sh)) : v;
}
constexpr uint32_t PpcMask(uint32_t mb, uint32_t me) {
    const uint32_t a = 0xFFFFFFFFu >> mb;
    const uint32_t b = 0xFFFFFFFFu << (31 - me);
    return mb <= me ? (a & b) : (a | b);
}
constexpr uint32_t Rlw(uint32_t rs, uint32_t sh, uint32_t mb, uint32_t me) { return Rotl(rs, sh) & PpcMask(mb, me); }

struct DrawCacheEntry {
    std::vector<uint8_t> key;
    uint64_t hash = 0;
    uint64_t used = 0; // for replacement: the cache clock at its last use
    AuroraDrawCapture* capture = nullptr;
    uint32_t modulate = 0;
    int lastFrame = 0;
    bool ready = false;
};

// Set associative, least recently used way replaced: a direct-mapped table of 1024 thrashed on ~17
// colliding pairs among the game-select menu's ~190 keys every frame.
template <typename Entry, size_t Sets, size_t Ways>
struct SetCache {
    std::array<Entry, Sets * Ways> entries;
    uint64_t clock = 0;

    // The entry holding `key`, or the way to record it in (not ready, its key the caller's to set).
    Entry& Find(uint64_t hash, const std::vector<uint8_t>& key) {
        Entry* const set = &entries[(hash & (Sets - 1)) * Ways];
        Entry* victim = set;
        for (size_t w = 0; w < Ways; ++w) {
            Entry& e = set[w];
            if (e.hash == hash && e.key == key) {
                e.used = ++clock;
                return e;
            }
            if (e.used < victim->used) {
                victim = &e;
            }
        }
        victim->used = ++clock;
        victim->ready = false;
        victim->hash = hash;
        victim->key.clear();
        return *victim;
    }
};
constexpr uint32_t kCacheCheckedHits = 2000;
constexpr uint32_t kCacheSpotCheckEvery = 3000, kCacheSpotCheckEveryUnvalidated = 30000;

// One spot check in this many hits: often where native validation is on (the PC test build), rarely
// elsewhere (a check is a long-way draw; on the Switch about one in ~150 game-select frames).
uint32_t SpotCheckEvery(uint32_t validated, uint32_t unvalidated) {
    static const bool validation = RhfNative::ValidationEnabled();
    return validation ? validated : unvalidated;
}
SetCache<DrawCacheEntry, 512, 4> s_drawCache;
enum class CacheMode { Validating, Replaying, Off };
CacheMode s_cacheMode = CacheMode::Validating;
uint32_t s_cacheChecked = 0;
struct CacheStats {
    uint64_t hits = 0, misses = 0, stale = 0, uncapturable = 0;
} s_cacheStats, s_textStats;

// Text boxes (see "GPU direct: text boxes" below): a whole DrawSelf's draws per entry.
constexpr uint32_t kTagProcessorBytes = 0x18; // CMyTagProcessor: vtable, ruby scale, saved colours
struct TextCacheEntry {
    std::vector<uint8_t> key;
    uint64_t hash = 0;
    uint64_t used = 0;
    AuroraDrawSequence* sequence = nullptr;
    uint8_t tagAfter[kTagProcessorBytes] = {}; // the tag processor as the long way left it
    uint32_t tagBytes = 0;
    int lastFrame = 0;
    bool ready = false;
};
SetCache<TextCacheEntry, 64, 4> s_textCache;
CacheMode s_textMode = CacheMode::Validating;
uint32_t s_textChecked = 0;
int s_cacheStatsFrame = -1, s_cacheSweepFrame = 0;

// SetupGX's inputs: the TEV and konstant colours and resource counts (mat+0x10..0x40), the resource
// block up to its last TEV stage (texture maps with their image and palette pointers, SRTs, coordinate
// generators, channel controls, material colour, swap tables, alpha compare, blend mode, indirect
// stages and SRTs, TEV stages; offsets as SetupGX computes them), and its arguments.
bool MaterialKey(uint32_t mat, uint32_t modulateIn, uint32_t alpha, uint32_t texCoordNum, std::vector<uint8_t>& key,
                 uint64_t& hash) {
    const uint32_t cap = R32(mat + 0x38), num = R32(mat + 0x3C), mem = R32(mat + 0x40);
    const uint32_t stageBase = (Rlw(cap, 14, 30, 31) + Rlw(cap, 8, 28, 31)) * 0x14 + (cap >> 28) * 0x1C +
                               Rlw(cap, 14, 26, 29) + Rlw(cap, 26, 29, 29) + Rlw(cap, 27, 29, 29) + Rlw(cap, 20, 29, 29) +
                               Rlw(cap, 28, 29, 29) + Rlw(cap, 29, 29, 29) + Rlw(cap, 19, 27, 29);
    const uint32_t size = stageBase + Rlw(num, 23, 27, 31) * 0x10;
    if (size > 2048 || (size != 0 && (mem == 0 || !Memory::Contains(mem, size)))) {
        return false;
    }
    key.resize(4 + 0x30 + size);
    key[0] = static_cast<uint8_t>(modulateIn);
    key[1] = static_cast<uint8_t>(alpha);
    key[2] = static_cast<uint8_t>(texCoordNum);
    key[3] = 0;
    std::memcpy(key.data() + 4, Memory::GetPointer(mat + 0x10, 0x30), 0x30);
    if (size != 0) {
        std::memcpy(key.data() + 4 + 0x30, Memory::GetPointer(mem, size), size);
    }
    uint64_t h = 0x9E3779B97F4A7C15ull ^ key.size();
    size_t i = 0;
    for (; i + 8 <= key.size(); i += 8) {
        uint64_t w;
        std::memcpy(&w, key.data() + i, 8);
        h = (h ^ w) * 0xFF51AFD7ED558CCDull;
        h ^= h >> 32;
    }
    for (; i < key.size(); ++i) {
        h = (h ^ key[i]) * 0x100000001B3ull;
    }
    hash = h;
    return true;
}

// The pane's position matrix as LoadMtx loads it (times the view matrix when the draw info asks for
// it), host floats in GXLoadPosMtxImm's order.
void PaneMatrix(CpuContext& ctx, uint32_t pane, uint32_t drawInfo, uint32_t sp, float (&mtx)[12]) {
    uint32_t src = pane + 0x84;
    if ((R8(drawInfo + 0x50) >> 7) & 1) {
        const uint32_t frame = sp - 0x40;
        ctx.gpr[1] = frame;
        ctx.gpr[3] = drawInfo + 4;
        ctx.gpr[4] = pane + 0x84;
        ctx.gpr[5] = frame + 8;
        func_800E6850(&ctx);
        src = frame + 8;
    }
    for (uint32_t i = 0; i < 12; ++i) {
        const uint32_t bits = R32(src + 4 * i);
        std::memcpy(&mtx[i], &bits, 4);
    }
}

void CacheBookkeeping() {
    if (g_gxFrameCount - s_cacheSweepFrame >= 128) {
        s_cacheSweepFrame = g_gxFrameCount;
        // Captures unused for 10 s give back their texture references.
        for (DrawCacheEntry& e : s_drawCache.entries) {
            if (e.capture != nullptr && g_gxFrameCount - e.lastFrame > 600) {
                aurora_draw_capture_destroy(e.capture);
                e = {};
            }
        }
        for (TextCacheEntry& e : s_textCache.entries) {
            if (e.sequence != nullptr && g_gxFrameCount - e.lastFrame > 600) {
                aurora_draw_sequence_destroy(e.sequence);
                e = {};
            }
        }
    }
    if (s_cacheStatsFrame < 0) {
        s_cacheStatsFrame = g_gxFrameCount;
    } else if (g_gxFrameCount - s_cacheStatsFrame >= 1200) {
        const CacheStats& s = s_cacheStats;
        const CacheStats& t = s_textStats;
        RT_LOG(RT_TAG_RUNTIME) << "lyt draw cache: " << s.hits << " replayed, " << s.misses << " captured, " << s.stale
                               << " stale, " << s.uncapturable << " not capturable; text boxes " << t.hits
                               << " replayed, " << t.misses << " captured, " << t.stale << " stale, " << t.uncapturable
                               << " not capturable over " << g_gxFrameCount - s_cacheStatsFrame << " frames"
                               << std::endl;
        s_cacheStats = {};
        s_textStats = {};
        s_cacheStatsFrame = g_gxFrameCount;
    }
}

bool CacheEnabled() {
    static const bool enabled = RuntimeConfigFile::SwitchLytDrawCache();
    return enabled && s_cacheMode != CacheMode::Off;
}

// The cache entry for a quad of material `mat` (SetupGX with `modulateIn`, `alpha`) in vertex format with
// `texCoordNum` coordinates, its key in `key`; null when the material cannot be keyed.
#if !defined(__SWITCH__)
// RHF_LYT_MISS_STATS=1 (Linux test build, measurement): which part of a material's key changed since its
// previous draw, for the draws whose key changed.
namespace miss_stats {
const bool g_enabled = std::getenv("RHF_LYT_MISS_STATS") != nullptr;
std::map<uint32_t, std::vector<uint8_t>> g_last;
std::map<std::string, uint64_t> g_counts;
uint64_t g_draws = 0, g_changed = 0;
int g_frame = -1;

void Note(uint32_t mat, const std::vector<uint8_t>& key) {
    ++g_draws;
    auto& last = g_last[mat];
    if (!last.empty() && last != key) {
        ++g_changed;
        std::set<std::string> parts;
        if (last.size() != key.size()) {
            parts.insert("size");
        } else {
            const uint32_t cap = R32(mat + 0x38);
            const uint32_t texMapEnd = (cap >> 28) * 0x1C;
            const uint32_t srtEnd = texMapEnd + Rlw(cap, 8, 28, 31) * 0x14;
            for (size_t i = 0; i < key.size(); ++i) {
                if (key[i] == last[i]) {
                    continue;
                }
                if (i == 0) parts.insert("modulate");
                else if (i == 1) parts.insert("alpha");
                else if (i < 4) parts.insert("texCoordNum");
                else if (i < 4 + 0x18) parts.insert("tevColor");
                else if (i < 4 + 0x28) parts.insert("konst");
                else if (i < 4 + 0x30) parts.insert("counts");
                else if (i - 0x34 < texMapEnd) parts.insert("texMap");
                else if (i - 0x34 < srtEnd) parts.insert("srt");
                else parts.insert("memOther");
            }
        }
        std::string name;
        for (const auto& p : parts) {
            name += (name.empty() ? "" : "+") + p;
        }
        ++g_counts[name];
    }
    last = key;
    if (g_frame < 0) {
        g_frame = g_gxFrameCount;
    } else if (g_gxFrameCount - g_frame >= 600) {
        std::ostringstream out;
        out << "lyt miss stats over " << g_gxFrameCount - g_frame << " frames: " << g_draws << " keyed draws, " << g_changed
            << " with a changed key:";
        for (const auto& [k, v] : g_counts) {
            out << " " << k << "=" << v;
        }
        RT_LOG(RT_TAG_RUNTIME) << out.str() << std::endl;
        g_counts.clear();
        g_draws = g_changed = 0;
        g_frame = g_gxFrameCount;
    }
}
} // namespace miss_stats
#endif

DrawCacheEntry* CacheEntryFor(uint32_t mat, uint32_t modulateIn, uint32_t alpha, uint32_t texCoordNum,
                              std::vector<uint8_t>& key) {
    uint64_t hash = 0;
    if (mat == 0 || R32(R32(mat) + 0x0C) != kMaterialSetupGx || texCoordNum > 8 ||
        !MaterialKey(mat, modulateIn, alpha, texCoordNum, key, hash)) {
        return nullptr;
    }
#if !defined(__SWITCH__)
    if (miss_stats::g_enabled) {
        miss_stats::Note(mat, key);
    }
#endif
    CacheBookkeeping();
    DrawCacheEntry& e = s_drawCache.Find(hash, key);
    if (e.capture == nullptr) {
        e.capture = aurora_draw_capture_create();
    }
    e.lastFrame = g_gxFrameCount;
    return &e;
}

// A hit: `quad` holds DrawQuad's arguments (r3..r8, the colours as the entry's SetupGX result asks). Replays
// the capture with `mtx`; under validation draws `longWay` with a second capture armed instead and compares.
// False when the replay could not be recorded (the entry is then stale; the caller draws the long way).
template <typename LongWay>
bool CacheHit(DrawCacheEntry& e, const CpuContext& quad, const float* mtx, LongWay&& longWay) {
    uint8_t vertices[4 * (2 + 1 + 2 * 8) * 4];
    const uint32_t bytes = RhfLytQuadVertices(quad, true, vertices, sizeof(vertices));
    if (bytes == 0) {
        e.ready = false;
        return false;
    }
    // The first hits are checked (the Switch build too: a few frames of long-way draws), then spot checks.
    static uint32_t hitsSinceCheck = 0;
    if (s_cacheMode == CacheMode::Validating ||
        ++hitsSinceCheck % SpotCheckEvery(kCacheSpotCheckEvery, kCacheSpotCheckEveryUnvalidated) == 0) {
        static AuroraDrawCapture* real = aurora_draw_capture_create();
        longWay(real, nullptr);
        char why[256] = {};
        if (!aurora_draw_capture_ready(real)) {
            return true; // nothing to compare against (merged or not capturable this time)
        }
        if (!aurora_draw_capture_equivalent(e.capture, real, mtx, vertices, bytes, why, sizeof(why))) {
            s_cacheMode = CacheMode::Off;
            RT_LOG(RT_TAG_RUNTIME) << "lyt draw cache: replay mismatch after " << s_cacheChecked << " checks (" << why
                                   << "); drawing the long way from now on" << std::endl;
            return true;
        }
        if (s_cacheMode == CacheMode::Validating && ++s_cacheChecked == kCacheCheckedHits) {
            s_cacheMode = CacheMode::Replaying;
            RT_LOG(RT_TAG_RUNTIME) << "lyt draw cache: " << kCacheCheckedHits
                                   << " replays matched the long way; replaying from now on" << std::endl;
        }
        return true;
    }
    EnsureAuroraFrameActive();
    if (aurora_draw_capture_replay(e.capture, mtx, vertices, bytes, 4)) {
        ++s_cacheStats.hits;
        return true;
    }
    e.ready = false;
    ++s_cacheStats.stale;
    return false;
}

// A miss: the long way with the entry's capture armed, then the entry keyed if aurora captured the draw.
template <typename LongWay>
void CacheMiss(DrawCacheEntry& e, const std::vector<uint8_t>& key, LongWay&& longWay) {
    uint32_t modulate = 0;
    longWay(e.capture, &modulate);
    if (aurora_draw_capture_ready(e.capture)) {
        e.key = key;
        e.modulate = modulate;
        e.ready = true;
        ++s_cacheStats.misses;
    } else {
        e.ready = false;
        ++s_cacheStats.uncapturable;
    }
}

// Picture::DrawSelf through the draw cache: true when drawn (replayed, or the long way while capturing).
bool PictureDrawCached(CpuContext& ctx, uint32_t pic, uint32_t drawInfo, uint32_t sp) {
    if (!CacheEnabled() || R32(R32(pic) + 0x70) != kPaneLoadMtx) {
        return false;
    }
    const uint32_t mat = R32(pic + 0x28);
    const uint32_t alpha = R8(pic + 0xB9);
    const uint32_t modulateIn = IsModulateVertexColor(pic + 0xD8, alpha) ? 1u : 0u;
    const uint32_t texCoordNum = R8(pic + 0xE9);
    static std::vector<uint8_t> key;
    DrawCacheEntry* e = CacheEntryFor(mat, modulateIn, alpha, texCoordNum, key);
    if (e == nullptr) {
        return false;
    }
    const auto longWay = [&](AuroraDrawCapture* capture, uint32_t* modulateOut) {
        PictureDrawSelf(ctx, pic, drawInfo, sp, false, capture, modulateOut);
    };
    if (e->ready && e->key == key) {
        const uint32_t frame = sp - kFrame;
        float mtx[12];
        PaneMatrix(ctx, pic, drawInfo, frame, mtx);
        uint32_t x, y;
        GetVtxPos(pic, x, y);
        Memory::Write32(frame + 8, x);
        Memory::Write32(frame + 0xC, y);
        CpuContext quad = ctx;
        quad.gpr[3] = frame + 8;
        quad.gpr[4] = pic + 0x4C;
        quad.gpr[5] = texCoordNum;
        quad.gpr[6] = R32(pic + 0xEC);
        quad.gpr[7] = e->modulate != 0 ? pic + 0xD8 : 0u;
        quad.gpr[8] = alpha;
        if (CacheHit(*e, quad, mtx, longWay)) {
            NoteReplay(mat, modulateIn, alpha, texCoordNum, pic, drawInfo, true);
            return true;
        }
    }
    CacheMiss(*e, key, longWay);
    return true;
}

// --- Window -------------------------------------------------------------------------------------

constexpr uint32_t kWindowDrawSelf = 0x8019FCB0u, kWindowDrawContent = 0x8019FFB0u, kWindowDrawFrame = 0x801A00C0u,
                   kWindowDrawFrame4 = 0x801A06D0u;
constexpr uint32_t kFlipTable = 0x80314608u; // per flip, 10 bytes: the 4 corners' (s, t), then the two axes
// Window: content inflation l/r/t/b 0xD8..0xE4, content vertex colours 0xE8, content texture coordinates
// count 0xF9 / array 0xFC, frames 0x100 (8 bytes each: flip, Material* at 4), frame count 0x104. Vtable:
// DrawContent 0x7C, DrawFrame 0x80, DrawFrame4 0x84, DrawFrame8 0x88.

// SetupGX of a material through its vtable (Material::SetupGX's port, or an override).
uint32_t SetupMaterial(CpuContext& ctx, uint32_t mat, uint32_t modulate, uint32_t alpha, uint32_t sp) {
    ctx.gpr[1] = sp;
    ctx.gpr[3] = mat;
    ctx.gpr[4] = modulate;
    ctx.gpr[5] = alpha;
    SetupGxOf(ctx, mat);
    return ctx.gpr[3];
}

void Quad(CpuContext& ctx, uint32_t sp, uint32_t pos, uint32_t size, uint32_t texNum, uint32_t texCoords,
          uint32_t colors, uint32_t alpha, bool dry) {
    ctx.gpr[1] = sp;
    ctx.gpr[3] = pos;
    ctx.gpr[4] = size;
    ctx.gpr[5] = texNum;
    ctx.gpr[6] = texCoords;
    ctx.gpr[7] = colors;
    ctx.gpr[8] = alpha;
    if (dry) {
        RhfLytDrawQuadDry(ctx, true);
    } else {
        NoteLongWay();
        __wrap_func_801A7580(&ctx);
    }
}

// Whether quads of material `mat` go through the draw cache (its SetupGX is Material::SetupGX's port).
bool CachedMaterial(uint32_t mat) {
    return CacheEnabled() && mat != 0 && R32(R32(mat) + 0x0C) == kMaterialSetupGx;
}

// A window quad (content or frame corner) through the draw cache, the window's matrix `mtx` loaded:
// SetupGX(`mat`, `modulateIn`, `alpha`), the vertex format (its result, `texNum`), DrawQuad(`pos`, `size`,
// `texNum`, `texCoords`, the result's modulation ? `colors` : none, `alpha`); replayed when the material
// was captured before. Drawn the long way, uncaptured, when the material cannot be keyed.
void CachedQuad(CpuContext& ctx, uint32_t mat, uint32_t modulateIn, uint32_t alpha, uint32_t texNum, const float* mtx,
                uint32_t sp, uint32_t pos, uint32_t size, uint32_t texCoords, uint32_t colors) {
    const auto longWay = [&](AuroraDrawCapture* capture, uint32_t* modulateOut) {
        const uint32_t result = SetupMaterial(ctx, mat, modulateIn, alpha, sp);
        if (modulateOut != nullptr) {
            *modulateOut = result;
        }
        SetVertexFormat(result, texNum);
        if (capture != nullptr) {
            aurora_draw_capture_arm(capture);
        }
        Quad(ctx, sp, pos, size, texNum, texCoords, result != 0 ? colors : 0u, alpha, false);
        if (capture != nullptr) {
            aurora_draw_capture_disarm();
        }
    };
    static std::vector<uint8_t> key;
    DrawCacheEntry* e = CacheEntryFor(mat, modulateIn, alpha, texNum, key);
    if (e == nullptr) {
        longWay(nullptr, nullptr);
        return;
    }
    if (e->ready && e->key == key) {
        CpuContext quad = ctx;
        quad.gpr[3] = pos;
        quad.gpr[4] = size;
        quad.gpr[5] = texNum;
        quad.gpr[6] = texCoords;
        quad.gpr[7] = e->modulate != 0 ? colors : 0u;
        quad.gpr[8] = alpha;
        if (CacheHit(*e, quad, mtx, longWay)) {
            NoteReplay(mat, modulateIn, alpha, texNum, 0, 0, false);
            return;
        }
    }
    CacheMiss(*e, key, longWay);
}

// detail::GetTextureSize(material, 0)
void TextureSize(uint32_t mat, double& w, double& h) {
    if ((R32(mat + 0x3C) >> 28) == 0) {
        w = h = Lfs(kSda2 + 0x1C0);
        return;
    }
    const uint32_t texMap = R32(mat + 0x40);
    w = UnsignedToSingle(Memory::Read16(texMap + 8));
    h = UnsignedToSingle(Memory::Read16(texMap + 0xA));
}

// One corner quad of a window frame at (x, y) of (w, h): texture coordinates that keep the frame texture
// at its own size, from flip `row`, anchored at the row's corner `a` (b: its neighbour along the row's
// first axis, c: along the second, d: opposite). Coordinates at `tc`, position at `pos`, size at `size`.
// `drawQuad` then draws it.
template <typename QuadAt>
void FrameCorner(uint32_t row, uint32_t a, uint32_t b, uint32_t c, uint32_t d, double x, double y, double w, double h,
                 double texW, double texH, uint32_t tc, uint32_t pos, uint32_t size, QuadAt&& drawQuad) {
    const uint32_t t8 = Memory::Read8(row + 8), t9 = Memory::Read8(row + 9);
    auto entry = [&](uint32_t corner, uint32_t axis) { return static_cast<uint32_t>(Memory::Read8(row + 2 * corner + axis)); };
    const double texSize[2] = {texW, texH};
    const uint32_t s8 = t8 & 1, s9 = t9 & 1; // 0 or 1 in the table; masked only to keep the host index in range
    const double base8 = UnsignedToSingle(entry(a, t8)), base9 = UnsignedToSingle(entry(a, t9));
    const double d8 = SignedToSingle(static_cast<int32_t>(entry(b, t8)) - static_cast<int32_t>(entry(a, t8)));
    const double d9 = SignedToSingle(static_cast<int32_t>(entry(c, t9)) - static_cast<int32_t>(entry(a, t9)));
    const double far8 = Fadds(base8, Fdivs(w, PpcFmulsInline(d8, texSize[s8])));
    const double far9 = Fadds(base9, Fdivs(h, PpcFmulsInline(d9, texSize[s9])));
    auto put = [&](uint32_t corner, uint32_t axis, double v) {
        Memory::Write32(tc + 8 * corner + 4 * axis, SingleBits(v));
    };
    put(c, t8, base8);
    put(a, t8, base8);
    put(b, t9, base9);
    put(a, t9, base9);
    put(b, t8, far8);
    put(d, t8, far8);
    put(c, t9, far9);
    put(d, t9, far9);
    Memory::Write32(pos, SingleBits(x));
    Memory::Write32(pos + 4, SingleBits(y));
    Memory::Write32(size, SingleBits(w));
    Memory::Write32(size + 4, SingleBits(h));
    drawQuad();
}

struct FrameGeometry {
    double bx, by, l, r, t, b, width, height;
    FrameGeometry(uint32_t win, uint32_t basePt, uint32_t frameSize)
    : bx(Lfs(basePt)), by(Lfs(basePt + 4)), l(Lfs(frameSize)), r(Lfs(frameSize + 4)), t(Lfs(frameSize + 8)),
      b(Lfs(frameSize + 0xC)), width(Lfs(win + 0x4C)), height(Lfs(win + 0x50)) {}
};

void PutWhite(uint32_t addr) {
    for (uint32_t i = 0; i < 4; ++i) {
        Memory::Write32(addr + 4 * i, 0xFFFFFFFFu);
    }
}

// Window::DrawFrame (one frame material, flipped for each corner). `mtx`: the window's matrix when its
// quads may go through the draw cache.
void DrawFrame(CpuContext& ctx, uint32_t win, uint32_t basePt, uint32_t frames, uint32_t frameSize, uint32_t alpha,
               uint32_t sp, bool dry, const float* mtx) {
    const uint32_t frame = sp - 0xD0;
    const uint32_t mat = R32(frames + 4);
    if ((R32(mat + 0x3C) >> 28) == 0) {
        return;
    }
    const uint32_t modulate = IsModulateVertexColor(0, alpha) ? 1u : 0u;
    const bool cached = mtx != nullptr && CachedMaterial(mat);
    uint32_t result = 0;
    if (!cached) {
        result = SetupMaterial(ctx, mat, modulate, alpha, frame);
        SetVertexFormat(result, 1);
    }
    double texW, texH;
    TextureSize(mat, texW, texH);
    PutWhite(frame + 0x58);
    const uint32_t colors = result != 0 ? frame + 0x58 : 0u;
    const FrameGeometry g(win, basePt, frameSize);
    const uint32_t tc = frame + 0x68, pos = frame + 0x48, size = frame + 0x40;
    const auto quad = [&] {
        if (cached) {
            CachedQuad(ctx, mat, modulate, alpha, 1, mtx, frame, pos, size, tc, frame + 0x58);
        } else {
            Quad(ctx, frame, pos, size, 1, tc, colors, alpha, dry);
        }
    };
    FrameCorner(kFlipTable, 0, 1, 2, 3, g.bx, g.by, Fsubs(g.width, g.r), g.t, texW, texH, tc, pos, size, quad);
    FrameCorner(kFlipTable + 10, 1, 0, 3, 2, Fsubs(Fadds(g.bx, g.width), g.r), g.by, g.r, Fsubs(g.height, g.b), texW,
                texH, tc, pos, size, quad);
    FrameCorner(kFlipTable + 40, 3, 2, 1, 0, Fadds(g.bx, g.l), Fadds(g.b, Fsubs(g.by, g.height)), Fsubs(g.width, g.l),
                g.b, texW, texH, tc, pos, size, quad);
    FrameCorner(kFlipTable + 20, 2, 3, 0, 1, g.bx, Fsubs(g.by, g.t), g.l, Fsubs(g.height, g.t), texW, texH, tc, pos,
                size, quad);
}

// Window::DrawFrame4 (a material and flip per corner)
void DrawFrame4(CpuContext& ctx, uint32_t win, uint32_t basePt, uint32_t frames, uint32_t frameSize, uint32_t alpha,
                uint32_t sp, bool dry, const float* mtx) {
    const uint32_t frame = sp - 0xE0;
    PutWhite(frame + 0x70);
    const uint32_t modulate = IsModulateVertexColor(0, alpha) ? 1u : 0u;
    const FrameGeometry g(win, basePt, frameSize);
    const uint32_t tc = frame + 0x80, pos = frame + 0x68, size = frame + 0x60;
    struct Corner {
        uint32_t entry, a, b, c, d;
        double x, y, w, h;
    };
    const Corner corners[4] = {
        {0x00, 0, 1, 2, 3, g.bx, g.by, Fsubs(g.width, g.r), g.t},
        {0x08, 1, 0, 3, 2, Fsubs(Fadds(g.bx, g.width), g.r), g.by, g.r, Fsubs(g.height, g.b)},
        {0x18, 3, 2, 1, 0, Fadds(g.bx, g.l), Fadds(g.b, Fsubs(g.by, g.height)), Fsubs(g.width, g.l), g.b},
        {0x10, 2, 3, 0, 1, g.bx, Fsubs(g.by, g.t), g.l, Fsubs(g.height, g.t)},
    };
    for (const Corner& corner : corners) {
        const uint32_t mat = R32(frames + corner.entry + 4);
        if ((R32(mat + 0x3C) >> 28) == 0) {
            continue;
        }
        const bool cached = mtx != nullptr && CachedMaterial(mat);
        const uint32_t result = cached ? 0u : SetupMaterial(ctx, mat, modulate, alpha, frame);
        double texW, texH;
        TextureSize(mat, texW, texH);
        const uint32_t row = kFlipTable + Memory::Read8(frames + corner.entry) * 10;
        // SetVertexFormat comes after the coordinates are computed, before the quad; it touches neither.
        if (!cached) {
            SetVertexFormat(result, 1);
        }
        FrameCorner(row, corner.a, corner.b, corner.c, corner.d, corner.x, corner.y, corner.w, corner.h, texW, texH, tc,
                    pos, size, [&] {
                        if (cached) {
                            CachedQuad(ctx, mat, modulate, alpha, 1, mtx, frame, pos, size, tc, frame + 0x70);
                        } else {
                            Quad(ctx, frame, pos, size, 1, tc, result != 0 ? frame + 0x70 : 0u, alpha, dry);
                        }
                    });
    }
}

// Window::DrawContent(basePt, frameSize, alpha)
void DrawContent(CpuContext& ctx, uint32_t win, uint32_t basePt, uint32_t frameSize, uint32_t alpha, uint32_t sp,
                 bool dry, const float* mtx) {
    const uint32_t frame = sp - 0x30;
    const uint32_t modulate = IsModulateVertexColor(win + 0xE8, alpha) ? 1u : 0u;
    const uint32_t mat = R32(win + 0x28);
    const bool cached = mtx != nullptr && CachedMaterial(mat);
    const uint32_t result = cached ? 0u : SetupMaterial(ctx, mat, modulate, alpha, frame);
    const uint32_t texNum = R8(win + 0xF9);
    if (!cached) {
        SetVertexFormat(result, texNum);
    }
    const FrameGeometry g(win, basePt, frameSize);
    const double infL = Lfs(win + 0xD8), infR = Lfs(win + 0xDC), infT = Lfs(win + 0xE0), infB = Lfs(win + 0xE4);
    const double sizeH = Fadds(infB, Fsubs(Fadds(infT, Fsubs(g.height, g.t)), g.b));
    const double sizeW = Fadds(infR, Fsubs(Fadds(infL, Fsubs(g.width, g.l)), g.r));
    const double posX = Fsubs(Fadds(g.bx, g.l), infL);
    const double posY = Fadds(infT, Fsubs(g.by, g.t));
    Memory::Write32(frame + 0x0C, SingleBits(sizeH));
    Memory::Write32(frame + 0x08, SingleBits(sizeW));
    Memory::Write32(frame + 0x10, SingleBits(posX));
    Memory::Write32(frame + 0x14, SingleBits(posY));
    if (cached) {
        CachedQuad(ctx, mat, modulate, alpha, texNum, mtx, frame, frame + 0x10, frame + 0x08, R32(win + 0xFC),
                   win + 0xE8);
    } else {
        Quad(ctx, frame, frame + 0x10, frame + 0x08, texNum, R32(win + 0xFC), result != 0 ? win + 0xE8 : 0u, alpha, dry);
    }
}

// Whether every virtual a window's DrawSelf would reach has a port here (LoadMtx, DrawContent, the
// frame drawer for its frame count): a validation's dry run must not reach translated quads.
bool WindowFullyNative(uint32_t win) {
    const uint32_t vt = R32(win);
    if (R32(vt + 0x70) != kPaneLoadMtx || R32(vt + 0x7C) != kWindowDrawContent) {
        return false;
    }
    switch (R8(win + 0x104)) {
    case 1: return R32(vt + 0x80) == kWindowDrawFrame;
    case 4: return R32(vt + 0x84) == kWindowDrawFrame4;
    case 8: return false;
    default: return true;
    }
}

// Window::DrawSelf(drawInfo)
void WindowDrawSelf(CpuContext& ctx, uint32_t win, uint32_t drawInfo, uint32_t sp, bool dry = false) {
    const uint32_t frame = sp - 0x60;
    const uint32_t vt = R32(win);
    const uint32_t loadMtx = R32(vt + 0x70);
    // The window's quads may go through the draw cache when its matrix is known here.
    float mtxStore[12];
    const float* mtx = nullptr;
    if (loadMtx == kPaneLoadMtx) {
        if (!dry && CacheEnabled()) {
            mtx = mtxStore;
        }
        LoadMtx(ctx, win, drawInfo, frame, mtxStore);
    } else {
        CallAt(ctx, loadMtx, frame, win, drawInfo);
    }
    const uint32_t count = R8(win + 0x104);
    const uint32_t frames = R32(win + 0x100);
    const uint32_t zero = 0;
    uint32_t fs[4] = {zero, zero, zero, zero}; // l, r, t, b as bits
    if (count == 1) {
        double w, h;
        TextureSize(R32(frames + 4), w, h);
        fs[0] = fs[1] = SingleBits(w);
        fs[2] = fs[3] = SingleBits(h);
    } else if (count == 4 || count == 8) {
        double w0, h0, w3, h3;
        TextureSize(R32(frames + 4), w0, h0);
        TextureSize(R32(frames + 0x1C), w3, h3);
        fs[0] = SingleBits(w0);
        fs[2] = SingleBits(h0);
        fs[1] = SingleBits(w3);
        fs[3] = SingleBits(h3);
    }
    const uint32_t frameSize = frame + 0x40, basePt = frame + 0x28;
    for (uint32_t i = 0; i < 4; ++i) {
        Memory::Write32(frameSize + 4 * i, fs[i]);
    }
    uint32_t x, y;
    GetVtxPos(win, x, y);
    Memory::Write32(basePt, x);
    Memory::Write32(basePt + 4, y);
    const uint32_t content = R32(vt + 0x7C);
    if (content == kWindowDrawContent) {
        DrawContent(ctx, win, basePt, frameSize, R8(win + 0xB9), frame, dry, mtx);
    } else {
        ctx.gpr[5] = frameSize;
        ctx.gpr[6] = R8(win + 0xB9);
        CallAt(ctx, content, frame, win, basePt);
    }
    // The count, vtable, frames and alpha read again after DrawContent, as the translation does.
    uint32_t slot = 0;
    switch (R8(win + 0x104)) {
    case 1: slot = 0x80; break;
    case 4: slot = 0x84; break;
    case 8: slot = 0x88; break;
    default: return;
    }
    const uint32_t drawFrame = R32(R32(win) + slot);
    const uint32_t frames2 = R32(win + 0x100), alpha = R8(win + 0xB9);
    if (drawFrame == kWindowDrawFrame) {
        DrawFrame(ctx, win, basePt, frames2, frameSize, alpha, frame, dry, mtx);
    } else if (drawFrame == kWindowDrawFrame4) {
        DrawFrame4(ctx, win, basePt, frames2, frameSize, alpha, frame, dry, mtx);
    } else {
        ctx.gpr[5] = frames2;
        ctx.gpr[6] = frameSize;
        ctx.gpr[7] = alpha;
        CallAt(ctx, drawFrame, frame, win, basePt);
    }
}

// --- GPU direct: text boxes replayed from aurora draw sequences --------------------------------------
//
// TextBox::DrawSelf (translated) lays its string out every frame (text rect, line widths, the tag
// processor, a quad per character) for draws that only move with the pane. Its output is fixed by the
// text box's fields (string, colours, font and size, spacing, alignment, tag processor), the pane's size,
// alpha and base position, the material's first two colours (CharWriter's colour mapping), the font's
// headers and the tag processor's state. Keyed by those, the text box is drawn the long way once with
// aurora recording its whole draw sequence (glyph draws merged as aurora merges them), and later frames
// replay the sequence with only the matrix new (TextBox::LoadMtx's: the pane's, y flipped). The long
// way's effects later code can see are reproduced: the tag processor's saved colours as the long way
// left them, and CharWriter's glyph-sheet cache reset as its SetupGX resets it. The GX state is left as
// the previous long-way draw set it, as for replayed quads; nothing restores a text box's GX state at
// the end of a walk (see ReplayedLast).
//
// Validation as for quads: the first hits, then spot checks (rarer where native validation is off); a
// mismatch in the draws or in the tag processor's state afterwards turns text replays off.

constexpr uint32_t kTextBoxDrawSelf = 0x8019E530u, kTextBoxLoadMtx = 0x8019F200u;
constexpr uint32_t kMyTagProcessorVtable = 0x802E6448u, kTagProcessorBaseVtable = 0x803159A8u;
constexpr uint32_t kResFontVtable = 0x80315C00u, kArchiveFontVtable = 0x80315CF4u;
constexpr uint32_t kGlyphSheetCache = 0x803D1A80u; // CharWriter's static {reload flag, image, filters}
constexpr uint32_t kTextCheckedHits = 300;
constexpr uint32_t kTextSpotCheckEvery = 1000, kTextSpotCheckEveryUnvalidated = 5000;

bool TextCacheEnabled() {
    static const bool enabled = RuntimeConfigFile::SwitchLytTextCache();
    return enabled && s_textMode != CacheMode::Off && CacheEnabled();
}

void AppendGuest(std::vector<uint8_t>& key, uint32_t addr, uint32_t size) {
    const uint8_t* p = static_cast<const uint8_t*>(Memory::GetPointer(addr, size));
    key.insert(key.end(), p, p + size);
}

uint64_t HashBytes(const std::vector<uint8_t>& key) {
    uint64_t h = 0x9E3779B97F4A7C15ull ^ key.size();
    size_t i = 0;
    for (; i + 8 <= key.size(); i += 8) {
        uint64_t w;
        std::memcpy(&w, key.data() + i, 8);
        h = (h ^ w) * 0xFF51AFD7ED558CCDull;
        h ^= h >> 32;
    }
    for (; i < key.size(); ++i) {
        h = (h ^ key[i]) * 0x100000001B3ull;
    }
    return h;
}

// TextBox fields: string 0xD8, colours 0xDC/0xE0, font 0xE4, font size 0xE8, line and character space
// 0xF0/0xF4, tag processor 0xF8, string length 0xFE, text position 0x100, flags 0x101. ResFont and
// ArchiveFont (its sheets expanded once, at construction): resource 0x10, FontInformation 0x14 (glyph
// sheets at +8), a glyph index cache 0x18 (left out), ArchiveFont's sheet index 0x1C. False when the text
// box is not one to cache.
bool TextKey(uint32_t tb, std::vector<uint8_t>& key, uint64_t& hash, uint32_t& tagProcessor, uint32_t& tagBytes) {
    const uint32_t text = R32(tb + 0xD8), font = R32(tb + 0xE4), mat = R32(tb + 0x28);
    const uint32_t length = Memory::Read16(tb + 0xFE);
    if (text == 0 || font == 0 || mat == 0 || length == 0 || length > 2048 || !Memory::Contains(text, length * 2)) {
        return false;
    }
    const uint32_t fontVtable = R32(font);
    if (fontVtable != kResFontVtable && fontVtable != kArchiveFontVtable) {
        return false;
    }
    tagProcessor = R32(tb + 0xF8);
    tagBytes = 0;
    if (tagProcessor != 0) {
        const uint32_t vt = R32(tagProcessor);
        if (vt == kMyTagProcessorVtable) {
            tagBytes = kTagProcessorBytes;
        } else if (vt == kTagProcessorBaseVtable) {
            tagBytes = 4;
        } else {
            return false;
        }
    }
    const uint32_t fontInfo = R32(font + 0x14);
    if (fontInfo == 0 || !Memory::Contains(fontInfo, 0x18)) {
        return false;
    }
    const uint32_t sheets = R32(fontInfo + 8);
    if (sheets == 0 || !Memory::Contains(sheets, 0x18)) {
        return false;
    }
    key.clear();
    AppendGuest(key, tb + 0x4C, 8);
    AppendGuest(key, tb + 0xB8, 4);
    AppendGuest(key, tb + 0xD8, 0x2A);
    AppendGuest(key, mat + 0x10, 0x10);
    AppendGuest(key, font, 0x18);
    if (fontVtable == kArchiveFontVtable) {
        AppendGuest(key, font + 0x1C, 4);
    }
    AppendGuest(key, fontInfo, 0x18);
    AppendGuest(key, sheets, 0x18);
    if (tagBytes != 0) {
        AppendGuest(key, tagProcessor, tagBytes);
    }
    AppendGuest(key, text, length * 2);
    hash = HashBytes(key);
    return true;
}

// TextBox::LoadMtx's matrix without loading it: the pane's (times the view matrix when the draw info asks
// for it) with its second column negated.
void TextMatrix(CpuContext& ctx, uint32_t tb, uint32_t drawInfo, uint32_t sp, float (&mtx)[12]) {
    PaneMatrix(ctx, tb, drawInfo, sp, mtx);
    mtx[1] = -mtx[1];
    mtx[5] = -mtx[5];
    mtx[9] = -mtx[9];
}

// TextBox::DrawSelf through the text cache: true when drawn (replayed, or the long way while recording).
bool TextBoxDrawCached(CpuContext& ctx, uint32_t tb, uint32_t drawInfo, uint32_t sp) {
    if (!TextCacheEnabled() || R32(R32(tb) + 0x70) != kTextBoxLoadMtx) {
        return false;
    }
    static std::vector<uint8_t> key;
    uint64_t hash = 0;
    uint32_t tagProcessor = 0, tagBytes = 0;
    if (!TextKey(tb, key, hash, tagProcessor, tagBytes)) {
        return false;
    }
    CacheBookkeeping();
    TextCacheEntry& e = s_textCache.Find(hash, key);
    if (e.sequence == nullptr) {
        e.sequence = aurora_draw_sequence_create();
    }
    e.lastFrame = g_gxFrameCount;
    const auto longWay = [&](AuroraDrawSequence* sequence) {
        aurora_draw_sequence_arm(sequence);
        CallAt(ctx, kTextBoxDrawSelf, sp, tb, drawInfo);
        aurora_draw_sequence_disarm();
        ctx.gpr[1] = sp;
    };
    NoteLongWay(); // a text box's GX state is not restored after a walk (see ReplayedLast)
    if (e.ready && e.key == key) {
        float mtx[12];
        TextMatrix(ctx, tb, drawInfo, sp - kFrame, mtx);
        static uint32_t hitsSinceCheck = 0;
        if (s_textMode == CacheMode::Validating ||
            ++hitsSinceCheck % SpotCheckEvery(kTextSpotCheckEvery, kTextSpotCheckEveryUnvalidated) == 0) {
            static AuroraDrawSequence* real = aurora_draw_sequence_create();
            longWay(real);
            if (!aurora_draw_sequence_ready(real)) {
                return true; // nothing to compare against this time
            }
            char why[256] = {};
            bool same = aurora_draw_sequence_equivalent(e.sequence, real, mtx, why, sizeof(why));
            if (same && tagBytes != 0 &&
                std::memcmp(Memory::GetPointer(tagProcessor, tagBytes), e.tagAfter, tagBytes) != 0) {
                same = false;
                std::snprintf(why, sizeof(why), "tag processor state after the text differs");
            }
            if (!same) {
                s_textMode = CacheMode::Off;
                RT_LOG(RT_TAG_RUNTIME) << "lyt text cache: replay mismatch after " << s_textChecked << " checks ("
                                       << why << "); drawing text boxes the long way from now on" << std::endl;
                return true;
            }
            if (s_textMode == CacheMode::Validating && ++s_textChecked == kTextCheckedHits) {
                s_textMode = CacheMode::Replaying;
                RT_LOG(RT_TAG_RUNTIME) << "lyt text cache: " << kTextCheckedHits
                                       << " replays matched the long way; replaying from now on" << std::endl;
            }
            return true;
        }
        EnsureAuroraFrameActive();
        if (aurora_draw_sequence_replay(e.sequence, mtx)) {
            if (tagBytes != 0) {
                std::memcpy(Memory::GetPointer(tagProcessor, tagBytes), e.tagAfter, tagBytes);
            }
            Memory::Write32(kGlyphSheetCache, 0xFF);
            Memory::Write32(kGlyphSheetCache + 4, 0);
            ++s_textStats.hits;
            return true;
        }
        e.ready = false;
        ++s_textStats.stale;
    }
    longWay(e.sequence);
    if (aurora_draw_sequence_ready(e.sequence)) {
        e.key = key;
        e.tagBytes = tagBytes;
        if (tagBytes != 0) {
            std::memcpy(e.tagAfter, Memory::GetPointer(tagProcessor, tagBytes), tagBytes);
        }
        e.ready = true;
        ++s_textStats.misses;
    } else {
        e.ready = false;
        ++s_textStats.uncapturable;
    }
    return true;
}

// --- validation of the DrawSelf ports -----------------------------------------------------------

constexpr uint32_t kCheckedCalls = 2000;
constexpr uint32_t kSpotCheckEvery = 3000;
enum class Mode { Validating, Native, Translated };
struct Port {
    const char* name;
    Mode mode = Mode::Validating;
    uint32_t checked = 0, calls = 0;
};
Port s_picture{"Picture::DrawSelf"}, s_window{"Window::DrawSelf"};

struct TextureCall {
    uint32_t kind, id;
    uint8_t obj[32];
    bool operator==(const TextureCall& o) const { return kind == o.kind && id == o.id && std::memcmp(obj, o.obj, 32) == 0; }
};
std::vector<TextureCall>* s_textureLog = nullptr;
void LogTextureCall(uint32_t kind, uint32_t objAddr, uint32_t id) {
    TextureCall call{kind, id, {}};
    const uint32_t bytes = kind == 2 ? 12u : 32u;
    std::memcpy(call.obj, Memory::GetPointer(objAddr, bytes), bytes);
    s_textureLog->push_back(call);
}
std::vector<uint8_t> s_recorded, s_dry;
bool RecordTap(const uint8_t* bytes, uint32_t size) {
    s_recorded.insert(s_recorded.end(), bytes, bytes + size);
    return false;
}
bool DryTap(const uint8_t* bytes, uint32_t size) {
    s_dry.insert(s_dry.end(), bytes, bytes + size);
    return true;
}

// The port's run `dry` (from the context at the DrawSelf call) with the FIFO tap swallowing its bytes,
// then the translation `real` for real with every port under it forced to its translation.
template <typename Dry>
void Validate(CpuContext& ctx, Port& port, uint32_t pane, uint32_t drawInfo, Dry&& dry, void (*real)(CpuContext*)) {
    uint8_t* gx = static_cast<uint8_t*>(Memory::GetPointer(Memory::Read32(kGxDataPtr), kGxDataBytes));
    const std::vector<uint8_t> before(gx, gx + kGxDataBytes);
    const uint32_t sp = ctx.gpr[1];
    std::vector<TextureCall> nativeCalls, translatedCalls;

    s_dry.clear();
    s_textureLog = &nativeCalls;
    g_rhfGxTextureCallTap = LogTextureCall;
    g_hleFifoTap = DryTap;
    CpuContext nativeCtx = ctx;
    bool ran = true;
    try {
        dry(nativeCtx);
    } catch (const Memory::AccessViolation&) {
        ran = false;
    }
    g_hleFifoTap = nullptr;
    const std::vector<uint8_t> native(gx, gx + kGxDataBytes);
    std::memcpy(gx, before.data(), kGxDataBytes);

    s_recorded.clear();
    s_textureLog = &translatedCalls;
    g_hleFifoTap = RecordTap;
    ++RhfGx::g_forceTranslated;
    ctx.gpr[3] = pane;
    ctx.gpr[4] = drawInfo;
    real(&ctx);
    --RhfGx::g_forceTranslated;
    g_hleFifoTap = nullptr;
    g_rhfGxTextureCallTap = nullptr;
    s_textureLog = nullptr;
    ctx.gpr[1] = sp;
    const std::vector<uint8_t> translated(gx, gx + kGxDataBytes);
    if (!ran || native != translated || s_dry != s_recorded || nativeCalls != translatedCalls) {
        port.mode = Mode::Translated;
        size_t at = 0;
        while (at < kGxDataBytes && native[at] == translated[at]) {
            ++at;
        }
        size_t fifoAt = 0;
        while (fifoAt < s_dry.size() && fifoAt < s_recorded.size() && s_dry[fifoAt] == s_recorded[fifoAt]) {
            ++fifoAt;
        }
        RT_LOG(RT_TAG_RUNTIME) << "native lyt " << port.name << " mismatch after " << port.checked << " checks"
                               << (ran ? "" : " (guest memory access failed)") << ": fifo " << s_dry.size() << " vs "
                               << s_recorded.size() << " bytes (first difference " << fifoAt
                               << "), __GXData first difference 0x" << std::hex << at << std::dec << ", texture calls "
                               << nativeCalls.size() << " vs " << translatedCalls.size()
                               << "; keeping the translation" << std::endl;
        return;
    }
    if (port.mode == Mode::Validating && ++port.checked == kCheckedCalls) {
        port.mode = Mode::Native;
        RT_LOG(RT_TAG_RUNTIME) << "native lyt " << port.name << ": " << kCheckedCalls
                               << " calls matched the translation; native from now on" << std::endl;
    }
}

// A port may run unless it fell back, another port's validation is running, or a display list records.
bool Usable(const Port& port) {
    return port.mode != Mode::Translated && g_hleFifoTap == nullptr && !RhfGx::g_forceTranslated &&
           !IsDisplayListActive();
}

bool CheckThisCall(Port& port) {
    return RhfNative::ValidationEnabled() && (port.mode == Mode::Validating || ++port.calls % kSpotCheckEvery == 0);
}

void DrawSelfOf(CpuContext& ctx, uint32_t pane, uint32_t drawInfo, uint32_t sp) {
    const uint32_t drawSelf = R32(R32(pane) + 0x18);
    if (drawSelf != kPictureDrawSelf && drawSelf != kWindowDrawSelf) {
        NoteLongWay(); // translated: sets its own GX state
        if (drawSelf == kTextBoxDrawSelf && g_hleFifoTap == nullptr && !RhfGx::g_forceTranslated &&
            !IsDisplayListActive() && TextBoxDrawCached(ctx, pane, drawInfo, sp)) {
            return;
        }
    }
    if (drawSelf == kPictureDrawSelf && Usable(s_picture)) {
        if (CheckThisCall(s_picture)) {
            ctx.gpr[1] = sp;
            Validate(ctx, s_picture, pane, drawInfo,
                     [&](CpuContext& c) { PictureDrawSelf(c, pane, drawInfo, sp, true); }, func_8019DF00);
            return;
        }
        if (!PictureDrawCached(ctx, pane, drawInfo, sp)) {
            PictureDrawSelf(ctx, pane, drawInfo, sp);
        }
        return;
    }
    if (drawSelf == kWindowDrawSelf && Usable(s_window)) {
        if (CheckThisCall(s_window)) {
            // Only a window whose whole draw is ported can be checked (a translated quad bypasses the tap);
            // until the port is trusted, the others stay translated.
            if (WindowFullyNative(pane)) {
                ctx.gpr[1] = sp;
                Validate(ctx, s_window, pane, drawInfo,
                         [&](CpuContext& c) { WindowDrawSelf(c, pane, drawInfo, sp, true); }, func_8019FCB0);
                return;
            }
            if (s_window.mode == Mode::Validating) {
                CallAt(ctx, drawSelf, sp, pane, drawInfo);
                return;
            }
        }
        WindowDrawSelf(ctx, pane, drawInfo, sp);
        return;
    }
    CallAt(ctx, drawSelf, sp, pane, drawInfo);
}

// Pane::Draw: when visible, DrawSelf and then every child's Draw (the next link read after the child).
void PaneDraw(CpuContext& ctx, uint32_t pane, uint32_t drawInfo, uint32_t sp, int depth) {
    if ((R8(pane + 0xBB) & 1) == 0) {
        return;
    }
    const uint32_t frame = sp - kFrame;
    DrawSelfOf(ctx, pane, drawInfo, frame);
    const uint32_t head = pane + 0x14;
    for (uint32_t node = R32(head); node != head;) {
        const uint32_t child = node - 4;
        const uint32_t draw = R32(R32(child) + 0x14);
        if (draw == kPaneDraw && depth < 64) {
            PaneDraw(ctx, child, drawInfo, frame, depth + 1);
        } else {
            NoteLongWay();
            CallAt(ctx, draw, frame, child, drawInfo);
        }
        node = R32(node);
    }
}

bool s_walkFailed = false;

// After a walk: the GX state of its last quad when that was replayed (see ReplayedLast).
void RestoreAfterReplay(CpuContext& ctx, uint32_t sp) {
    if (!s_replayedLast.active) {
        return;
    }
    const ReplayedLast last = s_replayedLast;
    s_replayedLast.active = false;
    const uint32_t frame = sp - kFrame;
    if (last.picture) {
        LoadMtx(ctx, last.pane, last.drawInfo, frame);
    }
    const uint32_t result = SetupMaterial(ctx, last.mat, last.modulateIn, last.alpha, frame);
    SetVertexFormat(result, last.texNum);
}

} // namespace

extern "C" void __wrap_func_8019BFA0(CpuContext* ctx) {
    if (s_walkFailed || !RhfNative::PortsEnabled() || RhfGx::g_forceTranslated || g_hleFifoTap != nullptr) {
        __real_func_8019BFA0(ctx);
        return;
    }
    const uint32_t sp = ctx->gpr[1];
    try {
        PaneDraw(*ctx, ctx->gpr[3], ctx->gpr[4], sp, 0);
        RestoreAfterReplay(*ctx, sp);
    } catch (const Memory::AccessViolation&) {
        s_walkFailed = true;
        RT_LOG(RT_TAG_RUNTIME) << "native lyt Pane::Draw: guest memory access failed; keeping the translation"
                               << std::endl;
    }
    ctx->gpr[1] = sp;
}

#endif
