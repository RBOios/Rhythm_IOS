#pragma once
#include <array>
#include <algorithm>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <optional>
#include <string>

namespace aurora::gfx {
inline bool hd_path_component_equals(std::string text, const char* expected) {
  for (auto& c : text) if (c >= 'A' && c <= 'Z') c += 'a' - 'A';
  return text == expected;
}
// This is a pack convention, not a game-code dependency. Ungrouped packs retain
// the existing synchronous loader; a native-resolution fallback is never added.
inline std::optional<std::filesystem::path> hd_prologue_group(
    const std::filesystem::path& root, const std::filesystem::path& file) {
  auto relative = file.lexically_relative(root);
  if (relative.empty() || relative.is_absolute()) return std::nullopt;
  auto group = root;
  bool inGames = false;
  for (const auto& part : relative) {
    const auto component = part.string();
    if (component == "..") return std::nullopt;
    if (hd_path_component_equals(component, "prologue"))
      return inGames ? std::optional(group) : std::nullopt;
    inGames = inGames || hd_path_component_equals(component, "games");
    group /= part;
  }
  return std::nullopt;
}
inline std::optional<uint64_t> hd_png_decoded_bytes(const std::filesystem::path& path) {
  std::array<unsigned char, 24> header{};
  std::ifstream file(path, std::ios::binary);
  if (!file.read(reinterpret_cast<char*>(header.data()), header.size())) return std::nullopt;
  constexpr std::array<unsigned char, 8> signature{137,80,78,71,13,10,26,10};
  if (!std::equal(signature.begin(), signature.end(), header.begin()) ||
      header[12]!='I' || header[13]!='H' || header[14]!='D' || header[15]!='R') return std::nullopt;
  const auto word = [&](size_t offset) {
    return (uint32_t(header[offset])<<24) | (uint32_t(header[offset+1])<<16) |
           (uint32_t(header[offset+2])<<8) | uint32_t(header[offset+3]);
  };
  const auto width=word(16), height=word(20);
  if (!width || !height || width>4096 || height>4096) return std::nullopt;
  return uint64_t(width)*height*4;
}
inline bool hd_prewarm_fits(uint64_t used, uint64_t next, uint64_t limit) {
  return used <= limit && next <= limit-used;
}
}
