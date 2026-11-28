#include "fever_import_session.h"
#pragma once

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <limits>
#include <optional>
#include <sstream>
#include <string>
#include <string_view>
#include <utility>
#include <vector>
#include <toml.hpp>
#include "generated/TitleRuntimeLayout.h"
#include "platform/host_platform.h"
#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <shlobj.h>
#else
#include <cstdlib>
#include <unistd.h>
#endif

struct RuntimeUserConfig {
    std::optional<bool> widescreen;
    std::optional<int32_t> windowPosX;
    std::optional<int32_t> windowPosY;
    std::optional<uint32_t> windowWidth;
    std::optional<uint32_t> windowHeight;
    std::optional<float> resolutionMultiplier;
    std::optional<std::string> graphicsApi;
    std::optional<std::string> displayMode;
    std::optional<uint32_t> frameInterpolationFps;
    std::optional<bool> skipUnreadyPipelines;
    std::optional<bool> disableCopyFilter;
    std::optional<bool> textureReplacements;
    std::optional<bool> textureDumps;
    std::optional<bool> showFps;
    std::optional<bool> touchLeftCombo;
    std::optional<float> touchOpacity;
    std::optional<float> touchScale;               // legacy: one size for every pad button (fallback)
    std::array<std::optional<float>, 3> touchBtnScale;  // per-button size multiplier: B / - / +
    std::array<std::optional<float>, 6> touchPos;  // B x,y / - x,y / + x,y (normalized centre, <0 = default)
    std::optional<bool> display16By9;
    std::optional<uint32_t> disabledPostProcessingPaths;
    std::optional<float> audioVolume;
    std::optional<float> audioSyncOffsetMs;
    std::optional<float> audioMusicVolume;
    std::optional<float> audioSoundEffectsVolume;
    std::optional<float> audioUiVolume;
    std::optional<float> audioVoicesVolume;
    std::optional<bool> audioMuted;
    std::optional<bool> audioMixWorker;
    // Block-decoding, vectorized voice mix (bit-identical to the per-sample one): [audio] fast_mix.
    std::optional<bool> audioFastMix;
    std::optional<bool> attenuateMusicWhenMediaPlays;
    // Switch CPU clock while running: [switch] cpu_boost_mhz (0 = system clock). The older boolean
    // [switch] cpu_boost = true/false means 1785 / off.
    std::optional<bool> switchCpuBoost;
    std::optional<uint32_t> switchCpuBoostMhz;
    // Switch boot shader compilation in the system's CPU boost mode: [switch] load_boost.
    std::optional<bool> switchLoadBoost;
    // Asynchronous DVD reads on an I/O thread: [switch] async_dvd.
    std::optional<bool> switchAsyncDvd;
    // Android judging centre: [android] judge_center (0 = default, no shift, the original game's own
    // centre: press sound = beat; 1 = same; 2 = a press when the beat is heard scores 0) and a fine
    // adjustment [android] judge_adjust_ms (+ = the target later).
    std::optional<int64_t> androidJudgeCenter;
    std::optional<double> androidJudgeAdjustMs;
    // Android output ring lead: [android] audio_lead_ms in rhythm games (default 12) and
    // audio_lead_menu_ms in the title/menus/results (default 20); set at scene changes only.
    std::optional<double> androidAudioLeadMs;
    std::optional<double> androidAudioLeadMenuMs;
    // Native ports of SOMK01 code (src/platform/horizon): [switch] native_ports.
    std::optional<bool> switchNativePorts;
    // Native ports comparing themselves with their translations (first calls, spot checks): [switch] native_validation.
    std::optional<bool> switchNativeValidation;
    std::optional<bool> switchCellAnimBatch;
    std::optional<bool> switchDeferTextureUploads;
    std::optional<bool> switchTexturePool;
    std::optional<uint32_t> switchAudioCatchupMs;
    std::optional<uint32_t> switchAudioBlocksPerTick;
    // A frame that ran past a retrace does not wait for one more: [switch] adaptive_frame_wait.
    std::optional<bool> switchAdaptiveFrameWait;
    // Layout quads replayed from aurora draw captures: [switch] lyt_draw_cache.
    std::optional<bool> switchLytDrawCache;
    // Text boxes replayed from aurora draw sequences: [switch] lyt_text_cache.
    std::optional<bool> switchLytTextCache;
    // Consecutive replays merged into one draw: [switch] lyt_replay_merge.
    std::optional<bool> switchLytReplayMerge;
    // Replay merge alternated every 10 s for an A/B measurement: [switch] lyt_replay_merge_ab.
    std::optional<bool> switchLytReplayMergeAb;
    // Per-run log folders, console logs, boot trace and profiler: [switch] log_files.
    std::optional<bool> switchLogFiles;
    // Fast TEV shaders: [switch] fast_tev. Mesa UBO barrier on every rebind: [switch] ubo_barrier_always.
    std::optional<bool> switchFastTev;
    std::optional<bool> switchUboBarrierAlways;
    // GPU cost A/B measurement: [switch] gpu_ab.
    std::optional<bool> switchGpuAb;
    // nw4r::snd native ports: [switch] snd_native.
    std::optional<bool> switchSndNative;
    // Real Wii Remotes (with or without Nunchuk / Classic Controller) and Wii U Pro
    // Controllers paired over Bluetooth, driven by SDL's HIDAPI Wii driver. The driver
    // is opt-in on SDL's side, so this decides whether the runtime turns it on.
    std::optional<bool> wiiRemotes;
    // Keep re-enumerating Bluetooth HID devices while no Wii controller is connected
    // (Dolphin's "continuous scanning"), so a remote that dropped or was switched on
    // after launch shows up without restarting.
    std::optional<bool> wiiContinuousScan;
    // Accelerometer zero-point correction for the Bluetooth Wii Remote, in g and in
    // SDL's sensor frame (x right, y out of the button face, z towards the user).
    // SDL's Wii driver falls back to a nominal zero point when its read of the
    // remote's calibration block times out (common over Bluetooth), so this is
    // measured in the overlay with the remote at rest.
    std::optional<double> wiiAccelOffsetX;
    std::optional<double> wiiAccelOffsetY;
    std::optional<double> wiiAccelOffsetZ;
    // Debugging aid: append every KPAD sample of the Bluetooth remote (raw and
    // corrected accelerometer, buttons) to wii_accel_trace.csv next to Config.toml.
    std::optional<bool> wiiAccelTrace;
    std::optional<bool> networkEnabled;
    std::optional<bool> discordPresenceEnabled;
    // The application ID of the WiiCompiled Discord application. This is only
    // used by the base product; Retro Rewind supplies its own ID through the
    // standard Dolphin /dev/dolphin interface.
    std::optional<std::string> discordClientId;
    std::optional<std::string> nandRoot;
    std::optional<std::string> dvdRoot;
    // The one canonical Retro Rewind installation, owned and updated by the frontend. Setup records
    // it here instead of copying the pack, so an asset-only update is visible on the next launch.
    std::optional<std::string> retroRewindRoot;
    std::vector<std::string> overlayRoots;
    // Controller mappings use Wii/GameCube button names as keys and up to two
    // comma-separated SDL-style physical button names ("south", or
    // "dpad_up,left_shoulder") as values; pressing either bound button counts.
    std::array<std::optional<std::string>, 12> controllerButtons;
};


#if defined(__SWITCH__)
// libnx's argv (set by hbloader for .nro launches).
extern "C" {
extern int __system_argc;
extern char** __system_argv;
}
#endif

