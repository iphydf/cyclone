#ifndef _SUBTYPE_H_
#define _SUBTYPE_H_

#include "absyn.h"
#include "bounds.h"

namespace Subtype {
  Absyn::coercion_t coercible(Session::session_t sess, Absyn::seg_t, Absyn::type_t t1,
                              Absyn::type_t t2);
  Absyn::coercion_t coercible_warn(Session::session_t sess, Absyn::seg_t, Absyn::type_t t1,
                                   Absyn::type_t t2);
  Absyn::coercion_t coercible_exact(Session::session_t sess, Absyn::seg_t, Absyn::type_t t1,
                                    Absyn::type_t t2);
  bool subtype(Session::session_t sess, Absyn::seg_t loc,
               List::list_t<$(Absyn::type_t, Absyn::type_t) @`H,`H> assume, Absyn::type_t t1,
               Absyn::type_t t2);
  bool check_aqual_bounds(Absyn::aqualbnds_t aquals_bnd, Absyn::aqualtype_t aq,
                          Absyn::aqualtype_t bnd);
}  // namespace Subtype
#endif
