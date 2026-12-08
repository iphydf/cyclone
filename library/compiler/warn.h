/* Name resolution
   Copyright (C) 2003 Greg Morrisett, AT&T
   This file is part of the Cyclone compiler.

   The Cyclone compiler is free software; you can redistribute it
   and/or modify it under the terms of the GNU General Public License
   as published by the Free Software Foundation; either version 2 of
   the License, or (at your option) any later version.

   The Cyclone compiler is distributed in the hope that it will be
   useful, but WITHOUT ANY WARRANTY; without even the implied warranty
   of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with the Cyclone compiler; see the file COPYING. If not,
   write to the Free Software Foundation, Inc., 59 Temple Place -
   Suite 330, Boston, MA 02111-1307, USA. */

#ifndef _WARN_H
#define _WARN_H

#include "absyn.h"

#include <stdio.h>
#include "cyclone/library/std/position.h"

namespace Warn {
  enum Severity { Warning, Error };

// Every warning: the name in the code, the name for `-W` on the command line,
// and if it's on without a flag.
#define CYC_WARNINGS(X) \
  X(WNullCheck, "null-check", true) \
  X(WAllNullChecks, "all-null-checks", false) \
  X(WBoundsCheck, "bounds-check", false) \
  X(WOutOfBounds, "out-of-bounds", true) \
  X(WImplicitCast, "implicit-cast", true) \
  X(WSizeMismatch, "size-mismatch", true) \
  X(WAliasCoercion, "alias-coercion", false) \
  X(WOverride, "override", false) \
  X(WAliasFree, "alias-free", true) \
  X(WLoseUnique, "lose-unique", false) \
  X(WReturnValue, "return-value", true) \
  X(WFallthru, "fallthru", true) \
  X(WShiftCount, "shift-count", true) \
  X(WDeprecated, "deprecated", true) \
  X(WIgnored, "ignored", true) \
  X(WSpecifiers, "specifiers", true) \
  X(WStorageClass, "storage-class", true) \
  X(WExternC, "extern-c", true) \
  X(WMainReturn, "main-return", true) \
  X(WTypeVariable, "type-variable", true) \
  X(WUnionMember, "union-member", false) \
  X(WExport, "export", true) \
  X(WPragma, "pragma", true) \
  X(WAbstractStruct, "abstract-struct", true) \
  X(WAssignInTest, "assign-in-test", false) \
  X(WFunctionDeref, "function-deref", false) \
  X(WZeroterm, "zeroterm", true) \
  X(WLoseSize, "lose-size", true) \
  X(WPattern, "pattern", true) \
  X(WNotExhaustive, "not-exhaustive", true) \
  X(WAqual, "aqual", true) \
  X(WArrayBound, "array-bound", true) \
  X(WBitfield, "bitfield", true) \
  X(WQualifier, "qualifier", true) \
  X(WCInclude, "c-include", true) \
  X(WAssert, "assert", false) \
  X(WInternal, "internal", true) \

  enum WarningName {
#define X(id, name, on) id,
    CYC_WARNINGS(X)
#undef X
    NumWarnings
  };
  typedef enum WarningName warning_t;

  // Change the warnings from the text after `-W` on the command line: `NAME`
  // and `no-NAME` turn one on and off, `error=NAME` makes it an error, and
  // `all` and `error` are for every warning. Returns `false` for a name that
  // doesn't exist.
  bool set_flag(string_t flag);
  bool enabled(warning_t);

  // An error or a warning that the compiler reports.
  struct Diagnostic {
    enum Severity severity;
    Position::seg_t loc;
    string_t msg;
    // The name of the warning, or `""` for an error that never was one.
    string_t name;
    // More lines about the diagnostic, or `""`. Each ends in a newline.
    string_t note;
    bool printed;
  };
  typedef struct Diagnostic @diagnostic_t;

  // The diagnostics of one compilation. The functions below add to the
  // current one.
  extern struct Context;
  typedef struct Context @context_t;
  typedef struct Context *context_opt_t;

  // With `echo`, an error is printed when it's reported, and
  // `flush_warnings` prints the warnings. Without, the records are all there
  // is.
  context_t new_context(bool echo);
  // Set the current context. Returns the old one.
  context_opt_t set_context(context_opt_t);
  // The current context. Makes one that prints if there is none.
  context_t current_context();
  // The diagnostics of a context in the order they were reported.
  List::list_t<diagnostic_t> diagnostics(context_t);

