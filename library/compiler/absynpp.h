/* Pretty printer for the abstract syntax.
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

#ifndef _ABSYNPP_H_
#define _ABSYNPP_H_

#include "absyn.h"

#include "cyclone/library/std/pp.h"

namespace Absynpp {
  using Absyn;
  using List;
  using PP;

  extern struct Params {
    // Flag controlling whether typedefs are expanded during printing
    bool expand_typedefs;
    // Flag controlling how to print identifiers (better performance (???) than
    // re-writing them all in Toc).
    bool qvar_to_Cids;
    // Flag controlling whether to add the cyc prefix to the C-identifiers
    bool add_cyc_prefix;
    // Flag controlling whether declarations have to be at the beginning of blocks
    bool decls_first;
    // Flag controlling whether to rewrite temporary type variables
    // makes reparsing impossible, but gives nicer error messages
    bool rewrite_temp_tvars;
    // Flag controlling whether to print all type variables
    bool print_all_tvars;
    // Flag controlling whether to print all kinds
    bool print_all_kinds;
    // Flag controlling whether to print effects on functions
    bool print_all_effects;
    // Flag controlling whether to print the Using statements
    bool print_using_stmts;
    // Flag controlling whether to print the extern "C" {...} statements
    // after the TC, the extern "C" are propagated to the functions,
    // and we get a warning if we don't hide this one
    bool print_externC_stmts;
    // Flag controlling whether to print out free tvars that can be
    // used when instantiating evars
    bool print_full_evars;
    // Flag controlling whether to print [NO]ZEROTERM
    bool print_zeroterm;
    // Flag controlling whether to insert #line directives in c output
    bool generate_line_directives;
    // Flag controlling whether to use the variable curr_namespace or not
    bool use_curr_namespace;
    list_t<var_t> curr_namespace;  // keep a track of the current namespace
  };

  // used by cycdoc to suppress printing extern, etc.
  extern int print_for_cycdoc;  // FLAG

  // The parameters of one printing, and where it is.
  extern struct Printer;
  typedef struct Printer @printer_t;
  printer_t new_printer(struct Params @);

  extern struct Params cyc_params_r, cyci_params_r, c_params_r, tc_params_r;

  void decllist2file(struct Params @, list_t<decl_t>, FILE @);

  doc_t decl2doc(printer_t, decl_t);

  string_t longlong2string(unsigned long long);
  // These print for a message, with the parameters `tc_params_r`.
  string_t typ2string(type_t);   // doesn't rewrite temp tvars
  string_t typ2string_with(struct Params @, type_t);  // with these parameters
  string_t typ2cstring(type_t);  // doesn't rewrite temp tvars
  string_t kind2string(kind_t);
  string_t attribute2string(attribute_t);
  string_t kindbound2string(kindbound_t);
  string_t cnst2string(cnst_t);
  string_t exp2string(exp_t);
  string_t stmt2string(stmt_t);
  string_t qvar2string(qvar_t);
  string_t fullqvar2string(qvar_t);
  string_t decllist2string(list_t<decl_t>);
  string_t prim2string(primop_t);
  string_t pat2string(pat_t);
  string_t scope2string(scope_t);
  string_t tvar2string(tvar_t);

  // These are only exposed so Absyndump can use them:
  bool is_anon_aggrtype(type_t);
  bool is_not_compared(primop_t, list_t<exp_t>);
  extern string_t cyc_string;
  extern stringptr_t cyc_stringptr;
  int exp_prec(exp_t);
  string_t char_escape(unsigned char);
  string_t string_escape(string_t<`H>);
  string_t prim2str(primop_t);
  bool is_declaration(stmt_t);
  $(tqual_t, type_t, list_t<type_modifier_t<`r>, `r>)
  to_tms(printer_t, region_t<`r>, tqual_t, type_t);

  // Returns true if the declaration d shadows any of the variables in
  // the list of varsinblock.  In this case, we also return a singleton
  // list with the variable that is declared since it will be the only
  // variable in the newblock.  Otherwise, returns the variable declared
  // by the decl (if any) cons'd onto the varsinblock.
  // We only bother to record Var_d declarations since it's only C code
  // that we have to wrap extra braces around when a declaration shadows a
  // previous one.
  $(bool, list_t<qvar_t>) shadows(decl_t d, list_t<qvar_t, `H> varsinblock);
  string_t effconstr2string(list_t<effconstr_t> effc);
}  // namespace Absynpp

#endif
