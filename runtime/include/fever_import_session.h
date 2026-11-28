// SPDX-License-Identifier: GPL-3.0-only
#pragma once
#include <filesystem>
namespace FeverImport {
inline std::filesystem::path &SessionRoot() {
  static std::filesystem::path selected;
  return selected;
}
} // namespace FeverImport
#if defined(MKW_PLATFORM_IOS)
bool FeverImportGate();
#endif
