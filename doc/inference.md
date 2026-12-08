---
title: Bound Inference
authors: iphydf
first_proposed: 2026-12-07
last_revision: 2026-12-07
state: DRAFT
---

A plan to make `--inf` work again. With it, the compiler infers the bounds of
the pointers that have none, from how the program uses them.

# Objective

Under `--inf`, the compiler gives a pointer without a bound a fat bound when the
program does arithmetic on the pointer or makes it from a fat pointer, and a
thin bound everywhere else. Before step 1, `--inf` stopped at the first pointer
type with "Unnamed Cvar".

Goals:

- `cyclone --inf` compiles a file and gives each pointer without a bound a
  thin or a fat bound.
- In a program of several files, a function or a global has the same bounds
  in every file that uses it.

Non-goals:

- Inference of zero termination and effects. The solver has them, but the
  parser makes no variables for them.
- Changes to compilation without `--inf`.

# Background

This is how the code was before step 1.

Already there:

- The parser. Under `--inf`, a `*` or `@` without a bound gets a constraint
  variable (`Absyn::cvar_type`). With `Flags::override_fat`, so does `?`.
  In `--resolve` mode, `` {`C_PTRBND_x} `` names a variable.
- The type checker adds constraints on the variables in `tcexp.cyc`,
  `tcutil.cyc`, `subtype.cyc`, `tctyp.cyc` and `unify.cyc`.
- `bansheeif.cyc` wraps the solver (`library/banshee`, with `cycinf.c`
  generated from `cycinf.bsp`). It adds variables and constraints, discharges
  implications, applies a default to the variables that nothing constrains
  (`resolve_or_default`), saves the constraints (`persist_cvarmap`) and reads
  them back (`init_toplevel_cvars`, `add_all_constraints`).
  `BansheeIf::resolve` takes the solution of a variable from the solver.
- The type printer can print the names of the variables
  (`Absynpp::cycinf_params_r`).
- The translation to C writes an unsolved variable as `void *`.

Missing is the module that drove all of this. `bansheeif.cyc` calls it
`Interproc`: it read the saved constraints of the other files from
`.cych/cvars`, registered the variables of the declarations of a file,
solved after the type checker, and saved the result. It isn't in this
repository, not even in the first commit, and nothing calls the functions
above. The driver can't set `Flags::resolve` or `Flags::override_fat`, and
`testsuite/inference/sample` has `--inf` commented out.

The parser names none of its variables, so the type checker reports
"Unnamed Cvar" for the first one. With names, the solver stops at an
assertion in `bansheeif.cyc`: a variable in a declaration has to be
registered before a constraint can use it.

The C library of the solver keeps the state of the solver in globals, and
`bansheeif.cyc` keeps the map of variables in a global too. Inference reports to
the current context of `Warn`, the last user of `Session::current()`
(`doc/compilation-context.md`).

# Requirements

- Without `--inf`, the compiler writes the same C as before.
- Each step has a test that compiles a program with `--inf` and checks the
  bounds it infers.

# Design Ideas

## One file first

The type checker makes three kinds of constraint. Some are hard: two bounds
are the same, or a bound is thin or fat, from arithmetic, a cast or a type
that the program writes. The others come from coercions: a pointer flows into
another, and when the target is fat, the source had better be fat too, so
the target keeps the bound. Banshee solves far more general constraints, and
keeps its state in globals. A solver for these is small:

- The variables that must have the same bound are a class, with union-find.
  A smaller class joins a bigger one, and a search shortens the path it
  takes, so a hard constraint costs almost nothing.
- A class gets a bound from a hard constraint. The variables of the class
  get the bound as their type at once, so the type checker sees it.
- The flows are only kept. A pass after the type checker first finds the
  classes that may point to more than one element: a fat class, a class that
  gets a pointer with a length of its own, like an array, and everything
  these flow into. Then fatness goes backwards: a class that may point to
  more than one element and flows into a fat class becomes fat, unless a
  hard constraint made it thin. Each pass visits a flow once.
- The other classes are thin. A pointer to one element coerces to a fat
  pointer of one element, so it doesn't have to be fat itself.

The translation to C then sees a thin or a fat bound, never a variable. The
session has the variables and the flows, and a variable points to its
class, so the solver has no globals.

A parameter of a function that other files can call may get a pointer into
an array there, so it may point to more than one element from the start.

## Several files

A function, a global or a struct that more than one file sees has variables in
its type, and every file has to give these variables the same bounds: a fat
pointer and a thin one aren't the same in C. One file alone can't decide the
bounds. A caller in another file may pass an array, and the definition in
another file may step through the pointer.

Before step 4.1, a file inferred the bounds of every declaration it saw, the
ones from headers too. A header of a library that was compiled without `--inf`
then got bounds that the library doesn't have, unless the header was in
`__noinference__`. Many of `library/std` aren't. The tests passed because
nothing they did made such a pointer fat.

So the variables of a declaration from another file keep the default bounds,
or the bounds of a solution for it, and the files of a library are solved
together, in three phases:

1. Each file is type-checked with `--inf` and the solutions of the libraries
   it depends on, and writes a summary, without C. The
   summary has the variables of the declarations that other files see, with
   their hard bounds, the variables that are the same, the flows between the
   variables, the variables that may point to more than one element, and the
   ones that flow into something fat. Of the local variables, only the ones on
   the flows between them are in the summary, so it's small.
2. One step reads the summaries of the files of the library. The step solves
   the summaries as it solves one file, and writes a solution for the
   declarations of the library.
3. Each file is compiled to C with the solution, which gives the shared
   variables their bounds as hard constraints. The local variables are
   inferred as now.

The headers of the library get variables like the file (`--inf-header`), and
so do the headers of the inferred libraries it depends on, which their
solutions decide. A library that isn't inferred does the same for the headers
of the inferred libraries it depends on.

A variable in a summary needs a name that every file gives it, and that stays
the same when the file changes elsewhere. It's the name of the declaration
and the place of the pointer in its type, like the pointer of parameter 1 of
`sum`, or the pointer of the pointer of field `tl` of `struct List`.

Phases 1 and 3 run for each file, all at the same time, and phase 2 runs once
for each library. A library that depends on another reads only the solution of
the other, so no phase needs the whole program.

`--resolve` and `` {`C_PTRBND_x} `` were for another way to do this: a file
printed its constraints with the names of the variables, and the parser read
them back. They went in step 5.

