/* Parser.
   Copyright (C) 2001 Greg Morrisett, AT&T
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

void yyprint(int i, union YYSTYPE<`yy> v) {
  switch (v) {
    case {.Int_tok = c}:
      fprintf(stderr, "%s", Absynpp::cnst2string(c));
      break;
    case {.Char_tok = c}:
      fprintf(stderr, "%c", c);
      break;
    case {.String_tok = s}:
      fprintf(stderr, "\"%s\"", s);
      break;
    case {.QualId_tok = q}:
      fprintf(stderr, "%s", Absynpp::qvar2string(q));
      break;
    case {.Exp_tok = e}:
      fprintf(stderr, "%s", Absynpp::exp2string(e));
      break;
    case {.Stmt_tok = s}:
      fprintf(stderr, "%s", Absynpp::stmt2string(s));
      break;
    default:
      fprintf(stderr, "?");
      break;
  }
}

string_t token2string(Lex::state_t ls, int token) {
  if (token <= 0)
    return "end-of-file";
  if (token == IDENTIFIER)
    return Lex::token_text(ls);
  if (token == QUAL_IDENTIFIER)
    return Absynpp::qvar2string(Lex::token_name(ls));
  int z = YYTRANSLATE(token);
  if ((unsigned)z < numelts(yytname))
    return yytname[z];
  return NULL;
}

namespace Parse {
  static parse_state_t new_state(Session::session_t sess, Lex::lines_t lines,
                                 bool cyclone_keywords) {
    return new ParseState{.sess = sess,
                          .lex = Lex::new_state(sess, lines, cyclone_keywords),
                          .result = NULL,
                          .parsing_tempest = false,
                          .inside_noinference_block = 0,
                          .enums = 0};
  }

  // Run the parser, and free the tables of the lexer whether it throws or
  // not.
  static void parse(parse_state_t pstate, lexbuf_t<`lb> buf) {
    try {
      region yyr;
      yyparse(yyr, buf, pstate);
    } catch {
      case e:
        Lex::free_state(pstate->lex);
        Core::rethrow(e);
    }
    Lex::free_state(pstate->lex);
  }

  list_t<decl_t> parse_file(Session::session_t sess, Lex::lines_t lines, bool cyclone_keywords,
                            FILE @`H f) {
    let pstate = new_state(sess, lines, cyclone_keywords);
    parse(pstate, Lexing::from_file(f));
    return pstate->result;
  }

  list_t<decl_t> parse_string(Session::session_t sess, Lex::lines_t lines, string_t source) {
    let pstate = new_state(sess, lines, true);
    // `from_string` takes a string that it can change.
    parse(pstate, Lexing::from_string(strdup(source)));
    return pstate->result;
  }
}  // namespace Parse
