/* POSIX gaps that sqlite's unix VFS runs into on Switch (newlib + libnx), compiled into the sqlite
 * target of the Switch build. */
#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>

#include "sqlite3.h"

/* A non-root effective uid keeps sqlite from ever calling fchown. */
uid_t geteuid(void) { return 1000; }

int fchown(int fd, uid_t owner, gid_t group) {
    (void)fd;
    (void)owner;
    (void)group;
    return 0;
}

/* Horizon cannot stat a file that is open for writing, and sqlite stats its open database to pick
 * the rollback journal's permissions; that failure surfaced as SQLITE_IOERR_FSTAT on every write.
 * A missing file still fails, anything else reports a plain regular file. */
static int horizon_sqlite_stat(const char* path, struct stat* st) {
    if (stat(path, st) == 0) {
        return 0;
    }
    if (errno == ENOENT || errno == ENOTDIR) {
        return -1;
    }
    memset(st, 0, sizeof(*st));
    st->st_mode = S_IFREG | 0644;
    st->st_nlink = 1;
    return 0;
}

/* sqlite's own error log (it names the failing system call and errno) goes to stderr, which the
 * runtime redirects into the run's console_err.log. */
static void horizon_sqlite_log(void* unused, int code, const char* message) {
    (void)unused;
    fprintf(stderr, "[sqlite] (%d) %s\n", code, message);
}

__attribute__((constructor)) static void horizon_sqlite_init(void) {
    sqlite3_config(SQLITE_CONFIG_LOG, horizon_sqlite_log, (void*)0);
    if (sqlite3_initialize() == SQLITE_OK) {
        sqlite3_vfs* vfs = sqlite3_vfs_find(0);
        if (vfs && vfs->iVersion >= 3 && vfs->xSetSystemCall) {
            vfs->xSetSystemCall(vfs, "stat", (sqlite3_syscall_ptr)horizon_sqlite_stat);
        }
    }
}
