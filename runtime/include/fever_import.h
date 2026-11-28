// SPDX-License-Identifier: GPL-3.0-only
#pragma once
#include <atomic>
#include <cstdint>
#include <filesystem>
#include <functional>
#include <string>

namespace FeverImport {
struct Profile {
  std::string discId = "SOME01";
  uint8_t disc = 0, revision = 0;
  std::string dolSha256 =
      "e6ebeb5c894369f65dbe24cef3081d1ecb8653d611dcf258673fad649e2367ff";
  uint64_t payloadBytes = 440508685;
  size_t payloadFiles = 349;
};
struct Inventory {
  uint64_t bytes = 0;
  size_t files = 0;
};
using Progress = std::function<void(uint64_t, uint64_t)>;
// Call only on a stable private directory, or validate again after copying.
Inventory Validate(const std::filesystem::path &, const Profile & = {});
class Store {
public:
  explicit Store(std::filesystem::path root, Profile profile = {});
  // All operations take an exclusive filesystem lock; only use before guest
  // startup.
  std::filesystem::path Current();
  void Recover();
  std::filesystem::path ImportFolder(const std::filesystem::path &,
                                     const std::atomic_bool &cancel,
                                     Progress progress = {},
                                     uint64_t reserveBytes = 64 * 1024 * 1024);
  std::filesystem::path ImportDisc(const std::filesystem::path &,
                                   const std::atomic_bool &, Progress = {},
                                   uint64_t reserveBytes = 64 * 1024 * 1024);
  void Remove(); // Game data only. Saves must live outside this store.
private:
  std::filesystem::path
  ImportPrepared(const std::function<void(const std::filesystem::path &)> &,
                 const std::atomic_bool &, uint64_t requiredBytes,
                 uint64_t reserveBytes);
  std::filesystem::path root_;
  Profile profile_;
};
} // namespace FeverImport