namespace RuntimeConfigFile {

// Narrow path strings are UTF-8 everywhere in the runtime; string() and the
// char path constructor would use the ANSI codepage on Windows, which drops
// characters the codepage cannot represent.
inline std::string PathToUtf8(const std::filesystem::path& path) {
    const std::u8string text = path.u8string();
    return std::string(text.begin(), text.end());
}

inline std::filesystem::path PathFromUtf8(std::string_view text) {
    return std::filesystem::path(std::u8string(text.begin(), text.end()));
}

inline constexpr const char* kConfigFileName = "Config.toml";
inline constexpr const char* kApplicationDirectoryName =
    TitleRuntimeLayout::kApplicationDirectoryName;

// Portable layout. A directory holding kPortableMarkerFileName is a portable root; every piece of
// runtime user state (Config.toml, NAND, Cache, Logs) lives in <root>/UserData instead of
// %LOCALAPPDATA%. The marker is searched for from the executable's directory upwards, which is what
// makes an installation survive being moved or carried on removable media.
inline constexpr const char* kPortableMarkerFileName = "portable.txt";
inline constexpr const char* kPortableUserDataDirectoryName = "UserData";

// The installed layout puts products two levels below the root (<root>/Install/Base/game.exe). The
// bound is deliberately small so an unrelated marker far up a drive can never capture an ordinary
// installation.
inline constexpr int kPortableSearchDepth = 4;

inline std::string Trim(std::string_view text) {
    size_t begin = 0;
    while (begin < text.size() && std::isspace(static_cast<unsigned char>(text[begin]))) {
        ++begin;
    }
    size_t end = text.size();
    while (end > begin && std::isspace(static_cast<unsigned char>(text[end - 1]))) {
        --end;
    }
    return std::string(text.substr(begin, end - begin));
}

inline std::string RemoveComment(std::string_view line) {
    bool inSingle = false;
    bool inDouble = false;
    bool escaped = false;
    for (size_t i = 0; i < line.size(); ++i) {
        const char ch = line[i];
        if (inDouble && ch == '\\' && !escaped) {
            escaped = true;
            continue;
        }
        if (ch == '\'' && !inDouble) {
            inSingle = !inSingle;
        } else if (ch == '"' && !inSingle && !escaped) {
            inDouble = !inDouble;
        } else if (ch == '#' && !inSingle && !inDouble) {
            return std::string(line.substr(0, i));
        }
        escaped = false;
    }
    return std::string(line);
}

inline bool IsSupportedResolutionMultiplier(float value) {
    static constexpr std::array values{0.0f, 1.0f, 1.5f, 2.0f, 3.0f, 4.0f, 6.0f, 8.0f};
    return std::find(values.begin(), values.end(), value) != values.end();
}

// Must stay in step with the backend table in main.cpp, which is what actually
// maps these to AuroraBackend.
inline bool IsSupportedGraphicsApi(std::string_view value) {
#if defined(__SWITCH__)
    static constexpr std::array<std::string_view, 2> values{"auto", "opengles"};
#elif defined(__APPLE__)
    static constexpr std::array<std::string_view, 2> values{"auto", "metal"};
// only vulkan for linux
#elif defined(__linux__)
    static constexpr std::array<std::string_view, 4> values{"auto", "vulkan", "opengl", "opengles"};
#elif defined(_WIN32)
    static constexpr std::array<std::string_view, 3> values{"auto", "d3d12", "vulkan"};
#endif
    return std::find(values.begin(), values.end(), value) != values.end();
}

inline bool IsSupportedDisplayMode(std::string_view value) {
    static constexpr std::array<std::string_view, 3> values{
        "windowed", "borderless", "exclusive",
    };
    return std::find(values.begin(), values.end(), value) != values.end();
}

// 240 was offered by an early build and is no longer supported; a saved 240 is
// migrated to 180 at the parse site.
inline bool IsSupportedFrameInterpolationFps(uint32_t value) {
    return value == 0 || value == 120 || value == 180;
}

inline std::optional<std::filesystem::path> ExecutableDirectory() {
#ifdef _WIN32
    std::wstring buffer(MAX_PATH, L'\0');
    for (;;) {
        const DWORD length = GetModuleFileNameW(nullptr, buffer.data(), static_cast<DWORD>(buffer.size()));
        if (length == 0) {
            return std::nullopt;
        }
        if (length < buffer.size() - 1) {
            buffer.resize(length);
            return std::filesystem::path(buffer).parent_path();
        }
        buffer.resize(buffer.size() * 2);
    }
#elif defined(__APPLE__)
    return RuntimePlatform::ExecutableDirectory();
#elif defined(__ANDROID__)
    // Android: the app's own external files folder + "/rhythmwii" - the Switch SD layout (portable.txt, wii_bootstrap, dsp_coef.bin,
    // initial_pipeline_cache.db, SOMK01, UserData), set by main() from SDL (RHF_ANDROID_ROOT)
    if (const char* root = std::getenv("RHF_ANDROID_ROOT"); root && *root) {
        return std::filesystem::path(root);
    }
    // before main() (static initialisers run when the Java side loads libmain.so): the package name from /proc/self/cmdline
    if (FILE* f = std::fopen("/proc/self/cmdline", "rb")) {
        char name[256] = {};
        const size_t n = std::fread(name, 1, sizeof(name) - 1, f);
        std::fclose(f);
        name[n] = 0;
        if (char* colon = std::strchr(name, ':')) *colon = 0;
        if (name[0] && std::strchr(name, '.') && !std::strchr(name, '/')) {
            return std::filesystem::path("/storage/emulated/0/Android/data") / name / "files" / "rhythmwii";
        }
    }
    return std::nullopt;
#elif defined(__SWITCH__)
    // hbloader passes the NRO path as argv[0] ("sdmc:/switch/<dir>/<name>.nro"). Paths stay on the
    // default device (sdmc) without the "sdmc:" prefix, which std::filesystem would treat as a
    // file name. An installed title has no argv path; its bundled files live in romfs.
    if (__system_argc > 0 && __system_argv && __system_argv[0] && __system_argv[0][0]) {
        std::string path = __system_argv[0];
        if (path.rfind("sdmc:", 0) == 0) {
            path.erase(0, 5);
        }
        return std::filesystem::path(path).parent_path();
    }
    return std::filesystem::path("romfs:/");
#else
    // /proc/self/exe is a Linux-specific magic symlink to the running executable; readlink()
    // does not NUL-terminate and silently truncates if the buffer is too small, so this grows
    // the buffer until the result no longer fills it completely, the same doubling strategy as
    // the Windows branch above uses for GetModuleFileNameW.
    std::string buffer(256, '\0');
    for (;;) {
        const ssize_t length = readlink("/proc/self/exe", buffer.data(), buffer.size());
        if (length < 0) {
            return std::nullopt;
        }
        if (static_cast<size_t>(length) < buffer.size()) {
            buffer.resize(static_cast<size_t>(length));
            return std::filesystem::path(buffer).parent_path();
        }
        buffer.resize(buffer.size() * 2);
    }
#endif
}

// The portable root this executable lives under, or nullopt for a normal installation. The answer
// cannot change while the process runs, so it is resolved exactly once: every user-state path
// derives from it and they must not disagree with each other.
inline const std::optional<std::filesystem::path>& PortableRootDirectory() {
    static const std::optional<std::filesystem::path> root = []() -> std::optional<std::filesystem::path> {
        const auto executableDirectory = ExecutableDirectory();
        if (!executableDirectory) {
            return std::nullopt;
        }
        std::filesystem::path current = *executableDirectory;
        for (int level = 0; level <= kPortableSearchDepth; ++level) {
            std::error_code ec;
            if (std::filesystem::is_regular_file(current / kPortableMarkerFileName, ec)) {
                return current;
            }
            const auto parent = current.parent_path();
            if (parent.empty() || parent == current) {
                break;
            }
            current = parent;
        }
        return std::nullopt;
    }();
    return root;
}

inline std::filesystem::path ApplicationDataDirectory() {
    if (const auto& portableRoot = PortableRootDirectory()) {
        return *portableRoot / kPortableUserDataDirectoryName;
    }
#ifdef _WIN32
    PWSTR rawPath = nullptr;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_LocalAppData, KF_FLAG_CREATE, nullptr, &rawPath)) && rawPath) {
        const std::filesystem::path directory = std::filesystem::path(rawPath) / kApplicationDirectoryName;
        CoTaskMemFree(rawPath);
        return directory;
    }
