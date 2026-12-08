/* Type checking for top-level declarations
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

#ifndef _TC_H_
#define _TC_H_

#include "tcenv.h"

namespace Tc {
  using Absyn;
  using Tcenv;

  struct TcContext {
    Session::session_t sess;
    bool debug;
    string_t tc_msg;
    // How many temporary variables the statements have got.
    int stmt_temps;
    // How many type variables the overrides of C declarations have got.
    int override_tvars;
  };
  typedef struct TcContext Tc_context;
  typedef struct TcContext *tc_context_t;
  tc_context_t tc_init(Session::session_t);

  void tc(tc_context_t, tenv_t, bool, List::list_t<decl_t,`H>);

  // if called, must be after tc is called
  // removes extern variables that are never referred to
  List::list_t<decl_t> treeshake(tenv_t, List::list_t<decl_t>);

  // internal functions needed by tcutil
  void tcAggrdecl(tc_context_t, tenv_t, seg_t, aggrdecl_t);
  void tcDatatypedecl(tc_context_t, tenv_t, seg_t, datatypedecl_t);
  void tcEnumdecl(tc_context_t, tenv_t, seg_t, enumdecl_t);

}  // namespace Tc
#endif
