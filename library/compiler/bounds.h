#ifndef _BOUNDS_H_
#define _BOUNDS_H_

#include "absyn.h"

#include "cyclone/library/std/core.h"
#include "cyclone/library/std/list.h"

#include <stdio.h>

namespace Bounds {
  extern datatype Constraint;
  typedef datatype Constraint @constraint_t, *constraint_opt_t;

  constraint_t equality_constraint(Absyn::cvartype_t, Absyn::cvartype_t);
  // A coercion of a pointer to another. When the second is fat and the
  // first may point to more than one element, the first is fat too.
  constraint_t flow_constraint(Absyn::cvartype_t, Absyn::cvartype_t);
  // The pointer may point to more than one element.
  constraint_t many_constraint(Absyn::cvartype_t);

  // Add a constraint on the bounds of pointers. Returns false when it
  // contradicts the constraints before it.
  bool add_constraint(Session::session_t, Absyn::seg_t, constraint_t);
  bool add_constraints(Session::session_t, Absyn::seg_t, List::list_t<constraint_t>);
  // Give a thin bound to each variable that no constraint has decided.
  void resolve_all(Session::session_t);
  // Write the summary of a file, for the inference over the files of a
  // library. It has the variables in the declarations that other files may
  // see, and the classes on the flows between them, one fact on a line:
  //
  //     n CLASS PLACE      The variable at the place is in the class.
  //     b CLASS thin|fat   A constraint gave the class its bound.
  //     m CLASS            The class may point to more than one element.
  //     f CLASS            The class flows into a fat class, through classes
  //                        that no constraint made thin.
  //     e CLASS CLASS      The first class flows into the second.
  void write_summary(Session::session_t, List::list_t<Absyn::decl_t>, FILE @);
  // Solve the summaries of the files of a library together, and write the
  // bound of each place, one on a line: `thin PLACE` or `fat PLACE`. Returns
  // `false` when a summary is wrong or the files give a class both bounds,
  // and says why on `stderr`.
  bool solve_summaries(List::list_t<stringptr_t>, FILE @);
  // Read a solution into `Session::bound_solution`. Returns `false` for a line
  // that isn't one of a solution.
  bool read_solution(Session::session_t, FILE @);
  // Give the variables at the places that the solutions have their bounds,
  // after the type checker. Reports an error where a constraint of the file
  // gave a variable the other bound.
  void apply_solution(Session::session_t, List::list_t<Absyn::decl_t>);
}  // namespace Bounds

#endif
