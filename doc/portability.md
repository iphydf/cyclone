---
title: Target Independence
authors: iphydf
first_proposed: 2026-12-03
last_revision: 2026-12-04
state: DRAFT
---

A plan to drop Cyclone's 32-bit assumptions without adding 64-bit ones, so the
generated C and the checked-in stage0 work on any target.

# Objective

Cyclone was written for 32-bit machines, where `int`, `long` and pointers have
the same size. Parts of the compiler still assume that.

Goals:

- The meaning of a Cyclone program doesn't depend on the target: the same
  programs type-check everywhere.
- The generated C, and so stage0, builds and runs on any target we support
  (x86-64, aarch64, 32-bit x86, Windows, WebAssembly).
- The language only uses target facts that hold on all of them.

Non-goals:

- Targets with pointers smaller than `int`, or `int` smaller than 32 bits.
- Struct layout and `sizeof`. The C compiler decides those, as now.

# Background

The 32-bit assumptions found so far (2026-12-04):

- Kinds. A boxed type variable is a `void *` in C. `int` and `long` used to
  count as boxed, so generic code wrote 8 bytes for each 4-byte `int`, and
  `long` is 32 bits on Windows. Fixed by the word type below.
- `tag_t` was boxed but is an `unsigned int` in C. Fixed: it's kind M now.
- Constants. An `L` suffix gave an `int`, so `1L << 40` was 256, and casts to
  `long` lost their width when they were folded. Fixed, see below.
- Conditions. `if (x)` cast a `long x` to `int` first, so a value with only
  high bits set was false. Fixed: C tests any integer against 0.
- The prover took every value to fit in a signed `int`. It dropped the bounds
  checks in an `if (n > 2147483647)` for a `long long n`, read `2147483648LL`
  as `INT_MIN`, and took `(int)n` to be `n`. Fixed, see below.
- `will_lose_precision` took `long` to `int` as lossless. Fixed, see below.
- Sizes. Subscripts and pointer offsets were cut down to an `int`, and
  `size_t` came from the host headers. Fixed, and so are `numelts` and
  `sizeof` (doc/sizes.md).
- The build passed `-m64`, and buildlib made the libc bindings from the
  headers of the machine it runs on. Fixed: the toolchain picks the target, and
  buildlib reads its headers. Stage0 keeps the bindings it was made with.

Most of the generated C already leaves the target to the C compiler. It keeps
`sizeof` and the C names of integer types.

# Requirements

- The type checker uses no target fact that some supported target breaks.
- The generated C names integer types and constants the way C does (`long`,
  `1L`), so the C compiler applies its own sizes.
- Stage0 builds for a second target in CI.

# Design Ideas

## A word-sized integer

A new integer size, `IntPtr_sz`, like the `Int128_sz` of `__int128_t`, with
the keywords `__intptr_t` and `__uintptr_t`. Toc prints it as `intptr_t` and
`uintptr_t`. Cyclone's `core.h` and `stdint.h` define `intptr_t` as
`__intptr_t` instead of whatever buildlib finds in the host headers.

Boxed (kind B) means pointers and this integer. `int` and `long` are kind M
everywhere. An integer given for a boxed type variable becomes an `intptr_t`,
or a `uintptr_t` if it is unsigned. `bool` is an `intptr_t` too, so it stays
boxed. It becomes the built-in `_Bool` once small integers can stand for type
variables (doc/small-int-generics.md).

On every target we support, `long <= intptr_t <= long long`, so the usual
arithmetic conversions can rank it between the two.

This part is done.

## Constants

C gives an integer constant the first type from a list that can hold the value.
The list depends on the suffix and the base. Here `int` and `long` count as 32
bits wide and `long long` as 64, as on the smallest target. So `1L` is a
`long`, `4294967296L` a `long long` and `0xffffffff` an `unsigned int`. Toc
prints the suffix, so C gives the constant the same type. A folded cast to
`long` or `long long` keeps its width, and a cast to `intptr_t` isn't folded.

This part is done.

## Warnings

A conversion warns if it can lose precision on some target: `long` or
`size_t` to `int` always warns. That is also the better lint. Our libraries,
the compiler and most tools have proper types or explicit casts now. Two
groups are left: `bool` to `int`, which goes away when `bool` is `_Bool`
(doc/small-int-generics.md), and aprof, which keeps addresses in an
`unsigned int` from its trace files on.

## The prover

The prover's rules about the 32-bit range only apply to types that are 32 bits
wide on every target. In a wider type, only constants that fit in an `int` are
numbers. A cast that changes the width equals the value it casts only when it
widens, or cuts down a value of at most `INT_MAX`. So the prover knows less about
wider values, but nothing false. This part is done; doc/sizes.md
widens the rest.

## Sizes

`size_t` and `ptrdiff_t` are built-in types that toc prints as C's own.
They're as wide as a pointer on every target we support, so they're boxed
too. Subscripts, `numelts`, `sizeof` and tags are `size_t`, and offsets
`ptrdiff_t` (doc/sizes.md).

## Testing

A CI job builds the checked-in stage0 for a 32-bit target (`-m32`, or zig cc
for another architecture) and runs the tests. It checks the claim instead of
believing it, and shows what else is target-specific: `-m64` in build_defs.bzl
and the buildlib bindings are the first to look at.

`//cyclone/testsuite/tests:x86_32` builds the tests for 32-bit x86 with the
stack's i686 Clang, and they pass. No CI job runs it yet.

The suite also has `//cyclone/stage1:same_c_x86_32`: the 32-bit stage0
compiler writes the same C as the 64-bit one for all 110 stage 1 files. That
compiler is built with UBSan, and found the prover negating `INT_MIN`.

The libc bindings in stage0 come from x86-64 glibc. Stage0's C has eleven struct
layouts from them (2026-12-05), such as `dirent`, `flock` and `sigaction`. The
stage0 tools only use `timeval`, for the times that `-v` prints. Their other
libc calls take a `FILE`, a file descriptor, strings or numbers. On macOS
`tv_usec` is an `int`, so `-v` would print the wrong microseconds there. 32-bit
musl has a 64-bit `time_t`, but stage0 declares `gettimeofday` itself, so it
links the old 32-bit one.

# Alternatives Considered

## Doing nothing

We keep `long` as the boxed integer. It works on LP64 targets, and the 32-bit
assumptions that remain stay where they are. Windows and 32-bit targets
can't use the compiler, and stage0 only works where it was made.

## A description of each target

The compiler gets the sizes of the target from a flag and uses them
everywhere: kinds, constants, warnings, the prover. Warnings and proofs are
as precise as they can be. But a program then means different things on
different targets. Each stage0 also only works on its own target.

Target knowledge could still come later for diagnostics and the prover only,
if it never changes the generated C or which programs type-check.

# Open Questions

- Does WebAssembly with 64-bit memory need anything more?