#elif defined(__APPLE__)
    return RuntimePlatform::ApplicationDataDirectory(kApplicationDirectoryName);
#elif defined(__SWITCH__)
    // SD card (the default device), next to other homebrew data.
    return std::filesystem::path("/switch") / kApplicationDirectoryName;
#else
    // XDG Base Directory spec equivalent of FOLDERID_LocalAppData: $XDG_DATA_HOME if set and
    // non-empty, otherwise its default of $HOME/.local/share.
    if (const char* xdgDataHome = std::getenv("XDG_DATA_HOME"); xdgDataHome && *xdgDataHome) {
        return std::filesystem::path(xdgDataHome) / kApplicationDirectoryName;
    }
    if (const char* home = std::getenv("HOME"); home && *home) {
        return std::filesystem::path(home) / ".local" / "share" / kApplicationDirectoryName;
    }
#endif
    return std::filesystem::current_path() / kApplicationDirectoryName;
}

inline std::filesystem::path ResolveConfigPath() {
    return ApplicationDataDirectory() / kConfigFileName;
}

inline void EnsureConfigFile() {
    const std::filesystem::path path = ResolveConfigPath();
    std::error_code ec;
    std::filesystem::create_directories(path.parent_path(), ec);
    if (ec || std::filesystem::exists(path, ec)) {
        return;
    }

    std::ofstream output(path);
    if (!output) {
        return;
    }
    output << "# Rhythm Heaven Fever native runtime configuration\n"
              "# Set paths.dvd_root to the extracted SOME01 DATA directory.\n\n"
              "[video]\n"
              "widescreen = true\n"
              "resolution_multiplier = 1.0\n"
              "frame_interpolation_fps = 0\n"
              "display_mode = \"windowed\"\n"
              "graphics_api = \"auto\"\n"
              "skip_unready_pipelines = true\n"
              "disable_copy_filter = true\n"
              "show_fps = true\n"
              "# Dolphin-style custom textures. When enabled, the renderer indexes\n"
              "# texture_replacements/ next to this file at startup and substitutes\n"
              "# any tex1_<W>x<H>_<hash>[_<tlut hash>]_<format>.dds or .png it finds\n"
              "# there for the matching game texture. texture_dumps writes every\n"
              "# unmatched texture to Cache/texture_dumps under the name a\n"
              "# replacement would need. Both are read once, at startup.\n"
              "texture_replacements = false\n"
              "texture_dumps = false\n\n"
              "[audio]\n"
              "volume = 1.0\n"
              "music_volume = 1.0\n"
              "sound_effects_volume = 1.0\n"
              "ui_volume = 1.0\n"
              "voices_volume = 1.0\n"
              "muted = false\n"
              "attenuate_music_when_media_plays = false\n"
              "# Runs the AX/DSP voice mix on its own thread, joined before the\n"
              "# guest can observe it. Set to false to mix inline on the guest\n"
              "# thread exactly as the runtime did before.\n"
              "mix_worker = true\n\n"
              "[network]\n"
              "enabled = false\n\n"
              "[discord]\n"
              "# Rich Presence talks only to a locally-running Discord client.\n"
              "# Set client_id only if you own a suitable Discord application.\n"
              "enabled = false\n"
              "# client_id = \"123456789012345678\"\n\n"
              "[paths]\n"
              "# dvd_root = \"D:\\\\RhythmHeavenFever\\\\DATA\"\n"
              "# nand_root = \"D:\\\\WiiNand\"\n"
              "# retro_rewind_root = \"D:\\\\RetroRewind\\\\RetroRewind6\"\n"
              "# overlay_roots = [\"D:\\\\RetroRewind\"]\n";
}

template <typename T>
inline std::optional<T> FindConfigValue(
    const toml::value& document, std::string_view section, std::string_view key) {
    try {
        return toml::find<T>(document, std::string(section), std::string(key));
    } catch (const std::exception&) {
        return std::nullopt;
    }
}

inline std::optional<uint32_t> FindConfigUint(
    const toml::value& document, std::string_view section, std::string_view key) {
    const auto value = FindConfigValue<int64_t>(document, section, key);
    if (!value || *value < 0 || static_cast<uint64_t>(*value) > UINT32_MAX) {
        return std::nullopt;
    }
    return static_cast<uint32_t>(*value);
}

inline std::optional<int32_t> FindConfigInt(
    const toml::value& document, std::string_view section, std::string_view key) {
    const auto value = FindConfigValue<int64_t>(document, section, key);
    if (!value || *value < INT32_MIN || *value > INT32_MAX) {
        return std::nullopt;
    }
    return static_cast<int32_t>(*value);
}

inline std::optional<float> FindConfigFloat(
    const toml::value& document, std::string_view section, std::string_view key) {
    std::optional<double> value = FindConfigValue<double>(document, section, key);
    if (!value) {
        if (const auto integer = FindConfigValue<int64_t>(document, section, key)) {
            value = static_cast<double>(*integer);
        }
    }
    if (!value || !std::isfinite(*value) ||
        *value < -static_cast<double>(std::numeric_limits<float>::max()) ||
        *value > static_cast<double>(std::numeric_limits<float>::max())) {
        return std::nullopt;
    }
    return static_cast<float>(*value);
}

inline void AppendOverlayRoots(RuntimeUserConfig& config, const std::string& roots) {
    size_t begin = 0;
    while (begin < roots.size()) {
        const size_t end = roots.find(';', begin);
        std::string root = Trim(std::string_view(roots).substr(begin, end - begin));
        if (!root.empty()) {
            config.overlayRoots.push_back(std::move(root));
        }
        if (end == std::string::npos) {
            break;
        }
        begin = end + 1;
    }
}