  // Start a new context for a source file and make it the current one.
  context_t reset(string_t<`H>);
  // 0 drops every diagnostic.
  extern int print_warnings;
  // Errors after this many are recorded but not printed.
  extern int max_errors;
  // The number of errors in a context.
  unsigned num_errors(context_t);
  // Add lines to the diagnostic reported last.
  void note(context_t, string_t<`H> text);

  // The kinds of variable that the compiler makes and numbers: unification
  // variables, type variables, and the variables and allocations of the
  // prover.
  enum VarKind { EvarName, TvarName, LogicVarName, AllocName, AllocIdName };
  // Get the text that a printer writes for such a variable in a message. A
  // diagnostic numbers these from 1 when it's reported: the first variable
  // of a kind in its text is 1 and the next is 2. A message then doesn't
  // depend on what was compiled before.
  string_t var_mark(enum VarKind, uintptr_t key);
  // Replace the variables in a text that isn't a diagnostic by their keys.
  string_t unmark(string_t<`H>);

  void vwarn (warning_t, Position::seg_t, string_t fmt, parg_t ?);

  void warn(warning_t, Position::seg_t, string_t fmt, ... inject parg_t)
      __attribute__((format(printf, 3, 4)));
  // Print the warnings of the current context that weren't printed yet.
  void flush_warnings();
  // The same for any context.
  void flush_context(context_opt_t);

  // Report to a context. A pass that has its own context calls these and
  // not the ones for the current context (`doc/compilation-context.md`).
  void error(context_t, Position::seg_t, string_t fmt, ... inject parg_t)
      __attribute__((format(printf, 3, 4)));
  void warning(context_t, warning_t, Position::seg_t, string_t fmt, ... inject parg_t)
      __attribute__((format(printf, 4, 5)));
  void verror(context_t, Position::seg_t, string_t fmt, parg_t ?);

  void verr (Position::seg_t, string_t fmt, parg_t ?);

  void err(Position::seg_t, string_t fmt, ... inject parg_t) __attribute__((format(printf, 2, 3)));

  `a vimpos (string_t fmt, parg_t ?ap)
    __attribute__ ((noreturn));

  `a impos(string_t fmt, ... inject parg_t) __attribute__((format(printf, 1, 2), noreturn));

  `a vimpos_loc (Position::seg_t, string_t fmt, parg_t ?)
    __attribute__ ((noreturn));

  `a impos_loc(Position::seg_t, string_t fmt, ... inject parg_t)
      __attribute__((format(printf, 2, 3), noreturn));

  extern datatype Warg {
    String(string_t);
    Qvar(Absyn::qvar_t);
    Typ(Absyn::type_t);
    TypOpt(Absyn::type_opt_t);
    Exp(Absyn::exp_t);
    Stmt(Absyn::stmt_t);
    Aggrdecl(Absyn::aggrdecl_t);
    Tvar(Absyn::tvar_t);
    KindBound(Absyn::kindbound_t);
    Kind(Absyn::kind_t);
    Attribute(Absyn::attribute_t);
    Vardecl(Absyn::vardecl_t);
    Int(int);
  };

  typedef datatype Warg @warg_t;

  void verr2  (Position::seg_t, warg_t ?);
  void vwarn2 (warning_t, Position::seg_t, warg_t ?);
  void err2(Position::seg_t, ... inject warg_t);
  // The same for a context.
  void error2(context_t, Position::seg_t, ... inject warg_t);
  void warning2(context_t, warning_t, Position::seg_t, ... inject warg_t);
  void verror2(context_t, Position::seg_t, warg_t ?);
  void warn2(warning_t, Position::seg_t, ... inject warg_t);
  `a vimpos2 (warg_t ?)                                 __attribute__ ((noreturn));
  `a impos2(... inject warg_t) __attribute__((noreturn));
  `a vimpos_loc2 (Position::seg_t, warg_t ?)            __attribute__ ((noreturn));
  `a impos_loc2(Position::seg_t, ... inject warg_t) __attribute__((noreturn));
}  // namespace Warn

#endif
