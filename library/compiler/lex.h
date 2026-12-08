#ifndef LEX_H
#define LEX_H

#include "absyn.h"
#include "session.h"

// Typedef processing must be split between the parser and lexer.
// These functions are called by the parser to communicate typedefs
// to the lexer, so the lexer can distinguish typedefs from identifiers.
namespace Lex {
  // The tables of the lexer for one source: the identifiers, the typedefs
  // and the namespaces.
  extern struct State;
  typedef struct State @state_t;
  // The line table of a source: the position at which each line starts,
  // for every line directive.
  extern struct Lines;
  typedef struct Lines @lines_t;
  lines_t new_lines();
  // Translate a position to the file name of its line directive, with the
  // quotes, and the line. The name is `NULL` for a position before the
  // first directive.
  $(const char ?, unsigned int) xlate_pos(lines_t, Position::seg_t);
  // Find places for `Position` in the lines.
  Position::resolver_t resolver(lines_t);

  // The lexer adds the lines that it reads to the line table. Without the
  // Cyclone keywords, it reads C.
  state_t new_state(Session::session_t, lines_t, bool include_cyclone_keywords);
  // Free the tables. The state is of no use afterwards.
  void free_state(state_t);

  void register_typedef(state_t, Absyn::qvar_t);
  void enter_namespace(state_t, Absyn::var_t);
  void leave_namespace(state_t);
  void enter_using(state_t, Absyn::seg_t, Absyn::qvar_t);
  void leave_using(state_t);
  void enter_extern_c(state_t);
  void leave_extern_c(state_t);

  // The text of the token that the lexer read last, for an identifier or a
  // string.
  string_t token_text(state_t);
  Absyn::qvar_t token_name(state_t);
  // Whether the lexer reads the source file, not a file that it includes.
  // Without line directives, everything is in the source.
  bool in_source(state_t);
  // Whether the lexer reads one of `Session::bound_headers`.
  bool in_bound_header(state_t);
}  // namespace Lex

#endif /* LEX_H */