// Reads every supported setting out of a parsed Config.toml document.
inline RuntimeUserConfig ParseConfigDocument(const toml::value& document) {
    RuntimeUserConfig config;

    static constexpr std::array<std::string_view, 12> buttonKeys = {
        "a", "b", "x", "y", "start", "z", "l", "r", "up", "down", "left", "right",
    };
    for (size_t index = 0; index < buttonKeys.size(); ++index) {
        config.controllerButtons[index] =
            FindConfigValue<std::string>(document, "controller", buttonKeys[index]);
    }

    config.widescreen = FindConfigValue<bool>(document, "video", "widescreen");
    config.windowPosX = FindConfigInt(document, "video", "window_x");
    config.windowPosY = FindConfigInt(document, "video", "window_y");
    if (auto value = FindConfigUint(document, "video", "window_width"); value && *value != 0) {
        config.windowWidth = *value;
    }
    if (auto value = FindConfigUint(document, "video", "window_height"); value && *value != 0) {
        config.windowHeight = *value;
    }
    if (auto value = FindConfigFloat(document, "video", "resolution_multiplier");
        value && IsSupportedResolutionMultiplier(*value)) {
        config.resolutionMultiplier = *value;
    }
    if (auto value = FindConfigValue<std::string>(document, "video", "graphics_api")) {
        if (IsSupportedGraphicsApi(*value)) {
            config.graphicsApi = *value;
        } else {
            std::cerr << "[runtime] Unknown video.graphics_api=\"" << *value
                      << "\", using the automatic backend" << std::endl;
        }
    }
    if (auto value = FindConfigValue<std::string>(document, "video", "display_mode");
        value && IsSupportedDisplayMode(*value)) {
        config.displayMode = *value;
    }
    if (auto value = FindConfigUint(document, "video", "frame_interpolation_fps")) {
        const uint32_t migrated = *value == 240u ? 180u : *value;
        if (IsSupportedFrameInterpolationFps(migrated)) {
            config.frameInterpolationFps = migrated;
        }
    }
    config.skipUnreadyPipelines = FindConfigValue<bool>(document, "video", "skip_unready_pipelines");
    config.disableCopyFilter = FindConfigValue<bool>(document, "video", "disable_copy_filter");
    config.showFps = FindConfigValue<bool>(document, "video", "show_fps");
    config.touchOpacity = FindConfigFloat(document, "input", "touch_opacity");
    config.touchScale = FindConfigFloat(document, "input", "touch_scale");
    {
        static constexpr const char* kScaleKeys[3] = {"touch_b_scale", "touch_minus_scale", "touch_plus_scale"};
        for (size_t i = 0; i < 3; ++i) config.touchBtnScale[i] = FindConfigFloat(document, "input", kScaleKeys[i]);
    }
    {
        static constexpr const char* kKeys[6] = {"touch_b_x", "touch_b_y", "touch_minus_x",
                                                 "touch_minus_y", "touch_plus_x", "touch_plus_y"};
        for (size_t i = 0; i < 6; ++i) config.touchPos[i] = FindConfigFloat(document, "input", kKeys[i]);
    }
    config.display16By9 = FindConfigValue<bool>(document, "video", "display_16_by_9");
    config.touchLeftCombo = FindConfigValue<bool>(document, "input", "touch_left_combo");
    config.textureReplacements = FindConfigValue<bool>(document, "video", "texture_replacements");
    config.textureDumps = FindConfigValue<bool>(document, "video", "texture_dumps");
    if (auto value = FindConfigUint(document, "video", "disabled_post_processing_paths");
        value && (*value & ~0x10u) == 0) {
        config.disabledPostProcessingPaths = *value & 0x10u;
    }

    auto readVolume = [&](std::string_view key) -> std::optional<float> {
        auto value = FindConfigFloat(document, "audio", key);
        return value && *value >= 0.0f && *value <= 1.0f ? value : std::nullopt;
    };
    config.audioVolume = readVolume("volume");
    config.audioSyncOffsetMs = FindConfigFloat(document, "audio", "sync_offset_ms");
    config.audioMusicVolume = readVolume("music_volume");
    config.audioSoundEffectsVolume = readVolume("sound_effects_volume");
    config.audioUiVolume = readVolume("ui_volume");
    config.audioVoicesVolume = readVolume("voices_volume");
    config.audioMuted = FindConfigValue<bool>(document, "audio", "muted");
    config.audioMixWorker = FindConfigValue<bool>(document, "audio", "mix_worker");
    config.audioFastMix = FindConfigValue<bool>(document, "audio", "fast_mix");
    config.attenuateMusicWhenMediaPlays =
        FindConfigValue<bool>(document, "audio", "attenuate_music_when_media_plays");
    config.switchCpuBoost = FindConfigValue<bool>(document, "switch", "cpu_boost");
    config.switchCpuBoostMhz = FindConfigUint(document, "switch", "cpu_boost_mhz");
    config.switchLoadBoost = FindConfigValue<bool>(document, "switch", "load_boost");
    config.switchAsyncDvd = FindConfigValue<bool>(document, "switch", "async_dvd");
    config.androidJudgeCenter = FindConfigValue<int64_t>(document, "android", "judge_center");
    config.androidJudgeAdjustMs = FindConfigValue<double>(document, "android", "judge_adjust_ms");
    config.androidAudioLeadMs = FindConfigValue<double>(document, "android", "audio_lead_ms");
    if (!config.androidAudioLeadMs) {
        if (const auto v = FindConfigValue<int64_t>(document, "android", "audio_lead_ms")) config.androidAudioLeadMs = double(*v);
    }
    config.androidAudioLeadMenuMs = FindConfigValue<double>(document, "android", "audio_lead_menu_ms");
    if (!config.androidAudioLeadMenuMs) {
        if (const auto v = FindConfigValue<int64_t>(document, "android", "audio_lead_menu_ms")) config.androidAudioLeadMenuMs = double(*v);
    }
    config.switchNativePorts = FindConfigValue<bool>(document, "switch", "native_ports");
    config.switchNativeValidation = FindConfigValue<bool>(document, "switch", "native_validation");
    config.switchCellAnimBatch = FindConfigValue<bool>(document, "switch", "cellanim_batch");
    config.switchDeferTextureUploads = FindConfigValue<bool>(document, "switch", "defer_texture_uploads");
    config.switchTexturePool = FindConfigValue<bool>(document, "switch", "texture_pool");
    config.switchAudioCatchupMs = FindConfigUint(document, "switch", "audio_catchup_ms");
    config.switchAudioBlocksPerTick = FindConfigUint(document, "switch", "audio_blocks_per_tick");
    config.switchAdaptiveFrameWait = FindConfigValue<bool>(document, "switch", "adaptive_frame_wait");
    config.switchLytDrawCache = FindConfigValue<bool>(document, "switch", "lyt_draw_cache");
    config.switchLytTextCache = FindConfigValue<bool>(document, "switch", "lyt_text_cache");
    config.switchLytReplayMerge = FindConfigValue<bool>(document, "switch", "lyt_replay_merge");
    config.switchSndNative = FindConfigValue<bool>(document, "switch", "snd_native");
    config.switchLytReplayMergeAb = FindConfigValue<bool>(document, "switch", "lyt_replay_merge_ab");
    config.switchGpuAb = FindConfigValue<bool>(document, "switch", "gpu_ab");
    config.switchFastTev = FindConfigValue<bool>(document, "switch", "fast_tev");
    config.switchLogFiles = FindConfigValue<bool>(document, "switch", "log_files");
    config.switchUboBarrierAlways = FindConfigValue<bool>(document, "switch", "ubo_barrier_always");
    config.wiiRemotes = FindConfigValue<bool>(document, "controller", "wii_remotes");
    config.wiiContinuousScan = FindConfigValue<bool>(document, "controller", "wii_continuous_scan");
    config.wiiAccelOffsetX = FindConfigValue<double>(document, "controller", "wii_accel_offset_x");
    config.wiiAccelOffsetY = FindConfigValue<double>(document, "controller", "wii_accel_offset_y");
    config.wiiAccelOffsetZ = FindConfigValue<double>(document, "controller", "wii_accel_offset_z");
    config.wiiAccelTrace = FindConfigValue<bool>(document, "controller", "wii_accel_trace");
    config.networkEnabled = FindConfigValue<bool>(document, "network", "enabled");
    config.discordPresenceEnabled = FindConfigValue<bool>(document, "discord", "enabled");
    config.discordClientId = FindConfigValue<std::string>(document, "discord", "client_id");

    config.nandRoot = FindConfigValue<std::string>(document, "paths", "nand_root");
    config.dvdRoot = FindConfigValue<std::string>(document, "paths", "dvd_root");
    config.retroRewindRoot = FindConfigValue<std::string>(document, "paths", "retro_rewind_root");
    if (auto roots = FindConfigValue<std::vector<std::string>>(document, "paths", "overlay_roots")) {
        for (auto& root : *roots) {
            root = Trim(root);
            if (!root.empty()) {
                config.overlayRoots.push_back(std::move(root));
            }
        }
    } else if (auto roots = FindConfigValue<std::string>(document, "paths", "overlay_roots")) {
        AppendOverlayRoots(config, *roots);
    }

    return config;
}

inline RuntimeUserConfig ParseConfig(std::istream& input, std::string sourceName = "Config.toml") {
    try {
        return ParseConfigDocument(toml::parse(input, std::move(sourceName)));
    } catch (const std::exception& exception) {
        std::cerr << "[runtime-config] Invalid TOML; using built-in defaults: "
                  << exception.what() << std::endl;
        return {};
    }
}

inline RuntimeUserConfig LoadConfigFile() {
    EnsureConfigFile();
    std::ifstream file(ResolveConfigPath(), std::ios::binary);
    return file ? ParseConfig(file, PathToUtf8(ResolveConfigPath())) : RuntimeUserConfig{};
}

inline const RuntimeUserConfig& Get() {
    static RuntimeUserConfig config = LoadConfigFile();
    return config;
}

