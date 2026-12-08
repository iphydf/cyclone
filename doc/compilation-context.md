---
title: Compilation Context
authors: iphydf
first_proposed: 2026-12-06
last_revision: 2026-12-07
state: DRAFT
---

A plan to move the compiler's global state into one value for each
compilation, one pass at a time.

# Objective

The compiler keeps most of its state in global variables. A compilation
depends on the ones before it in the same process, and no signature says
which state a function reads or changes.

Goals:

- A compilation is a function of the source and the options. Two in one
  process give the same result as two processes.
- No variable in `library/compiler` changes after the compiler has started,
  whether it's at file level or `static` in a function.
- A function can only report an error with the context of its pass.

Non-goals:

- Threads.
- Changes to messages or to the generated C.

# Background

`library/compiler` has about 130 variables at file level and 55 `static`
ones in functions (2026-12-06, a rough count that includes tables that never
change). Most are in a few files:

| File | Variables | What they are |
| --- | --- | --- |
| `lex.cyl` | 31 | typedef and identifier tables, the token, the line table (moved in step 2) |
| `absynpp.cyc`, `absyndump.cyc` | 39 | the parameters of the two printers |
| `flags.cyc` | 18 | the command line flags |
| `absyn.cyc`, `tcutil.cyc` | 21 | counters for variables, cached types |
| `assndef.cyc`, `pratt_prover.cyc` | 23 | hash-consing tables, counters, statistics |
| `insert_checks.cyc` | 10 | statistics |
| `parse_tab_header.inc` | 7 | the result of the parser, where it is (moved in step 2) |
| `warn.cyc` | 4 | the current context, the limits |

Already there:

- `Toc::TocContext` has the state of the translation to C. The later passes
  take it too.
- `Tc::TcContext` goes through `tc.cyc`, `tcexp.cyc`, `tcstmt.cyc` and
  `tcpat.cyc`. It has a debug flag, a text and two counters.
- `Compile::State` is the state of a compilation. It has the diagnostics, a
  flag for failure and the exception that a pass threw.
- The diagnostics are records in a `Warn` context, and a message doesn't
  depend on the compilations before it (`doc/diagnostics.md`).
- The parser is generic over the state of its buffer.
- The parser and the lexer have a state each (`Parse::ParseState`,
  `Lex::State`), and the line table is a value of the compilation
  (`Lex::Lines`).

A rough call graph says that about 950 of 1900 functions can reach a call
that reports. The graph matches a call by the name of the function alone, so
the real number is lower. About 300 of the 950 take an environment or a
context already: binding, `tcexp.cyc`, the flow analysis, `vcgen.cyc`,
`toc.cyc`. The rest are helpers that take none: `tcutil.cyc` (127), the
prover (135), `evexp.cyc`, `attributes.cyc`, `subtype.cyc`.

# Requirements

- A step doesn't change the output of the compiler.
- A step moves the state of one pass and the reports of that pass together.
  A signature then changes once.

# Design Ideas

## One value for a compilation

`Compile::State` owns everything that one compilation changes. The context
of a pass points to it or to the part that the pass needs:

- the diagnostics (`Warn::context_t`),
- the counters for names and variables,
- the tables of the lexer,
- the tables of the prover,
- the options.

Functions get the context or the environment of the pass as an argument.
Every pass context has the diagnostics context, and the functions of `Warn`
take that.

## The session

Most functions of the front end need the same three things from the
compilation: the diagnostics, the counters for the variables that the
compiler makes, and later the flags. A helper that took only the diagnostics
would change again for each of the other two. So these are one value, the
session (`session.h`), and a function takes that:

- `Compile::State` makes the session and owns it.
- Every context and environment of a pass has a pointer to it: the state of
  the parser and of the lexer, the environments of binding and of the type
  checker, `Tc::TcContext`, `Toc::TocContext`.
- A function that has such a context or environment uses its pointer. A
  helper that has none takes the session as its first argument.

The type checker's files have about 660 functions. About 280 can reach a
report, and 110 of those take `tenv_t` or `Tc::tc_context_t` already. The
helpers below them take neither: `tcutil.cyc` alone has 188 functions.

A helper is called from several passes, so its callers can't all move in
the same step. Until a caller has moved, it passes `Session::current()`,
which `Compile::stage` sets like the current context of `Warn`. Each such
call marks a function that still has to move, and the function goes away
with the last one.

