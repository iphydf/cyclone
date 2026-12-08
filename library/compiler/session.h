/* The state that the passes of a compilation share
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
#ifndef _SESSION_H_
#define _SESSION_H_

#include "assndef.h"
#include "bounds.h"
#include "warn.h"

namespace Session {
  // The state that all passes of a compilation share
  // (`doc/compilation-context.md`).
  struct Session {
    // The errors and warnings.
    Warn::context_t diag;
    // How many variables of each kind the compiler has made: unification
    // variables, constraint variables, type variables and their identities,
    // the temporaries for aliases and casts, and the logic variables and
    // allocations of the prover.
    int evars;
    int cvars;
    int tvars;
    int tvar_ids;
    int alias_vars;
    int cast_temps;
    int logic_vars;
    int allocs;
    // The variables for the bounds of pointers that `--inf` infers, and the
    // flows between them, for the end of the inference.
    List::list_t<Absyn::cvartype_t> bound_vars;
    List::list_t<Bounds::constraint_t> bound_flows;
    // Under `--inf`, the pointers in these headers get variables too: the
    // headers of the library and of the inferred libraries it depends on. The
    // solutions of the libraries give the bounds of the places of shared
    // variables.
    List::list_t<stringptr_t> bound_headers;
    struct Hashtable::Table<stringptr_t, Absyn::type_t> *bound_solution;
    // The terms and assertions of the prover.
    AssnDef::tables_t prover;
    // The summaries of the functions that `Vcgen` has checked, by name.
    struct Hashtable::Table<Absyn::qvar_t, AssnDef::existassnfn_t> *fn_ens_info;
    // Variables set to indicate where a unification failure occurs, for
    // `Unify::explain_failure`.
    $(Absyn::type_opt_t, Absyn::type_opt_t) unify_types;
    const char *unify_reason;
    // The type variable of the current region, `` `C ``, made at its first
    // use.
    struct Absyn::Tvar *curr_rgn;
    // The type variables that the declaration being checked uses by reference
    // (`Tctyp::settle_by_reference`).
    List::list_t<Absyn::tvar_t> by_ref_tvars;
  };

  session_t new_session(Warn::context_t);
}  // namespace Session

#endif