# Steps

1. One file (done). The solver above takes the place of Banshee and of
   `library/banshee`, and has its state in the session. Inference doesn't use
   `Session::current()`. The programs in `testsuite/inference` compile with
   `--inf` and run, and `compile_test.cyc` checks the bounds it infers.
2. A conflict of hard constraints is reported where the type checker adds
   the constraint, as before (done). A flow can't conflict.
3. The library and the tests compile with `--inf` (done). Every input in
   the build that compiles without `--inf` (with `-Werror`) compiles with
   it, and the tests in `testsuite/tests` also run with `--inf` (`:inf`).
   `zeroterm` is left out: it checks how a thin zero-terminated pointer
   fails, and `--inf` makes the ones it steps through fat.
4. Several files, in parts:
   1. The variables of a declaration from another file keep the default
      bounds (done). A test passes a function that steps through its
      parameter to a function of a library compiled without `--inf`, and
      gets an error.
   2. Names for the variables of declarations, and the summary of a file
      (done, `--inf-summary`).
   3. Solving the summaries of a library, and compiling a file with the
      solution (done, `--inf-solve`, `--inf-solution` and `--inf-header`). A
      test builds a library of two files, where one steps through a parameter
      and the other passes it an array, and runs it.
   4. The rules of the build for a library with `--inf` (done, `infer =
      True`). Tests build a library that depends on an inferred one, with
      and without `infer`.
5. `--resolve`, `` {`C_PTRBND_x} `` and `Flags::override_fat`: step 4 doesn't
   need them, so they go (done), with the parser of saved constraints.

All the steps are done. The solver is `bounds.cyc`, in the namespace `Bounds`.

# Alternatives Considered

## Removing `--inf`

We remove the variables of the parser, the constraints of the type checker
and `bansheeif.cyc`. That's less code to keep, but a port of C code then
needs a bound on every pointer that isn't thin, written by hand.

## Compiling the files in turn

`Interproc` saved the constraints of each file, and a file read the ones of
the files before it. The result depended on the order, and a file had to be
compiled again when a later one changed a shared bound, until nothing
changed. The summaries need no order, and each file is compiled once.

## Writing the bounds into the source

A tool writes the solution back as `?` or `*`, so a later build needs no
inference. That's a good way to port code once, and the tool can use the
same solution, but a program that keeps `--inf` would have to run it after
every change.
