---
title: Diagnostics
authors: iphydf
first_proposed: 2026-12-06
last_revision: 2026-12-06
state: DRAFT
---

A plan to make warnings errors in the compiler's own code, with tests that
keep the errors and warnings we care about while we change it.

# Objective

A build prints about 600 warnings, so we ignore them. Most come from tests
and old tools. The compiler and the libraries have about 80.

Goals:

- The compiler and its libraries compile without warnings, and a new warning
  in them is an error.
- Every error or warning that a program can cause has a test that says on
  which line it's reported.
- Diagnostics are values that a compilation returns, not global state. A
  test can compile a string and check them.

Non-goals:

- Rewording messages.
- Warnings in the old tools aprof and compress, for now.

# Background

This is the compiler of 2026-12-05, before the steps below.

The `Warn` module (`library/compiler/warn.cyc`) holds all diagnostics in global
state: two lists for warnings, a flag and a count for errors, and a switch to
silence everything. Errors are printed at once. Warnings are printed at the
end, and only if there was no error (`tools/cyclone/cyclone.cyc`), so a file
with an error never shows its warnings.

Messages are free text without names. There are about 360 calls for errors,
77 for warnings and 400 for internal errors (`impos`). Nothing turns a
warning off or into an error. A few warnings are opt-in with flags like
`Flags::warn_bounds_checks`, which are global too.

A location is a byte offset into one global source file, and its line and
column come from reading that file again. Names in messages contain
counters (`` `GE1 ``, `` `EQ2 ``), so a message depends on what was compiled
before. The compiler has about 100 global variables and 47 static ones in
functions.

The tests in `testsuite/compiler` compared the whole output with a .ref file.
That broke for a renamed counter or a longer line, and `fail1.ref` alone had
252 diagnostics. Of 420 calls for errors, 161 had a message that a test
expected; of 87 for warnings, 13 (`testsuite/diagnostics/coverage.py`).

The warnings in the compiler and its libraries (2026-12-05):

- `bansheeif.cyc`: 19 null checks.
- `assndef.cyc`: 6 casts of pointers to `int` for `intcmp`. On a 64-bit target
  two pointers can compare equal.
- `formatstr.cyc`: 4 `intptr_t` to `int`.
- `tcexp.cyc` 2, `tcenv.cyc`, `toc.cyc`, `string.cyc` and `execinfo.cyc` 1 each.
- The libc stubs (`libc.cys`): 32 null checks and 9 others.
- `toc.cyc` warns that `iter_t` became a pointer type in both branches of an
  `if`, so every file that uses it gets the warning.

# Requirements

- A test doesn't depend on the output format, the counters in names or
  where a message wraps.
- The tests come before the changes to the compiler.

# Design Ideas

## Expectations in the test file

A comment on a line of a test file gives the diagnostic the compiler reports
there:

```cyclone
  goto L;  // expect-error {{goto enters local scope or exception handler}}
```

`testsuite/diagnostics/check.py` compares the compiler's output with these
comments. An expectation matches a diagnostic of the same kind on the same
line when the message contains the text, and every diagnostic must be
expected. Warnings go in files without errors. The tests of `testsuite/compiler`
moved there.

- A line `// flags: -Wall` gives the compiler more flags for that file.
- The compiler must exit with 1 for a file that expects an error and with 0
  for any other, so a crash without output fails the test.
- An error can stop a pass or hide the errors after it. We put such an error
  in a separate file, or last in the file.
- `unreachable.txt` lists the diagnostics that no test can expect and gives
  the reason for each. `coverage.py` skips them. It also ignores calls in
  comments.

With these, all 382 calls for errors and 72 of 77 for warnings have a test.
Not tested:

- `tctyp.cyc`: three warnings for inconsistent alias qualifier bounds. We found
  no program that causes them.
- `lower.cyc`: two warnings about code that only the translation to C makes.

## Diagnostics as values

A diagnostic is a record (`Warn::Diagnostic`): severity, location, message,
the name of the warning, and a note. The note has the lines that explain a
type mismatch, which went straight to `stderr` before. `Warn` adds each record
to the current context, and `Warn::reset` starts a context for a file.

The output of the compiler is the same as before:

- An error is printed when it's reported.
- The driver prints the warnings at the end. A file with errors doesn't show
  its warnings.

The line and column come from the lexer. It keeps where each line starts,
and `Position` asks it. Before, every diagnostic read the source file again,
and so did every pointer type in the parser under `--inf` and every
constraint.

Still to do:

- The context is a global in `Warn`, which `Compile::stage` sets for a
  compilation. `doc/compilation-context.md` has the steps that end with a
  context as an argument.

## Names in messages

