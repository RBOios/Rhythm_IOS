// pak-only iOS build: the ROM reader library is not linked, so Store::ImportDisc (declared in
// fever_import.h, normally provided by MKW_IOS_DISC_READER_LIBRARY) reports that it is unavailable.
#include "fever_import.h"
#include <stdexcept>

namespace FeverImport {
std::filesystem::path Store::ImportDisc(const std::filesystem::path &, const std::atomic_bool &, Progress, uint64_t) {
  throw std::runtime_error("ROM import is not available in this build. Copy rhythmwii.pak to the app's Documents folder.");
}
} // namespace FeverImport