inline RuntimeUserConfig& Mutable() {
    return const_cast<RuntimeUserConfig&>(Get());
}

inline constexpr std::array<std::string_view, 12> kControllerButtonKeys = {
    "a", "b", "x", "y", "start", "z", "l", "r", "up", "down", "left", "right",
};

inline const std::optional<std::string>& ControllerButton(size_t index) {
    static const std::optional<std::string> empty;
    return index < Get().controllerButtons.size() ? Get().controllerButtons[index] : empty;
}

// Update one TOML value without discarding comments, unrelated settings, or
// user-specific paths. This is used by the in-game F10 settings bar.
inline bool WriteSetting(std::string_view section, std::string_view key, std::string_view value) {
    const auto path = ResolveConfigPath();
    std::ifstream input(path);
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        lines.push_back(std::move(line));
    }

    const std::string normalizedSection = Trim(section);
    const std::string normalizedKey = Trim(key);
    size_t sectionStart = lines.size();
    size_t sectionEnd = lines.size();
    for (size_t i = 0; i < lines.size(); ++i) {
        const std::string trimmed = Trim(RemoveComment(lines[i]));
        if (trimmed.size() >= 2 && trimmed.front() == '[' && trimmed.back() == ']') {
            const std::string found = Trim(std::string_view(trimmed).substr(1, trimmed.size() - 2));
            if (sectionStart != lines.size()) {
                sectionEnd = i;
                break;
            }
            if (found == normalizedSection) {
                sectionStart = i;
            }
        }
    }

    const std::string replacement = normalizedKey + " = " + std::string(value);
    if (sectionStart == lines.size()) {
        if (!lines.empty() && !lines.back().empty()) {
            lines.emplace_back();
        }
        lines.emplace_back("[" + normalizedSection + "]");
        lines.push_back(replacement);
    } else {
        bool replaced = false;
        for (size_t i = sectionStart + 1; i < sectionEnd; ++i) {
            const std::string uncommented = Trim(RemoveComment(lines[i]));
            const size_t equals = uncommented.find('=');
            if (equals != std::string::npos && Trim(std::string_view(uncommented).substr(0, equals)) == normalizedKey) {
                lines[i] = replacement;
                replaced = true;
                break;
            }
        }
        if (!replaced) {
            // Append after the section's last real line rather than after the blank line that
            // separates it from the next header: this file is edited by hand and by the host
            // installer as well, and a key parked below the separator reads as if it belonged to
            // the next section. The host writer (Launcher/WiiCompiled.Setup/RuntimeConfiguration.cs)
            // applies exactly this rule.
            size_t insertAt = sectionEnd;
            while (insertAt > sectionStart + 1 && Trim(lines[insertAt - 1]).empty()) {
                --insertAt;
            }
            lines.insert(lines.begin() + static_cast<std::ptrdiff_t>(insertAt), replacement);
        }
    }

    std::error_code ec;
    if (path.has_parent_path()) {
        std::filesystem::create_directories(path.parent_path(), ec);
    }
    std::ofstream output(path, std::ios::trunc);
    if (!output) {
        std::cerr << "[runtime-config] Unable to write " << PathToUtf8(path) << std::endl;
        return false;
    }
    for (const auto& outputLine : lines) {
        output << outputLine << '\n';
    }
    return static_cast<bool>(output);
}

inline std::string FormatString(std::string_view value) {
    return toml::format(toml::value(std::string(value)));
}

inline bool SetResolutionMultiplier(float value) {
    Mutable().resolutionMultiplier = value;
    std::ostringstream formatted;
    formatted << value;
    return WriteSetting("video", "resolution_multiplier", formatted.str());
}

inline bool SetWindowSize(uint32_t width, uint32_t height) {
    if (width == 0 || height == 0) {
        return false;
    }
    Mutable().windowWidth = width;
    Mutable().windowHeight = height;
    const bool wroteWidth = WriteSetting("video", "window_width", std::to_string(width));
    const bool wroteHeight = WriteSetting("video", "window_height", std::to_string(height));
    return wroteWidth && wroteHeight;
}

inline bool SetWindowPosition(int32_t x, int32_t y) {
    Mutable().windowPosX = x;
    Mutable().windowPosY = y;
    const bool wroteX = WriteSetting("video", "window_x", std::to_string(x));
    const bool wroteY = WriteSetting("video", "window_y", std::to_string(y));
    return wroteX && wroteY;
}

inline bool SetFrameInterpolationFps(uint32_t value) {
    if (!IsSupportedFrameInterpolationFps(value)) {
        return false;
    }
    Mutable().frameInterpolationFps = value;
    return WriteSetting("video", "frame_interpolation_fps", std::to_string(value));
}

inline bool SetDisplayMode(std::string value) {
    if (!IsSupportedDisplayMode(value)) {
        return false;
    }
    Mutable().displayMode = value;
    return WriteSetting("video", "display_mode", FormatString(value));
}

inline bool SetSkipUnreadyPipelines(bool value) {
    Mutable().skipUnreadyPipelines = value;
    return WriteSetting("video", "skip_unready_pipelines", value ? "true" : "false");
}

inline bool SetDisableCopyFilter(bool value) {
    Mutable().disableCopyFilter = value;
    return WriteSetting("video", "disable_copy_filter", value ? "true" : "false");
}

// The Switch screen is 16:9, so the Switch build always runs RHF's own 16:9 mode (the setting
// only applies elsewhere).
inline bool Display16By9() {
#if defined(__SWITCH__) || defined(__ANDROID__)
    // Android (11/14 user: wide screen) like the Switch: the RP6 panel is 16:9
    return true;
#else
    return Get().display16By9.value_or(false);
#endif
}
inline bool SetDisplay16By9(bool value) {
    Mutable().display16By9 = value;
    return WriteSetting("video", "display_16_by_9", value ? "true" : "false");
}
inline float TouchOpacity() { return std::clamp(Get().touchOpacity.value_or(0.5f), 0.1f, 1.0f); }
inline bool SetTouchOpacity(float value, bool persist = true) {
    if (!std::isfinite(value)) return false;
    Mutable().touchOpacity = std::clamp(value, 0.1f, 1.0f);
    return !persist || WriteSetting("input", "touch_opacity", std::to_string(*Mutable().touchOpacity));
}
// Virtual pad layout (size and per-button position), edited from the in-game menu.
// Size multiplier of pad button i (0 = B, 1 = -, 2 = +). Falls back to the old single touch_scale.
inline float TouchScale(size_t i) {
    const float fallback = Get().touchScale.value_or(1.0f);
    const float v = i < 3 ? Get().touchBtnScale[i].value_or(fallback) : fallback;
    return std::isfinite(v) ? std::clamp(v, 0.6f, 1.8f) : 1.0f;
}
inline void SetTouchScaleNoWrite(size_t i, float value) {
    if (i < 3 && std::isfinite(value)) Mutable().touchBtnScale[i] = std::clamp(value, 0.6f, 1.8f);
}
// Saved centre coordinate of pad button part i (0..5), or a negative value for "default".
inline float TouchPos(size_t i) {
    if (i >= 6) return -1.0f;
    const float v = Get().touchPos[i].value_or(-1.0f);
    return (std::isfinite(v) && v >= 0.0f && v <= 1.0f) ? v : -1.0f;
}
inline void SetTouchPosNoWrite(size_t i, float value) {
    if (i < 6 && std::isfinite(value)) Mutable().touchPos[i] = std::clamp(value, 0.0f, 1.0f);
}
inline bool PersistTouchLayout() {
    static constexpr const char* kKeys[6] = {"touch_b_x", "touch_b_y", "touch_minus_x",
                                             "touch_minus_y", "touch_plus_x", "touch_plus_y"};
    static constexpr const char* kScaleKeys[3] = {"touch_b_scale", "touch_minus_scale", "touch_plus_scale"};
    bool ok = true;
    for (size_t i = 0; i < 3; ++i) ok = WriteSetting("input", kScaleKeys[i], std::to_string(TouchScale(i))) && ok;
    for (size_t i = 0; i < 6; ++i) ok = WriteSetting("input", kKeys[i], std::to_string(TouchPos(i))) && ok;
    return ok;
}
inline bool ResetTouchLayout() {
    Mutable().touchScale = 1.0f;
    for (auto& scale : Mutable().touchBtnScale) scale = 1.0f;
    for (auto& pos : Mutable().touchPos) pos = -1.0f;
    return PersistTouchLayout();
}
inline bool TouchLeftCombo() { return Get().touchLeftCombo.value_or(false); }
inline bool SetTouchLeftCombo(bool value) {
    Mutable().touchLeftCombo = value;
    return WriteSetting("input", "touch_left_combo", value ? "true" : "false");
}

