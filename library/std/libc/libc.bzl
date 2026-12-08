"""C standard library header list."""

# Headers on every platform.
LIBC_HEADERS = [
    "assert.h",
    "complex.h",
    "ctype.h",
    "dirent.h",
    "errno.h",
    "fcntl.h",
    "fenv.h",
    "float.h",
    "ftw.h",
    "inttypes.h",
    "iso646.h",
    "libgen.h",
    "limits.h",
    "locale.h",
    "math.h",
    "pthread.h",
    "sched.h",
    "search.h",
    "semaphore.h",
    "setjmp.h",
    "signal.h",
    "stdarg.h",
    "stdbool.h",
    "stddef.h",
    "stdint.h",
    "stdio.h",
    "stdlib.h",
    "string.h",
    "strings.h",
    "sys/file.h",
    "sys/stat.h",
    "sys/time.h",
    "sys/timeb.h",
    "sys/types.h",
    # "tgmath.h",
    "time.h",
    "unistd.h",
    "utime.h",
    "wchar.h",
    "wctype.h",
]

# POSIX headers. Windows doesn't have these.
POSIX_HEADERS = [
    "aio.h",
    "arpa/inet.h",
    "cpio.h",
    "dlfcn.h",
    "fmtmsg.h",
    "fnmatch.h",
    "glob.h",
    "grp.h",
    "langinfo.h",
    "link.h",
    "monetary.h",
    "mqueue.h",
    "net/if.h",
    "netdb.h",
    "netinet/in.h",
    "netinet/tcp.h",
    "nl_types.h",
    "poll.h",
    "pwd.h",
    "spawn.h",
    "sys/dir.h",
    "sys/ioctl.h",
    "sys/ipc.h",
    "sys/mman.h",
    "sys/msg.h",
    "sys/resource.h",
    "sys/select.h",
    "sys/sem.h",
    "sys/shm.h",
    "sys/socket.h",
    "sys/statvfs.h",
    "sys/syslog.h",
    "sys/times.h",
    "sys/uio.h",
    "sys/utsname.h",
    "sys/wait.h",
    "tar.h",
    "termios.h",
    "ucontext.h",
    "ulimit.h",
    "utmpx.h",
    "wordexp.h",
]

def _libc_select(fn):
    return select({
        "@platforms//os:windows": fn(LIBC_HEADERS),
        "//conditions:default": fn(sorted(LIBC_HEADERS + POSIX_HEADERS)),
    })

def _identity(hdrs):
    return hdrs

def libc_headers():
    """Get the C library headers of the target platform."""
    return _libc_select(_identity)

def _include_cmd(hdrs):
    return "printf '#include <%%s>\\n' %s > $@" % " ".join(hdrs)

def libc_cyc(name):
    """Generate `libc.cyc`, which includes every C library header.

    Args:
        name: The name of the rule.
    """
    native.genrule(
        name = name,
        outs = ["libc.cyc"],
        cmd = _libc_select(_include_cmd),
    )
