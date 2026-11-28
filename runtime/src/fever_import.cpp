// SPDX-License-Identifier: GPL-3.0-only
#include "fever_import.h"
#if defined(__APPLE__)
#include <CommonCrypto/CommonDigest.h>
#else
#include "cryptopp/sha.h"
#endif
#include <algorithm>
#include <array>
#include <cerrno>
#include <cstring>
#include <dirent.h>
#include <fcntl.h>
#include <map>
#include <memory>
#include <random>
#include <set>
#include <stdexcept>
#include <sys/file.h>
#include <sys/stat.h>
#include <unistd.h>
#include <vector>

namespace FeverImport {
namespace {
namespace fs = std::filesystem;
[[noreturn]] void Fail(const std::string &message) {
  throw std::runtime_error(message);
}
struct FD {
  int n;
  explicit FD(int value) : n(value) {
    if (n < 0)
      Fail(std::string("File access failed: ") + std::strerror(errno));
  }
  ~FD() { close(n); }
  FD(const FD &) = delete;
  FD &operator=(const FD &) = delete;
};
struct Lock {
  FD fd;
  explicit Lock(const fs::path &root)
      : fd(open((root / ".lock").c_str(), O_RDWR | O_CREAT | O_NOFOLLOW,
                0600)) {
    if (flock(fd.n, LOCK_EX | LOCK_NB))
      Fail("Another game import is already running.");
  }
};
void Cancelled(const std::atomic_bool *cancel) {
  if (cancel && cancel->load())
    Fail("Import cancelled. Your previous game is unchanged.");
}
void Name(const std::string &name) {
  if (name.empty() || name == "." || name == "..")
    Fail("Unsafe game filename.");
  for (unsigned char c : name)
    if (c < 32 || c >= 127 || c == '/' || c == '\\' || c == ':')
      Fail("Unsupported or unsafe game filename.");
}
std::string Fold(std::string name) {
  for (char &c : name)
    if (c >= 'A' && c <= 'Z')
      c += 32;
  return name;
}
std::vector<std::string> Entries(int fd) {
  FD copy(dup(fd));
  // fdopendir takes ownership; duplicate again so FD still owns its descriptor.
  DIR *raw = fdopendir(dup(copy.n));
  if (!raw)
    Fail("Cannot enumerate game folder.");
  std::unique_ptr<DIR, decltype(&closedir)> dir(raw, closedir);
  rewinddir(dir.get());
  std::vector<std::string> result;
  std::set<std::string> folded;
  errno = 0;
  while (auto *item = readdir(dir.get())) {
    std::string name = item->d_name;
    if (name == "." || name == "..")
      continue;
    Name(name);
    if (!folded.insert(Fold(name)).second)
      Fail("Case-colliding game filenames.");
    result.push_back(name);
    if (result.size() > 10000)
      Fail("Too many entries in game folder.");
    errno = 0;
  }
  if (errno)
    Fail("Cannot read game folder.");
  std::sort(result.begin(), result.end());
  return result;
}
struct stat Stat(int fd, const std::string &name) {
  struct stat st{};
  if (fstatat(fd, name.c_str(), &st, AT_SYMLINK_NOFOLLOW))
    Fail("Game file disappeared.");
  if (!S_ISREG(st.st_mode) && !S_ISDIR(st.st_mode))
    Fail("Links and special files are not supported.");
  return st;
}
std::vector<uint8_t> Read(int parent, const char *name, size_t limit) {
  FD fd(openat(parent, name, O_RDONLY | O_NOFOLLOW | O_NONBLOCK));
  struct stat st{};
  if (fstat(fd.n, &st) || !S_ISREG(st.st_mode) || st.st_size < 0 ||
      uint64_t(st.st_size) > limit)
    Fail("Invalid system file.");
  std::vector<uint8_t> value(static_cast<size_t>(st.st_size));
  size_t pos = 0;
  while (pos < value.size()) {
    auto n = read(fd.n, value.data() + pos, value.size() - pos);
    if (n < 0 && errno == EINTR)
      continue;
    if (n <= 0)
      Fail("Truncated system file.");
    pos += n;
  }
  uint8_t extra;
  if (read(fd.n, &extra, 1) != 0)
    Fail("System file changed while reading.");
  return value;
}
uint32_t BE(const std::vector<uint8_t> &data, size_t pos) {
  if (pos > data.size() || data.size() - pos < 4)
    Fail("Truncated filesystem table.");
  return (uint32_t(data[pos]) << 24) | (uint32_t(data[pos + 1]) << 16) |
         (uint32_t(data[pos + 2]) << 8) | data[pos + 3];
}
std::string Digest(const std::vector<uint8_t> &bytes) {
  std::array<uint8_t, 32> hash{};
#if defined(__APPLE__)
  CC_SHA256(bytes.data(), static_cast<CC_LONG>(bytes.size()), hash.data());
#else
  CryptoPP::SHA256().CalculateDigest(hash.data(), bytes.data(), bytes.size());
#endif
  static const char hex[] = "0123456789abcdef";
  std::string result;
  for (auto c : hash) {
    result += hex[c >> 4];
    result += hex[c & 15];
  }
  return result;
}
using Files = std::map<std::string, uint64_t>;
Files Fst(const std::vector<uint8_t> &bytes) {
  if (bytes.size() < 12 || BE(bytes, 0) != 0x01000000 || BE(bytes, 4) != 0)
    Fail("Invalid filesystem table root.");
  auto count = BE(bytes, 8);
  if (count < 1 || count > 10000 || uint64_t(count) * 12 > bytes.size())
    Fail("Invalid filesystem table size.");
  struct Dir {
    std::string path;
    uint32_t end, index;
  };
  std::vector<Dir> stack{{"", count, 0}};
  Files files;
  std::set<std::string> seen;
  for (uint32_t i = 1; i < count; i++) {
    while (!stack.empty() && i >= stack.back().end)
      stack.pop_back();
    if (stack.empty())
      Fail("Invalid directory extent.");
    auto word = BE(bytes, i * 12), offset = BE(bytes, i * 12 + 4),
         size = BE(bytes, i * 12 + 8);
    auto type = word >> 24;
    if (type > 1)
      Fail("Invalid filesystem entry type.");
    size_t start = count * 12 + (word & 0xffffff);
    if (start >= bytes.size())
      Fail("Invalid filename offset.");
    size_t end = start;
    while (end < bytes.size() && bytes[end])
      end++;
    if (end == bytes.size())
      Fail("Unterminated filename.");
    std::string name(bytes.begin() + start, bytes.begin() + end);
    Name(name);
    std::string path = stack.back().path + name;
    if (!seen.insert(Fold(path)).second)
      Fail("Duplicate filesystem path.");
    if (type) {
      if (size <= i || size > stack.back().end || offset != stack.back().index)
        Fail("Invalid filesystem directory.");
      stack.push_back({path + "/", size, i});
    } else
      files.emplace(path, size);
  }
  return files;
}
void Scan(int directory, const std::string &prefix, Files &files, size_t &nodes,
          unsigned depth = 0) {
  if (depth > 32)
    Fail("Game folder is nested too deeply.");
  for (const auto &name : Entries(directory)) {
    if (++nodes > 10000)
      Fail("Too many game folder entries.");
    auto st = Stat(directory, name);
    if (S_ISDIR(st.st_mode)) {
      FD child(
          openat(directory, name.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
      Scan(child.n, prefix + name + "/", files, nodes, depth + 1);
    } else {
      if (st.st_size < 0 || files.size() >= 10000)
        Fail("Invalid game file size.");
      files.emplace(prefix + name, uint64_t(st.st_size));
    }
  }
}
Inventory ValidateFD(int root, const Profile &profile) {
  const std::set<std::string> allowed = {"files",    "sys",      "disc",
                                         "cert.bin", "h3.bin",   "ticket.bin",
                                         "tmd.bin",  ".DS_Store"};
  for (const auto &name : Entries(root)) {
    if (!allowed.count(name))
      Fail("Choose the extracted game folder containing sys and files.");
    Stat(root, name);
  }
  FD sys(openat(root, "sys", O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
  FD payload(openat(root, "files", O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
  if (Entries(sys.n) !=
      std::vector<std::string>(
          {"apploader.img", "bi2.bin", "boot.bin", "fst.bin", "main.dol"}))
    Fail("Incomplete extracted system folder.");
  auto boot = Read(sys.n, "boot.bin", 1024 * 1024);
  if (boot.size() < 28 || profile.discId.size() != 6 ||
      std::string(boot.begin(), boot.begin() + 6) != profile.discId ||
      boot[6] != profile.disc || boot[7] != profile.revision ||
      BE(boot, 24) != 0x5d1c9ea3)
    Fail("This build requires SOME01 USA disc 0, revision 0.");
  if (Digest(Read(sys.n, "main.dol", 16 * 1024 * 1024)) != profile.dolSha256)
    Fail("The game executable does not match this build.");
  auto expected = Fst(Read(sys.n, "fst.bin", 4 * 1024 * 1024));
  Files actual;
  size_t nodes = 0;
  Scan(payload.n, "", actual, nodes);
  if (expected != actual || actual.size() != profile.payloadFiles)
    Fail("Missing, extra or incorrectly sized game files.");
  Inventory result;
  for (const auto &item : actual)
    result.bytes += item.second;
  if (result.bytes != profile.payloadBytes)
    Fail("Game data size does not match this build.");
  result.files = actual.size();
  for (const auto &name : Entries(sys.n)) {
    auto st = Stat(sys.n, name);
    if (!S_ISREG(st.st_mode) || st.st_size <= 0 ||
        st.st_size > 16 * 1024 * 1024)
      Fail("Invalid extracted system file.");
    result.bytes += st.st_size;
    result.files++;
  }
  return result;
}
void Copy(int source, int target, const std::atomic_bool &cancel,
          Progress progress, uint64_t &copied, uint64_t total, size_t &nodes,
          unsigned depth = 0) {
  if (depth > 32)
    Fail("Folder nesting exceeds limit.");
  for (const auto &name : Entries(source)) {
    if (depth == 0 && name != "sys" && name != "files")
      continue;
    Cancelled(&cancel);
    if (++nodes > 10000)
      Fail("Source gained too many entries.");
    auto st = Stat(source, name);
    if (S_ISDIR(st.st_mode)) {
      if (mkdirat(target, name.c_str(), 0700))
        Fail("Cannot create import folder. Check available storage.");
      FD from(
          openat(source, name.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
      FD to(openat(target, name.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
      Copy(from.n, to.n, cancel, progress, copied, total, nodes, depth + 1);
      if (fsync(to.n))
        Fail("Cannot save import folder.");
    } else {
      FD from(openat(source, name.c_str(), O_RDONLY | O_NOFOLLOW | O_NONBLOCK));
      struct stat opened{};
      if (fstat(from.n, &opened) || !S_ISREG(opened.st_mode) ||
          opened.st_size != st.st_size)
        Fail("Source changed during import.");
      FD to(openat(target, name.c_str(),
                   O_WRONLY | O_CREAT | O_EXCL | O_NOFOLLOW, 0600));
      std::array<uint8_t, 65536> block{};
      uint64_t size = 0;
      while (true) {
        Cancelled(&cancel);
        auto n = read(from.n, block.data(), block.size());
        if (n < 0 && errno == EINTR)
          continue;
        if (n < 0)
          Fail("Cannot read game file.");
        if (!n)
          break;
        if (uint64_t(n) > total - std::min(copied, total))
          Fail("Source grew during import.");
        size += n;
        if (size > uint64_t(st.st_size))
          Fail("Source grew during import.");
        size_t pos = 0;
        while (pos < size_t(n)) {
          auto w = write(to.n, block.data() + pos, n - pos);
          if (w < 0 && errno == EINTR)
            continue;
          if (w <= 0)
            Fail("Not enough storage to finish import.");
          pos += w;
        }
        copied += n;
        if (progress)
          progress(copied, total);
      }
      if (size != uint64_t(st.st_size))
        Fail("Source changed during import.");
      if (fsync(to.n))
        Fail("Cannot save imported game file.");
    }
  }
}
bool Token(const std::string &value) {
  return value.size() == 32 &&
         value.find_first_not_of("0123456789abcdef") == std::string::npos;
}
std::string Active(const fs::path &root) {
  if (!fs::exists(root / "active"))
    return {};
  FD dir(open(root.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
  auto data = Read(dir.n, "active", 32);
  std::string value(data.begin(), data.end());
  if (!Token(value))
    Fail("Game import record is damaged. Remove and reimport the game.");
  return value;
}
void Collect(const fs::path &root, const std::string &active) {
  for (const auto &p : fs::directory_iterator(root / "versions")) {
    auto name = p.path().filename().string();
    if (name != active && (Token(name) || name.rfind(".pending-", 0) == 0))
      fs::remove_all(p.path());
  }
  fs::remove(root / "active.new");
}
std::string RandomToken() {
  std::random_device random;
  std::string value;
  const char *hex = "0123456789abcdef";
  for (int i = 0; i < 32; i++)
    value += hex[random() & 15];
  return value;
}
} // namespace
Inventory Validate(const fs::path &path, const Profile &profile) {
  FD root(open(path.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
  return ValidateFD(root.n, profile);
}
Store::Store(fs::path root, Profile profile)
    : root_(std::move(root)), profile_(std::move(profile)) {
  fs::create_directories(root_);
  if (fs::is_symlink(root_))
    Fail("Unsafe import storage.");
  fs::create_directories(root_ / "versions");
  if (fs::is_symlink(root_ / "versions"))
    Fail("Unsafe import storage.");
}
fs::path Store::Current() {
  Lock lock(root_);
  auto active = Active(root_);
  if (active.empty())
    return {};
  auto path = root_ / "versions" / active;
  Validate(path, profile_);
  return path;
}
void Store::Recover() {
  Lock lock(root_);
  Collect(root_, Active(root_));
}
fs::path Store::ImportFolder(const fs::path &source,
                             const std::atomic_bool &cancel, Progress progress,
                             uint64_t reserveBytes) {
  Cancelled(&cancel);
  FD input(open(source.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
  auto inventory = ValidateFD(input.n, profile_);
  return ImportPrepared(
      [&](const fs::path &pending) {
        FD output(open(pending.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
        uint64_t copied = 0;
        size_t nodes = 0;
        Copy(input.n, output.n, cancel, progress, copied, inventory.bytes,
             nodes);
      },
      cancel, inventory.bytes, reserveBytes);
}
fs::path
Store::ImportPrepared(const std::function<void(const fs::path &)> &prepare,
                      const std::atomic_bool &cancel, uint64_t requiredBytes,
                      uint64_t reserveBytes) {
  Lock lock(root_);
  Cancelled(&cancel);
  auto free = fs::space(root_).available;
  if (reserveBytes > free || requiredBytes > free - reserveBytes)
    Fail("Not enough free storage. Keep space for both the old and new game "
         "during import.");
  const auto token = RandomToken();
  auto pending = root_ / "versions" / (".pending-" + token);
  auto ready = root_ / "versions" / token;
  if (!fs::create_directory(pending))
    Fail("Cannot create import transaction.");
  bool committed = false;
  try {
    FD output(open(pending.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
    prepare(pending);
    Cancelled(&cancel);
    ValidateFD(output.n, profile_);
    if (fsync(output.n))
      Fail("Cannot save imported directory.");
    fs::rename(pending, ready);
    FD versions(open((root_ / "versions").c_str(),
                     O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
    if (fsync(versions.n))
      Fail("Cannot save import transaction.");
    Cancelled(&cancel);
    FD marker(open((root_ / "active.new").c_str(),
                   O_WRONLY | O_CREAT | O_EXCL | O_NOFOLLOW, 0600));
    size_t pos = 0;
    while (pos < token.size()) {
      auto n = write(marker.n, token.data() + pos, token.size() - pos);
      if (n < 0 && errno == EINTR)
        continue;
      if (n <= 0)
        Fail("Cannot save import record.");
      pos += n;
    }
    if (fsync(marker.n))
      Fail("Cannot save import record.");
    Cancelled(&cancel);
    fs::rename(root_ / "active.new", root_ / "active");
    committed = true;
    FD parent(open(root_.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
    fsync(parent.n);
    // Cleanup may be retried on the next launch without rolling back
    // activation.
    try {
      Collect(root_, token);
    } catch (...) {
    }
    return ready;
  } catch (...) {
    if (!committed) {
      std::error_code ec;
      fs::remove_all(pending, ec);
      fs::remove_all(ready, ec);
      fs::remove(root_ / "active.new", ec);
    }
    throw;
  }
}
void Store::Remove() {
  Lock lock(root_);
  fs::remove(root_ / "active");
  FD parent(open(root_.c_str(), O_RDONLY | O_DIRECTORY | O_NOFOLLOW));
  fsync(parent.n);
  Collect(root_, {});
}
} // namespace FeverImport
