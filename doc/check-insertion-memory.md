---
title: Memory in Check Insertion
authors: iphydf
first_proposed: 2026-12-05
last_revision: 2026-12-05
state: DRAFT
---

A plan to free the memory that check insertion uses for a function when the
function is done, with regions.

# Objective

Check insertion uses most of the memory the compiler needs, and the runtime has
no GC, so none of it is freed. Compiling toc.cyc takes 5.5 GB, which a 32-bit
process can't address.

Goals:

- Memory that vcgen and the prover use for a function is freed when the
  function is done.
- Memory that a prover call uses is freed when it returns.
- The same checks are proved, and the generated C stays the same.

Non-goals:

- A GC.
- Proving less to save memory.

# Background

Measured on x86-64 (2026-12-05), with `-v` and counters linked around the
allocator and the prover:

- toc.cyc peaks at 5.5 GB. Check insertion takes 5.3 GB of it and 22 of the
  24 seconds; parsing takes 177 MB and the other stages less.
- `Toc::exp_to_c` alone takes 4 GB.
- The prover allocates 70% of the bytes, mostly in `filter_implies` called from
  `AssnDef::widen_it` under `--better-widen`. Only 34 MB of it is terms; the
  rest is graphs that die with the call.
- The peak is about twice the bytes allocated: each object gets a header and a
  `calloc` of its own.

Check insertion works one function at a time. `do_fndecl` runs vcgen, which
records the context and the checks of each expression, asks the prover about
each check, and resets the hash-consing tables of `AssnDef`. These outlive the
function:

- The checks written into the syntax tree: static tags, or expressions from
  types, which are on the heap already.
- Postconditions in `Vcgen`'s `fn_ens_info_table` and caller information in
  `fn_precond_info`, for the functions checked after it.

A prover call takes assertions and returns a `bool`, or for `filter_implies` a
subset of its input. Its graphs die with the call, but the terms it creates go
into the global hash-consing tables.

# Requirements

- The type checker proves that nothing points into a freed region.
- The compiler works in a 32-bit process.

# Design Ideas

## A region per function

`do_fndecl` opens a region, and vcgen and the prover allocate their terms,
assertions and graphs in it. The hash-consing tables are created in the region
too and are freed with it. Today they're reset after each function.

Terms and assertions get a region parameter: `term_t<`r>` and `assn_t<`r>`.
That is most of the change: the types in `AssnDef`, `Vcgen`, `PrattProver` and
`InsertChecks` say which region a term is in.

Postconditions and caller information are copied to the heap before the region
is freed. They're small next to the rest.

Allocating in a region also drops the header and the `calloc` per object.

Trying it (2026-12-05) showed three costs:

- Function types carry assertions (`requires`, `ensures`, `checks` and
  `throws`) that the type checker builds on the heap. vcgen copies the ones it
  uses into the function's region.
- A pointer into the heap doesn't convert to one into a region, and a
  datatype's region parameter is invariant, so constants like `zero()` and
  `true_assn` need a copy in each region.
- About 680 calls to `AssnDef` take the context with the region and its tables.

With the prover in regions, toc.cyc keeps 784 MB until the end, 124 MB of it
before check insertion. The largest function adds 248 MB, so a region per
function would bring it to about 370 MB.

## A region per prover call

The graphs of a prover call go in a region for that call, and
`filter_implies` tests each assertion on a copy in a region of its own. The
terms the prover creates stay on the heap: they're 34 MB for toc.cyc.

Done (2026-12-05): with `--better-widen`, toc.cyc needs 1.6 GB instead of
4.9 GB and 19 seconds instead of 47, and the generated C is the same. About
800 MB of it stays allocated until the end; the rest is per-object overhead.

## The current region

Cyclone's `` `C `` stands for the innermost LIFO region at a call. Tried
(2026-12-05):

- A datatype can't use `` `C `` in its fields, so `Term` and `Assn` need a
  region parameter anyway.
- A function can return a term in `` `C ``, so constructors don't need a region
  handle.
- A parameter typed with `` `C `` doesn't take a term from the region at the
  call, so a function that takes terms needs a region variable.

So `` `C `` saves passing handles to constructors, not the region parameters.

## Steps

1. A region per prover call (done).
2. Move the state of `AssnDef`, `Vcgen` and `PrattProver` into structs that
   `do_fndecl` creates (state in structs), without regions yet.
3. Copy postconditions and caller information to the heap.
4. A region per function.

Steps 2 to 4 wait until a source file needs them (2026-12-05). They're a big
change, and toc.cyc fits in a 32-bit process without them.

# Alternatives Considered

## A GC

The runtime has no GC on purpose.

## Unchecked arenas

Make the heap allocator use an arena while a function is checked, and free the
arena after it. That needs no type changes, but the type checker no longer
knows which pointers point into freed memory.

## Doing nothing

With regions in the prover, toc.cyc needs 1.6 GB, which fits in a 32-bit
process. The compiler still keeps every term of every function until it exits,
and larger source files grow it further.

# Open Questions

- Should `fn_ens_info_table` keep whole assertions, or something smaller?