## Reporting

`Warn::error`, `Warn::error2`, `Warn::warning` and `Warn::warning2` take the
diagnostics context first. They take the place of `Warn::err`, `Warn::err2`,
`Warn::warn` and `Warn::warn2`, which report to the current context. A pass
that has moved calls only the new ones, and the old ones go in step 9.

The printers still ask the current context for the numbers of the variables
in a message (`doc/diagnostics.md`), so the new functions make their context
the current one while they print. That goes with the printers in step 8.

## Helpers

A helper without an environment that reports an error has two ways out:

- It gives its result back, and the caller reports. `Unify` works like this:
  it keeps why two types don't unify, and the type checker reports it.
- It takes the context.

We decide for each function, and prefer the first: a helper that only
answers a question is easier to test and to call twice.

A comparison like `Evexp::exp_cmp` is a function value for lists and
dictionaries, so it can't take the session, and it doesn't report. The type
checker checks every expression that a comparison gets, and the comparison
evaluates without a session. The arguments of `aligned` were the exception:
nothing checked them, and only a comparison of two declarations found an
error in them.

`Unify::unify` takes the session, like `Unify::explain_failure`, which
reads the reason for the last failure from it. A unification needs the
session for more than that reason: it proves that the clauses of two
function types say the same, and the tables of the prover are in the
session.

A unification compares the bounds of two types, and those can have a
`sizeof` of a type with unification variables, as in `flatlist` in the
tests. So the comparison of expressions takes an optional session: inside
a unification it unifies too, and as a function value for a list, a table
or a sort it only compares. `Evexp::exp_cmp` is the function value. The
evaluator doesn't unify without a session either. Comparing the C that the
compiler writes before and after this showed no difference.

`Tcutil::typecmp` compares function types without unifying them as well.
It unified them first. Unification also accepts renamed type variables, and
clauses that the prover finds equivalent. Nothing in the compiler, the
library or the tests compares two such types: the C stayed the same.

## What stays global

Tables that are made once and never change, like the kinds in `kinds.cyc`,
the keywords of the lexer and the empty sets and maps of `assndef.cyc`. They
become `const` where the language allows it.

## Until a pass has moved

`Warn` keeps its current context in a global, and `Compile::stage` sets it
to the diagnostics of the compilation while a pass runs. A pass that hasn't
moved reports to it. The global goes when the last pass has moved.

The line table has the same arrangement. `Compile::stage` sets the resolver
of `Position`, and `Position::string_of_segment` calls it.

## Steps

1. `Compile::State` owns the diagnostics, and only `Compile::stage` sets the
   current context (done).
2. The lexer and the parser: their tables and the result of the parser go
   into the state of the parser. This step also decides the names of the
   `Warn` functions that take a context (done). Left for later steps:
   - The map of constraint variables in the parser was for inference. It
     went with `--resolve` (`doc/inference.md`).
   - The line table that `absyndump.cyc` reads for line directives is a
     static there until step 8.
   - bison writes a global `yylloc` into every parser. The Cyclone parser
     doesn't use it any more.
3. Binding: its environment has the diagnostics, and the list of functions
   for inference that was a global (done).
4. The type checker, in four parts:
   1. The session, with the state of the lexer, the parser and binding
      pointing to it.
   2. The counters in `absyn.cyc` and `tcutil.cyc` go into the session.
   3. The helpers: `kinds.cyc`, `attributes.cyc`, `evexp.cyc`,
      `subtype.cyc`, `tcdecl.cyc`, `currgn.cyc`, `tcutil.cyc` and
      `unify.cyc` (done). `rgnorder.cyc` isn't compiled.
   4. `Tcenv` and `tc*.cyc` (done). `Tcenv::Tenv` and `Tc::TcContext` have
      the session, and the functions of the type checker report to it.
      The comparisons need no session (see Helpers).
5. The flow analysis: `new_control_flow.cyc`, `cf_flowinfo.cyc`,
   `jump_analysis.cyc` (done). `CfFlowInfo::FlowEnv` has the session and
   the flag for an error in the function, which was a global.
   `debug_msgs` is left: it exists only with `DEBUG_FLOW`.
