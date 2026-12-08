/* The C target as the compiler sees it. The C compiler that builds this file
   fills it in, so it describes the target the compiler is built for, also in a
   cross build. */
#include <wchar.h>

#if defined(__x86_64__)
char const *const Carch = "x86_64";
#elif defined(__i386__)
char const *const Carch = "i386";
#elif defined(__aarch64__)
char const *const Carch = "aarch64";
#else
char const *const Carch = "unknown";
#endif

char const *const Cversion = "1.0";
int const Wchar_t_unsigned = (wchar_t)-1 > 0;
int const Sizeof_wchar_t = sizeof(wchar_t);
