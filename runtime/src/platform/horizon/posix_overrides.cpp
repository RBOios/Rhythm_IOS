// Switch (Horizon): libnx's SD card devoptab has no POSIX permissions and rejects chmod/fchmod.
// libstdc++'s std::filesystem::copy_file treats a failed fchmod on the new file as a failed copy,
// which broke the first-run NAND seeding, so on Switch these calls succeed without doing anything.
#if defined(__SWITCH__)
#include <sys/stat.h>

extern "C" int fchmod(int fd, mode_t mode) {
    (void)fd;
    (void)mode;
    return 0;
}

extern "C" int chmod(const char* path, mode_t mode) {
    (void)path;
    (void)mode;
    return 0;
}
#endif