inline bool SetShowFps(bool value) {
    Mutable().showFps = value;
    return WriteSetting("video", "show_fps", value ? "true" : "false");
}

inline bool SetDisabledPostProcessingPaths(uint32_t value) {
    Mutable().disabledPostProcessingPaths = value;
    std::ostringstream formatted;
    formatted << "0x" << std::hex << std::uppercase << value;
    return WriteSetting("video", "disabled_post_processing_paths", formatted.str());
}

inline bool SetControllerButton(size_t index, std::string value) {
    if (index >= kControllerButtonKeys.size()) {
        return false;
    }
    Mutable().controllerButtons[index] = value;
    return WriteSetting("controller", kControllerButtonKeys[index], FormatString(value));
}

inline bool SetAudioVolume(float value) {
    value = std::clamp(value, 0.0f, 1.0f);
    Mutable().audioVolume = value;
    std::ostringstream formatted;
    formatted << value;
    return WriteSetting("audio", "volume", formatted.str());
}

inline bool SetMusicVolume(float value) {
    value = std::clamp(value, 0.0f, 1.0f);
    Mutable().audioMusicVolume = value;
    std::ostringstream formatted;
    formatted << value;
    return WriteSetting("audio", "music_volume", formatted.str());
}

inline bool SetSoundEffectsVolume(float value) {
    value = std::clamp(value, 0.0f, 1.0f);
    Mutable().audioSoundEffectsVolume = value;
    std::ostringstream formatted;
    formatted << value;
    return WriteSetting("audio", "sound_effects_volume", formatted.str());
}

inline bool SetUiVolume(float value) {
    value = std::clamp(value, 0.0f, 1.0f);
    Mutable().audioUiVolume = value;
    std::ostringstream formatted;
    formatted << value;
    return WriteSetting("audio", "ui_volume", formatted.str());
}

inline bool SetVoicesVolume(float value) {
    value = std::clamp(value, 0.0f, 1.0f);
    Mutable().audioVoicesVolume = value;
    std::ostringstream formatted;
    formatted << value;
    return WriteSetting("audio", "voices_volume", formatted.str());
}

inline bool SetAudioMuted(bool value) {
    Mutable().audioMuted = value;
    return WriteSetting("audio", "muted", value ? "true" : "false");
}

inline bool SetAudioMixWorker(bool value) {
    Mutable().audioMixWorker = value;
    return WriteSetting("audio", "mix_worker", value ? "true" : "false");
}

inline bool SetAttenuateMusicWhenMediaPlays(bool value) {
    Mutable().attenuateMusicWhenMediaPlays = value;
    return WriteSetting("audio", "attenuate_music_when_media_plays", value ? "true" : "false");
}

inline bool WidescreenEnabled(bool fallback = false) {
#if defined(__SWITCH__) || defined(__ANDROID__)
    (void)fallback;
    return true; // see Display16By9
#else
    return Get().widescreen.value_or(fallback);
#endif
}

inline bool WindowPosition(int32_t& x, int32_t& y) {
    if (!Get().windowPosX || !Get().windowPosY) {
        return false;
    }
    x = *Get().windowPosX;
    y = *Get().windowPosY;
    return true;
}

inline uint32_t WindowWidth(uint32_t fallback) {
    return Get().windowWidth.value_or(fallback);
}

inline uint32_t WindowHeight(uint32_t fallback) {
    return Get().windowHeight.value_or(fallback);
}

inline float ResolutionMultiplier(float fallback = 1.0f) {
    return std::max(0.0f, Get().resolutionMultiplier.value_or(fallback));
}

inline float AudioVolume(float fallback = 1.0f) {
    return std::clamp(Get().audioVolume.value_or(fallback), 0.0f, 1.0f);
}

inline float MusicVolume(float fallback = 1.0f) {
    return std::clamp(Get().audioMusicVolume.value_or(fallback), 0.0f, 1.0f);
}

inline float SoundEffectsVolume(float fallback = 1.0f) {
    return std::clamp(Get().audioSoundEffectsVolume.value_or(fallback), 0.0f, 1.0f);
}

inline float UiVolume(float fallback = 1.0f) {
    return std::clamp(Get().audioUiVolume.value_or(fallback), 0.0f, 1.0f);
}

inline float VoicesVolume(float fallback = 1.0f) {
    return std::clamp(Get().audioVoicesVolume.value_or(fallback), 0.0f, 1.0f);
}

inline bool AudioMuted(bool fallback = false) {
    return Get().audioMuted.value_or(fallback);
}

// Off-thread AX/DSP mix. Default on; false restores the fully synchronous mix.
// Whether the AX mix decodes a voice's samples in one block and mixes with the vector kernels
// ([audio] fast_mix, default on); off, it reads sample by sample as the DSP HLE always did.
inline bool AudioFastMix() {
    return Get().audioFastMix.value_or(true);
}

inline bool AudioMixWorkerEnabled(bool fallback = true) {
    return Get().audioMixWorker.value_or(fallback);
}

// Whether background music should duck automatically for other media playback.
inline bool AttenuateMusicWhenMediaPlays(bool fallback = false) {
    return Get().attenuateMusicWhenMediaPlays.value_or(fallback);
}

// Bluetooth Wii Remotes / Wii U Pro Controllers. Read once before SDL's joystick
// subsystem comes up, so a change only takes effect on the next launch.
inline bool WiiRemotesEnabled(bool fallback = true) {
    return Get().wiiRemotes.value_or(fallback);
}

// Persists the Bluetooth Wii Remote driver switch.
inline bool SetWiiRemotesEnabled(bool value) {
    Mutable().wiiRemotes = value;
    return WriteSetting("controller", "wii_remotes", value ? "true" : "false");
}

// Whether to keep rescanning Bluetooth while no Wii controller is connected.
inline bool WiiContinuousScanEnabled(bool fallback = true) {
    return Get().wiiContinuousScan.value_or(fallback);
}

// Persists the continuous scanning switch.
inline bool SetWiiContinuousScanEnabled(bool value) {
    Mutable().wiiContinuousScan = value;
    return WriteSetting("controller", "wii_continuous_scan", value ? "true" : "false");
}

// Wii Remote accelerometer zero-point correction (g, SDL sensor frame); all zero
// when the remote has not been calibrated.
inline std::array<double, 3> WiiAccelOffset() {
    const RuntimeUserConfig& config = Get();
    return {config.wiiAccelOffsetX.value_or(0.0), config.wiiAccelOffsetY.value_or(0.0),
            config.wiiAccelOffsetZ.value_or(0.0)};
}

// Whether to write the per-frame accelerometer trace (off unless asked for).
inline bool WiiAccelTraceEnabled(bool fallback = false) {
    return Get().wiiAccelTrace.value_or(fallback);
}

// True while a non-zero correction is stored ("Clear calibration" writes zeros).
inline bool HasWiiAccelOffset() {
    const std::array<double, 3> offset = WiiAccelOffset();
    return offset[0] != 0.0 || offset[1] != 0.0 || offset[2] != 0.0;
}

