/* Running the passes of the compiler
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
#ifndef _COMPILE_H_
#define _COMPILE_H_

#include "absyn.h"
#include "lex.h"
#include "session.h"

namespace Compile {
  // The state of one compilation.
  struct State {
    // The state that all passes share, with the errors and warnings.
    Session::session_t session;
    // The line table of the source. `stage` makes `Position` ask it while a
    // pass runs.
    Lex::lines_t lines;
    Position::resolver_t places;
    // A pass reported an error or threw an exception.
    bool failed;
    // No messages about the passes on `stderr`.
    bool quiet;
    // The exception, with its file and line, when a pass threw one that
    // doesn't come from an error in the source.
    $(datatype exn @, const char *, int) *uncaught;
  };
  typedef struct State @state_t;

  state_t new_state(bool quiet);

  // The passes that the driver has flags for.
  struct Options {
    // Remove the declarations that nothing uses.
    bool shake;
    // Prove assertions and checks.
    bool vcgen;
    // Lower the C code.
    bool lower;
    // Make the evaluation order left to right.
    bool seq_c;
    // Stop after the type checker, with the bounds that `--inf` infers still
    // variables, for the summary of the file (`Bounds::write_summary`).
    bool bound_summary;
  };
  extern const struct Options default_options;

  // Run `f` as the pass called `name`. Gives `onfail` and sets `st->failed`
  // when it throws or there are errors afterwards.
  `b stage(state_t st, string_t name, List::list_t<Absyn::decl_t, `H> tds,
           `b f(`a, List::list_t<Absyn::decl_t, `H>), `a env, `b onfail);

  // Parse a preprocessed file, and close it.
  List::list_t<Absyn::decl_t> parse_file(state_t, FILE @`H);
  // Parse preprocessed source text.
  List::list_t<Absyn::decl_t> parse_string(state_t, string_t<`H>);

  // Run the passes after the parser, up to `Flags::stop_after_pass`. Gives
  // the declarations of the last pass that ran.
  List::list_t<Absyn::decl_t> run_passes(state_t, List::list_t<Absyn::decl_t, `H>,
                                         const struct Options @);

  // A diagnostic that doesn't need the compiler's tables any more.
  struct Report {
    enum Warn::Severity severity;
    // The line that the line directives of the source give.
    unsigned line;
    // The name of the warning, or `""`.
    string_t name;
    string_t msg;
    string_t note;
  };
  typedef struct Report @report_t;

  struct Check {
    // In the order the compiler reported them.
    List::list_t<report_t> reports;
    // The name of the exception when the compiler crashed, or `NULL`.
    const char *crash;
  };

  // Compile source text with all passes, without output. Gives the errors
  // and warnings. The text is the output of the C preprocessor; it doesn't
  // need a line directive.
  struct Check check_string(string_t source);
}  // namespace Compile

#endif