The compiler numbers the variables it makes: `` `EE171 `` is a unification
variable, `` `GE5 `` the region of a pointer that has none in the source, and
`_x37` a variable of the prover. The numbers came from global counters, so a
message depended on all the code before it, and a test could only expect the
text up to the first number.

A diagnostic numbers these variables itself now. The first unification
variable that a message prints is 1 and the next is 2. The note keeps the
numbers of the message:

```
exprs.cyc:65:9: pointer arithmetic on values of different types (int *`GE1 != struct S *`GE2)
  int and struct S are not compatible. (different type constructors)
```

- A printer for messages writes a mark for each variable, with the kind and
  the key of the variable: `Warn::var_mark`. The type printer (`absynpp.cyc`)
  and the term printer of the prover (`assndef.cyc`) do. `Warn` numbers the
  marks when it adds the diagnostic, from left to right, and the note goes on
  with the numbers of its diagnostic. The printers don't make the text from
  left to right, and C leaves the order of the arguments of a call open, so
  the numbers can't come earlier.
- Printing for output, like `-pp` and the C, writes the counters. Text from
  a message printer that doesn't become a diagnostic goes through
  `Warn::unmark`, which writes them too.
- The counters are in the session (`doc/compilation-context.md`). No message
  prints them.
- `_tmpS0` for a temporary and `` `ovr_1 `` for a type variable of an override
  are names in the program, not only in the message. Their counters are in
  the context of the type checker (`Tc::TcContext`) now.

`testsuite/library/compiler/compile_test.cyc` compiles one source twice and
compares the reports. The expectations in `testsuite/diagnostics` have the
whole type.

## Compiling a string

`Compile` (`library/compiler/compile.h`) has the passes that the driver had:
`Compile::parse_file`, `Compile::parse_string` and `Compile::run_passes`. The
driver calls them, and keeps its options, the files and the printing.

`Compile::check_string` compiles source text with all passes and prints
nothing. The result is a list of `Compile::Report` records and the name of
the exception if the compiler crashed. A record has the severity, the line,
the warning name, the message and the note.
`testsuite/library/compiler/compile_test.cyc` uses it: several compilations in
one process, with errors, warnings, and both in one source.

The tests in `testsuite/diagnostics` still run the compiler as a program. They
can move to `check_string` when a test needs it.

## Warning names

Every warning has a name, like the checks in tokstyle. `Warn::warning2` takes
the name after the context: `Warn::warning2(sess->diag, Warn::WNullCheck, loc,
...)`. The names are in `library/compiler/warn.h`, and a printed warning ends in
`[-Wnull-check]`.

- `-Wnull-check` and `-Wno-null-check` turn a warning on and off.
- `-Werror=null-check` makes the warning an error. It's printed with
  `[-Werror=null-check]`.
- `-Wall` and `-Werror` are for every warning.
- A name that doesn't exist is an error on the command line.

On without a flag: `null-check`, `out-of-bounds`, `implicit-cast`,
`size-mismatch`, `alias-free`, `return-value`, `fallthru`, `shift-count`,
`deprecated`, `ignored`, `specifiers`, `storage-class`, `extern-c`,
`main-return`, `type-variable`, `export`, `pragma`, `abstract-struct`,
`zeroterm`, `lose-size`, `pattern`, `not-exhaustive`, `aqual`, `array-bound`,
`bitfield`, `qualifier`, `c-include`, `internal`.

Off without a flag: `all-null-checks`, `bounds-check`, `alias-coercion`,
`override`, `lose-unique`, `union-member`, `assign-in-test`, `function-deref`,
`assert`.

The flags `-warnboundschecks`, `-warnnullchecks`, `-warnaliascoercion` and
`--warnassert` are other names for `-Wbounds-check`, `-Wall-null-checks`,
`-Walias-coercion` and `-Wassert`. `-warnregioncoerce` did nothing and is
gone.

Errors can get names later.

## Errors in our own code

The build passes `-Werror` for every Cyclone file (`build_defs.bzl`). A target
with warnings left says so in `cycopts`: `-Wno-NAME` turns one warning off,
and `-Wno-error` keeps all warnings as warnings.

The standard library, the compiler and the driver had 77 warnings:

- `bansheeif.cyc`: a negation was a composite constraint without its second
  constraint, which three functions read anyway. It's a constraint of its
  own now. The map of constraint variables comes from a function that makes
  it at the first use.
- `assndef.cyc` now uses `Core::ptrcmp` to compare pointers. It cast them to
  `int` before.
- `tcexp.cyc` asked for the bounds of the integer operand in `p - 1`, so
  `int x = p - 1;` crashed the compiler for a thin `p`.
- `tcenv.cyc` put a constraint that can be `NULL` into a list.
- The libc stubs get the C stream of a `FILE` from one function, `c_file`.
  `mmap` and `realloc` return `NULL` when the C function does. They threw
  `Null_Exception` before.
- The rest are casts for conversions that the code did anyway: a character
  that a list keeps in a word, and a string that goes to a C function.

buildlib, stringify, bison, the xml library and most tests are clean too.
`tc_test.cyc` had a real bug: `Warn::num_errors` became a function, and the
test kept comparing its address as an `int`.

These still have warnings, by name in their BUILD files:

- aprof and compress42 are old tools (`-Wno-error`).
- `rc.cyc` and `scheme-2.cyc` are large old programs.
- `t1.cyc`, `patterns.cyc`, `unique_patterns.cyc`, `unique_test.cyc`,
  `wide_tests.cyc`, `zeroterm.cyc` and `test_large_vc_terms.cyc` test code
  that the compiler warns for.

## Steps

1. The test runner, with the tests of `testsuite/compiler` in the new form
   (done).
2. Tests for every diagnostic in the type checker, the control flow analysis
   and check insertion (done, for every pass).
3. Diagnostics as values in a context, with names for warnings (done; for
   the global see `doc/compilation-context.md`).
4. Fix the warnings in the compiler and the libraries, then `-Werror` (done).
5. Compiling a string, and tests that compare records (done).
6. Messages that don't depend on the code before them (done).

## Defects the tests found

All of these are fixed, each with a test.

Wrong results:

- The `@subset` check in `vcgen.cyc` reported an error when the proof succeeded
  and nothing when it failed.
- "subscript will fail at run-time" never showed, because `tcexp.cyc` compared
  the bound with the bound.
- `08` was a decimal constant. It's an error now.
- `signed float` and `scanf("%*%")` had no error.

Crashes and hangs:

- A nested function crashed the translation to C. It's an error now: the
  passes after the type checker can't read one.
- `region` at the top level crashed binding. Binding reports it now.
- A `format` attribute for arguments that aren't pointers.
- `'\xZZ'` in the lexer. The escape only takes hexadecimal digits now.
- `offsetof` with a field number over 32 bits never ended.

These errors hid the rest of the file:

- The parser didn't change state when it shifted the error token
  (`tools/bison/cycbison_simple`), so no error rule of the grammar worked. A
  syntax error in a block skips to the end of the block now.
- A pattern with an error went into the check for exhaustive patterns, which
  threw an exception.
- The body of a function in `extern "C"` was checked without name resolution.
- A `long long` or wide character constant in a `case` left no pattern.

Diagnostics without a location:

- A namespace that doesn't exist. The lexer leaves it to binding now.
- The `@ensures` and `@throws` errors point at the clause.
- "was never defined" and "ended up being abstract" moved from `toc.cyc` to
  the type checker, which knows where the struct was used.
- Three more warnings in `toc.cyc` were left from debugging and are gone.

Wrong text: `%s` in four messages, a name used as the format string, the
wrong operand in one message, an `@assert` message with its two parts the
other way around, and two missing spaces.

Fixed after those:

- `p - q` compiled for an `int *p` and a `double *q`.
- `-Woverride` only saw locals and parameters. It reports a local that hides
  a global, an enum tag or a constructor too.
- Flow analysis checks a loop more than once and gave the same warning each
  time. `Warn` drops a warning it already has for the same place.
- `--inf` crashed at start. The region library of the constraint solver
  (`library/banshee/rlib`) had a page table for 32-bit addresses and made a
  32-bit mask for the page size.

- `cifc.cyc` and `insert_checks.cyc` printed a part of an error straight to
  `stderr`. It's the note of the error now.
- `--inf` got to the type checker, which reported "Unnamed Cvar" for any
  pointer type. It works now (`doc/inference.md`).

Still open:

- An attribute on a function typedef or on a function pointer field has no
  check.

# Alternatives Considered

## Golden files

The .ref files test every message. They change for reasons that don't
matter, and they don't say which line should report a message.

## Fixing the warnings first

Most fixes change types, and only some messages have tests. Without the tests
we can't tell if a fix drops an error.

## Counters for each compilation

Counters that start at 0 for each compilation make two compilations of the
same source agree. A number still changes with the code above it in the
file, so a test can't expect it.

## Doing nothing

The warnings stay ignored, and a real one like the pointer comparison in
`assndef.cyc` gets lost among them.

# Decisions

- `asm` stays allowed. The compiler doesn't check it, like `extern "C"`. If
  we get a way to forbid unsafe code, `asm` is on that list.
- Warnings will show for a file with errors too, but not yet.
- Nested functions come back later, with the passes after the type checker
  extended.