// Persists the accelerometer correction measured by the overlay's calibration.
inline bool SetWiiAccelOffset(const std::array<double, 3>& offset) {
    Mutable().wiiAccelOffsetX = offset[0];
    Mutable().wiiAccelOffsetY = offset[1];
    Mutable().wiiAccelOffsetZ = offset[2];
    bool ok = true;
    const char* keys[3] = {"wii_accel_offset_x", "wii_accel_offset_y", "wii_accel_offset_z"};
    for (size_t i = 0; i < 3; ++i) {
        // Always a float literal, so a whole-number offset does not come back as a TOML integer.
        std::ostringstream formatted;
        formatted << std::fixed << std::setprecision(4) << offset[i];
        ok = WriteSetting("controller", keys[i], formatted.str()) && ok;
    }
    return ok;
}

// Target frame rate for frame interpolation, or 0 to disable it.
inline uint32_t FrameInterpolationFps(uint32_t fallback = 0) {
    return Get().frameInterpolationFps.value_or(fallback);
}

// Whether to skip draws whose graphics pipeline has not finished compiling yet.
inline bool SkipUnreadyPipelines(bool fallback = true) {
    return Get().skipUnreadyPipelines.value_or(fallback);
}

inline bool DisableCopyFilter(bool fallback = true) {
    return Get().disableCopyFilter.value_or(fallback);
}

inline float BgmSyncOffsetMs() {
    const float value = Get().audioSyncOffsetMs.value_or(0.0f);
    return std::isfinite(value) ? std::clamp(value, 0.0f, 200.0f) : 0.0f;
}

inline bool ShowFps(bool fallback = true) {
    return Get().showFps.value_or(fallback);
}

// CPU clock to request on the Switch, in MHz, or 0 for the system default (the default; whether
// to boost by default is decided at release). Values snap down to the clocks the Switch offers.
inline uint32_t SwitchCpuBoostMHz() {
    uint32_t mhz = 0;
    if (const auto& explicitMhz = Get().switchCpuBoostMhz) {
        mhz = *explicitMhz;
    } else if (const auto& legacy = Get().switchCpuBoost) {
        mhz = *legacy ? 1785u : 0u;
    }
    static constexpr uint32_t kClocks[] = {1785, 1683, 1581, 1428, 1326, 1224, 1122, 1020};
    for (uint32_t clock : kClocks) {
        if (mhz >= clock) {
            return clock;
        }
    }
    return 0;
}

// Whether the Switch compiles the boot shaders in the system's CPU boost mode (1785 MHz until the
// boot pipeline prewarm is done; on unless [switch] load_boost = false).
inline bool SwitchLoadBoost() {
    return Get().switchLoadBoost.value_or(true);
}

inline int64_t AndroidJudgeCenter() {
    // default 0 (11/14 user data: by-ear play centres on the game's own judgement, +5.7/-1.6 ms)
    return std::clamp<int64_t>(Get().androidJudgeCenter.value_or(0), 0, 2);
}
// How far the produced audio stays ahead of the output. One fixed value inside the rhythm games
// (never changed while a game plays: what is heard, the judging and the picture keep one relation)
// and a larger one in the title/menus/results, whose scene loads stall the game thread up to ~16 ms
// (11/14 RP6 measurements; in-game gaps stay under 7 ms). Switched only at a scene change.
inline double AndroidAudioLeadMs() {
    const double v = Get().androidAudioLeadMs.value_or(12.0);
    return std::isfinite(v) ? std::clamp(v, 8.0, 60.0) : 12.0;
}
inline double AndroidAudioLeadMenuMs() {
    const double v = Get().androidAudioLeadMenuMs.value_or(20.0);
    return std::isfinite(v) ? std::clamp(v, 8.0, 60.0) : 20.0;
}
inline double AndroidJudgeAdjustMs() {
    const double v = Get().androidJudgeAdjustMs.value_or(0.0);
    return std::isfinite(v) ? std::clamp(v, -100.0, 100.0) : 0.0;
}

// Whether DVDReadAsync reads the host file on an I/O thread while the game runs (Switch default on;
// [switch] async_dvd = false reads synchronously and only defers the callback, as elsewhere).
inline bool SwitchAsyncDvd() {
#if defined(__SWITCH__) || defined(__ANDROID__)
    // Android too: a scene's archive read no longer stalls the game thread (and with it the audio ticks)
    return Get().switchAsyncDvd.value_or(true);
#else
    return Get().switchAsyncDvd.value_or(false);
#endif
}

// Whether the native ports of SOMK01 code (sprites, layout, resource lookups, SZS) replace their
// translations once validated. [switch] native_ports = false keeps every one of them translated.
inline bool SwitchNativePorts() {
    return Get().switchNativePorts.value_or(true);
}

// Whether the native ports run their translations beside them to compare: the first calls of each and
// a spot check now and then ([switch] native_validation). Off by default on the Switch, where those
// translated runs landed in the scene loads (first menu, popups); every port is validated on the PC.
inline bool SwitchNativeValidation() {
#if defined(__SWITCH__) || defined(__ANDROID__)
    // Android like the Switch: the checks ran both ways at scene changes (11/14 simpleperf: the
    // 15-24 ms audio gaps at the title/game select were the SZS and layout-resource comparisons)
    return Get().switchNativeValidation.value_or(false);
#else
    return Get().switchNativeValidation.value_or(true);
#endif
}

// Whether native CellAnim draws batch their quads under one matrix ([switch] cellanim_batch, default on).
inline bool SwitchCellAnimBatch() {
    return Get().switchCellAnimBatch.value_or(true);
}

// Whether new GX textures convert and upload at the next GPU submit instead of on the game thread
// ([switch] defer_texture_uploads; on by default on the Switch).
inline bool SwitchDeferTextureUploads() {
#if defined(__SWITCH__)
    return Get().switchDeferTextureUploads.value_or(true);
#else
    return Get().switchDeferTextureUploads.value_or(false);
#endif
}

// Whether freed GX textures go back to a pool that same-sized new ones are taken from a few frames later
// ([switch] texture_pool, default off: Aurora's static texture cache keeps up to 512 textures alive, so
// textures are rarely freed, and the scene changes' creations are first-time ones the pool cannot serve).
inline bool SwitchTexturePool() {
    return Get().switchTexturePool.value_or(false);
}

// How much audio time a stall may leave to catch up, in ms ([switch] audio_catchup_ms; Switch
// default 48, 0 = unlimited as before). Past it, the guest's audio clock just resumes later.
inline uint32_t SwitchAudioCatchupMs() {
#if defined(__SWITCH__)
    return Get().switchAudioCatchupMs.value_or(48u);
#else
    return Get().switchAudioCatchupMs.value_or(0u);
#endif
}

// How many 3 ms audio blocks one audio poll may deliver ([switch] audio_blocks_per_tick; Switch
// default 1, elsewhere 4). With one, the scheduler runs SoundThread between blocks, and the mix
// worker mixes each block while SoundThread processes it instead of the game thread waiting for
// every mix of a catch-up burst in turn.
// Whether VIWaitForRetrace after a frame that already ran past a retrace ends as soon as no other guest
// thread has work, instead of idling to the following retrace ([switch] adaptive_frame_wait, default
// on). On the Wii such frames do not happen; here an 18 ms frame would otherwise cost 33 ms (30 fps,
// and the game's per-frame logic at half speed).
inline bool SwitchAdaptiveFrameWait() {
    return Get().switchAdaptiveFrameWait.value_or(true);
}

// Whether layout quads whose material did not change replay aurora's capture of their last long-way draw
// instead of going through SetupGX, the GX FIFO and aurora's state resolution ([switch] lyt_draw_cache).
inline bool SwitchLytDrawCache() {
    return Get().switchLytDrawCache.value_or(true);
}

// Whether text boxes whose string, font, colours and layout did not change replay aurora's recording of
// their last long-way draw sequence instead of laying the text out again ([switch] lyt_text_cache; needs
// lyt_draw_cache).
inline bool SwitchLytTextCache() {
    return Get().switchLytTextCache.value_or(true);
}