6. Checks and the prover: `insert_checks.cyc`, `vcgen.cyc`, `assndef.cyc`,
   `pratt_prover.cyc`, in two parts:
   1. The environments of `insert_checks.cyc` and `vcgen.cyc` have the
      session, and the statistics of the checks are a value of the
      analysis (done).
   2. The prover (done). The tables that intern the terms and assertions,
      the counters for logic variables and allocations, and the summaries
      of the functions that `Vcgen` has checked are in the session.
      Before, a file used the summary of a function with the same name in
      an earlier file of the same run, so the compiler could leave out a
      check that the file needed. The folds of the prover get the session
      as their environment. The statistics of the prover had no reader, so
      they're gone.
7. The passes after the translation to C that have state left: `lower.cyc`,
   `rename_temps.cyc`, `toseqc.cyc` (done). `Toc::TocContext` has the
   session and the counter for the labels of `lower.cyc`. The memo in
   `rename_temps.cyc` holds the same bindings for every compilation, so it
   stays. A test compiles a source twice in one process and compares the
   C.
8. The printers, in two parts:
   1. `absyndump.cyc`, which prints the C. The output file, the line
      table, the spacing and the parameters are a `Dumper`, which every
      function of the printer takes (done).
   2. `absynpp.cyc`, which prints types and expressions for messages too
      (done). The parameters and the state of a printing are a
      `Absynpp::Printer`, which the functions that read them take.
      `Absynpp::typ2string` and the other functions for messages print
      with `Absynpp::tc_params_r`, and `Absynpp::decllist2file` takes the
      parameters. Before, the parameters were the ones that something had
      set last: after the C of one file was printed, a message about the
      next file printed names as in C. `print_for_cycdoc` is left, which
      only cycdoc sets. The printers still ask the current context of
      `Warn` for the numbers of the variables (step 9).
9. The flags become options of the compilation. The global in `Warn` and
   `Warn::set_context` go. In parts:
   1. The numbers of the variables in a message (done). A printer for
      messages writes a mark for a variable, with its kind and key, and
      `Warn` numbers the marks when it adds the diagnostic. The note of a
      diagnostic goes on with its numbers. So no diagnostic is "being
      written" any more, and `Warn::begin_names` and `Warn::begin_note`
      are gone. `Warn::note` and `Warn::num_errors` take the context.
      Text from a message printer that doesn't become a diagnostic goes
      through `Warn::unmark`.
   2. The flags (decided). Only the driver sets them, before the first
      compilation, and the compiler only reads them, like the settings of
      the warnings in `Warn`. So they don't change after the compiler has
      started, and a compilation doesn't depend on the one before. They
      stay global until a caller needs other flags for each compilation.
   3. The rest that reports to the current context (done, with one
      exception). The driver reports the warnings about the options to a
      separate context. Left:
      - `Warn::impos` prints an internal error only when the compilation
        hasn't reported an error, because one often follows from the other.
        It asks the current context, which `Compile::stage` sets, since the
        stack trace has to be printed where the error is.

Porting (`port.cyc`) has the session in its environment.

Steps 1 to 9 and the cleanups below are done. Inference has its state in
the session too (`doc/inference.md`), so the compiler doesn't use
`Session::current()` any more. The tests make a session of their own, so the
global is gone.

## Tests

`testsuite/library/compiler/compile_test.cyc` compiles one source twice in a
process and compares the reports. Each step adds a comparison for the state
it moved. After step 7, the generated C is compared too.

## Cleanups on the way

- A module repeated the definition of a struct from its header (done):
  `Params` (`absynpp.cyc`), `NSCtxt` (`binding.cyc`), `PathNode` and
  `PatOrWhere` (`tcpat.cyc`), `Tenv` and `Genv` (`tcenv.cyc`), and in the
  standard library `Opt`, `Function`, `lexbuf`, `function_lexbuf_state`,
  `lex_tables` and `Pos`. A datatype is different. The header declares the
  datatype `extern`, and the definition in the module writes the
  constructors in the C. `NSDirective`, `Warg`, `Access`, `PatTest`, `Spec`,
  `tree`, `PrintArg` and `ScanfArg` stay like that.

# Alternatives Considered

## A context for `Warn` first

Every function that can reach a report takes a `Warn` context, and the other
state follows later. The helpers then change twice, the second time to a
different type, and the compiler isn't reentrant in between.

## Resetting the globals

A function sets every global back before a compilation. It needs a list of
all of them that nothing checks, and a compilation inside another one
doesn't work.
