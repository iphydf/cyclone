#include <cyc_include.h>
 struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_Session_Session;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Hashtable_Table;struct Cyc_AssnDef_Tables;
# 403 "cyclone/library/compiler/assndef.h"
struct Cyc_AssnDef_Tables*Cyc_AssnDef_new_tables (void);struct Cyc_Warn_Context;struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 22 "cyclone/library/compiler/session.cyc"
struct Cyc_Session_Session*Cyc_Session_new_session(struct Cyc_Warn_Context*diag){struct Cyc_Session_Session*_T0;{struct Cyc_Session_Session*_T1=_cycalloc(sizeof(struct Cyc_Session_Session));
# 24
_T1->diag= diag;
_T1->evars= 0;
_T1->cvars= 3;
_T1->tvars= 0;
_T1->tvar_ids= 0;
_T1->alias_vars= 0;
_T1->cast_temps= 0;
_T1->logic_vars= 0;
_T1->allocs= 0;
({__typeof__(Cyc_AssnDef_new_tables())_T2=Cyc_AssnDef_new_tables();_T1->prover= _T2;});
_T1->bound_vars= 0;
_T1->bound_flows= 0;
_T1->bound_headers= 0;
_T1->bound_solution= 0;
_T1->fn_ens_info= 0;
_T1->unify_types.f0= 0;_T1->unify_types.f1= 0;
_T1->unify_reason= 0;
_T1->curr_rgn= 0;
_T1->by_ref_tvars= 0;_T0= (struct Cyc_Session_Session*)_T1;}
# 24
return _T0;}
