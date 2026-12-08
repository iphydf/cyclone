---
title: 64-bit Sizes
authors: iphydf
first_proposed: 2026-12-04
last_revision: 2026-12-05
state: DRAFT
---

A plan to make array sizes, subscripts and pointer offsets as wide as C's
`size_t` and `ptrdiff_t`, so Cyclone code can index any array C can.

# Objective

Cyclone's sizes are 32 bits wide on every target. Subscripts and pointer
offsets are cast to `int` before they're checked, so `a[n]` with a `long n` of
2^32 + 5 reads `a[5]` instead of failing its bounds check.

Goals:

- A subscript or a pointer offset isn't cut down to 32 bits: the bounds check
  sees the whole value.
- `numelts`, `sizeof` and allocation sizes have C's `size_t` type.
- The prover stays sound and keeps proving the checks it proves today.

Non-goals:

- Arrays larger than the target's address space.
- Changing the allocation limit (`MAX_MALLOC_SIZE`, 256 MB). That's a separate
  decision.

# Background

Sizes are 32 bits wide in these places (2026-12-04):

- Type checker (tcexp.cyc): `numelts` and `sizeof` are `unsigned int`, and so
  are allocation sizes and array sizes in comprehensions. Subscripts are
  `size_t` and pointer offsets `ptrdiff_t`.
- Constants: `Evexp::eval_const_uint_exp` returns an `unsigned int`.
- Runtime (cyc_include.h): fat pointers are three pointers, and the checks
  and allocators take `size_t` sizes and `ptrdiff_t` offsets.
- Prover: distances are `int`, and constants (`Uint` terms) hold 32 bits. In
  a wider type, a constant stands for its sign extension, so only constants
  that fit in an `int` are numbers there. The prover knows that widening a
  value keeps it, and so does cutting a value of at most `INT_MAX` down to an
  `int`.
- Libraries: functions that take a size take a `size_t`.

`size_t` and `ptrdiff_t` are built into Cyclone (see below), so the generated
C uses C's own types. Converting a `size_t` to an `int` doesn't warn yet, as
for `long`.

The prover checks a subscript `(size_t)i` of an `int i` on `i` itself. That
holds because it takes `numelts` to be at most `INT_MAX`.

The prover's rules about the 32-bit range already only apply to types that are
32 bits wide on every target.

# Requirements

- The prover reasons about these values at their full width, or not at all.
- Every target from doc/portability.md works, including 32-bit ones.

# Design Ideas

## The size types

Two new integer sizes, like the word type in doc/portability.md, with the
keywords `__size_t` and `__ptrdiff_t`. Toc prints them as `size_t` and
`ptrdiff_t`, so the generated C uses C's own types on every target and
matches the prototypes in the system headers. Buildlib defines `size_t` and
`ptrdiff_t` with them in every header, not with the typedefs from the host
headers.

On every target we support, they're as wide as a pointer, so they count as
boxed and rank with `intptr_t` in the usual arithmetic conversions.

## Steps

The two new types, the runtime, subscripts, offsets, the libraries and the
precision warnings are done.

1. Type checker: `numelts`, `sizeof` and allocation sizes become `size_t`.
   Done (2026-12-05):
   - `numelts`, `sizeof`, `offsetof`, `valueof`, array bounds, allocation
     sizes and comprehension indexes are `size_t`, and a tag is a `size_t` in
     C. `mmap` and `realloc` keep the whole length.
   - Arithmetic wider than an `int` folds when its operands and result are
     from 0 to `INT_MAX`. The C keeps the expression.
   - The prover takes `numelts` to be at most `PTRDIFF_MAX`, which holds for
     every object, instead of `INT_MAX`. It knows that `t + c` doesn't
     overflow when `t + c <= y` for a `y` that isn't wider, and `x % n < n`
     for every unsigned type. A subscript `(size_t)i` of an `int i` is checked
     as it is.
   - Code that kept a size in an `int` keeps it in a `size_t`, and so does
     `Xarray`. The lexer, `backtrace` and `AP` keep `int` sizes, with a cast
     where a `size_t` goes in. `Lexing::from_string` throws for a string
     longer than `INT_MAX`.
   - Stage 2 of the compiler and the libraries has 15 fewer bounds checks.
     A few functions with an `int` index or offset have one they didn't need
     before.
   - `x % numelts(a)` converts a negative `int x` to 64 bits now, not 32.
     `Hashtable` converts the hash to `unsigned int` first and keeps the same
     buckets.
   - `printf` takes `%zu` and `%zd`. A number goes into a `PrintArg` that holds
     it, so a `size_t` is a `long long` there. A signed `long long` was an
     `unsigned long`, and `%lld` threw `Invalid_argument`.

Each step should keep the generated code the same for programs that only use
32-bit values, except for the wider types in it.

# Alternatives Considered

## size_t as the word type

`typedef __uintptr_t size_t;` reuses the word type instead of adding two. It
relies on `size_t` and `uintptr_t` being the same C type, which holds on every
target we support but isn't promised by C. On a target where one is an
`unsigned int` and the other an `unsigned long`, a `size_t *` passed to C would
be a pointer to a different type.

## 64-bit distances

Use `long long` for the distances in the prover and 64 bits for constants, so
it can reason about values above 2^31. Soundness doesn't need this: wider
values get no range rules, and their constants above `INT_MAX` aren't
numbers. Arrays under the allocation limit don't need it either.

## Checked truncation

Keep 32-bit sizes, but check that a subscript or offset fits in 32 bits
before the cast, and throw `Array_bounds` if it doesn't. That fixes the wrong
results without touching the prover, and leaves arrays limited to 2^32
elements.

## Doing nothing

The 256 MB allocation limit already keeps Cyclone's own arrays small. Arrays
from C, such as a file mapped into memory, can still be larger, and a wide
index still gives a wrong element instead of an error.

# Open Questions

- A fat pointer may be indexed below the element it points at, so a passed
  check only says the index is below `numelts`, and that the same element
  passes again. Stage0 has 27 more checks than when the prover took the index
  to be at least 0. 7 of them follow a `p[-1]`. Do the others matter?
- Should the lexer take `size_t` positions? Source locations are `int`s too.
- Does the allocation limit stay at 256 MB?
