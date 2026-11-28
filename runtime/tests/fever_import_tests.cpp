// SPDX-License-Identifier: GPL-3.0-only
#include "fever_import.h"
#include <fstream>
#include <iostream>
#include <limits>
#include <stdexcept>
#include <unistd.h>
#include <vector>
namespace fs = std::filesystem;
void Require(bool yes, const char *message) {
  if (!yes)
    throw std::runtime_error(message);
}
int rejectCount = 0;
template <class F> void Reject(F call) {
  int number = ++rejectCount;
  bool failed = false;
  try {
    call();
  } catch (const std::exception &) {
    failed = true;
  }
  if (!failed)
    throw std::runtime_error("expected rejection " + std::to_string(number));
}
void Put(const fs::path &p, const std::string &s) {
  std::ofstream(p, std::ios::binary) << s;
}
void BE(std::string &s, size_t at, uint32_t value) {
  for (int i = 0; i < 4; i++)
    s[at + i] = char(value >> (24 - i * 8));
}
void Fixture(const fs::path &root) {
  fs::create_directories(root / "sys");
  fs::create_directories(root / "files");
  std::string boot(28, '\0');
  boot.replace(0, 6, "SOME01");
  BE(boot, 24, 0x5d1c9ea3);
  Put(root / "sys/boot.bin", boot);
  std::string fst(24, '\0');
  BE(fst, 0, 0x01000000);
  BE(fst, 8, 2);
  BE(fst, 20, 3);
  fst += "sample";
  fst += '\0';
  Put(root / "sys/fst.bin", fst);
  Put(root / "sys/main.dol", "abc");
  Put(root / "sys/bi2.bin", "synthetic");
  Put(root / "sys/apploader.img", "synthetic");
  Put(root / "files/sample", "xyz");
}
int main(int argc, char **argv) {
  try {
    if (argc == 3) {
      FeverImport::Store store(argv[2]);
      store.Recover();
      std::atomic_bool stop{false};
      auto selected = store.ImportFolder(argv[1], stop);
      std::cout << selected.string() << '\n';
      return 0;
    }
    if (argc == 2) {
      auto v = FeverImport::Validate(argv[1]);
      std::cout << "Supported extraction validated: " << v.files << " files, "
                << v.bytes << " bytes\n";
      return 0;
    }
    auto root = fs::temp_directory_path() /
                ("fever-import-test-" + std::to_string(getpid()));
    fs::create_directory(root);
    struct Cleanup {
      fs::path p;
      ~Cleanup() {
        std::error_code ec;
        fs::remove_all(p, ec);
      }
    } cleanup{root};
    FeverImport::Profile profile;
    profile.dolSha256 =
        "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad";
    profile.payloadFiles = 1;
    profile.payloadBytes = 3;
    auto input = root / "input";
    Fixture(input);
    FeverImport::Store store(root / "GameImports", profile);
    std::atomic_bool cancel{false};
    fs::create_directory(root / "Saves");
    Put(root / "Saves/keep", "save data");
    Require(store.Current().empty(), "new store not empty");
    store.Recover();
    auto first = store.ImportFolder(input, cancel);
    Require(store.Current() == first, "first import did not activate");
    cancel = true;
    Reject([&] { store.ImportFolder(input, cancel); });
    cancel = false;
    Require(store.Current() == first, "cancel changed activation");
    Reject([&] {
      store.ImportFolder(input, cancel, {},
                         std::numeric_limits<uint64_t>::max());
    });
    Require(store.Current() == first, "low storage changed activation");
    Reject([&] {
      store.ImportFolder(input, cancel,
                         [&](uint64_t, uint64_t) { cancel = true; });
    });
    cancel = false;
    Require(store.Current() == first, "mid-copy cancel changed activation");
    Reject([&] {
      store.ImportFolder(input, cancel, [](uint64_t, uint64_t) {
        throw std::runtime_error("injected interruption");
      });
    });
    Require(store.Current() == first, "interruption changed activation");
    Put(input / "sys/main.dol", "bad");
    Reject([&] { store.ImportFolder(input, cancel); });
    Put(input / "sys/main.dol", "abc");
    auto boot = input / "sys/boot.bin";
    std::string wrong(28, '\0');
    wrong.replace(0, 6, "SOME01");
    wrong[7] = 1;
    BE(wrong, 24, 0x5d1c9ea3);
    Put(boot, wrong);
    Reject([&] { FeverImport::Validate(input, profile); });
    Fixture(input);
    fs::remove(input / "files/sample");
    fs::create_symlink(root / "Saves/keep", input / "files/sample");
    Reject([&] { FeverImport::Validate(input, profile); });
    fs::remove(input / "files/sample");
    Put(input / "files/sample", "xyz");
    fs::create_directory_symlink(input, root / "alias");
    Reject([&] { FeverImport::Validate(root / "alias", profile); });
    Put(input / "files/extra", "xyz");
    Reject([&] { FeverImport::Validate(input, profile); });
    fs::remove(input / "files/extra");
    Put(input / "files/extra", "xyz");
    Reject([&] { FeverImport::Validate(input, profile); });
    fs::remove(input / "files/extra");
    std::string fst(24, '\0');
    BE(fst, 0, 0x01000000);
    BE(fst, 8, 2);
    BE(fst, 12, 0x02000000);
    BE(fst, 20, 3);
    fst += "sample";
    fst += '\0';
    Put(input / "sys/fst.bin", fst);
    Reject([&] { FeverImport::Validate(input, profile); });
    Fixture(input);
    // A malformed FST cannot escape its root or impersonate a directory.
    std::string escaped(24, '\0');
    BE(escaped, 0, 0x01000000);
    BE(escaped, 8, 2);
    BE(escaped, 20, 3);
    escaped += "../save";
    escaped += '\0';
    Put(input / "sys/fst.bin", escaped);
    Reject([&] { FeverImport::Validate(input, profile); });
    Fixture(input);
    std::string parent(24, '\0');
    BE(parent, 0, 0x01000000);
    BE(parent, 8, 2);
    BE(parent, 12, 0x01000000);
    BE(parent, 16, 1);
    BE(parent, 20, 2);
    parent += "nested";
    parent += '\0';
    Put(input / "sys/fst.bin", parent);
    Reject([&] { FeverImport::Validate(input, profile); });
    Fixture(input);
    auto pending = root / "GameImports/versions/.pending-interrupted";
    fs::create_directory(pending);
    Put(pending / "partial", "interrupted");
    Put(root / "GameImports/active.new", "interrupted");
    store.Recover();
    Require(!fs::exists(pending), "recovery did not remove pending");
    Require(store.Current() == first, "recovery lost active");
    auto second = store.ImportFolder(input, cancel);
    Require(second != first && store.Current() == second,
            "replacement not activated");
    Require(!fs::exists(first), "old version not collected");
    store.Remove();
    Require(store.Current().empty(), "removal failed");
    Require(fs::exists(root / "Saves/keep"), "save deleted");
    store.Recover();
    Require(store.Current().empty(), "removed game returned");
    std::cout
        << "Importer validation, cancellation, low-storage, interruption, "
           "replacement, recovery and save preservation passed\n";
    return 0;
  } catch (const std::exception &e) {
    std::cerr << e.what() << '\n';
    return 1;
  }
}