// Whether replayed layout quads and text boxes transform their positions on the CPU so that consecutive
// ones with the same pipeline, textures and uniform become one draw ([switch] lyt_replay_merge): the
// game-select menu's ~250 replays per frame were as many draws for the frame worker and the GPU.
inline bool SwitchLytReplayMerge() {
    return Get().switchLytReplayMerge.value_or(false);
}

// Whether the nw4r::snd ports (Voice::Calc/Update/StopFinished, Channel::Update, NotifyVoiceUpdate)
// replace their translations ([switch] snd_native, default on).
// Measurement: lyt_replay_merge switched on and off every 10 s, each perf line saying which
// ([switch] lyt_replay_merge_ab, default off).
inline bool SwitchLytReplayMergeAb() {
    return Get().switchLytReplayMergeAb.value_or(false);
}

// Measurement: every 10 s the next of normal, Mesa's per-draw UBO barrier skipped, half render
// resolution ([switch] gpu_ab, default off).
// Whether the Switch build writes its diagnostics to the card ([switch] log_files, default on): a folder
// per run under UserData/Logs with the console logs, the boot trace and, with profile.on, the profiler.
// Off (the distribution), nothing accumulates: only a crash still writes Logs/crash_<reason>.txt, the
// same file each time.
inline bool SwitchLogFiles() {
    return Get().switchLogFiles.value_or(true);
}

// Whether GX shaders compute add/subtract TEV stages in float math ([switch] fast_tev, Switch default on):
// the byte-exact integer emulation made the game-select menu's fragment shading ~2/3 of its 30 ms GPU frame.
inline bool SwitchFastTev() {
#if defined(__SWITCH__)
    return Get().switchFastTev.value_or(true);
#else
    return Get().switchFastTev.value_or(false);
#endif
}

// Mesa's upstream behaviour, a memory barrier before every draw after a uniform rebind ([switch]
// ubo_barrier_always, default off: only after the buffer was written).
inline bool SwitchUboBarrierAlways() {
    return Get().switchUboBarrierAlways.value_or(false);
}

inline bool SwitchGpuAb() {
    return Get().switchGpuAb.value_or(false);
}

inline bool SwitchSndNative() {
    return Get().switchSndNative.value_or(true);
}

inline uint32_t SwitchAudioBlocksPerTick() {
#if defined(__SWITCH__)
    const uint32_t blocks = Get().switchAudioBlocksPerTick.value_or(1u);
#else
    const uint32_t blocks = Get().switchAudioBlocksPerTick.value_or(4u);
#endif
    return blocks == 0 ? 1u : blocks;
}

inline bool TextureReplacements(bool fallback = false) {
    return Get().textureReplacements.value_or(fallback);
}

// Dumping only produces the names a replacement would need, so main.cpp
// gates it on TextureReplacements() as well.
inline bool TextureDumps(bool fallback = false) {
    return Get().textureDumps.value_or(fallback);
}

inline uint32_t DisabledPostProcessingPaths(uint32_t fallback = 0) {
    return Get().disabledPostProcessingPaths.value_or(fallback) & 0x10u;
}

inline std::string GraphicsApi(std::string fallback = "auto") {
    return Get().graphicsApi.value_or(std::move(fallback));
}

inline std::string DisplayMode(std::string fallback = "windowed") {
    return Get().displayMode.value_or(std::move(fallback));
}

inline bool NetworkEnabled(bool fallback = false) {
    return Get().networkEnabled.value_or(fallback);
}

inline std::string NandRoot(std::string fallback = "") {
    return Get().nandRoot.value_or(std::move(fallback));
}

inline std::string DvdRoot(std::string fallback = "") {
    return Get().dvdRoot.value_or(std::move(fallback));
}

// The one resolver for configured paths. A relative value means the same thing
// everywhere it can be configured: relative to the config file that named it,
// never to the process working directory (docs/WHEELWIZARD_CONTRACT.md).
inline std::filesystem::path ResolveRelativeTo(const std::filesystem::path& base,
                                               const std::string& value) {
    std::filesystem::path path = PathFromUtf8(value);
    if (path.is_relative()) {
        path = base / path;
    }
    return path.lexically_normal();
}

inline std::filesystem::path ResolveRelativeToConfig(const std::string& value) {
    return ResolveRelativeTo(ResolveConfigPath().parent_path(), value);
}

// The extracted DATA directory. Empty when nothing is configured.
inline std::filesystem::path ResolvedDvdRoot() {
#if defined(MKW_PLATFORM_IOS)
    return FeverImport::SessionRoot();
#else
    const std::string configured = DvdRoot();
    return configured.empty() ? std::filesystem::path{} : ResolveRelativeToConfig(configured);
#endif
}

/// The canonical Retro Rewind installation the frontend owns, or "" when none is recorded.
inline std::string RetroRewindRoot(std::string fallback = "") {
    return Get().retroRewindRoot.value_or(std::move(fallback));
}

inline bool DiscordPresenceEnabled(bool fallback = false) {
    return Get().discordPresenceEnabled.value_or(fallback);
}

inline std::string DiscordClientId(std::string fallback = "") {
    return Get().discordClientId.value_or(std::move(fallback));
}

inline const std::vector<std::string>& OverlayRoots() {
    return Get().overlayRoots;
}

inline void LogLoadedConfig() {
    static const bool logged = [] {
        const auto& config = Get();
        const auto configPath = ResolveConfigPath();
        std::cout << "[runtime-config] " << PathToUtf8(configPath);
        if (!std::filesystem::exists(configPath)) {
            std::cout << " not found; using built-in defaults";
        } else {
            std::cout << " loaded";
            if (config.widescreen) {
                std::cout << " widescreen=" << (*config.widescreen ? "true" : "false");
            }
            if (config.windowWidth || config.windowHeight) {
                std::cout << " window=" << config.windowWidth.value_or(0) << "x"
                          << config.windowHeight.value_or(0);
            }
            if (config.resolutionMultiplier) {
                std::cout << " resolution_multiplier=" << *config.resolutionMultiplier;
            }
            if (config.dvdRoot) {
                std::cout << " dvd_root=" << *config.dvdRoot;
            }
            if (config.graphicsApi) {
                std::cout << " graphics_api=" << *config.graphicsApi;
            }
            if (config.frameInterpolationFps) {
                std::cout << " frame_interpolation_fps=" << *config.frameInterpolationFps;
            }
            if (config.skipUnreadyPipelines) {
                std::cout << " skip_unready_pipelines=" << (*config.skipUnreadyPipelines ? "true" : "false");
            }
            if (config.disableCopyFilter) {
                std::cout << " disable_copy_filter=" << (*config.disableCopyFilter ? "true" : "false");
            }
            if (config.showFps) {
                std::cout << " show_fps=" << (*config.showFps ? "true" : "false");
            }
            if (config.textureReplacements) {
                std::cout << " texture_replacements=" << (*config.textureReplacements ? "true" : "false");
            }
            if (config.textureDumps) {
                std::cout << " texture_dumps=" << (*config.textureDumps ? "true" : "false");
            }
            if (config.audioVolume) {
                std::cout << " audio_volume=" << *config.audioVolume;
            }
            if (config.audioMuted) {
                std::cout << " audio_muted=" << (*config.audioMuted ? "true" : "false");
            }
            if (config.networkEnabled) {
                std::cout << " network_enabled=" << (*config.networkEnabled ? "true" : "false");
            }
            if (config.discordPresenceEnabled) {
                std::cout << " discord_enabled=" << (*config.discordPresenceEnabled ? "true" : "false");
            }
            if (config.nandRoot) {
                std::cout << " nand_root=" << *config.nandRoot;
            }
            if (config.retroRewindRoot) {
                std::cout << " retro_rewind_root=" << *config.retroRewindRoot;
            }
        }
        std::cout << std::endl;
        return true;
    }();
    (void)logged;
}

} // namespace RuntimeConfigFile
