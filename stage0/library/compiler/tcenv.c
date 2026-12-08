#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);
# 1138
extern struct _tuple0*Cyc_Absyn_exn_name;
struct Cyc_Absyn_Datatypedecl*Cyc_Absyn_exn_tud (void);
# 1171
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 170
extern struct Cyc_Dict_Dict Cyc_Dict_copy(struct Cyc_Dict_Dict);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 194 "cyclone/library/compiler/warn.h"
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 124
struct _fat_ptr Cyc_Absynpp_effconstr2string(struct Cyc_List_List*);extern char Cyc_Tcenv_Env_error[10U];struct Cyc_Tcenv_Env_error_exn_struct{char*tag;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 94 "cyclone/library/compiler/tcenv.h"
enum Cyc_Tcenv_NewStatus{Cyc_Tcenv_NoneNew =0U,Cyc_Tcenv_InNew =1U,Cyc_Tcenv_InNewAggr =2U};
# 161
extern void*Cyc_Tcenv_glob_curr_rgn;
# 30 "cyclone/library/compiler/currgn.h"
struct Cyc_Absyn_Tvar*Cyc_CurRgn_curr_rgn_tvar(struct Cyc_Session_Session*);
void*Cyc_CurRgn_curr_rgn_type(struct Cyc_Session_Session*);
# 35 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 94 "cyclone/library/compiler/kinds.h"
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 131 "cyclone/library/compiler/tcutil.h"
int Cyc_Tcutil_typecmp(void*,void*);
# 150
_Bool Cyc_Tcutil_subset_effect(struct Cyc_Session_Session*,_Bool,void*,void*);
# 152
_Bool Cyc_Tcutil_check_eff_in_cap(struct Cyc_Session_Session*,unsigned,_Bool,void*,struct Cyc_List_List*,void*);
# 154
_Bool Cyc_Tcutil_satisfies_effect_constraints(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*,struct Cyc_List_List*);
# 175
void Cyc_Tcutil_check_unique_tvars(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*);
# 216
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(struct Cyc_Session_Session*,void*);
# 218
int Cyc_Tcutil_new_tvar_id(struct Cyc_Session_Session*);
# 220
void Cyc_Tcutil_add_tvar_identity(struct Cyc_Session_Session*,struct Cyc_Absyn_Tvar*);
void Cyc_Tcutil_add_tvar_identities(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 269
struct Cyc_List_List*Cyc_Tcutil_get_aquals_bounds(struct Cyc_Absyn_Fndecl*);char Cyc_Tcenv_Env_error[10U]="Env_error";
# 54 "cyclone/library/compiler/tcenv.cyc"
struct Cyc_Tcenv_Env_error_exn_struct Cyc_Tcenv_Env_error_val={Cyc_Tcenv_Env_error};
# 56
void*Cyc_Tcenv_env_err(struct _fat_ptr msg){struct Cyc_Tcenv_Env_error_exn_struct*_T0;struct Cyc_Tcenv_Env_error_exn_struct*_T1;_T0= & Cyc_Tcenv_Env_error_val;_T1= (struct Cyc_Tcenv_Env_error_exn_struct*)_T0;_rethrow(_T1);}struct _tuple14{struct Cyc_Absyn_Switch_clause*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};struct Cyc_Tcenv_SharedFenv{void*return_typ;struct Cyc_List_List*delayed_effect_checks;struct Cyc_List_List*delayed_constraint_checks;};struct Cyc_Tcenv_FenvFlags{enum Cyc_Tcenv_NewStatus in_new;_Bool in_notreadctxt: 1;_Bool in_lhs: 1;_Bool abstract_ok: 1;_Bool in_stmt_exp: 1;};struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct{int tag;void*f1;};struct Cyc_Tcenv_Fenv{struct Cyc_Tcenv_SharedFenv*shared;struct Cyc_List_List*type_vars;struct Cyc_List_List*aquals_bounds;const struct _tuple14*ctrl_env;void*capability;void*curr_rgn;void*curr_lifo_rgn;struct Cyc_Tcenv_FenvFlags flags;void*lastconstraint;struct Cyc_List_List*effconstr;};extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};
# 114
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_tc_init(struct Cyc_Session_Session*sess){struct Cyc_Tcenv_Genv*_T0;const struct _CycFn*_T1;struct Cyc_Tcenv_Genv*_T2;const struct _CycFn*_T3;struct Cyc_Tcenv_Genv*_T4;const struct _CycFn*_T5;struct Cyc_Tcenv_Genv*_T6;const struct _CycFn*_T7;struct Cyc_Tcenv_Genv*_T8;const struct _CycFn*_T9;struct Cyc_Tcenv_Genv*_TA;struct Cyc_Tcenv_Genv*_TB;struct Cyc_Tcenv_Genv*_TC;struct Cyc_Dict_Dict _TD;struct _tuple0*_TE;void*_TF;struct Cyc_Absyn_Datatypedecl**_T10;void*_T11;struct Cyc_Tcenv_Tenv*_T12;
# 116
struct Cyc_Tcenv_Genv*ae;ae= _cycalloc(sizeof(struct Cyc_Tcenv_Genv));_T0= ae;_T1= & Cyc_Absyn_qvar_cmp__fn;({__typeof__(Cyc_Dict_empty(_T1))_T13=Cyc_Dict_empty(_T1);_T0->aggrdecls= _T13;});_T2= ae;_T3= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T3))_T13=Cyc_Dict_empty(_T3);_T2->datatypedecls= _T13;});_T4= ae;_T5= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T5))_T13=Cyc_Dict_empty(_T5);_T4->enumdecls= _T13;});_T6= ae;_T7= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T7))_T13=Cyc_Dict_empty(_T7);_T6->typedefs= _T13;});_T8= ae;_T9= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T9))_T13=Cyc_Dict_empty(_T9);_T8->ordinaries= _T13;});_TA= ae;
_TA->sized_uses= 0;_TB= ae;_TC= ae;_TD= _TC->datatypedecls;_TE= Cyc_Absyn_exn_name;_TF= (void*)_TE;{struct Cyc_Absyn_Datatypedecl**_T13=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));
({__typeof__(Cyc_Absyn_exn_tud())_T14=Cyc_Absyn_exn_tud();*_T13= _T14;});_T10= (struct Cyc_Absyn_Datatypedecl**)_T13;}_T11= (void*)_T10;({__typeof__(Cyc_Dict_insert(_TD,_TF,_T11))_T13=Cyc_Dict_insert(_TD,_TF,_T11);_TB->datatypedecls= _T13;});{struct Cyc_Tcenv_Tenv*_T13=_cycalloc(sizeof(struct Cyc_Tcenv_Tenv));
_T13->sess= sess;_T13->ns= 0;_T13->ae= ae;_T13->le= 0;_T13->allow_valueof= (_Bool)0;_T13->in_extern_c_include= (_Bool)0;_T13->in_tempest= (_Bool)0;_T13->tempest_generalize= (_Bool)0;_T13->in_extern_c_inc_repeat= (_Bool)0;_T12= (struct Cyc_Tcenv_Tenv*)_T13;}return _T12;}struct _tuple15{void*f0;_Bool f1;};
# 125
void*Cyc_Tcenv_lookup_ordinary_global(struct Cyc_Tcenv_Tenv*te,unsigned loc,struct _tuple0*q,_Bool is_use){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;_Bool _T6;struct _tuple15*_T7;struct _tuple15*_T8;struct _tuple15 _T9;void*_TA;_T0= te;_T1= _T0->ae;_T2= _T1->ordinaries;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);{
struct _tuple15*ans=(struct _tuple15*)_T5;_T6= is_use;
if(!_T6)goto _TL0;_T7= ans;
(*_T7).f1= (_Bool)1;goto _TL1;_TL0: _TL1: _T8= ans;_T9= *_T8;_TA= _T9.f0;
return _TA;}}
# 131
struct Cyc_Absyn_Aggrdecl**Cyc_Tcenv_lookup_aggrdecl(struct Cyc_Tcenv_Tenv*te,unsigned loc,struct _tuple0*q){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Aggrdecl**_T6;_T0= te;_T1= _T0->ae;_T2= _T1->aggrdecls;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);_T6= (struct Cyc_Absyn_Aggrdecl**)_T5;
return _T6;}
# 134
struct Cyc_Absyn_Datatypedecl**Cyc_Tcenv_lookup_datatypedecl(struct Cyc_Tcenv_Tenv*te,unsigned loc,struct _tuple0*q){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Datatypedecl**_T6;_T0= te;_T1= _T0->ae;_T2= _T1->datatypedecls;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);_T6= (struct Cyc_Absyn_Datatypedecl**)_T5;
return _T6;}
# 137
struct Cyc_Absyn_Datatypedecl***Cyc_Tcenv_lookup_xdatatypedecl(struct _RegionHandle*r,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct _tuple0*q){struct Cyc_Absyn_Datatypedecl***_T0;struct _RegionHandle*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Tcenv_Genv*_T3;struct Cyc_Dict_Dict _T4;struct _tuple0*_T5;void*_T6;void*_T7;_T1= r;{struct Cyc_Absyn_Datatypedecl***_T8=_region_malloc(_T1,0U,sizeof(struct Cyc_Absyn_Datatypedecl**));_T2= te;_T3= _T2->ae;_T4= _T3->datatypedecls;_T5= q;_T6= (void*)_T5;_T7= Cyc_Dict_lookup(_T4,_T6);
*_T8= (struct Cyc_Absyn_Datatypedecl**)_T7;_T0= (struct Cyc_Absyn_Datatypedecl***)_T8;}return _T0;}
# 140
struct Cyc_Absyn_Enumdecl**Cyc_Tcenv_lookup_enumdecl(struct Cyc_Tcenv_Tenv*te,unsigned loc,struct _tuple0*q){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Enumdecl**_T6;_T0= te;_T1= _T0->ae;_T2= _T1->enumdecls;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);_T6= (struct Cyc_Absyn_Enumdecl**)_T5;
return _T6;}
# 143
struct Cyc_Absyn_Typedefdecl*Cyc_Tcenv_lookup_typedefdecl(struct Cyc_Tcenv_Tenv*te,unsigned loc,struct _tuple0*q){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Typedefdecl*_T6;_T0= te;_T1= _T0->ae;_T2= _T1->typedefs;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);_T6= (struct Cyc_Absyn_Typedefdecl*)_T5;
return _T6;}
# 149
static struct Cyc_Tcenv_Fenv*Cyc_Tcenv_get_fenv(struct Cyc_Tcenv_Tenv*te,struct _fat_ptr err_msg){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL2;Cyc_Tcenv_env_err(err_msg);goto _TL3;_TL2: _TL3: _T1= le;
# 153
return _T1;}}
# 155
static struct Cyc_Tcenv_Tenv*Cyc_Tcenv_put_fenv(struct Cyc_Tcenv_Tenv*te,struct Cyc_Tcenv_Fenv*fe){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Tcenv_Tenv*_T6;_T0= te;_T1= _T0->le;
if(_T1!=0)goto _TL4;_T2= 
_tag_fat("put_fenv",sizeof(char),9U);Cyc_Tcenv_env_err(_T2);goto _TL5;_TL4: _TL5: {
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T3= ans;_T4= te;*_T3= *_T4;_T5= ans;
_T5->le= fe;_T6= ans;
return _T6;}}
# 162
static struct Cyc_Tcenv_Tenv*Cyc_Tcenv_put_emptyfenv(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Tcenv_Tenv*_T3;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T0= ans;_T1= te;*_T0= *_T1;_T2= ans;
_T2->le= 0;_T3= ans;
return _T3;}
# 168
void*Cyc_Tcenv_return_typ(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct _fat_ptr _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_SharedFenv*_T3;void*_T4;_T0= te;_T1= _tag_fat("return_typ",sizeof(char),11U);_T2= Cyc_Tcenv_get_fenv(_T0,_T1);_T3= _T2->shared;_T4= _T3->return_typ;return _T4;}
# 170
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_List_List*_T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL6;
return 0;_TL6: _T3= le;_T4= _T3->type_vars;
return _T4;}}
# 176
struct Cyc_Core_Opt*Cyc_Tcenv_lookup_opt_type_vars(struct Cyc_Tcenv_Tenv*te){struct Cyc_Core_Opt*_T0;{struct Cyc_Core_Opt*_T1=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T2=Cyc_Tcenv_lookup_type_vars(te);_T1->v= _T2;});_T0= (struct Cyc_Core_Opt*)_T1;}return _T0;}
# 180
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_type_vars(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tvs){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Session_Session*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Tcenv_Fenv*_T8;struct Cyc_List_List*_T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Session_Session*_TB;unsigned _TC;struct Cyc_List_List*_TD;struct Cyc_Tcenv_Fenv*_TE;struct Cyc_Tcenv_Tenv*_TF;
struct Cyc_Tcenv_Fenv*fe;fe= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= fe;_T1= te;_T2= _tag_fat("add_type_vars",sizeof(char),14U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= te;_T5= _T4->sess;_T6= tvs;
Cyc_Tcutil_add_tvar_identities(_T5,_T6);_T7= tvs;_T8= fe;_T9= _T8->type_vars;{
struct Cyc_List_List*new_tvs=Cyc_List_append(_T7,_T9);_TA= te;_TB= _TA->sess;_TC= loc;_TD= new_tvs;
Cyc_Tcutil_check_unique_tvars(_TB,_TC,_TD);_TE= fe;
_TE->type_vars= new_tvs;_TF= 
Cyc_Tcenv_put_fenv(te,fe);return _TF;}}
# 189
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_new_status(enum Cyc_Tcenv_NewStatus status,struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL8;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL8: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_new= status;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 197
enum Cyc_Tcenv_NewStatus Cyc_Tcenv_new_status(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct Cyc_Tcenv_FenvFlags _T2;enum Cyc_Tcenv_NewStatus _T3;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TLA;
return 0U;_TLA: _T1= le;_T2= _T1->flags;_T3= _T2.in_new;
return _T3;}}
# 203
_Bool Cyc_Tcenv_abstract_val_ok(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;_Bool _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_FenvFlags _T3;_Bool _T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TLC;_T1= (_Bool)0;
return _T1;_TLC: _T2= le;_T3= _T2->flags;_T4= _T3.abstract_ok;
return _T4;}}
# 209
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_abstract_val_ok(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TLE;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TLE: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.abstract_ok= (_Bool)1;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 217
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_abstract_val_ok(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL10;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL10: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.abstract_ok= (_Bool)0;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 225
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_notreadctxt(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL12;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL12: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_notreadctxt= (_Bool)1;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 233
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_notreadctxt(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL14;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL14: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_notreadctxt= (_Bool)0;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 241
_Bool Cyc_Tcenv_in_notreadctxt(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;_Bool _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_FenvFlags _T3;_Bool _T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL16;_T1= (_Bool)0;
return _T1;_TL16: _T2= le;_T3= _T2->flags;_T4= _T3.in_notreadctxt;
return _T4;}}
# 247
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_lhs(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL18;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL18: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_lhs= (_Bool)1;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 255
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_lhs(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL1A;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL1A: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_lhs= (_Bool)0;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 263
_Bool Cyc_Tcenv_in_lhs(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;_Bool _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_FenvFlags _T3;_Bool _T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL1C;_T1= (_Bool)0;
return _T1;_TL1C: _T2= le;_T3= _T2->flags;_T4= _T3.in_lhs;
return _T4;}}
# 269
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_stmt_exp(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL1E;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL1E: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_stmt_exp= (_Bool)1;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 277
_Bool Cyc_Tcenv_in_stmt_exp(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;_Bool _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_FenvFlags _T3;_Bool _T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL20;_T1= (_Bool)0;
return _T1;_TL20: _T2= le;_T3= _T2->flags;_T4= _T3.in_stmt_exp;
return _T4;}}
# 285
const struct _tuple14*const Cyc_Tcenv_process_fallthru(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Stmt*s,struct Cyc_Absyn_Switch_clause***clauseopt){struct Cyc_Tcenv_Tenv*_T0;struct _fat_ptr _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Absyn_Switch_clause***_T3;struct Cyc_Absyn_Switch_clause**_T4;const struct _tuple14*_T5;struct _tuple14 _T6;const struct _tuple14*_T7;_T0= te;_T1= 
# 287
_tag_fat("process_fallthru",sizeof(char),17U);_T2= Cyc_Tcenv_get_fenv(_T0,_T1);{const struct _tuple14*ans=_T2->ctrl_env;
if(ans==0)goto _TL22;_T3= clauseopt;{struct Cyc_Absyn_Switch_clause**_T8=_cycalloc(sizeof(struct Cyc_Absyn_Switch_clause*));_T5= ans;_T6= *_T5;
*_T8= _T6.f0;_T4= (struct Cyc_Absyn_Switch_clause**)_T8;}*_T3= _T4;goto _TL23;_TL22: _TL23: _T7= ans;
return _T7;}}struct _tuple14;
# 293
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_fallthru(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*new_tvs,struct Cyc_List_List*vds,struct Cyc_Absyn_Switch_clause*clause){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Vardecl*_T3;struct Cyc_List_List*_T4;struct _tuple14*_T5;struct _tuple14*_T6;struct _tuple14*_T7;struct Cyc_Tcenv_Fenv*_T8;struct Cyc_Tcenv_Tenv*_T9;struct _fat_ptr _TA;struct Cyc_Tcenv_Fenv*_TB;struct Cyc_Tcenv_Fenv*_TC;struct Cyc_Tcenv_Tenv*_TD;
# 295
struct Cyc_List_List*ft_typ=0;
_TL27: if(vds!=0)goto _TL25;else{goto _TL26;}
_TL25:{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_T1= vds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Vardecl*)_T2;_TE->hd= _T3->type;_TE->tl= ft_typ;_T0= (struct Cyc_List_List*)_TE;}ft_typ= _T0;_T4= vds;
# 296
vds= _T4->tl;goto _TL27;_TL26: {
# 298
struct _tuple14*new_ctrl_env;new_ctrl_env= _cycalloc(sizeof(struct _tuple14));_T5= new_ctrl_env;_T5->f0= clause;_T6= new_ctrl_env;_T6->f1= new_tvs;_T7= new_ctrl_env;({__typeof__(Cyc_List_imp_rev(ft_typ))_TE=Cyc_List_imp_rev(ft_typ);_T7->f2= _TE;});{
struct Cyc_Tcenv_Fenv*new_fe;new_fe= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T8= new_fe;_T9= te;_TA= _tag_fat("set_fallthru",sizeof(char),13U);_TB= Cyc_Tcenv_get_fenv(_T9,_TA);*_T8= *_TB;_TC= new_fe;
_TC->ctrl_env= new_ctrl_env;_TD= 
Cyc_Tcenv_put_fenv(te,new_fe);return _TD;}}}
# 304
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_fallthru(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;
struct Cyc_Tcenv_Fenv*fe;fe= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= fe;_T1= te;_T2= _tag_fat("clear_fallthru",sizeof(char),15U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= fe;
_T4->ctrl_env= 0;_T5= 
Cyc_Tcenv_put_fenv(te,fe);return _T5;}
# 310
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Tenv*_T9;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL28;_T0= 0;goto _TL29;_TL28:{struct Cyc_Tcenv_Fenv*_TA=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T4= te;_T5= _T4->le;*_TA= *_T5;_T3= (struct Cyc_Tcenv_Fenv*)_TA;}_T0= _T3;_TL29: {struct Cyc_Tcenv_Fenv*fe=_T0;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T6= ans;_T7= te;*_T6= *_T7;_T8= ans;
_T8->allow_valueof= (_Bool)1;_T9= ans;
return _T9;}}
# 316
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_extern_c_include(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Tenv*_T9;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL2A;_T0= 0;goto _TL2B;_TL2A:{struct Cyc_Tcenv_Fenv*_TA=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T4= te;_T5= _T4->le;*_TA= *_T5;_T3= (struct Cyc_Tcenv_Fenv*)_TA;}_T0= _T3;_TL2B: {struct Cyc_Tcenv_Fenv*fe=_T0;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T6= ans;_T7= te;*_T6= *_T7;_T8= ans;
_T8->in_extern_c_include= (_Bool)1;_T9= ans;
return _T9;}}
# 322
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_tempest(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Tenv*_T9;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL2C;_T0= 0;goto _TL2D;_TL2C:{struct Cyc_Tcenv_Fenv*_TA=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T4= te;_T5= _T4->le;*_TA= *_T5;_T3= (struct Cyc_Tcenv_Fenv*)_TA;}_T0= _T3;_TL2D: {struct Cyc_Tcenv_Fenv*fe=_T0;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T6= ans;_T7= te;*_T6= *_T7;_T8= ans;
_T8->in_tempest= (_Bool)1;_T9= ans;
return _T9;}}
# 328
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_tempest(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Tenv*_T9;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL2E;_T0= 0;goto _TL2F;_TL2E:{struct Cyc_Tcenv_Fenv*_TA=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T4= te;_T5= _T4->le;*_TA= *_T5;_T3= (struct Cyc_Tcenv_Fenv*)_TA;}_T0= _T3;_TL2F: {struct Cyc_Tcenv_Fenv*fe=_T0;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T6= ans;_T7= te;*_T6= *_T7;_T8= ans;
_T8->in_tempest= (_Bool)0;_T9= ans;
return _T9;}}
# 334
_Bool Cyc_Tcenv_in_tempest(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;_Bool _T1;_T0= te;_T1= _T0->in_tempest;return _T1;}
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_region(struct Cyc_Tcenv_Tenv*te,void*rgn,_Bool opened,_Bool lifo){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_Tcenv_Fenv*_T7;_Bool _T8;struct Cyc_Tcenv_Fenv*_T9;_Bool _TA;struct Cyc_Tcenv_Fenv*_TB;int*_TC;int _TD;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TE;struct Cyc_Tcenv_Fenv*_TF;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T10;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T11;void**_T12;void**_T13;int*_T14;int _T15;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T21;struct Cyc_List_List*_T22;void**_T23;struct Cyc_Tcenv_Fenv*_T24;struct Cyc_List_List*_T25;struct Cyc_Tcenv_Fenv*_T26;struct Cyc_Tcenv_Fenv*_T27;struct Cyc_List_List*_T28;struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T29;struct Cyc_Tcenv_Fenv*_T2A;struct Cyc_Tcenv_Tenv*_T2B;
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= ans;_T1= te;_T2= _tag_fat("add_region",sizeof(char),11U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= ans;{struct Cyc_List_List*_T2C=_cycalloc(sizeof(struct Cyc_List_List));
_T2C->hd= rgn;{struct Cyc_List_List*_T2D=_cycalloc(sizeof(struct Cyc_List_List));_T7= ans;_T2D->hd= _T7->capability;_T2D->tl= 0;_T6= (struct Cyc_List_List*)_T2D;}_T2C->tl= _T6;_T5= (struct Cyc_List_List*)_T2C;}({__typeof__(Cyc_Absyn_join_eff(_T5))_T2C=Cyc_Absyn_join_eff(_T5);_T4->capability= _T2C;});_T8= lifo;
# 339
if(!_T8)goto _TL30;_T9= ans;
_T9->curr_lifo_rgn= rgn;_TA= opened;
if(_TA)goto _TL32;else{goto _TL34;}
# 344
_TL34:{void*dj=0;_TB= ans;{
void*_T2C=_TB->lastconstraint;void*_T2D;_TC= (int*)_T2C;_TD= *_TC;if(_TD!=0)goto _TL35;{struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_T2E=(struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*)_T2C;_T2D= _T2E->f1;}{struct Cyc_List_List*l=_T2D;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T2E=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T2E->tag= 1;
# 347
_T2E->f1= rgn;({__typeof__(Cyc_Absyn_join_eff(l))_T2F=Cyc_Absyn_join_eff(l);_T2E->f2= _T2F;});_TE= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T2E;}dj= (void*)_TE;_TF= ans;{struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T2E=_cycalloc(sizeof(struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct));_T2E->tag= 1;
_T2E->f1= dj;_T10= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T2E;}_TF->lastconstraint= (void*)_T10;goto _LL0;}_TL35:{struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T2E=(struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T2C;_T11= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T2C;_T12= & _T11->f1;_T2D= (void**)_T12;}{void**c=(void**)_T2D;_T13= c;{
# 351
void*_T2E=*_T13;struct Cyc_List_List*_T2F;void*_T30;_T14= (int*)_T2E;_T15= *_T14;if(_T15!=1)goto _TL37;_T16= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T2E;_T17= _T16->f2;_T18= (int*)_T17;_T19= *_T18;if(_T19!=0)goto _TL39;_T1A= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T2E;_T1B= _T1A->f2;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=9)goto _TL3B;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T31=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T2E;_T30= _T31->f1;_T20= _T31->f2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T2F= _T32->f2;}}{void*e=_T30;struct Cyc_List_List*l=_T2F;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T31=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T31->tag= 1;
# 353
_T31->f1= rgn;{struct Cyc_List_List*_T32=_cycalloc(sizeof(struct Cyc_List_List));_T32->hd= e;_T32->tl= l;_T22= (struct Cyc_List_List*)_T32;}({__typeof__(Cyc_Absyn_join_eff(_T22))_T32=Cyc_Absyn_join_eff(_T22);_T31->f2= _T32;});_T21= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T31;}dj= (void*)_T21;_T23= c;
*_T23= dj;goto _LL5;}_TL3B: goto _LL8;_TL39: goto _LL8;_TL37: _LL8: goto _LL5;_LL5:;}goto _LL0;}_LL0:;}
# 361
if(dj==0)goto _TL3D;_T24= ans;{struct Cyc_List_List*_T2C=_cycalloc(sizeof(struct Cyc_List_List));
_T2C->hd= dj;_T26= ans;_T2C->tl= _T26->effconstr;_T25= (struct Cyc_List_List*)_T2C;}_T24->effconstr= _T25;goto _TL3E;_TL3D: _TL3E: _T27= ans;{struct Cyc_List_List*_T2C=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct));_T2D->tag= 0;
_T2D->f1= rgn;_T29= (struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T2D;}_T2C->hd= (void*)_T29;_T2A= ans;_T2C->tl= _T2A->effconstr;_T28= (struct Cyc_List_List*)_T2C;}_T27->effconstr= _T28;}goto _TL33;_TL32: _TL33: goto _TL31;_TL30: _TL31: _T2B= 
# 366
Cyc_Tcenv_put_fenv(te,ans);return _T2B;}
# 369
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_named_block(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Tvar*block_rgn){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T4;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5;struct Cyc_Tcenv_Fenv*_T6;struct Cyc_List_List*_T7;struct Cyc_Tcenv_Fenv*_T8;struct Cyc_Tcenv_Tenv*_T9;struct Cyc_Session_Session*_TA;unsigned _TB;struct Cyc_Tcenv_Fenv*_TC;struct Cyc_List_List*_TD;struct Cyc_Tcenv_Fenv*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T10;struct Cyc_List_List*_T11;struct Cyc_Tcenv_Fenv*_T12;struct Cyc_Tcenv_Fenv*_T13;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T14;struct Cyc_Tcenv_Tenv*_T15;
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= ans;_T1= te;_T2= _tag_fat("new_named_block",sizeof(char),16U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;{
struct Cyc_Absyn_VarType_Absyn_Type_struct*block_typ;block_typ= _cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T4= block_typ;_T4->tag= 2;_T5= block_typ;_T5->f1= block_rgn;_T6= ans;{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));
_T16->hd= block_rgn;_T8= ans;_T16->tl= _T8->type_vars;_T7= (struct Cyc_List_List*)_T16;}_T6->type_vars= _T7;_T9= te;_TA= _T9->sess;_TB= loc;_TC= ans;_TD= _TC->type_vars;
Cyc_Tcutil_check_unique_tvars(_TA,_TB,_TD);_TE= ans;{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));_T10= block_typ;
# 375
_T16->hd= (void*)_T10;{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));_T12= ans;_T17->hd= _T12->capability;_T17->tl= 0;_T11= (struct Cyc_List_List*)_T17;}_T16->tl= _T11;_TF= (struct Cyc_List_List*)_T16;}({__typeof__(Cyc_Absyn_join_eff(_TF))_T16=Cyc_Absyn_join_eff(_TF);_TE->capability= _T16;});_T13= ans;_T14= block_typ;
_T13->curr_rgn= (void*)_T14;_T15= 
Cyc_Tcenv_put_fenv(te,ans);return _T15;}}
# 380
static struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct Cyc_Tcenv_eff_kb={0,(struct Cyc_Absyn_Kind*)& Cyc_Kinds_ek};
# 382
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_block(unsigned loc,struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T2;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T3;void*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Session_Session*_T6;struct Cyc_Absyn_Tvar*_T7;struct Cyc_Tcenv_Tenv*_T8;_T0= te;_T1= _T0->sess;_T2= & Cyc_Tcenv_eff_kb;_T3= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T2;_T4= (void*)_T3;{
struct Cyc_Absyn_Tvar*t=Cyc_Tcutil_new_tvar(_T1,_T4);_T5= te;_T6= _T5->sess;_T7= t;
Cyc_Tcutil_add_tvar_identity(_T6,_T7);_T8= 
Cyc_Tcenv_new_named_block(loc,te,t);return _T8;}}
# 388
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_effect_constraints(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*ecs,unsigned loc){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Tcenv_Tenv*_T8;
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= ans;_T1= te;_T2= _tag_fat("new_effect_equalities",sizeof(char),22U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= ans;_T5= ans;_T6= _T5->effconstr;_T7= ecs;
({__typeof__(Cyc_List_append(_T6,_T7))_T9=Cyc_List_append(_T6,_T7);_T4->effconstr= _T9;});_T8= 
Cyc_Tcenv_put_fenv(te,ans);return _T8;}
# 394
void*Cyc_Tcenv_glob_curr_rgn=0;
void*Cyc_Tcenv_curr_rgn(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;void*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;void*_T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL3F;
Cyc_Tcenv_glob_curr_rgn= Cyc_Absyn_heap_rgn_type;_T1= Cyc_Absyn_heap_rgn_type;
return _T1;_TL3F: _T2= le;
# 401
Cyc_Tcenv_glob_curr_rgn= _T2->curr_rgn;_T3= le;_T4= _T3->curr_rgn;
return _T4;}}
# 404
void*Cyc_Tcenv_curr_lifo_rgn(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;void*_T1;struct Cyc_Tcenv_Fenv*_T2;void*_T3;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL41;_T1= Cyc_Absyn_heap_rgn_type;
return _T1;_TL41: _T2= le;_T3= _T2->curr_lifo_rgn;
return _T3;}}
# 411
struct Cyc_List_List*Cyc_Tcenv_curr_effect_constraints(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct Cyc_List_List*_T2;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL43;
return 0;_TL43: _T1= le;_T2= _T1->effconstr;
return _T2;}}
# 417
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct Cyc_List_List*_T2;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL45;
return 0;_TL45: _T1= le;_T2= _T1->aquals_bounds;
return _T2;}}
# 423
static void Cyc_Tcenv_print_aquals_bound(struct Cyc_List_List*aqb){struct Cyc_List_List*_T0;void*_T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;
struct Cyc_List_List*i=aqb;_TL4A: if(i!=0)goto _TL48;else{goto _TL49;}
_TL48: _T0= i;_T1= _T0->hd;{struct _tuple13*_T8=(struct _tuple13*)_T1;void*_T9;void*_TA;{struct _tuple13 _TB=*_T8;_TA= _TB.f0;_T9= _TB.f1;}{void*tv=_TA;void*b=_T9;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(tv))_TC=Cyc_Absynpp_typ2string(tv);_TB.f1= _TC;});_T2= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T2;{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(b))_TD=Cyc_Absynpp_typ2string(b);_TC.f1= _TD;});_T3= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T3;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T4= Cyc_stderr;_T5= _tag_fat(" (%s, %s) ",sizeof(char),11U);_T6= _tag_fat(_TD,sizeof(void*),2);Cyc_fprintf(_T4,_T5,_T6);}}}}_T7= i;
# 424
i= _T7->tl;goto _TL4A;_TL49:;}extern int Cyc_Tcutil_typecmp(void*,void*);void* __attribute__((weak )) Cyc_Tcutil_typecmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_typecmp(a0,a1));}const struct _CycFn Cyc_Tcutil_typecmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_typecmp__entry,(void(*)(void))Cyc_Tcutil_typecmp};struct _try_env1A{int exit;struct Cyc_Tcenv_Tenv*ret;struct Cyc_List_List**v0;void**v1;struct Cyc_Tcenv_Tenv**v2;};static void _try_body1A(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env1A*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;struct _try_env1A*_T5;void**_T6;void*_T7;struct _try_env1A*_T8;struct Cyc_Tcenv_Tenv**_T9;struct _try_env1A*_TA;struct _try_env1A*_TB;_T0= env_void;{struct _try_env1A*env=(struct _try_env1A*)_T0;_T1= & Cyc_Tcutil_typecmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;{
# 433
void*found=Cyc_List_assoc_cmp(_T1,_T4,_T7);_T8= env;_T9= _T8->v2;{struct Cyc_Tcenv_Tenv*_TC=*_T9;_npop_handler(0);_TA= env;_TA->ret= _TC;_TB= env;_TB->exit= 1;return;}}_pop_handler();}}struct _tuple13;
# 429
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_aquals_bound(struct Cyc_Tcenv_Tenv*te,void*aq,void*bnd){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;void(*_T5)(void*env_void);struct _try_env1A*_T6;int _T7;void*_T8;char**_T9;char*_TA;char*_TB;int _TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Tcenv_Fenv*_TE;struct Cyc_List_List*_TF;struct _tuple13*_T10;struct Cyc_Tcenv_Tenv*_T11;
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= ans;_T1= te;_T2= _tag_fat("add_aquals_bound",sizeof(char),17U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= ans;{
struct Cyc_List_List*aqb=_T4->aquals_bounds;{struct _try_env1A _T12;_T12.exit= 0;_T12.v0= & aqb;_T12.v1= & aq;_T12.v2= & te;_T5= _try_body1A;_T6= & _T12;_T7= _cyc_try(_T5,_T6);if(!_T7)goto _TL4B;_T8= Cyc_Core_get_exn_thrown();{void*_T13=(void*)_T8;void*_T14;_T9= (char**)_T13;_TA= *_T9;_TB= Cyc_Core_Not_found;if(_TA!=_TB)goto _TL4D;goto _LL0;_TL4D: _T14= _T13;{void*exn=_T14;_rethrow(exn);}_LL0:;}goto _TL4C;_TL4B: _TC= _T12.exit;if(_TC!=1)goto _TL4F;_TD= _T12.ret;return _TD;_TL4F: _TL4C:;}_TE= ans;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T13=_cycalloc(sizeof(struct _tuple13));
# 439
_T13->f0= aq;_T13->f1= bnd;_T10= (struct _tuple13*)_T13;}_T12->hd= _T10;_T12->tl= aqb;_TF= (struct Cyc_List_List*)_T12;}_TE->aquals_bounds= _TF;_T11= 
Cyc_Tcenv_put_fenv(te,ans);return _T11;}}
# 446
void Cyc_Tcenv_check_effect_accessible_nodelay(struct Cyc_Tcenv_Tenv*te,unsigned loc,void*rgn){struct Cyc_Tcenv_Tenv*_T0;_Bool _T1;struct Cyc_Tcenv_Tenv*_T2;struct _fat_ptr _T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Session_Session*_T5;_Bool _T6;void*_T7;struct Cyc_Tcenv_Fenv*_T8;void*_T9;_Bool _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Session_Session*_TC;_Bool _TD;void*_TE;struct Cyc_Tcenv_Fenv*_TF;void*_T10;_Bool _T11;struct Cyc_Tcenv_Tenv*_T12;struct Cyc_Session_Session*_T13;unsigned _T14;_Bool _T15;void*_T16;struct Cyc_Tcenv_Fenv*_T17;struct Cyc_List_List*_T18;struct Cyc_Tcenv_Fenv*_T19;void*_T1A;_Bool _T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_Session_Session*_T1D;unsigned _T1E;_Bool _T1F;void*_T20;struct Cyc_Tcenv_Fenv*_T21;struct Cyc_List_List*_T22;struct Cyc_Tcenv_Fenv*_T23;void*_T24;_Bool _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Typ_Warn_Warg_struct _T27;struct Cyc_Tcenv_Tenv*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;unsigned _T2B;struct _fat_ptr _T2C;_T0= te;_T1= _T0->allow_valueof;
# 448
if(!_T1)goto _TL51;
return;_TL51: _T2= te;_T3= 
_tag_fat("check_rgn_accessible",sizeof(char),21U);{struct Cyc_Tcenv_Fenv*fe=Cyc_Tcenv_get_fenv(_T2,_T3);_T4= te;_T5= _T4->sess;_T6= (_Bool)0;_T7= rgn;_T8= fe;_T9= _T8->capability;_TA= 
Cyc_Tcutil_subset_effect(_T5,_T6,_T7,_T9);if(_TA)goto _TL55;else{goto _TL56;}_TL56: _TB= te;_TC= _TB->sess;_TD= (_Bool)1;_TE= rgn;_TF= fe;_T10= _TF->capability;_T11= 
Cyc_Tcutil_subset_effect(_TC,_TD,_TE,_T10);
# 451
if(_T11)goto _TL55;else{goto _TL53;}
# 453
_TL55: return;_TL53: _T12= te;_T13= _T12->sess;_T14= loc;_T15= (_Bool)0;_T16= rgn;_T17= fe;_T18= _T17->effconstr;_T19= fe;_T1A= _T19->capability;_T1B= 
# 457
Cyc_Tcutil_check_eff_in_cap(_T13,_T14,_T15,_T16,_T18,_T1A);if(_T1B)goto _TL59;else{goto _TL5A;}_TL5A: _T1C= te;_T1D= _T1C->sess;_T1E= loc;_T1F= (_Bool)1;_T20= rgn;_T21= fe;_T22= _T21->effconstr;_T23= fe;_T24= _T23->capability;_T25= 
Cyc_Tcutil_check_eff_in_cap(_T1D,_T1E,_T1F,_T20,_T22,_T24);
# 457
if(_T25)goto _TL59;else{goto _TL57;}
# 459
_TL59: return;_TL57:{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;
# 463
({__typeof__(_tag_fat("Expression accesses unavailable region ",sizeof(char),40U))_T2E=_tag_fat("Expression accesses unavailable region ",sizeof(char),40U);_T2D.f1= _T2E;});_T26= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T26;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E;_T2E.tag= 2;_T2E.f1= rgn;_T27= _T2E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E=_T27;void*_T2F[2];_T2F[0]= & _T2D;_T2F[1]= & _T2E;_T28= te;_T29= _T28->sess;_T2A= _T29->diag;_T2B= loc;_T2C= _tag_fat(_T2F,sizeof(void*),2);Cyc_Warn_error2(_T2A,_T2B,_T2C);}}}}struct _tuple16{void*f0;void*f1;struct Cyc_List_List*f2;unsigned f3;};struct _tuple16;
# 468
void Cyc_Tcenv_check_effect_accessible(struct Cyc_Tcenv_Tenv*te,unsigned loc,void*eff){struct Cyc_Tcenv_Tenv*_T0;_Bool _T1;struct Cyc_Tcenv_Tenv*_T2;struct _fat_ptr _T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Session_Session*_T5;_Bool _T6;void*_T7;void*_T8;_Bool _T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Session_Session*_TB;unsigned _TC;_Bool _TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;_Bool _T11;struct Cyc_Tcenv_SharedFenv*_T12;struct Cyc_List_List*_T13;struct _tuple16*_T14;struct Cyc_Tcenv_SharedFenv*_T15;_T0= te;_T1= _T0->allow_valueof;
# 470
if(!_T1)goto _TL5B;
return;_TL5B: _T2= te;_T3= 
# 473
_tag_fat("check_effect_accessible",sizeof(char),24U);{
# 472
struct Cyc_Tcenv_Fenv*_T16=
Cyc_Tcenv_get_fenv(_T2,_T3);struct Cyc_List_List*_T17;struct Cyc_Tcenv_SharedFenv*_T18;void*_T19;{struct Cyc_Tcenv_Fenv _T1A=*_T16;_T19= _T1A.capability;_T18= _T1A.shared;_T17= _T1A.effconstr;}{void*capability=_T19;struct Cyc_Tcenv_SharedFenv*shared=_T18;struct Cyc_List_List*effc=_T17;_T4= te;_T5= _T4->sess;_T6= (_Bool)0;_T7= eff;_T8= capability;_T9= 
Cyc_Tcutil_subset_effect(_T5,_T6,_T7,_T8);if(!_T9)goto _TL5D;
return;_TL5D: _TA= te;_TB= _TA->sess;_TC= loc;_TD= (_Bool)0;_TE= eff;_TF= effc;_T10= capability;_T11= 
Cyc_Tcutil_check_eff_in_cap(_TB,_TC,_TD,_TE,_TF,_T10);if(!_T11)goto _TL5F;
return;_TL5F: _T12= shared;{struct Cyc_List_List*_T1A=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_T1B=_cycalloc(sizeof(struct _tuple16));
# 479
_T1B->f0= capability;_T1B->f1= eff;_T1B->f2= effc;_T1B->f3= loc;_T14= (struct _tuple16*)_T1B;}_T1A->hd= _T14;_T15= shared;_T1A->tl= _T15->delayed_effect_checks;_T13= (struct Cyc_List_List*)_T1A;}
# 478
_T12->delayed_effect_checks= _T13;}}}
# 481
void Cyc_Tcenv_check_delayed_effects(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct _fat_ptr _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_SharedFenv*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Session_Session*_T7;_Bool _T8;void*_T9;void*_TA;_Bool _TB;struct Cyc_Tcenv_Tenv*_TC;struct Cyc_Session_Session*_TD;unsigned _TE;_Bool _TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;_Bool _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_Session_Session*_T19;struct Cyc_Warn_Context*_T1A;unsigned _T1B;struct _fat_ptr _T1C;struct Cyc_List_List*_T1D;_T0= te;_T1= 
_tag_fat("check_delayed_constraints",sizeof(char),26U);_T2= Cyc_Tcenv_get_fenv(_T0,_T1);_T3= _T2->shared;{struct Cyc_List_List*checks=_T3->delayed_effect_checks;
_TL64: if(checks!=0)goto _TL62;else{goto _TL63;}
_TL62: _T4= checks;_T5= _T4->hd;{struct _tuple16*_T1E=(struct _tuple16*)_T5;unsigned _T1F;struct Cyc_List_List*_T20;void*_T21;void*_T22;{struct _tuple16 _T23=*_T1E;_T22= _T23.f0;_T21= _T23.f1;_T20= _T23.f2;_T1F= _T23.f3;}{void*capability=_T22;void*eff=_T21;struct Cyc_List_List*constr=_T20;unsigned loc=_T1F;_T6= te;_T7= _T6->sess;_T8= (_Bool)1;_T9= eff;_TA= capability;_TB= 
Cyc_Tcutil_subset_effect(_T7,_T8,_T9,_TA);if(!_TB)goto _TL65;goto _TL61;_TL65: _TC= te;_TD= _TC->sess;_TE= loc;_TF= (_Bool)1;_T10= eff;_T11= constr;_T12= capability;_T13= 
# 487
Cyc_Tcutil_check_eff_in_cap(_TD,_TE,_TF,_T10,_T11,_T12);if(!_T13)goto _TL67;goto _TL61;_TL67:{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;
# 489
({__typeof__(_tag_fat("Capability \n",sizeof(char),13U))_T24=_tag_fat("Capability \n",sizeof(char),13U);_T23.f1= _T24;});_T14= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T24;_T24.tag= 2;_T24.f1= capability;_T15= _T24;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T24=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T25;_T25.tag= 0;
({__typeof__(_tag_fat("\ndoes not cover function's effect\n",sizeof(char),35U))_T26=_tag_fat("\ndoes not cover function's effect\n",sizeof(char),35U);_T25.f1= _T26;});_T16= _T25;}{struct Cyc_Warn_String_Warn_Warg_struct _T25=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T26;_T26.tag= 2;_T26.f1= eff;_T17= _T26;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T26=_T17;void*_T27[4];_T27[0]= & _T23;_T27[1]= & _T24;_T27[2]= & _T25;_T27[3]= & _T26;_T18= te;_T19= _T18->sess;_T1A= _T19->diag;_T1B= loc;_T1C= _tag_fat(_T27,sizeof(void*),4);Cyc_Warn_error2(_T1A,_T1B,_T1C);}}}}}}_TL61: _T1D= checks;
# 483
checks= _T1D->tl;goto _TL64;_TL63:;}}struct _tuple17{struct Cyc_List_List*f0;struct Cyc_List_List*f1;unsigned f2;};struct _tuple17;
# 494
void Cyc_Tcenv_check_effect_constraints(struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_List_List*ec){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Session_Session*_T3;unsigned _T4;struct Cyc_List_List*_T5;_Bool _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Session_Session*_T9;struct Cyc_Warn_Context*_TA;unsigned _TB;struct _fat_ptr _TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Tcenv_Fenv*_TE;struct Cyc_Tcenv_Tenv*_TF;struct Cyc_Session_Session*_T10;unsigned _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;_Bool _T14;struct Cyc_Tcenv_SharedFenv*_T15;struct Cyc_List_List*_T16;struct _tuple17*_T17;struct Cyc_Tcenv_SharedFenv*_T18;_T0= te;_T1= _T0->le;
if(_T1!=0)goto _TL69;_T2= te;_T3= _T2->sess;_T4= loc;_T5= ec;_T6= 
Cyc_Tcutil_satisfies_effect_constraints(_T3,_T4,_T5,0);if(_T6)goto _TL6B;else{goto _TL6D;}
_TL6D:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(_tag_fat("the effect constraints are not satisfied here",sizeof(char),46U))_T1A=_tag_fat("the effect constraints are not satisfied here",sizeof(char),46U);_T19.f1= _T1A;});_T7= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T7;void*_T1A[1];_T1A[0]= & _T19;_T8= te;_T9= _T8->sess;_TA= _T9->diag;_TB= loc;_TC= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_error2(_TA,_TB,_TC);}goto _TL6C;_TL6B: _TL6C:
# 499
 return;_TL69: _TD= te;_TE= _TD->le;{
# 501
struct Cyc_Tcenv_Fenv _T19=*_TE;struct Cyc_Tcenv_SharedFenv*_T1A;struct Cyc_List_List*_T1B;_T1B= _T19.effconstr;_T1A= _T19.shared;{struct Cyc_List_List*env_ec=_T1B;struct Cyc_Tcenv_SharedFenv*shared=_T1A;_TF= te;_T10= _TF->sess;_T11= loc;_T12= ec;_T13= env_ec;_T14= 
Cyc_Tcutil_satisfies_effect_constraints(_T10,_T11,_T12,_T13);if(_T14)goto _TL6E;else{goto _TL70;}
_TL70: _T15= shared;{struct Cyc_List_List*_T1C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple17*_T1D=_cycalloc(sizeof(struct _tuple17));
_T1D->f0= ec;_T1D->f1= env_ec;_T1D->f2= loc;_T17= (struct _tuple17*)_T1D;}_T1C->hd= _T17;_T18= shared;_T1C->tl= _T18->delayed_constraint_checks;_T16= (struct Cyc_List_List*)_T1C;}
# 503
_T15->delayed_constraint_checks= _T16;goto _TL6F;_TL6E: _TL6F:;}}}
# 508
void Cyc_Tcenv_check_delayed_constraints(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct _fat_ptr _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_SharedFenv*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Session_Session*_T7;unsigned _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;_Bool _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Session_Session*_TE;struct Cyc_Warn_Context*_TF;unsigned _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;_T0= te;_T1= 
_tag_fat("check_delayed_constraints",sizeof(char),26U);_T2= Cyc_Tcenv_get_fenv(_T0,_T1);_T3= _T2->shared;{struct Cyc_List_List*checks=_T3->delayed_constraint_checks;
_TL74: if(checks!=0)goto _TL72;else{goto _TL73;}
_TL72: _T4= checks;_T5= _T4->hd;{struct _tuple17*_T13=(struct _tuple17*)_T5;unsigned _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;{struct _tuple17 _T17=*_T13;_T16= _T17.f0;_T15= _T17.f1;_T14= _T17.f2;}{struct Cyc_List_List*ec=_T16;struct Cyc_List_List*env_ec=_T15;unsigned loc=_T14;_T6= te;_T7= _T6->sess;_T8= loc;_T9= ec;_TA= env_ec;_TB= 
Cyc_Tcutil_satisfies_effect_constraints(_T7,_T8,_T9,_TA);if(_TB)goto _TL75;else{goto _TL77;}
_TL77:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;({__typeof__(_tag_fat("the effect constraints are not satisfied here",sizeof(char),46U))_T18=_tag_fat("the effect constraints are not satisfied here",sizeof(char),46U);_T17.f1= _T18;});_TC= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_TC;void*_T18[1];_T18[0]= & _T17;_TD= te;_TE= _TD->sess;_TF= _TE->diag;_T10= loc;_T11= _tag_fat(_T18,sizeof(void*),1);Cyc_Warn_error2(_TF,_T10,_T11);}goto _TL76;_TL75: _TL76:;}}_T12= checks;
# 510
checks= _T12->tl;goto _TL74;_TL73:;}}
# 517
static struct Cyc_Tcenv_SharedFenv*Cyc_Tcenv_new_shared_fenv(void*ret){struct Cyc_Tcenv_SharedFenv*_T0;{struct Cyc_Tcenv_SharedFenv*_T1=_cycalloc(sizeof(struct Cyc_Tcenv_SharedFenv));
# 519
_T1->return_typ= ret;_T1->delayed_effect_checks= 0;_T1->delayed_constraint_checks= 0;_T0= (struct Cyc_Tcenv_SharedFenv*)_T1;}
# 518
return _T0;}
# 522
void*Cyc_Tcenv_make_init_store_constraint(struct Cyc_List_List*tvs,void*sc){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Tvar*_TA;struct Cyc_List_List*_TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T11;void*_T12;int*_T13;int _T14;void*_T15;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T16;void*_T17;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T1D;void*_T1E;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;void*_T27;struct Cyc_List_List*_T28;struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_T29;void*_T2A;
struct Cyc_List_List*es=0;
_TL7B: if(tvs!=0)goto _TL79;else{goto _TL7A;}
_TL79: _T0= tvs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;{struct Cyc_Core_Opt _T2B=Cyc_Kinds_tvar_kind_opt(_T2);struct Cyc_Absyn_Kind*_T2C;_T3= _T2B.v;_T2C= (struct Cyc_Absyn_Kind*)_T3;{struct Cyc_Absyn_Kind*k=_T2C;_T4= k;_T5= & Cyc_Kinds_ek;_T6= (struct Cyc_Absyn_Kind*)_T5;
if(_T4!=_T6)goto _TL7C;{struct Cyc_List_List*_T2D=_cycalloc(sizeof(struct Cyc_List_List));_T8= tvs;_T9= _T8->hd;_TA= (struct Cyc_Absyn_Tvar*)_T9;
({__typeof__(Cyc_Absyn_var_type(_TA))_T2E=Cyc_Absyn_var_type(_TA);_T2D->hd= _T2E;});_T2D->tl= es;_T7= (struct Cyc_List_List*)_T2D;}es= _T7;goto _TL7D;_TL7C: _TL7D:;}}_TB= tvs;
# 524
tvs= _TB->tl;goto _TL7B;_TL7A:{struct Cyc_List_List*_T2B;void*_T2C;if(sc==0)goto _TL7E;_TC= sc;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL80;_TF= sc;{struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_T2D=(struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*)_TF;_T2C= _T2D->f1;}{struct Cyc_List_List*ll=_T2C;
# 531
es= Cyc_List_imp_append(es,ll);goto _LL3;}_TL80: _T10= sc;_T11= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T10;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TL82;_T15= sc;_T16= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T15;_T17= _T16->f1;_T18= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T17;_T19= _T18->f2;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=0)goto _TL84;_T1C= sc;_T1D= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T1C;_T1E= _T1D->f1;_T1F= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T1E;_T20= _T1F->f2;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=9)goto _TL86;_T25= sc;{struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T2D=(struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T25;_T26= _T2D->f1;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T2E=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T26;_T2C= _T2E->f1;_T27= _T2E->f2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T2B= _T2F->f2;}}}{void*r=_T2C;struct Cyc_List_List*l=_T2B;
# 534
es= Cyc_List_imp_append(es,l);{struct Cyc_List_List*_T2D=_cycalloc(sizeof(struct Cyc_List_List));
_T2D->hd= r;_T2D->tl= es;_T28= (struct Cyc_List_List*)_T2D;}es= _T28;goto _LL3;}_TL86: goto _LL8;_TL84: goto _LL8;_TL82: goto _LL8;_TL7E: _LL8: goto _LL3;_LL3:;}{struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_T2B=_cycalloc(sizeof(struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct));_T2B->tag= 0;
# 540
_T2B->f1= es;_T29= (struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*)_T2B;}_T2A= (void*)_T29;return _T2A;}struct _tuple18{struct Cyc_List_List*f0;void*f1;void*f2;};
# 543
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_new_fenv(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_Absyn_Fndecl*_T4;struct _tuple0*_T5;struct _tuple0 _T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Tvar*_TA;struct Cyc_Absyn_Tvar*_TB;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TC;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TD;struct Cyc_Absyn_Tvar*_TE;struct _tuple18 _TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_FnInfo _T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_FnInfo _T16;void*_T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_FnInfo _T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T1C;struct Cyc_Absyn_Fndecl*_T1D;struct Cyc_Core_Opt*_T1E;struct Cyc_Core_Opt*_T1F;void*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_List_List*_T24;struct Cyc_Absyn_Fndecl*_T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_VarargInfo*_T27;struct Cyc_Absyn_Fndecl*_T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_VarargInfo*_T2A;struct Cyc_Absyn_Fndecl*_T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Core_Opt*_T2D;void*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Vardecl*_T31;struct _tuple0*_T32;struct _tuple0 _T33;struct _fat_ptr*_T34;struct _fat_ptr*_T35;int _T36;struct Cyc_Absyn_Vardecl*_T37;struct Cyc_List_List*_T38;struct Cyc_Tcenv_Fenv*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct Cyc_Absyn_FnInfo _T3D;
struct Cyc_Absyn_Tvar*rgn0;rgn0= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T0= rgn0;{struct _fat_ptr*_T3E=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T3F;_T3F.tag= 0;_T4= fd;_T5= _T4->name;_T6= *_T5;_T7= _T6.f1;_T3F.f1= *_T7;_T3= _T3F;}{struct Cyc_String_pa_PrintArg_struct _T3F=_T3;void*_T40[1];_T40[0]= & _T3F;_T8= _tag_fat("`%s",sizeof(char),4U);_T9= _tag_fat(_T40,sizeof(void*),1);_T2= Cyc_aprintf(_T8,_T9);}*_T3E= _T2;_T1= (struct _fat_ptr*)_T3E;}_T0->name= _T1;_TA= rgn0;
({__typeof__(Cyc_Tcutil_new_tvar_id(sess))_T3E=Cyc_Tcutil_new_tvar_id(sess);_TA->identity= _T3E;});_TB= rgn0;_TC= & Cyc_Tcenv_eff_kb;_TD= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TC;_TB->kind= (void*)_TD;_TE= rgn0;
_TE->aquals_bound= 0;{struct _tuple18 _T3E;{struct Cyc_List_List*_T3F=_cycalloc(sizeof(struct Cyc_List_List));
# 549
({__typeof__(Cyc_CurRgn_curr_rgn_tvar(sess))_T40=Cyc_CurRgn_curr_rgn_tvar(sess);_T3F->hd= _T40;});_T11= fd;_T12= _T11->i;_T3F->tl= _T12.tvars;_T10= (struct Cyc_List_List*)_T3F;}_T3E.f0= _T10;{struct Cyc_List_List*_T3F=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_CurRgn_curr_rgn_type(sess))_T40=Cyc_CurRgn_curr_rgn_type(sess);_T3F->hd= _T40;});{struct Cyc_List_List*_T40=_cycalloc(sizeof(struct Cyc_List_List));_T15= fd;_T16= _T15->i;_T17= _T16.effect;({__typeof__(_check_null(_T17))_T41=_check_null(_T17);_T40->hd= _T41;});_T40->tl= 0;_T14= (struct Cyc_List_List*)_T40;}_T3F->tl= _T14;_T13= (struct Cyc_List_List*)_T3F;}({__typeof__(Cyc_Absyn_join_eff(_T13))_T3F=Cyc_Absyn_join_eff(_T13);_T3E.f1= _T3F;});_T18= fd;_T19= _T18->i;
_T3E.f2= _T19.ret_type;_TF= _T3E;}{
# 548
struct _tuple18 _T3E=_TF;void*_T3F;void*_T40;struct Cyc_List_List*_T41;_T41= _T3E.f0;_T40= _T3E.f1;_T3F= _T3E.f2;{struct Cyc_List_List*tvs1=_T41;void*cap=_T40;void*ret_t=_T3F;
# 552
struct Cyc_List_List*tvs;tvs= _cycalloc(sizeof(struct Cyc_List_List));_T1A= tvs;_T1A->hd= rgn0;_T1B= tvs;_T1B->tl= tvs1;
Cyc_Tcutil_check_unique_tvars(sess,loc,tvs);{
void*init_store_constraint=Cyc_Tcenv_make_init_store_constraint(tvs,0);{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T42=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T42->tag= 2;
# 556
_T42->f1= rgn0;_T1C= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T42;}{void*param_rgn=(void*)_T1C;_T1D= fd;_T1E= _T1D->param_vardecls;_T1F= 
_check_null(_T1E);_T20= _T1F->v;{struct Cyc_List_List*vds=(struct Cyc_List_List*)_T20;_TL8B: if(vds!=0)goto _TL89;else{goto _TL8A;}
_TL89: _T21= vds;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Vardecl*)_T22;_T23->rgn= param_rgn;_T24= vds;
# 557
vds= _T24->tl;goto _TL8B;_TL8A:;}_T25= fd;_T26= _T25->i;_T27= _T26.cyc_varargs;
# 559
if(_T27==0)goto _TL8C;_T28= fd;_T29= _T28->i;_T2A= _T29.cyc_varargs;{
struct Cyc_Absyn_VarargInfo _T42=*_T2A;_Bool _T43;void*_T44;struct Cyc_Absyn_Tqual _T45;struct _fat_ptr*_T46;_T46= _T42.name;_T45= _T42.tq;_T44= _T42.type;_T43= _T42.inject;{struct _fat_ptr*n=_T46;struct Cyc_Absyn_Tqual tq=_T45;void*t=_T44;_Bool i=_T43;_T2B= fd;_T2C= _T2B->param_vardecls;_T2D= 
# 562
_check_null(_T2C);_T2E= _T2D->v;{struct Cyc_List_List*vds=(struct Cyc_List_List*)_T2E;_TL91: if(vds!=0)goto _TL8F;else{goto _TL90;}
_TL8F: _T2F= vds;_T30= _T2F->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T30;_T31= vd;_T32= _T31->name;_T33= *_T32;_T34= _T33.f1;_T35= 
_check_null(n);_T36= Cyc_strptrcmp(_T34,_T35);if(_T36!=0)goto _TL92;_T37= vd;
({__typeof__(Cyc_Absyn_fatptr_type(t,param_rgn,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type))_T47=Cyc_Absyn_fatptr_type(t,param_rgn,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);_T37->type= _T47;});goto _TL90;_TL92:;}_T38= vds;
# 562
vds= _T38->tl;goto _TL91;_TL90:;}}}goto _TL8D;_TL8C: _TL8D:{struct Cyc_Tcenv_Fenv*_T42=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));
# 571
({__typeof__(Cyc_Tcenv_new_shared_fenv(ret_t))_T43=Cyc_Tcenv_new_shared_fenv(ret_t);_T42->shared= _T43;});
_T42->type_vars= tvs;
# 574
({__typeof__(Cyc_Tcutil_get_aquals_bounds(fd))_T43=Cyc_Tcutil_get_aquals_bounds(fd);_T42->aquals_bounds= _T43;});
_T42->ctrl_env= 0;{struct Cyc_List_List*_T43=_cycalloc(sizeof(struct Cyc_List_List));
_T43->hd= param_rgn;{struct Cyc_List_List*_T44=_cycalloc(sizeof(struct Cyc_List_List));_T44->hd= cap;_T44->tl= 0;_T3B= (struct Cyc_List_List*)_T44;}_T43->tl= _T3B;_T3A= (struct Cyc_List_List*)_T43;}({__typeof__(Cyc_Absyn_join_eff(_T3A))_T43=Cyc_Absyn_join_eff(_T3A);_T42->capability= _T43;});
_T42->curr_rgn= param_rgn;
({__typeof__(Cyc_CurRgn_curr_rgn_type(sess))_T43=Cyc_CurRgn_curr_rgn_type(sess);_T42->curr_lifo_rgn= _T43;});
_T42->flags.in_new= 0U;_T42->flags.in_notreadctxt= (_Bool)0;_T42->flags.in_lhs= (_Bool)0;_T42->flags.abstract_ok= (_Bool)0;_T42->flags.in_stmt_exp= (_Bool)0;
_T42->lastconstraint= init_store_constraint;_T3C= fd;_T3D= _T3C->i;
_T42->effconstr= _T3D.effconstr;_T39= (struct Cyc_Tcenv_Fenv*)_T42;}
# 571
return _T39;}}}}}
# 584
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_nested_fenv(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Tcenv_Fenv*old_fenv,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Absyn_Tvar*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_Absyn_Fndecl*_T5;struct _tuple0*_T6;struct _tuple0 _T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_Absyn_Tvar*_TB;struct Cyc_Absyn_Tvar*_TC;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TD;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TE;struct Cyc_Absyn_Tvar*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Fndecl*_T12;struct Cyc_Absyn_FnInfo _T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T16;struct Cyc_Absyn_Fndecl*_T17;struct Cyc_Core_Opt*_T18;struct Cyc_Core_Opt*_T19;void*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_Fndecl*_T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_VarargInfo*_T21;struct Cyc_Absyn_Fndecl*_T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_VarargInfo*_T24;struct Cyc_Absyn_Fndecl*_T25;struct Cyc_Core_Opt*_T26;struct Cyc_Core_Opt*_T27;void*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct _tuple0*_T2C;struct _tuple0 _T2D;struct _fat_ptr*_T2E;struct _fat_ptr*_T2F;int _T30;struct Cyc_Absyn_Vardecl*_T31;struct Cyc_List_List*_T32;struct Cyc_Tcenv_Fenv*_T33;struct Cyc_Absyn_Fndecl*_T34;struct Cyc_Absyn_FnInfo _T35;void*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_Absyn_Fndecl*_T39;struct Cyc_Absyn_FnInfo _T3A;void*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct Cyc_Absyn_FnInfo _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_Tcenv_SharedFenv*_T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;_T0= old_fenv;{struct Cyc_Tcenv_Fenv _T45=*_T0;_T44= _T45.aquals_bounds;_T43= _T45.type_vars;_T42= _T45.shared;_T41= _T45.lastconstraint;_T40= _T45.effconstr;}{struct Cyc_List_List*aqb=_T44;struct Cyc_List_List*type_vars=_T43;struct Cyc_Tcenv_SharedFenv*shared=_T42;void*lc=_T41;struct Cyc_List_List*ec_old=_T40;
# 592
struct Cyc_Absyn_Tvar*rgn0;rgn0= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T1= rgn0;{struct _fat_ptr*_T45=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T46;_T46.tag= 0;_T5= fd;_T6= _T5->name;_T7= *_T6;_T8= _T7.f1;_T46.f1= *_T8;_T4= _T46;}{struct Cyc_String_pa_PrintArg_struct _T46=_T4;void*_T47[1];_T47[0]= & _T46;_T9= _tag_fat("`%s",sizeof(char),4U);_TA= _tag_fat(_T47,sizeof(void*),1);_T3= Cyc_aprintf(_T9,_TA);}*_T45= _T3;_T2= (struct _fat_ptr*)_T45;}_T1->name= _T2;_TB= rgn0;
({__typeof__(Cyc_Tcutil_new_tvar_id(sess))_T45=Cyc_Tcutil_new_tvar_id(sess);_TB->identity= _T45;});_TC= rgn0;_TD= & Cyc_Tcenv_eff_kb;_TE= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TD;_TC->kind= (void*)_TE;_TF= rgn0;_TF->aquals_bound= 0;{
struct Cyc_List_List*tvs;tvs= _cycalloc(sizeof(struct Cyc_List_List));_T10= tvs;_T10->hd= rgn0;_T11= tvs;_T12= fd;_T13= _T12->i;_T14= _T13.tvars;_T15= type_vars;({__typeof__(Cyc_List_append(_T14,_T15))_T45=Cyc_List_append(_T14,_T15);_T11->tl= _T45;});
Cyc_Tcutil_check_unique_tvars(sess,loc,tvs);{
void*initconstr=Cyc_Tcenv_make_init_store_constraint(tvs,lc);{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T45=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T45->tag= 2;
_T45->f1= rgn0;_T16= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T45;}{void*param_rgn=(void*)_T16;_T17= fd;_T18= _T17->param_vardecls;_T19= 
_check_null(_T18);_T1A= _T19->v;{struct Cyc_List_List*vds=(struct Cyc_List_List*)_T1A;_TL97: if(vds!=0)goto _TL95;else{goto _TL96;}
_TL95: _T1B= vds;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Vardecl*)_T1C;_T1D->rgn= param_rgn;_T1E= vds;
# 598
vds= _T1E->tl;goto _TL97;_TL96:;}_T1F= fd;_T20= _T1F->i;_T21= _T20.cyc_varargs;
# 600
if(_T21==0)goto _TL98;_T22= fd;_T23= _T22->i;_T24= _T23.cyc_varargs;{
struct Cyc_Absyn_VarargInfo _T45=*_T24;_Bool _T46;void*_T47;struct Cyc_Absyn_Tqual _T48;struct _fat_ptr*_T49;_T49= _T45.name;_T48= _T45.tq;_T47= _T45.type;_T46= _T45.inject;{struct _fat_ptr*n=_T49;struct Cyc_Absyn_Tqual tq=_T48;void*t=_T47;_Bool i=_T46;_T25= fd;_T26= _T25->param_vardecls;_T27= 
# 603
_check_null(_T26);_T28= _T27->v;{struct Cyc_List_List*vds=(struct Cyc_List_List*)_T28;_TL9D: if(vds!=0)goto _TL9B;else{goto _TL9C;}
_TL9B: _T29= vds;_T2A= _T29->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T2A;_T2B= vd;_T2C= _T2B->name;_T2D= *_T2C;_T2E= _T2D.f1;_T2F= 
_check_null(n);_T30= Cyc_strptrcmp(_T2E,_T2F);if(_T30!=0)goto _TL9E;_T31= vd;
({__typeof__(Cyc_Absyn_fatptr_type(t,param_rgn,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type))_T4A=Cyc_Absyn_fatptr_type(t,param_rgn,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);_T31->type= _T4A;});goto _TL9C;_TL9E:;}_T32= vds;
# 603
vds= _T32->tl;goto _TL9D;_TL9C:;}}}goto _TL99;_TL98: _TL99:{struct Cyc_Tcenv_Fenv*_T45=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T34= fd;_T35= _T34->i;_T36= _T35.ret_type;
# 611
({__typeof__(Cyc_Tcenv_new_shared_fenv(_T36))_T46=Cyc_Tcenv_new_shared_fenv(_T36);_T45->shared= _T46;});
_T45->type_vars= tvs;
# 614
_T45->aquals_bounds= aqb;
_T45->ctrl_env= 0;{struct Cyc_List_List*_T46=_cycalloc(sizeof(struct Cyc_List_List));
_T46->hd= param_rgn;{struct Cyc_List_List*_T47=_cycalloc(sizeof(struct Cyc_List_List));_T39= fd;_T3A= _T39->i;_T3B= _T3A.effect;({__typeof__(_check_null(_T3B))_T48=_check_null(_T3B);_T47->hd= _T48;});_T47->tl= 0;_T38= (struct Cyc_List_List*)_T47;}_T46->tl= _T38;_T37= (struct Cyc_List_List*)_T46;}({__typeof__(Cyc_Absyn_join_eff(_T37))_T46=Cyc_Absyn_join_eff(_T37);_T45->capability= _T46;});
_T45->curr_rgn= param_rgn;
({__typeof__(Cyc_CurRgn_curr_rgn_type(sess))_T46=Cyc_CurRgn_curr_rgn_type(sess);_T45->curr_lifo_rgn= _T46;});
_T45->flags.in_new= 0U;_T45->flags.in_notreadctxt= (_Bool)0;_T45->flags.in_lhs= (_Bool)0;_T45->flags.abstract_ok= (_Bool)0;_T45->flags.in_stmt_exp= (_Bool)0;
_T45->lastconstraint= initconstr;_T3C= fd;_T3D= _T3C->i;_T3E= _T3D.effconstr;_T3F= ec_old;
({__typeof__(Cyc_List_append(_T3E,_T3F))_T46=Cyc_List_append(_T3E,_T3F);_T45->effconstr= _T46;});_T33= (struct Cyc_Tcenv_Fenv*)_T45;}
# 611
return _T33;}}}}}
# 624
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_bogus_fenv(struct Cyc_Session_Session*sess,void*ret_type,struct Cyc_List_List*args){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct Cyc_Absyn_Tvar*_T2;struct Cyc_Absyn_Tvar*_T3;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T5;struct Cyc_Absyn_Tvar*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T9;struct Cyc_Tcenv_Fenv*_TA;struct Cyc_List_List*_TB;struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_TC;
# 626
struct Cyc_Absyn_Tvar*rgn0;rgn0= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T0= rgn0;{struct _fat_ptr*_TD=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("bogus",sizeof(char),6U))_TE=_tag_fat("bogus",sizeof(char),6U);*_TD= _TE;});_T1= (struct _fat_ptr*)_TD;}_T0->name= _T1;_T2= rgn0;({__typeof__(Cyc_Tcutil_new_tvar_id(sess))_TD=Cyc_Tcutil_new_tvar_id(sess);_T2->identity= _TD;});_T3= rgn0;_T4= & Cyc_Tcenv_eff_kb;_T5= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T4;_T3->kind= (void*)_T5;_T6= rgn0;_T6->aquals_bound= 0;{
struct Cyc_List_List*tvs;tvs= _cycalloc(sizeof(struct Cyc_List_List));_T7= tvs;_T7->hd= rgn0;_T8= tvs;_T8->tl= 0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TD=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_TD->tag= 2;
# 629
_TD->f1= rgn0;_T9= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TD;}{void*param_rgn=(void*)_T9;{struct Cyc_Tcenv_Fenv*_TD=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));
({__typeof__(Cyc_Tcenv_new_shared_fenv(ret_type))_TE=Cyc_Tcenv_new_shared_fenv(ret_type);_TD->shared= _TE;});
_TD->type_vars= tvs;
# 633
_TD->aquals_bounds= 0;
_TD->ctrl_env= 0;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));
_TE->hd= param_rgn;_TE->tl= 0;_TB= (struct Cyc_List_List*)_TE;}({__typeof__(Cyc_Absyn_join_eff(_TB))_TE=Cyc_Absyn_join_eff(_TB);_TD->capability= _TE;});
_TD->curr_rgn= param_rgn;
({__typeof__(Cyc_CurRgn_curr_rgn_type(sess))_TE=Cyc_CurRgn_curr_rgn_type(sess);_TD->curr_lifo_rgn= _TE;});
_TD->flags.in_new= 0U;_TD->flags.in_notreadctxt= (_Bool)0;_TD->flags.in_lhs= (_Bool)0;_TD->flags.abstract_ok= (_Bool)0;_TD->flags.in_stmt_exp= (_Bool)0;{struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_TE=_cycalloc(sizeof(struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct));_TE->tag= 0;
_TE->f1= 0;_TC= (struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*)_TE;}_TD->lastconstraint= (void*)_TC;
_TD->effconstr= 0;_TA= (struct Cyc_Tcenv_Fenv*)_TD;}
# 630
return _TA;}}}
# 643
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_copy_tenv_dicts(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Tcenv_Genv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Genv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Genv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Genv*_T9;struct Cyc_Dict_Dict _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Tcenv_Genv*_TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Tcenv_Genv*_TE;struct Cyc_Dict_Dict _TF;struct Cyc_Tcenv_Tenv*_T10;struct Cyc_Tcenv_Genv*_T11;struct Cyc_Tcenv_Tenv*_T12;struct Cyc_Tcenv_Genv*_T13;struct Cyc_Dict_Dict _T14;struct Cyc_Tcenv_Tenv*_T15;struct Cyc_Tcenv_Genv*_T16;struct Cyc_Tcenv_Tenv*_T17;struct Cyc_Tcenv_Genv*_T18;struct Cyc_Dict_Dict _T19;struct Cyc_Tcenv_Tenv*_T1A;struct Cyc_Tcenv_Genv*_T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_Tcenv_Genv*_T1D;struct Cyc_Dict_Dict _T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_Tcenv_Tenv*_T20;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T0= ans;_T1= te;*_T0= *_T1;_T2= ans;{struct Cyc_Tcenv_Genv*_T21=_cycalloc(sizeof(struct Cyc_Tcenv_Genv));_T4= te;_T5= _T4->ae;
*_T21= *_T5;_T3= (struct Cyc_Tcenv_Genv*)_T21;}_T2->ae= _T3;_T6= ans;_T7= _T6->ae;_T8= te;_T9= _T8->ae;_TA= _T9->aggrdecls;
({__typeof__(Cyc_Dict_copy(_TA))_T21=Cyc_Dict_copy(_TA);_T7->aggrdecls= _T21;});_TB= ans;_TC= _TB->ae;_TD= te;_TE= _TD->ae;_TF= _TE->enumdecls;
({__typeof__(Cyc_Dict_copy(_TF))_T21=Cyc_Dict_copy(_TF);_TC->enumdecls= _T21;});_T10= ans;_T11= _T10->ae;_T12= te;_T13= _T12->ae;_T14= _T13->datatypedecls;
({__typeof__(Cyc_Dict_copy(_T14))_T21=Cyc_Dict_copy(_T14);_T11->datatypedecls= _T21;});_T15= ans;_T16= _T15->ae;_T17= te;_T18= _T17->ae;_T19= _T18->typedefs;
({__typeof__(Cyc_Dict_copy(_T19))_T21=Cyc_Dict_copy(_T19);_T16->typedefs= _T21;});_T1A= ans;_T1B= _T1A->ae;_T1C= te;_T1D= _T1C->ae;_T1E= _T1D->ordinaries;
({__typeof__(Cyc_Dict_copy(_T1E))_T21=Cyc_Dict_copy(_T1E);_T1B->ordinaries= _T21;});_T1F= ans;
_T1F->le= 0;_T20= ans;
return _T20;}
# 655
void Cyc_Tcenv_print_delayed_checks(struct Cyc_List_List*dcc){struct Cyc_List_List*_T0;void*_T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;
struct Cyc_List_List*c=dcc;_TLA3: if(c!=0)goto _TLA1;else{goto _TLA2;}
_TLA1: _T0= c;_T1= _T0->hd;{struct _tuple17*_T8=(struct _tuple17*)_T1;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;{struct _tuple17 _TB=*_T8;_TA= _TB.f0;_T9= _TB.f1;}{struct Cyc_List_List*ec1=_TA;struct Cyc_List_List*env=_T9;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;
({__typeof__(Cyc_Absynpp_effconstr2string(ec1))_TC=Cyc_Absynpp_effconstr2string(ec1);_TB.f1= _TC;});_T2= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T2;{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;({__typeof__(Cyc_Absynpp_effconstr2string(env))_TD=Cyc_Absynpp_effconstr2string(env);_TC.f1= _TD;});_T3= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T3;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T4= Cyc_stderr;_T5= _tag_fat(" (%s , %s)\n",sizeof(char),12U);_T6= _tag_fat(_TD,sizeof(void*),2);Cyc_fprintf(_T4,_T5,_T6);}}}}_T7= c;
# 656
c= _T7->tl;goto _TLA3;_TLA2:;}
