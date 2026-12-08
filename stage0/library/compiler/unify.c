#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 183 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 191
extern struct Cyc_List_List*Cyc_List_rappend(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 202
enum Cyc_Absyn_AliasQualVal{Cyc_Absyn_Aliasable_qual =0U,Cyc_Absyn_Unique_qual =1U,Cyc_Absyn_Refcnt_qual =2U,Cyc_Absyn_Restricted_qual =3U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};
# 1087
void*Cyc_Absyn_compress(void*);
# 1124
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1155
void*Cyc_Absyn_thinconst (void);struct Cyc_Absynpp_Params{_Bool expand_typedefs;_Bool qvar_to_Cids;_Bool add_cyc_prefix;_Bool decls_first;_Bool rewrite_temp_tvars;_Bool print_all_tvars;_Bool print_all_kinds;_Bool print_all_effects;_Bool print_using_stmts;_Bool print_externC_stmts;_Bool print_full_evars;_Bool print_zeroterm;_Bool generate_line_directives;_Bool use_curr_namespace;struct Cyc_List_List*curr_namespace;};
# 77 "cyclone/library/compiler/absynpp.h"
extern struct Cyc_Absynpp_Params Cyc_Absynpp_tc_params_r;
# 85
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
struct _fat_ptr Cyc_Absynpp_typ2string_with(struct Cyc_Absynpp_Params*,void*);
# 100
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;
# 194 "cyclone/library/compiler/assndef.h"
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*);struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};
# 255
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};
# 306
extern void*Cyc_AssnDef_existassnfn2assn(struct Cyc_Session_Session*,struct Cyc_AssnDef_ExistAssnFn*,struct Cyc_List_List*);
# 341
extern _Bool Cyc_AssnDef_simple_prove(struct Cyc_Session_Session*,void*,void*);struct Cyc_AssnDef_Tables;
# 72 "cyclone/library/compiler/attributes.h"
_Bool Cyc_Atts_same_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 76
_Bool Cyc_Atts_equiv_fn_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 15 "cyclone/library/compiler/bounds.h"
void*Cyc_Bounds_equality_constraint(void*,void*);
# 24
_Bool Cyc_Bounds_add_constraint(struct Cyc_Session_Session*,unsigned,void*);
_Bool Cyc_Bounds_add_constraints(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*);struct Cyc_Warn_Context;
# 126 "cyclone/library/compiler/warn.h"
void Cyc_Warn_note(struct Cyc_Warn_Context*,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 44 "cyclone/library/compiler/evexp.h"
extern _Bool Cyc_Evexp_same_uint_const_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 39
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 91 "cyclone/library/compiler/kinds.h"
struct _fat_ptr Cyc_Kinds_kind2string(struct Cyc_Absyn_Kind*);
# 93
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 99
void*Cyc_Kinds_compress_kb(void*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
_Bool Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 7 "cyclone/library/compiler/pratt_prover.h"
_Bool Cyc_PrattProver_constraint_prove(struct Cyc_Session_Session*,void*,void*);
# 102 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*,void*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 150
_Bool Cyc_Tcutil_subset_effect(struct Cyc_Session_Session*,_Bool,void*,void*);
# 213
void*Cyc_Tcutil_normalize_effect(struct Cyc_Session_Session*,void*);
# 263
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 268
int Cyc_Tcutil_tycon_cmp(void*,void*);
# 278
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_List_List*);
# 282
_Bool Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);char Cyc_Unify_Unify[6U]="Unify";struct Cyc_Unify_Unify_exn_struct{char*tag;};
# 38 "cyclone/library/compiler/unify.cyc"
struct Cyc_Unify_Unify_exn_struct Cyc_Unify_Unify_val={Cyc_Unify_Unify};
# 40
static void Cyc_Unify_fail_because(struct Cyc_Session_Session*sess,const char*reason){struct Cyc_Session_Session*_T0;struct Cyc_Unify_Unify_exn_struct*_T1;struct Cyc_Unify_Unify_exn_struct*_T2;_T0= sess;
_T0->unify_reason= reason;_T1= & Cyc_Unify_Unify_val;_T2= (struct Cyc_Unify_Unify_exn_struct*)_T1;_rethrow(_T2);}
# 48
void Cyc_Unify_explain_failure(struct Cyc_Session_Session*sess){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc_Session_Session*_T2;void*_T3;void*_T4;unsigned _T5;int _T6;struct Cyc_Session_Session*_T7;struct Cyc_Warn_Context*_T8;struct _fat_ptr _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct _fat_ptr _TB;struct Cyc_Session_Session*_TC;void*_TD;void*_TE;unsigned _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_Session_Session*_T14;void*_T15;void*_T16;unsigned _T17;int _T18;struct Cyc_Session_Session*_T19;struct _fat_ptr _T1A;void*_T1B;uintptr_t _T1C;struct Cyc_Absynpp_Params*_T1D;struct Cyc_Absynpp_Params*_T1E;void*_T1F;struct _fat_ptr _T20;void*_T21;uintptr_t _T22;struct Cyc_Absynpp_Params*_T23;struct Cyc_Absynpp_Params*_T24;void*_T25;struct _fat_ptr _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;size_t _T2B;int _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;int _T33;size_t _T34;struct _fat_ptr _T35;size_t _T36;size_t _T37;size_t _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc_String_pa_PrintArg_struct _T3C;struct Cyc_String_pa_PrintArg_struct _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;size_t _T41;size_t _T42;size_t _T43;int _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct Cyc_Session_Session*_T49;const char*_T4A;int _T4B;size_t _T4C;struct _fat_ptr _T4D;struct Cyc_Session_Session*_T4E;void*_T4F;void*_T50;unsigned _T51;size_t _T52;size_t _T53;size_t _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct Cyc_String_pa_PrintArg_struct _T58;struct Cyc_String_pa_PrintArg_struct _T59;struct _fat_ptr _T5A;struct Cyc_Session_Session*_T5B;void*_T5C;void*_T5D;unsigned _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_Session_Session*_T61;struct Cyc_Warn_Context*_T62;struct _fat_ptr _T63;struct _fat_ptr _T64;struct _fat_ptr _T65;_T0= 
# 50
_tag_fat("qualifiers don't match",sizeof(char),23U);_T2= sess;{const char*_T66=_T2->unify_reason;_T3= (void*)_T66;_T4= (void*)_T66;_T5= _get_zero_arr_size_char(_T4,1U);_T1= _tag_fat(_T3,sizeof(char),_T5);}_T6= Cyc_strcmp(_T0,_T1);if(_T6!=0)goto _TL0;_T7= sess;_T8= _T7->diag;{struct Cyc_String_pa_PrintArg_struct _T66;_T66.tag= 0;_TC= sess;{const char*_T67=_TC->unify_reason;_TD= (void*)_T67;_TE= (void*)_T67;_TF= _get_zero_arr_size_char(_TE,1U);_TB= _tag_fat(_TD,sizeof(char),_TF);}
_T66.f1= _TB;_TA= _T66;}{struct Cyc_String_pa_PrintArg_struct _T66=_TA;void*_T67[1];_T67[0]= & _T66;_T10= _tag_fat("  (%s)\n",sizeof(char),8U);_T11= _tag_fat(_T67,sizeof(void*),1);_T9= Cyc_aprintf(_T10,_T11);}Cyc_Warn_note(_T8,_T9);
return;_TL0: {
# 55
struct Cyc_Absynpp_Params params=Cyc_Absynpp_tc_params_r;_T12= 
_tag_fat("function effects do not match",sizeof(char),30U);_T14= sess;{const char*_T66=_T14->unify_reason;_T15= (void*)_T66;_T16= (void*)_T66;_T17= _get_zero_arr_size_char(_T16,1U);_T13= _tag_fat(_T15,sizeof(char),_T17);}_T18= Cyc_strcmp(_T12,_T13);if(_T18!=0)goto _TL2;
params.print_all_effects= (_Bool)1;goto _TL3;_TL2: _TL3: _T19= sess;{
struct _tuple13 _T66=_T19->unify_types;void*_T67;void*_T68;_T68= _T66.f0;_T67= _T66.f1;{void*t1f=_T68;void*t2f=_T67;_T1B= t1f;_T1C= (uintptr_t)_T1B;
if(!_T1C)goto _TL4;_T1D= & params;_T1E= (struct Cyc_Absynpp_Params*)_T1D;_T1F= t1f;_T1A= Cyc_Absynpp_typ2string_with(_T1E,_T1F);goto _TL5;_TL4: _T1A= _tag_fat("<?>",sizeof(char),4U);_TL5: {struct _fat_ptr s1=_T1A;_T21= t2f;_T22= (uintptr_t)_T21;
if(!_T22)goto _TL6;_T23= & params;_T24= (struct Cyc_Absynpp_Params*)_T23;_T25= t2f;_T20= Cyc_Absynpp_typ2string_with(_T24,_T25);goto _TL7;_TL6: _T20= _tag_fat("<?>",sizeof(char),4U);_TL7: {struct _fat_ptr s2=_T20;
int pos=2;{struct Cyc_String_pa_PrintArg_struct _T69;_T69.tag= 0;
_T69.f1= s1;_T27= _T69;}{struct Cyc_String_pa_PrintArg_struct _T69=_T27;void*_T6A[1];_T6A[0]= & _T69;_T28= _tag_fat("  %s",sizeof(char),5U);_T29= _tag_fat(_T6A,sizeof(void*),1);_T26= Cyc_aprintf(_T28,_T29);}{struct _fat_ptr text=_T26;_T2A= s1;_T2B= 
_get_fat_size(_T2A,sizeof(char));pos= pos + _T2B;_T2C= pos + 5;
if(_T2C < 80)goto _TL8;_T2D= text;_T2E= 
_tag_fat("\n\t",sizeof(char),3U);text= Cyc_strconcat(_T2D,_T2E);
pos= 8;goto _TL9;
# 68
_TL8: _T2F= text;_T30= _tag_fat(" ",sizeof(char),2U);text= Cyc_strconcat(_T2F,_T30);
pos= pos + 1;_TL9: _T31= text;_T32= 
# 71
_tag_fat("and ",sizeof(char),5U);text= Cyc_strconcat(_T31,_T32);
pos= pos + 4;_T33= pos;_T34= (size_t)_T33;_T35= s2;_T36= 
_get_fat_size(_T35,sizeof(char));_T37= _T34 + _T36;_T38= (size_t)80;if(_T37 < _T38)goto _TLA;_T39= text;_T3A= 
_tag_fat("\n\t",sizeof(char),3U);text= Cyc_strconcat(_T39,_T3A);
pos= 8;goto _TLB;_TLA: _TLB:{struct Cyc_String_pa_PrintArg_struct _T69;_T69.tag= 0;
# 77
_T69.f1= text;_T3C= _T69;}{struct Cyc_String_pa_PrintArg_struct _T69=_T3C;{struct Cyc_String_pa_PrintArg_struct _T6A;_T6A.tag= 0;_T6A.f1= s2;_T3D= _T6A;}{struct Cyc_String_pa_PrintArg_struct _T6A=_T3D;void*_T6B[2];_T6B[0]= & _T69;_T6B[1]= & _T6A;_T3E= _tag_fat("%s%s ",sizeof(char),6U);_T3F= _tag_fat(_T6B,sizeof(void*),2);_T3B= Cyc_aprintf(_T3E,_T3F);}}text= _T3B;_T40= s2;_T41= 
_get_fat_size(_T40,sizeof(char));_T42= (size_t)1;_T43= _T41 + _T42;pos= pos + _T43;_T44= pos + 17;
if(_T44 < 80)goto _TLC;_T45= text;_T46= 
_tag_fat("\n\t",sizeof(char),3U);text= Cyc_strconcat(_T45,_T46);
pos= 8;goto _TLD;_TLC: _TLD: _T47= text;_T48= 
# 83
_tag_fat("are not compatible. ",sizeof(char),21U);text= Cyc_strconcat(_T47,_T48);
pos= pos + 17;_T49= sess;_T4A= _T49->unify_reason;
if(_T4A==0)goto _TLE;_T4B= pos;_T4C= (size_t)_T4B;_T4E= sess;{const char*_T69=_T4E->unify_reason;_T4F= (void*)_T69;_T50= (void*)_T69;_T51= _get_zero_arr_size_char(_T50,1U);_T4D= _tag_fat(_T4F,sizeof(char),_T51);}_T52= 
Cyc_strlen(_T4D);_T53= _T4C + _T52;_T54= (size_t)80;if(_T53 < _T54)goto _TL10;_T55= text;_T56= 
_tag_fat("\n\t",sizeof(char),3U);text= Cyc_strconcat(_T55,_T56);goto _TL11;_TL10: _TL11:{struct Cyc_String_pa_PrintArg_struct _T69;_T69.tag= 0;
_T69.f1= text;_T58= _T69;}{struct Cyc_String_pa_PrintArg_struct _T69=_T58;{struct Cyc_String_pa_PrintArg_struct _T6A;_T6A.tag= 0;_T5B= sess;{const char*_T6B=_T5B->unify_reason;_T5C= (void*)_T6B;_T5D= (void*)_T6B;_T5E= _get_zero_arr_size_char(_T5D,1U);_T5A= _tag_fat(_T5C,sizeof(char),_T5E);}_T6A.f1= _T5A;_T59= _T6A;}{struct Cyc_String_pa_PrintArg_struct _T6A=_T59;void*_T6B[2];_T6B[0]= & _T69;_T6B[1]= & _T6A;_T5F= _tag_fat("%s(%s)",sizeof(char),7U);_T60= _tag_fat(_T6B,sizeof(void*),2);_T57= Cyc_aprintf(_T5F,_T60);}}text= _T57;goto _TLF;_TLE: _TLF: _T61= sess;_T62= _T61->diag;_T63= text;_T64= 
# 90
_tag_fat("\n",sizeof(char),2U);_T65= Cyc_strconcat(_T63,_T64);Cyc_Warn_note(_T62,_T65);}}}}}}}
# 95
static _Bool Cyc_Unify_check_logical_equivalence(struct Cyc_Session_Session*sess,struct Cyc_List_List*terms,struct Cyc_AssnDef_ExistAssnFn*eaf1opt,struct Cyc_AssnDef_ExistAssnFn*eaf2opt){void*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2;void*_T3;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;int _T6;_Bool _T7;_Bool _T8;int _T9;_Bool _TA;_Bool _TB;
# 98
if(eaf1opt!=0)goto _TL12;_T1= & Cyc_AssnDef_true_assn;_T2= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1;_T0= (void*)_T2;goto _TL13;_TL12: _T0= 
Cyc_AssnDef_existassnfn2assn(sess,eaf1opt,terms);_TL13: {
# 98
void*a1=_T0;
# 100
if(eaf2opt!=0)goto _TL14;_T4= & Cyc_AssnDef_true_assn;_T5= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T4;_T3= (void*)_T5;goto _TL15;_TL14: _T3= 
Cyc_AssnDef_existassnfn2assn(sess,eaf2opt,terms);_TL15: {
# 100
void*a2=_T3;_T7= 
# 102
Cyc_AssnDef_simple_prove(sess,a1,a2);if(_T7)goto _TL18;else{goto _TL19;}_TL19: _T8= 
Cyc_PrattProver_constraint_prove(sess,a1,a2);
# 102
if(_T8)goto _TL18;else{goto _TL16;}_TL18: _TA= 
# 104
Cyc_AssnDef_simple_prove(sess,a2,a1);if(!_TA)goto _TL1A;_T9= 1;goto _TL1B;_TL1A: _T9= 
Cyc_PrattProver_constraint_prove(sess,a2,a1);_TL1B: _T6= _T9;goto _TL17;_TL16: _T6= 0;_TL17: _TB= (_Bool)_T6;
# 102
return _TB;}}}
# 108
_Bool Cyc_Unify_unify_kindbound(void*kb1,void*kb2){struct _tuple13 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;_Bool _TA;void*_TB;void*_TC;void*_TD;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TE;struct Cyc_Core_Opt**_TF;_Bool _T10;_Bool _T11;struct Cyc_Core_Opt**_T12;struct Cyc_Core_Opt*_T13;_Bool _T14;void*_T15;int*_T16;unsigned _T17;_Bool _T18;void*_T19;void*_T1A;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Core_Opt**_T1C;void*_T1D;void*_T1E;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1F;struct Cyc_Core_Opt**_T20;_Bool _T21;struct Cyc_Core_Opt**_T22;struct Cyc_Core_Opt*_T23;_Bool _T24;void*_T25;void*_T26;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T27;struct Cyc_Core_Opt**_T28;struct Cyc_Core_Opt**_T29;struct Cyc_Core_Opt*_T2A;_Bool _T2B;void*_T2C;void*_T2D;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2E;struct Cyc_Core_Opt**_T2F;{struct _tuple13 _T30;
({__typeof__(Cyc_Kinds_compress_kb(kb1))_T31=Cyc_Kinds_compress_kb(kb1);_T30.f0= _T31;});({__typeof__(Cyc_Kinds_compress_kb(kb2))_T31=Cyc_Kinds_compress_kb(kb2);_T30.f1= _T31;});_T0= _T30;}{struct _tuple13 _T30=_T0;struct Cyc_Absyn_Kind*_T31;void*_T32;void*_T33;void*_T34;_T1= _T30.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T30.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= _T30.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T7;_T34= _T35->f1;}_T8= _T30.f1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8;_T33= _T35->f1;}{struct Cyc_Absyn_Kind*k1=_T34;struct Cyc_Absyn_Kind*k2=_T33;_T9= k1==k2;_TA= (_Bool)_T9;
# 111
return _TA;}case 2: _TB= _T30.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TB;_T34= _T35->f1;}_TC= _T30.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TC;_TD= _T30.f1;_TE= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TD;_TF= & _TE->f1;_T33= (struct Cyc_Core_Opt**)_TF;_T32= _T35->f2;}_LL8: {struct Cyc_Absyn_Kind*k1=_T34;struct Cyc_Core_Opt**x=_T33;struct Cyc_Absyn_Kind*k2=_T32;_T10= 
# 121
Cyc_Kinds_kind_leq(k1,k2);if(_T10)goto _TL1E;else{goto _TL20;}
_TL20: _T11= (_Bool)0;return _T11;_TL1E: _T12= x;{struct Cyc_Core_Opt*_T35=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T35->v= kb1;_T13= (struct Cyc_Core_Opt*)_T35;}*_T12= _T13;_T14= (_Bool)1;
return _T14;}default: goto _LLB;};case 2: _T15= _T30.f1;_T16= (int*)_T15;_T17= *_T16;switch(_T17){case 0: _T18= 
# 113
Cyc_Unify_unify_kindbound(kb2,kb1);return _T18;case 2: _T19= _T30.f0;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T19;_T1A= _T30.f0;_T1B= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1A;_T1C= & _T1B->f1;_T34= (struct Cyc_Core_Opt**)_T1C;_T33= _T35->f2;}_T1D= _T30.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1D;_T1E= _T30.f1;_T1F= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1E;_T20= & _T1F->f1;_T32= (struct Cyc_Core_Opt**)_T20;_T31= _T35->f2;}{struct Cyc_Core_Opt**y=_T34;struct Cyc_Absyn_Kind*k1=_T33;struct Cyc_Core_Opt**x=(struct Cyc_Core_Opt**)_T32;struct Cyc_Absyn_Kind*k2=_T31;_T21= 
# 115
Cyc_Kinds_kind_leq(k2,k1);if(!_T21)goto _TL22;_T22= y;{struct Cyc_Core_Opt*_T35=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T35->v= kb2;_T23= (struct Cyc_Core_Opt*)_T35;}*_T22= _T23;_T24= (_Bool)1;
return _T24;_TL22: _T34= k1;_T33= x;_T32= k2;goto _LL8;}default: _LLB: _T34= _T30.f0;_T25= _T30.f1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T25;_T26= _T30.f1;_T27= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T26;_T28= & _T27->f1;_T33= (struct Cyc_Core_Opt**)_T28;}_LLC: {void*y=_T34;struct Cyc_Core_Opt**x=_T33;_T29= x;{struct Cyc_Core_Opt*_T35=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 128
_T35->v= y;_T2A= (struct Cyc_Core_Opt*)_T35;}*_T29= _T2A;_T2B= (_Bool)1;
return _T2B;}};default: _T2C= _T30.f0;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2C;_T2D= _T30.f0;_T2E= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2D;_T2F= & _T2E->f1;_T34= (struct Cyc_Core_Opt**)_T2F;}_T33= _T30.f1;{struct Cyc_Core_Opt**x=(struct Cyc_Core_Opt**)_T34;void*y=_T33;_T34= y;_T33= x;goto _LLC;}};}}extern int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 135
void Cyc_Unify_occurs(struct Cyc_Session_Session*sess,void*evar,struct _RegionHandle*r,struct Cyc_List_List*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Tvar*_T6;void*_T7;_Bool _T8;void*_T9;void*_TA;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TB;struct Cyc_Core_Opt**_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct _fat_ptr _TE;struct Cyc_Core_Opt**_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;void*_T12;_Bool _T13;const struct _CycFn*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Tvar*_T18;void*_T19;_Bool _T1A;struct Cyc_List_List*_T1B;_Bool _T1C;struct Cyc_Core_Opt**_T1D;struct Cyc_Core_Opt*_T1E;struct Cyc_Core_Opt*_T1F;void*_T20;const struct _CycFn*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Tvar*_T25;void*_T26;_Bool _T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Core_Opt**_T2C;struct Cyc_Core_Opt*_T2D;void*_T2E;struct Cyc_Session_Session*_T2F;void*_T30;struct _RegionHandle*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_PtrInfo _T33;void*_T34;struct Cyc_Session_Session*_T35;void*_T36;struct _RegionHandle*_T37;struct Cyc_List_List*_T38;struct Cyc_Absyn_PtrInfo _T39;struct Cyc_Absyn_PtrAtts _T3A;void*_T3B;struct Cyc_Session_Session*_T3C;void*_T3D;struct _RegionHandle*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Absyn_PtrInfo _T40;struct Cyc_Absyn_PtrAtts _T41;void*_T42;struct Cyc_Session_Session*_T43;void*_T44;struct _RegionHandle*_T45;struct Cyc_List_List*_T46;struct Cyc_Absyn_PtrInfo _T47;struct Cyc_Absyn_PtrAtts _T48;void*_T49;struct Cyc_Session_Session*_T4A;void*_T4B;struct _RegionHandle*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_PtrInfo _T4E;struct Cyc_Absyn_PtrAtts _T4F;void*_T50;struct Cyc_Session_Session*_T51;void*_T52;struct _RegionHandle*_T53;struct Cyc_List_List*_T54;struct Cyc_Absyn_PtrInfo _T55;struct Cyc_Absyn_PtrAtts _T56;void*_T57;void*_T58;struct Cyc_Absyn_ArrayInfo _T59;struct Cyc_Absyn_ArrayInfo _T5A;void*_T5B;struct Cyc_Absyn_FnInfo _T5C;struct Cyc_Absyn_FnInfo _T5D;struct Cyc_Absyn_FnInfo _T5E;struct Cyc_Absyn_FnInfo _T5F;struct Cyc_Absyn_FnInfo _T60;struct Cyc_Absyn_FnInfo _T61;struct Cyc_Absyn_FnInfo _T62;struct Cyc_Session_Session*_T63;void*_T64;struct _RegionHandle*_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;void*_T68;struct _tuple8*_T69;struct _tuple8 _T6A;void*_T6B;struct Cyc_List_List*_T6C;struct Cyc_Session_Session*_T6D;void*_T6E;struct _RegionHandle*_T6F;struct Cyc_List_List*_T70;struct Cyc_Absyn_VarargInfo*_T71;void*_T72;struct Cyc_List_List*_T73;void*_T74;struct Cyc_List_List*_T75;void*_T76;struct Cyc_Session_Session*_T77;void*_T78;struct _RegionHandle*_T79;struct Cyc_List_List*_T7A;struct Cyc_List_List*_T7B;void*_T7C;struct Cyc_Absyn_Aggrfield*_T7D;void*_T7E;struct Cyc_List_List*_T7F;void*_T80;void*_T81;struct Cyc_Session_Session*_T82;void*_T83;struct _RegionHandle*_T84;struct Cyc_List_List*_T85;struct Cyc_List_List*_T86;void*_T87;struct Cyc_List_List*_T88;
t= Cyc_Absyn_compress(t);{struct Cyc_List_List*_T89;struct Cyc_Absyn_VarargInfo*_T8A;struct Cyc_List_List*_T8B;struct Cyc_Absyn_Tqual _T8C;struct Cyc_List_List*_T8D;struct Cyc_Absyn_PtrInfo _T8E;void*_T8F;void*_T90;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T90= _T91->f1;}{struct Cyc_Absyn_Tvar*tv=_T90;_T4= & Cyc_Tcutil_fast_tvar_cmp__fn;_T5= env;_T6= tv;_T7= (void*)_T6;_T8= 
# 139
Cyc_List_mem(_T4,_T5,_T7);if(_T8)goto _TL25;else{goto _TL27;}
_TL27: Cyc_Unify_fail_because(sess,"type variable would escape scope");goto _TL26;_TL25: _TL26: goto _LL0;}case 1: _T9= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T91=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T9;_T90= _T91->f2;_TA= t;_TB= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TA;_TC= & _TB->f4;_T8F= (struct Cyc_Core_Opt**)_TC;}{void*rg=_T90;struct Cyc_Core_Opt**sopt=_T8F;
# 143
if(t!=evar)goto _TL28;
Cyc_Unify_fail_because(sess,"occurs check");goto _TL29;_TL28: _TL29:
 if(rg==0)goto _TL2A;{struct Cyc_Warn_String_Warn_Warg_struct _T91;_T91.tag= 0;
({__typeof__(_tag_fat("occurs check: constrained Evar in compressed type",sizeof(char),50U))_T92=_tag_fat("occurs check: constrained Evar in compressed type",sizeof(char),50U);_T91.f1= _T92;});_TD= _T91;}{struct Cyc_Warn_String_Warn_Warg_struct _T91=_TD;void*_T92[1];_T92[0]= & _T91;_TE= _tag_fat(_T92,sizeof(void*),1);Cyc_Warn_impos2(_TE);}goto _TL2B;_TL2A: _TL2B: {
# 148
_Bool problem=(_Bool)0;_TF= sopt;_T10= *_TF;_T11= 
_check_null(_T10);_T12= _T11->v;{struct Cyc_List_List*s=(struct Cyc_List_List*)_T12;_TL2F: if(s!=0)goto _TL30;else{goto _TL2E;}_TL30: _T13= problem;if(_T13)goto _TL2E;else{goto _TL2D;}
_TL2D: _T14= & Cyc_Tcutil_fast_tvar_cmp__fn;_T15= env;_T16= s;_T17= _T16->hd;_T18= (struct Cyc_Absyn_Tvar*)_T17;_T19= (void*)_T18;_T1A= Cyc_List_mem(_T14,_T15,_T19);if(_T1A)goto _TL31;else{goto _TL33;}
_TL33: problem= (_Bool)1;goto _TL32;_TL31: _TL32: _T1B= s;
# 149
s= _T1B->tl;goto _TL2F;_TL2E:;}_T1C= problem;
# 153
if(!_T1C)goto _TL34;{
struct Cyc_List_List*result=0;_T1D= sopt;_T1E= *_T1D;_T1F= 
_check_null(_T1E);_T20= _T1F->v;{struct Cyc_List_List*s=(struct Cyc_List_List*)_T20;_TL39: if(s!=0)goto _TL37;else{goto _TL38;}
_TL37: _T21= & Cyc_Tcutil_fast_tvar_cmp__fn;_T22= env;_T23= s;_T24= _T23->hd;_T25= (struct Cyc_Absyn_Tvar*)_T24;_T26= (void*)_T25;_T27= Cyc_List_mem(_T21,_T22,_T26);if(!_T27)goto _TL3A;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));_T29= s;_T2A= _T29->hd;
_T91->hd= (struct Cyc_Absyn_Tvar*)_T2A;_T91->tl= result;_T28= (struct Cyc_List_List*)_T91;}result= _T28;goto _TL3B;_TL3A: _TL3B: _T2B= s;
# 155
s= _T2B->tl;goto _TL39;_TL38:;}_T2C= sopt;{struct Cyc_Core_Opt*_T91=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 158
_T91->v= result;_T2D= (struct Cyc_Core_Opt*)_T91;}*_T2C= _T2D;}goto _TL35;_TL34: _TL35: goto _LL0;}}case 4: _T2E= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2E;_T8E= _T91->f1;}{struct Cyc_Absyn_PtrInfo pinfo=_T8E;_T2F= sess;_T30= evar;_T31= r;_T32= env;_T33= pinfo;_T34= _T33.elt_type;
# 162
Cyc_Unify_occurs(_T2F,_T30,_T31,_T32,_T34);_T35= sess;_T36= evar;_T37= r;_T38= env;_T39= pinfo;_T3A= _T39.ptr_atts;_T3B= _T3A.eff;
Cyc_Unify_occurs(_T35,_T36,_T37,_T38,_T3B);_T3C= sess;_T3D= evar;_T3E= r;_T3F= env;_T40= pinfo;_T41= _T40.ptr_atts;_T42= _T41.nullable;
Cyc_Unify_occurs(_T3C,_T3D,_T3E,_T3F,_T42);_T43= sess;_T44= evar;_T45= r;_T46= env;_T47= pinfo;_T48= _T47.ptr_atts;_T49= _T48.bounds;
Cyc_Unify_occurs(_T43,_T44,_T45,_T46,_T49);_T4A= sess;_T4B= evar;_T4C= r;_T4D= env;_T4E= pinfo;_T4F= _T4E.ptr_atts;_T50= _T4F.zero_term;
Cyc_Unify_occurs(_T4A,_T4B,_T4C,_T4D,_T50);_T51= sess;_T52= evar;_T53= r;_T54= env;_T55= pinfo;_T56= _T55.ptr_atts;_T57= _T56.autoreleased;
Cyc_Unify_occurs(_T51,_T52,_T53,_T54,_T57);goto _LL0;}case 5: _T58= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T58;_T59= _T91->f1;_T90= _T59.elt_type;_T5A= _T91->f1;_T8F= _T5A.zero_term;}{void*t2=_T90;void*zt=_T8F;
# 171
Cyc_Unify_occurs(sess,evar,r,env,t2);
Cyc_Unify_occurs(sess,evar,r,env,zt);goto _LL0;}case 6: _T5B= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T5B;_T5C= _T91->f1;_T8D= _T5C.tvars;_T5D= _T91->f1;_T90= _T5D.effect;_T5E= _T91->f1;_T8C= _T5E.ret_tqual;_T5F= _T91->f1;_T8F= _T5F.ret_type;_T60= _T91->f1;_T8B= _T60.args;_T61= _T91->f1;_T8A= _T61.cyc_varargs;_T62= _T91->f1;_T89= _T62.qual_bnd;}{struct Cyc_List_List*tvs=_T8D;void*eff=_T90;struct Cyc_Absyn_Tqual rt_tq=_T8C;void*rt=_T8F;struct Cyc_List_List*args=_T8B;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T8A;struct Cyc_List_List*rgn_po=_T89;
# 177
env= Cyc_List_rappend(r,tvs,env);
if(eff==0)goto _TL3C;
Cyc_Unify_occurs(sess,evar,r,env,eff);goto _TL3D;_TL3C: _TL3D:
 Cyc_Unify_occurs(sess,evar,r,env,rt);
_TL41: if(args!=0)goto _TL3F;else{goto _TL40;}
_TL3F: _T63= sess;_T64= evar;_T65= r;_T66= env;_T67= args;_T68= _T67->hd;_T69= (struct _tuple8*)_T68;_T6A= *_T69;_T6B= _T6A.f2;Cyc_Unify_occurs(_T63,_T64,_T65,_T66,_T6B);_T6C= args;
# 181
args= _T6C->tl;goto _TL41;_TL40:
# 183
 if(cyc_varargs==0)goto _TL42;_T6D= sess;_T6E= evar;_T6F= r;_T70= env;_T71= cyc_varargs;_T72= _T71->type;
Cyc_Unify_occurs(_T6D,_T6E,_T6F,_T70,_T72);goto _TL43;_TL42: _TL43:
 _TL47: if(rgn_po!=0)goto _TL45;else{goto _TL46;}
_TL45: _T73= rgn_po;_T74= _T73->hd;{struct _tuple13*_T91=(struct _tuple13*)_T74;void*_T92;void*_T93;{struct _tuple13 _T94=*_T91;_T93= _T94.f0;_T92= _T94.f1;}{void*r1=_T93;void*r2=_T92;
Cyc_Unify_occurs(sess,evar,r,env,r1);
Cyc_Unify_occurs(sess,evar,r,env,r2);}}_T75= rgn_po;
# 185
rgn_po= _T75->tl;goto _TL47;_TL46: goto _LL0;}case 7: _T76= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T76;_T8D= _T91->f3;}{struct Cyc_List_List*fs=_T8D;
# 193
_TL4B: if(fs!=0)goto _TL49;else{goto _TL4A;}
_TL49: _T77= sess;_T78= evar;_T79= r;_T7A= env;_T7B= fs;_T7C= _T7B->hd;_T7D= (struct Cyc_Absyn_Aggrfield*)_T7C;_T7E= _T7D->type;Cyc_Unify_occurs(_T77,_T78,_T79,_T7A,_T7E);_T7F= fs;
# 193
fs= _T7F->tl;goto _TL4B;_TL4A: goto _LL0;}case 8: _T80= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T80;_T8D= _T91->f2;}{struct Cyc_List_List*ts=_T8D;_T8D= ts;goto _LL10;}case 0: _T81= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T81;_T8D= _T91->f2;}_LL10: {struct Cyc_List_List*ts=_T8D;
# 199
_TL4F: if(ts!=0)goto _TL4D;else{goto _TL4E;}
_TL4D: _T82= sess;_T83= evar;_T84= r;_T85= env;_T86= ts;_T87= _T86->hd;Cyc_Unify_occurs(_T82,_T83,_T84,_T85,_T87);_T88= ts;
# 199
ts= _T88->tl;goto _TL4F;_TL4E: goto _LL0;}default: goto _LL0;}_LL0:;}}
# 209
static void Cyc_Unify_unify_it(struct Cyc_Session_Session*,void*,void*,const struct _CycFn*,void*);
# 213
static _Bool Cyc_Unify_cvar_default(int a,void*t1,void*t2){_Bool _T0;_T0= (_Bool)0;return _T0;}static _Bool Cyc_Unify_cvar_default(int,void*,void*);static void*Cyc_Unify_cvar_default__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Unify_cvar_default((int)((intptr_t)a0),a1,a2));}static const struct _CycFn Cyc_Unify_cvar_default__fn={(void(*)(void))Cyc_Unify_cvar_default__entry,(void(*)(void))Cyc_Unify_cvar_default};struct _try_env48{int exit;_Bool ret;struct Cyc_Session_Session**v0;void**v1;void**v2;};static void _try_body48(void*env_void){void*_T0;struct _try_env48*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env48*_T4;void**_T5;void*_T6;struct _try_env48*_T7;void**_T8;void*_T9;const struct _CycFn*_TA;intptr_t _TB;void*_TC;struct _try_env48*_TD;struct _try_env48*_TE;_T0= env_void;{struct _try_env48*env=(struct _try_env48*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= & Cyc_Unify_cvar_default__fn;_TB= (intptr_t)0;_TC= (void*)_TB;
# 217
Cyc_Unify_unify_it(_T3,_T6,_T9,_TA,_TC);{_Bool _TF=(_Bool)1;_npop_handler(0);_TD= env;_TD->ret= _TF;_TE= env;_TE->exit= 1;return;}_pop_handler();}}
# 215
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*sess,void*t1,void*t2){void(*_T0)(void*env_void);struct _try_env48*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;_Bool _T7;int _T8;_Bool _T9;struct _try_env48 _TA;_TA.exit= 0;_TA.v0= & sess;_TA.v1= & t1;_TA.v2= & t2;_T0= _try_body48;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL50;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Unify_Unify;if(_T5!=_T6)goto _TL52;_T7= (_Bool)0;
# 225
return _T7;_TL52: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TL51;_TL50: _T8= _TA.exit;if(_T8!=1)goto _TL54;_T9= _TA.ret;return _T9;_TL54: _TL51:;}struct _try_env4D{int exit;_Bool ret;struct Cyc_Session_Session**v0;void**v1;void**v2;const struct _CycFn**v3;void**v4;};static void _try_body4D(void*env_void){void*_T0;struct _try_env4D*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env4D*_T4;void**_T5;void*_T6;struct _try_env4D*_T7;void**_T8;void*_T9;struct _try_env4D*_TA;const struct _CycFn**_TB;const struct _CycFn*_TC;struct _try_env4D*_TD;void**_TE;void*_TF;struct _try_env4D*_T10;struct _try_env4D*_T11;_T0= env_void;{struct _try_env4D*env=(struct _try_env4D*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= env;_TB= _TA->v3;_TC= *_TB;_TD= env;_TE= _TD->v4;_TF= *_TE;
# 233
Cyc_Unify_unify_it(_T3,_T6,_T9,_TC,_TF);{_Bool _T12=(_Bool)1;_npop_handler(0);_T10= env;_T10->ret= _T12;_T11= env;_T11->exit= 1;return;}_pop_handler();}}
# 229
_Bool Cyc_Unify_unify_c(struct Cyc_Session_Session*sess,void*t1,void*t2,const struct _CycFn*f,void*e){void(*_T0)(void*env_void);struct _try_env4D*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;_Bool _T7;int _T8;_Bool _T9;struct _try_env4D _TA;_TA.exit= 0;_TA.v0= & sess;_TA.v1= & t1;_TA.v2= & t2;_TA.v3= & f;_TA.v4= & e;_T0= _try_body4D;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL56;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Unify_Unify;if(_T5!=_T6)goto _TL58;_T7= (_Bool)0;
# 241
return _T7;_TL58: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TL57;_TL56: _T8= _TA.exit;if(_T8!=1)goto _TL5A;_T9= _TA.ret;return _T9;_TL5A: _TL57:;}
# 246
static _Bool Cyc_Unify_unify_cvar(struct Cyc_List_List**env,void*t1,void*t2){_Bool _T0;_Bool _T1;void*_T2;uintptr_t _T3;void*_T4;uintptr_t _T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;_Bool _T9;_Bool _TA;_T0= 
Cyc_Tcutil_is_cvar_type(t1);if(_T0)goto _TL5E;else{goto _TL5F;}_TL5F: _T1= Cyc_Tcutil_is_cvar_type(t2);if(_T1)goto _TL5E;else{goto _TL5C;}
_TL5E:{void*cv1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*cv2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);_T2= cv1;_T3= (uintptr_t)_T2;
if(!_T3)goto _TL60;_T4= cv2;_T5= (uintptr_t)_T4;if(!_T5)goto _TL60;_T6= env;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Bounds_equality_constraint(cv1,cv2))_TC=Cyc_Bounds_equality_constraint(cv1,cv2);_TB->hd= _TC;});_T8= _check_null(env);_TB->tl= *_T8;_T7= (struct Cyc_List_List*)_TB;}*_T6= _T7;_T9= (_Bool)1;
return _T9;_TL60:;}goto _TL5D;_TL5C: _TL5D: _TA= (_Bool)0;
# 255
return _TA;}static _Bool Cyc_Unify_unify_cvar(struct Cyc_List_List**,void*,void*);static void*Cyc_Unify_unify_cvar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Unify_unify_cvar((struct Cyc_List_List**)a0,a1,a2));}static const struct _CycFn Cyc_Unify_unify_cvar__fn={(void(*)(void))Cyc_Unify_unify_cvar__entry,(void(*)(void))Cyc_Unify_unify_cvar};
# 258
_Bool Cyc_Unify_unify_and_constrain(struct Cyc_Session_Session*sess,unsigned loc,void*t1,void*t2){struct Cyc_Session_Session*_T0;void*_T1;void*_T2;const struct _CycFn*_T3;struct Cyc_List_List**_T4;void*_T5;_Bool _T6;_Bool _T7;_Bool _T8;
struct Cyc_List_List*constraints=0;_T0= sess;_T1= t1;_T2= t2;_T3= & Cyc_Unify_unify_cvar__fn;_T4= & constraints;_T5= (void*)_T4;_T6= 
Cyc_Unify_unify_c(_T0,_T1,_T2,_T3,_T5);if(!_T6)goto _TL62;_T7= 
Cyc_Bounds_add_constraints(sess,loc,constraints);return _T7;_TL62: _T8= (_Bool)0;
# 263
return _T8;}
# 268
static void Cyc_Unify_unify_list(struct Cyc_Session_Session*sess,struct Cyc_List_List*t1,struct Cyc_List_List*t2,const struct _CycFn*f,void*e){struct Cyc_Session_Session*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;void*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_Unify_Unify_exn_struct*_T9;struct Cyc_Unify_Unify_exn_struct*_TA;
# 271
_TL67: if(t1!=0)goto _TL68;else{goto _TL66;}_TL68: if(t2!=0)goto _TL65;else{goto _TL66;}
_TL65: _T0= sess;_T1= t1;_T2= _T1->hd;_T3= t2;_T4= _T3->hd;_T5= f;_T6= e;Cyc_Unify_unify_it(_T0,_T2,_T4,_T5,_T6);_T7= t1;
# 271
t1= _T7->tl;_T8= t2;t2= _T8->tl;goto _TL67;_TL66:
# 273
 if(t1!=0)goto _TL6B;else{goto _TL6C;}_TL6C: if(t2!=0)goto _TL6B;else{goto _TL69;}
_TL6B: _T9= & Cyc_Unify_Unify_val;_TA= (struct Cyc_Unify_Unify_exn_struct*)_T9;_rethrow(_TA);goto _TL6A;_TL69: _TL6A:;}
# 278
static void Cyc_Unify_unify_tqual(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Tqual tq1,void*t1,struct Cyc_Absyn_Tqual tq2,void*t2){struct Cyc_Absyn_Tqual _T0;_Bool _T1;struct Cyc_Absyn_Tqual _T2;_Bool _T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct _fat_ptr _T5;struct Cyc_Absyn_Tqual _T6;_Bool _T7;struct Cyc_Absyn_Tqual _T8;_Bool _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Tqual _TC;_Bool _TD;int _TE;struct Cyc_Absyn_Tqual _TF;_Bool _T10;int _T11;struct Cyc_Absyn_Tqual _T12;_Bool _T13;int _T14;struct Cyc_Absyn_Tqual _T15;_Bool _T16;int _T17;struct Cyc_Absyn_Tqual _T18;_Bool _T19;int _T1A;struct Cyc_Absyn_Tqual _T1B;_Bool _T1C;int _T1D;struct Cyc_Session_Session*_T1E;struct _tuple13 _T1F;struct Cyc_Session_Session*_T20;struct Cyc_Unify_Unify_exn_struct*_T21;struct Cyc_Unify_Unify_exn_struct*_T22;_T0= tq1;_T1= _T0.print_const;
if(!_T1)goto _TL6D;_T2= tq1;_T3= _T2.real_const;if(_T3)goto _TL6D;else{goto _TL6F;}
_TL6F:{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;({__typeof__(_tag_fat("tq1 real_const not set.",sizeof(char),24U))_T24=_tag_fat("tq1 real_const not set.",sizeof(char),24U);_T23.f1= _T24;});_T4= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T4;void*_T24[1];_T24[0]= & _T23;_T5= _tag_fat(_T24,sizeof(void*),1);Cyc_Warn_impos2(_T5);}goto _TL6E;_TL6D: _TL6E: _T6= tq2;_T7= _T6.print_const;
if(!_T7)goto _TL70;_T8= tq2;_T9= _T8.real_const;if(_T9)goto _TL70;else{goto _TL72;}
_TL72:{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;({__typeof__(_tag_fat("tq2 real_const not set.",sizeof(char),24U))_T24=_tag_fat("tq2 real_const not set.",sizeof(char),24U);_T23.f1= _T24;});_TA= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_TA;void*_T24[1];_T24[0]= & _T23;_TB= _tag_fat(_T24,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TL71;_TL70: _TL71: _TC= tq1;_TD= _TC.real_const;_TE= (int)_TD;_TF= tq2;_T10= _TF.real_const;_T11= (int)_T10;
# 284
if(_TE!=_T11)goto _TL75;else{goto _TL77;}_TL77: _T12= tq1;_T13= _T12.q_volatile;_T14= (int)_T13;_T15= tq2;_T16= _T15.q_volatile;_T17= (int)_T16;if(_T14!=_T17)goto _TL75;else{goto _TL76;}_TL76: _T18= tq1;_T19= _T18.q_restrict;_T1A= (int)_T19;_T1B= tq2;_T1C= _T1B.q_restrict;_T1D= (int)_T1C;if(_T1A!=_T1D)goto _TL75;else{goto _TL73;}
# 286
_TL75: _T1E= sess;{struct _tuple13 _T23;_T23.f0= t1;_T23.f1= t2;_T1F= _T23;}_T1E->unify_types= _T1F;_T20= sess;
_T20->unify_reason= "qualifiers don't match";_T21= & Cyc_Unify_Unify_val;_T22= (struct Cyc_Unify_Unify_exn_struct*)_T21;_rethrow(_T22);goto _TL74;_TL73: _TL74:;}
# 303
static _Bool Cyc_Unify_unify_effect(struct Cyc_Session_Session*sess,void*e1,void*e2){struct Cyc_Session_Session*_T0;_Bool _T1;void*_T2;void*_T3;_Bool _T4;struct Cyc_Session_Session*_T5;_Bool _T6;void*_T7;void*_T8;_Bool _T9;_Bool _TA;struct Cyc_Session_Session*_TB;_Bool _TC;void*_TD;void*_TE;_Bool _TF;struct Cyc_Session_Session*_T10;_Bool _T11;void*_T12;void*_T13;_Bool _T14;_Bool _T15;_Bool _T16;
e1= Cyc_Tcutil_normalize_effect(sess,e1);
e2= Cyc_Tcutil_normalize_effect(sess,e2);_T0= sess;_T1= (_Bool)0;_T2= e1;_T3= e2;_T4= 
Cyc_Tcutil_subset_effect(_T0,_T1,_T2,_T3);if(!_T4)goto _TL78;_T5= sess;_T6= (_Bool)0;_T7= e2;_T8= e1;_T9= 
Cyc_Tcutil_subset_effect(_T5,_T6,_T7,_T8);
# 306
if(!_T9)goto _TL78;_TA= (_Bool)1;
# 308
return _TA;_TL78: _TB= sess;_TC= (_Bool)1;_TD= e1;_TE= e2;_TF= 
Cyc_Tcutil_subset_effect(_TB,_TC,_TD,_TE);if(!_TF)goto _TL7A;_T10= sess;_T11= (_Bool)1;_T12= e2;_T13= e1;_T14= 
Cyc_Tcutil_subset_effect(_T10,_T11,_T12,_T13);
# 309
if(!_T14)goto _TL7A;_T15= (_Bool)1;
# 311
return _T15;_TL7A: _T16= (_Bool)0;
return _T16;}
# 315
static _Bool Cyc_Unify_unify_const_exp_opt(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;_Bool _T2;
if(e1!=0)goto _TL7C;if(e2!=0)goto _TL7C;_T0= (_Bool)1;
return _T0;_TL7C:
 if(e1==0)goto _TL80;else{goto _TL81;}_TL81: if(e2==0)goto _TL80;else{goto _TL7E;}
_TL80: _T1= (_Bool)0;return _T1;_TL7E: _T2= 
Cyc_Evexp_same_uint_const_exp(sess,e1,e2);return _T2;}struct _tuple14{struct Cyc_Absyn_Tvar*f0;void*f1;};struct _tuple14;struct _tuple15{struct Cyc_Absyn_VarargInfo*f0;struct Cyc_Absyn_VarargInfo*f1;};
# 324
static void Cyc_Unify_unify_it(struct Cyc_Session_Session*sess,void*t1,void*t2,const struct _CycFn*cvaruf,void*env){struct Cyc_Session_Session*_T0;struct _tuple13 _T1;struct Cyc_Session_Session*_T2;struct _tuple13 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TC;struct Cyc_Core_Opt**_TD;void*_TE;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TF;void**_T10;void*_T11;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T12;struct Cyc_Core_Opt**_T13;void*_T14;void*_T15;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T16;struct Cyc_Core_Opt**_T17;void*_T18;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T19;struct Cyc_Core_Opt**_T1A;struct Cyc_Core_Opt**_T1B;struct Cyc_Core_Opt*_T1C;struct Cyc_Core_Opt*_T1D;void*_T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_Core_Opt**_T20;struct Cyc_Core_Opt*_T21;struct Cyc_Core_Opt*_T22;void*_T23;struct Cyc_Absyn_Kind*_T24;_Bool _T25;struct Cyc_Core_Opt**_T26;struct Cyc_Core_Opt**_T27;struct Cyc_Core_Opt**_T28;struct Cyc_Core_Opt*_T29;struct Cyc_Core_Opt*_T2A;void*_T2B;struct Cyc_Absyn_Kind*_T2C;struct Cyc_Core_Opt**_T2D;struct Cyc_Core_Opt*_T2E;struct Cyc_Core_Opt*_T2F;void*_T30;struct Cyc_Absyn_Kind*_T31;_Bool _T32;struct Cyc_Core_Opt**_T33;struct Cyc_Core_Opt**_T34;void**_T35;struct Cyc_Core_Opt**_T36;struct Cyc_Core_Opt*_T37;struct Cyc_Core_Opt*_T38;void*_T39;struct Cyc_Core_Opt**_T3A;struct Cyc_Core_Opt*_T3B;struct Cyc_Core_Opt*_T3C;void*_T3D;const struct _CycFn*_T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_Absyn_Tvar*_T42;void*_T43;_Bool _T44;struct Cyc_List_List*_T45;struct Cyc_Core_Opt**_T46;struct Cyc_Core_Opt**_T47;struct Cyc_Core_Opt**_T48;struct Cyc_Core_Opt*_T49;struct Cyc_Core_Opt*_T4A;void*_T4B;const struct _CycFn*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;void*_T4F;struct Cyc_Absyn_Tvar*_T50;void*_T51;_Bool _T52;struct Cyc_List_List*_T53;struct Cyc_Core_Opt**_T54;struct Cyc_Core_Opt**_T55;struct Cyc_Core_Opt**_T56;struct Cyc_Core_Opt*_T57;struct Cyc_Core_Opt*_T58;void*_T59;const struct _CycFn*_T5A;struct Cyc_List_List*_T5B;struct Cyc_List_List*_T5C;void*_T5D;struct Cyc_Absyn_Tvar*_T5E;void*_T5F;_Bool _T60;struct Cyc_List_List*_T61;struct Cyc_List_List*_T62;void*_T63;struct Cyc_List_List*_T64;struct Cyc_Core_Opt**_T65;struct Cyc_Core_Opt**_T66;struct Cyc_Core_Opt*_T67;struct Cyc_Session_Session*_T68;void*_T69;void*_T6A;const struct _CycFn*_T6B;void*_T6C;void*_T6D;int*_T6E;int _T6F;void*_T70;void*_T71;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T72;void**_T73;struct Cyc_Session_Session*_T74;void*_T75;struct _RegionHandle*_T76;struct Cyc_Core_Opt*_T77;void*_T78;struct Cyc_List_List*_T79;void*_T7A;struct Cyc_Absyn_Kind*_T7B;struct Cyc_Core_Opt*_T7C;void*_T7D;struct Cyc_Absyn_Kind*_T7E;_Bool _T7F;void**_T80;struct Cyc_Core_Opt*_T81;void*_T82;struct Cyc_Absyn_Kind*_T83;enum Cyc_Absyn_KindQual _T84;int _T85;struct Cyc_Absyn_Kind*_T86;enum Cyc_Absyn_KindQual _T87;int _T88;void*_T89;int*_T8A;int _T8B;void**_T8C;void*_T8D;int*_T8E;int _T8F;void*_T90;struct Cyc_Core_Opt*_T91;void*_T92;struct Cyc_Absyn_Kind*_T93;enum Cyc_Absyn_KindQual _T94;int _T95;struct Cyc_Core_Opt*_T96;void*_T97;struct Cyc_Absyn_Kind*_T98;enum Cyc_Absyn_KindQual _T99;int _T9A;struct Cyc_Absyn_PtrInfo _T9B;struct Cyc_Absyn_PtrAtts _T9C;void*_T9D;void*_T9E;int*_T9F;unsigned _TA0;struct Cyc_Session_Session*_TA1;void*_TA2;void*_TA3;void*_TA4;struct Cyc_Session_Session*_TA5;void*_TA6;void*_TA7;const struct _CycFn*_TA8;void*_TA9;_Bool _TAA;void**_TAB;struct Cyc_Session_Session*_TAC;struct _tuple13 _TAD;struct Cyc_Session_Session*_TAE;struct _tuple13 _TAF;void*_TB0;int*_TB1;int _TB2;void*_TB3;int*_TB4;int _TB5;_Bool _TB6;void(*_TB7)(void);void*(*_TB8)(const struct _CycFn*self,void*,void*,void*);void*_TB9;intptr_t _TBA;void*_TBB;int*_TBC;int _TBD;void*_TBE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF;void*_TC0;int*_TC1;int _TC2;void*_TC3;int*_TC4;int _TC5;void*_TC6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC7;void*_TC8;int*_TC9;int _TCA;void*_TCB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCC;void*_TCD;int*_TCE;int _TCF;void*_TD0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD1;void*_TD2;int*_TD3;int _TD4;void*_TD5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD6;void*_TD7;int*_TD8;unsigned _TD9;void*_TDA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDB;void*_TDC;int*_TDD;unsigned _TDE;void*_TDF;void*_TE0;void*_TE1;void*_TE2;enum Cyc_Absyn_AliasQualVal _TE3;int _TE4;enum Cyc_Absyn_AliasQualVal _TE5;int _TE6;struct Cyc_Session_Session*_TE7;struct _tuple13 _TE8;void*_TE9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TEA;struct Cyc_List_List*_TEB;void*_TEC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TED;struct Cyc_List_List*_TEE;struct Cyc_List_List*_TEF;void*_TF0;int*_TF1;unsigned _TF2;struct Cyc_Session_Session*_TF3;void*_TF4;void*_TF5;const struct _CycFn*_TF6;void*_TF7;void*_TF8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF9;struct Cyc_List_List*_TFA;void*_TFB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFC;struct Cyc_List_List*_TFD;struct Cyc_List_List*_TFE;void*_TFF;int*_T100;unsigned _T101;void*_T102;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T103;void*_T104;int*_T105;unsigned _T106;void*_T107;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T108;struct Cyc_List_List*_T109;void*_T10A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10B;struct Cyc_List_List*_T10C;struct Cyc_List_List*_T10D;void*_T10E;int*_T10F;unsigned _T110;void*_T111;struct Cyc_List_List*_T112;void*_T113;void*_T114;struct Cyc_List_List*_T115;void*_T116;struct Cyc_Absyn_Tvar*_T117;int _T118;struct Cyc_Absyn_Tvar*_T119;int _T11A;struct Cyc_Session_Session*_T11B;void*_T11C;void*_T11D;const struct _CycFn*_T11E;void*_T11F;void*_T120;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T121;void*_T122;int*_T123;unsigned _T124;void*_T125;struct Cyc_List_List*_T126;void*_T127;void*_T128;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T129;struct Cyc_List_List*_T12A;void*_T12B;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T12C;void**_T12D;void*_T12E;void*_T12F;struct Cyc_Core_Opt*_T130;void*_T131;struct Cyc_Absyn_Kind*_T132;struct Cyc_Absyn_Kind*_T133;struct Cyc_Absyn_Kind*_T134;_Bool _T135;void**_T136;void*_T137;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T138;struct Cyc_List_List*_T139;void*_T13A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13B;struct Cyc_List_List*_T13C;struct Cyc_List_List*_T13D;void*_T13E;int*_T13F;unsigned _T140;void*_T141;struct Cyc_List_List*_T142;void*_T143;void*_T144;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T145;struct Cyc_List_List*_T146;void*_T147;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T148;void**_T149;void*_T14A;struct Cyc_List_List*_T14B;void*_T14C;struct Cyc_Session_Session*_T14D;void*_T14E;struct _RegionHandle*_T14F;struct Cyc_Core_Opt*_T150;void*_T151;struct Cyc_List_List*_T152;void*_T153;struct Cyc_Core_Opt*_T154;void*_T155;struct Cyc_Absyn_Kind*_T156;struct Cyc_Absyn_Kind*_T157;_Bool _T158;void**_T159;void*_T15A;struct Cyc_List_List*_T15B;void*_T15C;struct Cyc_List_List*_T15D;struct Cyc_Session_Session*_T15E;void*_T15F;void*_T160;const struct _CycFn*_T161;void*_T162;void*_T163;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T164;struct Cyc_List_List*_T165;struct Cyc_List_List*_T166;void*_T167;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T168;void*_T169;int*_T16A;int _T16B;void*_T16C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16D;struct Cyc_List_List*_T16E;struct Cyc_List_List*_T16F;void*_T170;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T171;struct Cyc_List_List*_T172;void*_T173;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T174;void*_T175;int*_T176;int _T177;void*_T178;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T179;struct Cyc_List_List*_T17A;void*_T17B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17C;struct Cyc_List_List*_T17D;struct Cyc_List_List*_T17E;void*_T17F;int*_T180;int _T181;void*_T182;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T183;struct Cyc_List_List*_T184;struct Cyc_List_List*_T185;void*_T186;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T187;void*_T188;int*_T189;int _T18A;void*_T18B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18C;struct Cyc_List_List*_T18D;struct Cyc_List_List*_T18E;void*_T18F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T190;struct Cyc_List_List*_T191;void*_T192;struct Cyc_List_List*_T193;void*_T194;struct Cyc_List_List*_T195;void*_T196;struct Cyc_List_List*_T197;void*_T198;struct Cyc_List_List*_T199;int _T19A;void*_T19B;void*_T19C;int _T19D;struct Cyc_Session_Session*_T19E;struct Cyc_List_List*_T19F;struct Cyc_List_List*_T1A0;const struct _CycFn*_T1A1;void*_T1A2;void*_T1A3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A4;void*_T1A5;int*_T1A6;unsigned _T1A7;void*_T1A8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A9;struct Cyc_List_List*_T1AA;void*_T1AB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1AC;struct Cyc_List_List*_T1AD;struct Cyc_List_List*_T1AE;void*_T1AF;int*_T1B0;unsigned _T1B1;void*_T1B2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B3;struct Cyc_List_List*_T1B4;struct Cyc_List_List*_T1B5;void*_T1B6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B7;void*_T1B8;int*_T1B9;int _T1BA;void*_T1BB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1BC;struct Cyc_List_List*_T1BD;struct Cyc_List_List*_T1BE;void*_T1BF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C0;struct Cyc_List_List*_T1C1;void*_T1C2;int*_T1C3;int _T1C4;void*_T1C5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C6;void*_T1C7;int*_T1C8;unsigned _T1C9;_Bool _T1CA;void*_T1CB;int*_T1CC;unsigned _T1CD;void*_T1CE;int*_T1CF;unsigned _T1D0;void*_T1D1;int*_T1D2;int _T1D3;void*_T1D4;void*_T1D5;struct Cyc_Absyn_Tvar*_T1D6;int _T1D7;struct Cyc_Absyn_Tvar*_T1D8;int _T1D9;void*_T1DA;int*_T1DB;int _T1DC;void*_T1DD;struct Cyc_Absyn_PtrInfo _T1DE;struct Cyc_Absyn_PtrInfo _T1DF;struct Cyc_Absyn_PtrInfo _T1E0;struct Cyc_Absyn_PtrAtts _T1E1;struct Cyc_Absyn_PtrInfo _T1E2;struct Cyc_Absyn_PtrAtts _T1E3;struct Cyc_Absyn_PtrInfo _T1E4;struct Cyc_Absyn_PtrAtts _T1E5;struct Cyc_Absyn_PtrInfo _T1E6;struct Cyc_Absyn_PtrAtts _T1E7;struct Cyc_Absyn_PtrInfo _T1E8;struct Cyc_Absyn_PtrAtts _T1E9;struct Cyc_Absyn_PtrInfo _T1EA;struct Cyc_Absyn_PtrAtts _T1EB;void*_T1EC;struct Cyc_Absyn_PtrInfo _T1ED;struct Cyc_Absyn_PtrInfo _T1EE;struct Cyc_Absyn_PtrInfo _T1EF;struct Cyc_Absyn_PtrAtts _T1F0;struct Cyc_Absyn_PtrInfo _T1F1;struct Cyc_Absyn_PtrAtts _T1F2;struct Cyc_Absyn_PtrInfo _T1F3;struct Cyc_Absyn_PtrAtts _T1F4;struct Cyc_Absyn_PtrInfo _T1F5;struct Cyc_Absyn_PtrAtts _T1F6;struct Cyc_Absyn_PtrInfo _T1F7;struct Cyc_Absyn_PtrAtts _T1F8;struct Cyc_Absyn_PtrInfo _T1F9;struct Cyc_Absyn_PtrAtts _T1FA;struct Cyc_Session_Session*_T1FB;void*_T1FC;void*_T1FD;const struct _CycFn*_T1FE;void*_T1FF;struct Cyc_Session_Session*_T200;void*_T201;void*_T202;const struct _CycFn*_T203;void*_T204;struct Cyc_Session_Session*_T205;struct Cyc_Session_Session*_T206;void*_T207;void*_T208;const struct _CycFn*_T209;void*_T20A;struct Cyc_Session_Session*_T20B;void*_T20C;void*_T20D;const struct _CycFn*_T20E;void*_T20F;_Bool _T210;struct Cyc_Session_Session*_T211;struct _tuple13 _T212;struct Cyc_Session_Session*_T213;void*_T214;void*_T215;const struct _CycFn*_T216;void*_T217;_Bool _T218;struct Cyc_Session_Session*_T219;struct _tuple13 _T21A;struct Cyc_Session_Session*_T21B;void*_T21C;void*_T21D;const struct _CycFn*_T21E;void*_T21F;_Bool _T220;struct Cyc_Session_Session*_T221;struct _tuple13 _T222;int*_T223;int _T224;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T225;void*_T226;int*_T227;int _T228;struct Cyc_Session_Session*_T229;struct Cyc_Session_Session*_T22A;void*_T22B;void*_T22C;const struct _CycFn*_T22D;void*_T22E;_Bool _T22F;struct Cyc_Session_Session*_T230;struct _tuple13 _T231;void*_T232;int*_T233;int _T234;void*_T235;void*_T236;_Bool _T237;void*_T238;int*_T239;int _T23A;void*_T23B;struct Cyc_Absyn_ArrayInfo _T23C;struct Cyc_Absyn_ArrayInfo _T23D;struct Cyc_Absyn_ArrayInfo _T23E;struct Cyc_Absyn_ArrayInfo _T23F;void*_T240;struct Cyc_Absyn_ArrayInfo _T241;struct Cyc_Absyn_ArrayInfo _T242;struct Cyc_Absyn_ArrayInfo _T243;struct Cyc_Absyn_ArrayInfo _T244;struct Cyc_Session_Session*_T245;void*_T246;void*_T247;const struct _CycFn*_T248;void*_T249;struct Cyc_Session_Session*_T24A;struct Cyc_Session_Session*_T24B;void*_T24C;void*_T24D;const struct _CycFn*_T24E;void*_T24F;_Bool _T250;void*_T251;int*_T252;int _T253;void*_T254;struct Cyc_Absyn_FnInfo _T255;struct Cyc_Absyn_FnInfo _T256;struct Cyc_Absyn_FnInfo _T257;struct Cyc_Absyn_FnInfo _T258;struct Cyc_Absyn_FnInfo _T259;struct Cyc_Absyn_FnInfo _T25A;struct Cyc_Absyn_FnInfo _T25B;struct Cyc_Absyn_FnInfo _T25C;struct Cyc_Absyn_FnInfo _T25D;struct Cyc_Absyn_FnInfo _T25E;struct Cyc_Absyn_FnInfo _T25F;struct Cyc_Absyn_FnInfo _T260;struct Cyc_Absyn_FnInfo _T261;struct Cyc_Absyn_FnInfo _T262;struct Cyc_Absyn_FnInfo _T263;struct Cyc_Absyn_FnInfo _T264;struct Cyc_Absyn_FnInfo _T265;struct Cyc_Absyn_FnInfo _T266;struct Cyc_Absyn_FnInfo _T267;struct Cyc_Absyn_FnInfo _T268;void*_T269;struct Cyc_Absyn_FnInfo _T26A;struct Cyc_Absyn_FnInfo _T26B;struct Cyc_Absyn_FnInfo _T26C;struct Cyc_Absyn_FnInfo _T26D;struct Cyc_Absyn_FnInfo _T26E;struct Cyc_Absyn_FnInfo _T26F;struct Cyc_Absyn_FnInfo _T270;struct Cyc_Absyn_FnInfo _T271;struct Cyc_Absyn_FnInfo _T272;struct Cyc_Absyn_FnInfo _T273;struct Cyc_Absyn_FnInfo _T274;struct Cyc_Absyn_FnInfo _T275;struct Cyc_Absyn_FnInfo _T276;struct Cyc_Absyn_FnInfo _T277;struct Cyc_Absyn_FnInfo _T278;struct Cyc_Absyn_FnInfo _T279;struct Cyc_Absyn_FnInfo _T27A;struct Cyc_Absyn_FnInfo _T27B;struct Cyc_Absyn_FnInfo _T27C;struct Cyc_Absyn_FnInfo _T27D;struct Cyc_List_List*_T27E;void*_T27F;struct Cyc_Absyn_Tvar*_T280;struct Cyc_List_List*_T281;void*_T282;struct Cyc_Absyn_Tvar*_T283;_Bool _T284;struct Cyc_Session_Session*_T285;struct _fat_ptr _T286;struct Cyc_String_pa_PrintArg_struct _T287;struct Cyc_List_List*_T288;void*_T289;struct Cyc_Absyn_Tvar*_T28A;struct Cyc_String_pa_PrintArg_struct _T28B;struct Cyc_List_List*_T28C;void*_T28D;struct Cyc_Absyn_Tvar*_T28E;struct Cyc_Absyn_Kind*_T28F;struct Cyc_Absyn_Kind*_T290;struct Cyc_Absyn_Kind*_T291;struct Cyc_String_pa_PrintArg_struct _T292;struct Cyc_List_List*_T293;void*_T294;struct Cyc_Absyn_Tvar*_T295;struct Cyc_Absyn_Kind*_T296;struct Cyc_Absyn_Kind*_T297;struct Cyc_Absyn_Kind*_T298;struct _fat_ptr _T299;struct _fat_ptr _T29A;unsigned char*_T29B;const char*_T29C;struct Cyc_List_List*_T29D;struct _RegionHandle*_T29E;struct _tuple14*_T29F;struct _RegionHandle*_T2A0;struct Cyc_List_List*_T2A1;void*_T2A2;struct Cyc_List_List*_T2A3;void*_T2A4;struct Cyc_Absyn_Tvar*_T2A5;struct Cyc_List_List*_T2A6;struct Cyc_List_List*_T2A7;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2A8;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2A9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2AA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2AB;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2AC;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2AD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2AE;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2AF;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B0;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B1;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B2;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B5;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B6;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B7;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B8;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2BA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2BB;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2BC;struct Cyc_Session_Session*_T2BD;struct _RegionHandle*_T2BE;struct Cyc_List_List*_T2BF;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2C0;void*_T2C1;struct Cyc_Session_Session*_T2C2;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2C3;void*_T2C4;void*_T2C5;const struct _CycFn*_T2C6;void*_T2C7;struct Cyc_Session_Session*_T2C8;void*_T2C9;void*_T2CA;const struct _CycFn*_T2CB;void*_T2CC;struct Cyc_Session_Session*_T2CD;struct Cyc_List_List*_T2CE;void*_T2CF;struct _tuple8*_T2D0;struct _tuple8 _T2D1;void*_T2D2;struct Cyc_List_List*_T2D3;void*_T2D4;struct _tuple8*_T2D5;struct _tuple8 _T2D6;void*_T2D7;const struct _CycFn*_T2D8;void*_T2D9;struct Cyc_List_List*_T2DA;struct Cyc_List_List*_T2DB;struct Cyc_Session_Session*_T2DC;struct _tuple13 _T2DD;_Bool _T2DE;int _T2DF;_Bool _T2E0;int _T2E1;struct _tuple15 _T2E2;struct Cyc_Absyn_VarargInfo*_T2E3;struct Cyc_Absyn_VarargInfo*_T2E4;struct Cyc_Absyn_VarargInfo*_T2E5;struct Cyc_Absyn_VarargInfo*_T2E6;struct Cyc_Absyn_VarargInfo*_T2E7;struct Cyc_Session_Session*_T2E8;void*_T2E9;void*_T2EA;const struct _CycFn*_T2EB;void*_T2EC;_Bool _T2ED;int _T2EE;_Bool _T2EF;int _T2F0;_Bool _T2F1;int _T2F2;struct Cyc_Session_Session*_T2F3;struct _tuple13 _T2F4;_Bool _T2F5;struct Cyc_Session_Session*_T2F6;struct _fat_ptr _T2F7;struct Cyc_String_pa_PrintArg_struct _T2F8;void*_T2F9;uintptr_t _T2FA;struct _fat_ptr _T2FB;struct Cyc_String_pa_PrintArg_struct _T2FC;void*_T2FD;uintptr_t _T2FE;struct _fat_ptr _T2FF;struct _fat_ptr _T300;struct _fat_ptr _T301;unsigned char*_T302;const char*_T303;_Bool _T304;int _T305;struct Cyc_List_List*_T306;struct Cyc_Session_Session*_T307;struct Cyc_Absyn_Vardecl*_T308;struct Cyc_List_List*_T309;void*_T30A;struct Cyc_Absyn_Vardecl*_T30B;struct Cyc_List_List*_T30C;void*_T30D;void*_T30E;struct Cyc_List_List*_T30F;void*_T310;struct Cyc_Absyn_Vardecl*_T311;struct Cyc_List_List*_T312;void*_T313;struct Cyc_Absyn_Vardecl*_T314;struct Cyc_List_List*_T315;struct Cyc_List_List*_T316;_Bool _T317;_Bool _T318;struct Cyc_List_List*_T319;struct Cyc_Session_Session*_T31A;struct Cyc_List_List*_T31B;struct Cyc_AssnDef_ExistAssnFn*_T31C;struct Cyc_AssnDef_ExistAssnFn*_T31D;_Bool _T31E;_Bool _T31F;void*_T320;int*_T321;int _T322;void*_T323;void*_T324;enum Cyc_Absyn_AggrKind _T325;int _T326;enum Cyc_Absyn_AggrKind _T327;int _T328;struct Cyc_List_List*_T329;void*_T32A;struct Cyc_List_List*_T32B;void*_T32C;struct Cyc_Absyn_Aggrfield*_T32D;struct _fat_ptr*_T32E;struct Cyc_Absyn_Aggrfield*_T32F;struct _fat_ptr*_T330;int _T331;struct Cyc_Session_Session*_T332;struct Cyc_Absyn_Aggrfield*_T333;void*_T334;struct Cyc_Absyn_Aggrfield*_T335;void*_T336;const struct _CycFn*_T337;void*_T338;struct Cyc_Session_Session*_T339;struct Cyc_Absyn_Aggrfield*_T33A;struct Cyc_Absyn_Tqual _T33B;struct Cyc_Absyn_Aggrfield*_T33C;void*_T33D;struct Cyc_Absyn_Aggrfield*_T33E;struct Cyc_Absyn_Tqual _T33F;struct Cyc_Absyn_Aggrfield*_T340;void*_T341;struct Cyc_Session_Session*_T342;struct _tuple13 _T343;struct Cyc_Absyn_Aggrfield*_T344;struct Cyc_List_List*_T345;struct Cyc_Absyn_Aggrfield*_T346;struct Cyc_List_List*_T347;_Bool _T348;struct Cyc_Session_Session*_T349;struct Cyc_Absyn_Aggrfield*_T34A;struct Cyc_Absyn_Exp*_T34B;struct Cyc_Absyn_Aggrfield*_T34C;struct Cyc_Absyn_Exp*_T34D;_Bool _T34E;struct Cyc_Session_Session*_T34F;struct Cyc_Absyn_Aggrfield*_T350;struct Cyc_Absyn_Exp*_T351;struct Cyc_Absyn_Aggrfield*_T352;struct Cyc_Absyn_Exp*_T353;_Bool _T354;struct Cyc_List_List*_T355;struct Cyc_List_List*_T356;void*_T357;int*_T358;int _T359;void*_T35A;void*_T35B;struct Cyc_Session_Session*_T35C;struct Cyc_Session_Session*_T35D;struct Cyc_List_List*_T35E;struct Cyc_List_List*_T35F;const struct _CycFn*_T360;void*_T361;void*_T362;int*_T363;int _T364;void*_T365;void*_T366;struct Cyc_Session_Session*_T367;struct Cyc_Absyn_Vardecl*_T368;void*_T369;struct Cyc_Absyn_Vardecl*_T36A;void*_T36B;_Bool _T36C;struct Cyc_Session_Session*_T36D;struct Cyc_Absyn_Vardecl*_T36E;struct Cyc_Absyn_Vardecl*_T36F;void*_T370;struct Cyc_Session_Session*_T371;struct Cyc_List_List*_T372;struct Cyc_AssnDef_ExistAssnFn*_T373;struct Cyc_AssnDef_ExistAssnFn*_T374;_Bool _T375;struct Cyc_Unify_Unify_exn_struct*_T376;struct Cyc_Unify_Unify_exn_struct*_T377;_T0= sess;{struct _tuple13 _T378;
# 327
_T378.f0= t1;_T378.f1= t2;_T1= _T378;}_T0->unify_types= _T1;_T2= sess;
_T2->unify_reason= 0;
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);
if(t1!=t2)goto _TL82;
return;_TL82:{struct _tuple13 _T378;
_T378.f0= t2;_T378.f1= t1;_T3= _T378;}{struct _tuple13 _T378=_T3;struct Cyc_Absyn_Typedefdecl*_T379;struct Cyc_Absyn_Typedefdecl*_T37A;enum Cyc_Absyn_AggrKind _T37B;enum Cyc_Absyn_AggrKind _T37C;struct Cyc_List_List*_T37D;struct Cyc_List_List*_T37E;struct Cyc_Absyn_Vardecl*_T37F;struct Cyc_AssnDef_ExistAssnFn*_T380;struct Cyc_Absyn_Exp*_T381;struct Cyc_AssnDef_ExistAssnFn*_T382;struct Cyc_Absyn_Exp*_T383;struct Cyc_AssnDef_ExistAssnFn*_T384;struct Cyc_Absyn_Exp*_T385;struct Cyc_AssnDef_ExistAssnFn*_T386;struct Cyc_Absyn_Exp*_T387;struct Cyc_List_List*_T388;struct Cyc_List_List*_T389;struct Cyc_Absyn_VarargInfo*_T38A;_Bool _T38B;struct Cyc_List_List*_T38C;struct Cyc_List_List*_T38D;struct Cyc_List_List*_T38E;struct Cyc_List_List*_T38F;struct Cyc_Absyn_Vardecl*_T390;struct Cyc_AssnDef_ExistAssnFn*_T391;struct Cyc_Absyn_Exp*_T392;struct Cyc_AssnDef_ExistAssnFn*_T393;struct Cyc_Absyn_Exp*_T394;struct Cyc_AssnDef_ExistAssnFn*_T395;struct Cyc_Absyn_Exp*_T396;struct Cyc_AssnDef_ExistAssnFn*_T397;struct Cyc_List_List*_T398;struct Cyc_List_List*_T399;struct Cyc_Absyn_VarargInfo*_T39A;_Bool _T39B;struct Cyc_List_List*_T39C;struct Cyc_List_List*_T39D;struct Cyc_Absyn_Exp*_T39E;void*_T39F;void*_T3A0;void*_T3A1;void*_T3A2;void*_T3A3;void*_T3A4;struct Cyc_Absyn_Tqual _T3A5;void*_T3A6;void*_T3A7;void*_T3A8;struct Cyc_Absyn_Tqual _T3A9;enum Cyc_Absyn_AliasQualVal _T3AA;enum Cyc_Absyn_AliasQualVal _T3AB;void*_T3AC;void*_T3AD;void*_T3AE;void*_T3AF;void*_T3B0;_T4= _T378.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL84;_T7= _T378.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=1)goto _TL86;_TA= _T378.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TA;_TB= _T378.f0;_TC= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TB;_TD= & _TC->f1;_T3B0= (struct Cyc_Core_Opt**)_TD;_TE= _T378.f0;_TF= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TE;_T10= & _TF->f2;_T3AF= (void**)_T10;_T11= _T378.f0;_T12= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T11;_T13= & _T12->f4;_T3AE= (struct Cyc_Core_Opt**)_T13;}_T14= _T378.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T14;_T15= _T378.f1;_T16= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T15;_T17= & _T16->f1;_T3AD= (struct Cyc_Core_Opt**)_T17;_T18= _T378.f1;_T19= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T18;_T1A= & _T19->f4;_T3AC= (struct Cyc_Core_Opt**)_T1A;}{struct Cyc_Core_Opt**kind1opt=_T3B0;void**t2r=_T3AF;struct Cyc_Core_Opt**s1opt=_T3AE;struct Cyc_Core_Opt**kind2opt=_T3AD;struct Cyc_Core_Opt**s2opt=_T3AC;_T1B= kind1opt;_T1C= *_T1B;_T1D= 
# 335
_check_null(_T1C);_T1E= _T1D->v;_T1F= (struct Cyc_Absyn_Kind*)_T1E;_T20= kind2opt;_T21= *_T20;_T22= _check_null(_T21);_T23= _T22->v;_T24= (struct Cyc_Absyn_Kind*)_T23;_T25= Cyc_Kinds_kind_leq(_T1F,_T24);if(!_T25)goto _TL88;_T26= kind2opt;_T27= kind1opt;
*_T26= *_T27;goto _TL89;
_TL88: _T28= kind2opt;_T29= *_T28;_T2A= _check_null(_T29);_T2B= _T2A->v;_T2C= (struct Cyc_Absyn_Kind*)_T2B;_T2D= kind1opt;_T2E= *_T2D;_T2F= _check_null(_T2E);_T30= _T2F->v;_T31= (struct Cyc_Absyn_Kind*)_T30;_T32= Cyc_Kinds_kind_leq(_T2C,_T31);if(!_T32)goto _TL8A;_T33= kind1opt;_T34= kind2opt;
*_T33= *_T34;goto _TL8B;
# 340
_TL8A: Cyc_Unify_fail_because(sess,"kinds are incompatible");_TL8B: _TL89: _T35= t2r;
*_T35= t1;_T36= s1opt;_T37= *_T36;_T38= 
# 343
_check_null(_T37);_T39= _T38->v;{struct Cyc_List_List*s1=(struct Cyc_List_List*)_T39;_T3A= s2opt;_T3B= *_T3A;_T3C= 
_check_null(_T3B);_T3D= _T3C->v;{struct Cyc_List_List*s2=(struct Cyc_List_List*)_T3D;
if(s1!=s2)goto _TL8C;
return;_TL8C:
 _TL91: if(s1!=0)goto _TL8F;else{goto _TL90;}
_TL8F: _T3E= & Cyc_Tcutil_fast_tvar_cmp__fn;_T3F= s2;_T40= s1;_T41= _T40->hd;_T42= (struct Cyc_Absyn_Tvar*)_T41;_T43= (void*)_T42;_T44= Cyc_List_mem(_T3E,_T3F,_T43);if(_T44)goto _TL92;else{goto _TL94;}
_TL94: goto _TL90;_TL92: _T45= s1;
# 347
s1= _T45->tl;goto _TL91;_TL90:
# 350
 if(s1!=0)goto _TL95;_T46= s2opt;_T47= s1opt;
*_T46= *_T47;
return;_TL95: _T48= s1opt;_T49= *_T48;_T4A= 
# 354
_check_null(_T49);_T4B= _T4A->v;s1= (struct Cyc_List_List*)_T4B;
_TL9A: if(s2!=0)goto _TL98;else{goto _TL99;}
_TL98: _T4C= & Cyc_Tcutil_fast_tvar_cmp__fn;_T4D= s1;_T4E= s2;_T4F= _T4E->hd;_T50= (struct Cyc_Absyn_Tvar*)_T4F;_T51= (void*)_T50;_T52= Cyc_List_mem(_T4C,_T4D,_T51);if(_T52)goto _TL9B;else{goto _TL9D;}
_TL9D: goto _TL99;_TL9B: _T53= s2;
# 355
s2= _T53->tl;goto _TL9A;_TL99:
# 358
 if(s2!=0)goto _TL9E;_T54= s1opt;_T55= s2opt;
*_T54= *_T55;
return;_TL9E: _T56= s2opt;_T57= *_T56;_T58= 
# 362
_check_null(_T57);_T59= _T58->v;s2= (struct Cyc_List_List*)_T59;{
struct Cyc_List_List*ans=0;
_TLA3: if(s2!=0)goto _TLA1;else{goto _TLA2;}
_TLA1: _T5A= & Cyc_Tcutil_fast_tvar_cmp__fn;_T5B= s1;_T5C= s2;_T5D= _T5C->hd;_T5E= (struct Cyc_Absyn_Tvar*)_T5D;_T5F= (void*)_T5E;_T60= Cyc_List_mem(_T5A,_T5B,_T5F);if(!_T60)goto _TLA4;{struct Cyc_List_List*_T3B1=_cycalloc(sizeof(struct Cyc_List_List));_T62= s2;_T63= _T62->hd;
_T3B1->hd= (struct Cyc_Absyn_Tvar*)_T63;_T3B1->tl= ans;_T61= (struct Cyc_List_List*)_T3B1;}ans= _T61;goto _TLA5;_TLA4: _TLA5: _T64= s2;
# 364
s2= _T64->tl;goto _TLA3;_TLA2: _T65= s1opt;_T66= s2opt;{struct Cyc_Core_Opt*_T3B1=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 367
_T3B1->v= ans;_T67= (struct Cyc_Core_Opt*)_T3B1;}*_T66= _T67;*_T65= *_T66;
return;}}}}_TL86: _T68= sess;_T69= t2;_T6A= t1;_T6B= cvaruf;_T6C= env;
# 417
Cyc_Unify_unify_it(_T68,_T69,_T6A,_T6B,_T6C);
return;_TL84: _T6D= _T378.f1;_T6E= (int*)_T6D;_T6F= *_T6E;if(_T6F!=1)goto _TLA6;_T70= _T378.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T70;_T3B0= _T3B1->f1;_T71= _T378.f1;_T72= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T71;_T73= & _T72->f2;_T3AF= (void**)_T73;_T3AE= _T3B1->f4;}{struct Cyc_Core_Opt*kind1=_T3B0;void**ref1_ref=_T3AF;struct Cyc_Core_Opt*s1opt=_T3AE;_T74= sess;_T75= t1;_T76= Cyc_Core_heap_region;_T77= 
# 373
_check_null(s1opt);_T78= _T77->v;_T79= (struct Cyc_List_List*)_T78;_T7A= t2;Cyc_Unify_occurs(_T74,_T75,_T76,_T79,_T7A);{
struct Cyc_Absyn_Kind*kind2=Cyc_Tcutil_type_kind(sess,t2);_T7B= kind2;_T7C= 
# 377
_check_null(kind1);_T7D= _T7C->v;_T7E= (struct Cyc_Absyn_Kind*)_T7D;_T7F= Cyc_Kinds_kind_leq(_T7B,_T7E);if(!_T7F)goto _TLA8;_T80= ref1_ref;
*_T80= t2;
return;_TLA8: _T81= kind1;_T82= _T81->v;_T83= (struct Cyc_Absyn_Kind*)_T82;_T84= _T83->kind;_T85= (int)_T84;
# 383
if(_T85!=3)goto _TLAA;_T86= kind2;_T87= _T86->kind;_T88= (int)_T87;if(_T88!=2)goto _TLAA;_T89= t2;_T8A= (int*)_T89;_T8B= *_T8A;if(_T8B!=2)goto _TLAC;_T8C= ref1_ref;
# 386
*_T8C= t2;
return;_TLAC: goto _LL3B;_LL3B: goto _TLAB;_TLAA: _TLAB: {struct Cyc_Absyn_PtrInfo _T3B1;_T8D= t2;_T8E= (int*)_T8D;_T8F= *_T8E;if(_T8F!=4)goto _TLAE;_T90= t2;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3B2=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T90;_T3B1= _T3B2->f1;}_T91= kind1;_T92= _T91->v;_T93= (struct Cyc_Absyn_Kind*)_T92;_T94= _T93->kind;_T95= (int)_T94;if(_T95==2)goto _TLB2;else{goto _TLB3;}_TLB3: _T96= kind1;_T97= _T96->v;_T98= (struct Cyc_Absyn_Kind*)_T97;_T99= _T98->kind;_T9A= (int)_T99;if(_T9A==3)goto _TLB2;else{goto _TLB0;}_TLB2:{struct Cyc_Absyn_PtrInfo pinfo=_T3B1;_T9B= pinfo;_T9C= _T9B.ptr_atts;_T9D= _T9C.bounds;{
# 397
void*c=Cyc_Absyn_compress(_T9D);_T9E= c;_T9F= (int*)_T9E;_TA0= *_T9F;switch(_TA0){case 3: _TA1= sess;_TA2= c;_TA3= 
# 400
Cyc_Absyn_thinconst();_TA4= Cyc_Bounds_equality_constraint(_TA2,_TA3);Cyc_Bounds_add_constraint(_TA1,0U,_TA4);goto _LL49;case 1: _LL49: _TA5= sess;_TA6= c;_TA7= 
# 403
Cyc_Absyn_bounds_one();_TA8= cvaruf;_TA9= env;_TAA= Cyc_Unify_unify_c(_TA5,_TA6,_TA7,_TA8,_TA9);if(_TAA)goto _TLB5;else{goto _TLB7;}
_TLB7: goto _LL4B;_TLB5: _TAB= ref1_ref;
*_TAB= t2;
return;default: _LL4B: _TAC= sess;{struct _tuple13 _T3B2;
# 408
_T3B2.f0= t1;_T3B2.f1= t2;_TAD= _T3B2;}_TAC->unify_types= _TAD;
Cyc_Unify_fail_because(sess,"kinds are incompatible");};}}goto _TLB1;_TLB0: goto _LL43;_TLB1: goto _TLAF;_TLAE: _LL43: _TAE= sess;{struct _tuple13 _T3B2;
# 412
_T3B2.f0= t1;_T3B2.f1= t2;_TAF= _T3B2;}_TAE->unify_types= _TAF;
Cyc_Unify_fail_because(sess,"kinds are incompatible");_TLAF:;}}}goto _TLA7;_TLA6: _TB0= _T378.f0;_TB1= (int*)_TB0;_TB2= *_TB1;if(_TB2!=3)goto _TLB8;goto _LLA;_TLB8: _TB3= _T378.f1;_TB4= (int*)_TB3;_TB5= *_TB4;if(_TB5!=3)goto _TLBA;_LLA:{const struct _CycFn*_T3B1=cvaruf;_TB7= _T3B1->call;_TB8= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TB7;_TB9= _TB8(_T3B1,env,t2,t1);_TBA= (intptr_t)_TB9;_TB6= (_Bool)_TBA;}
# 421
if(_TB6)goto _TLBC;else{goto _TLBE;}
_TLBE: Cyc_Unify_fail_because(sess,"constraint variables could not be unified");goto _TLBD;_TLBC: _TLBD: goto _LL0;_TLBA: _TBB= _T378.f0;_TBC= (int*)_TBB;_TBD= *_TBC;if(_TBD!=0)goto _TLBF;_TBE= _T378.f0;_TBF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_TC0= _TBF->f1;_TC1= (int*)_TC0;_TC2= *_TC1;if(_TC2!=9)goto _TLC1;goto _LLE;_TLC1: _TC3= _T378.f1;_TC4= (int*)_TC3;_TC5= *_TC4;if(_TC5!=0)goto _TLC3;_TC6= _T378.f1;_TC7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC6;_TC8= _TC7->f1;_TC9= (int*)_TC8;_TCA= *_TC9;if(_TCA!=9)goto _TLC5;goto _LLD;_TLC5: _TCB= _T378.f0;_TCC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCB;_TCD= _TCC->f1;_TCE= (int*)_TCD;_TCF= *_TCE;if(_TCF!=10)goto _TLC7;goto _LLF;_TLC7: _TD0= _T378.f1;_TD1= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD0;_TD2= _TD1->f1;_TD3= (int*)_TD2;_TD4= *_TD3;if(_TD4!=10)goto _TLC9;goto _LL11;_TLC9: _TD5= _T378.f0;_TD6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD5;_TD7= _TD6->f1;_TD8= (int*)_TD7;_TD9= *_TD8;switch(_TD9){case 16: _TDA= _T378.f1;_TDB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDA;_TDC= _TDB->f1;_TDD= (int*)_TDC;_TDE= *_TDD;switch(_TDE){case 16: _TDF= _T378.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDF;_TE0= _T3B1->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T3B2=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TE0;_T3AB= _T3B2->f1;}}_TE1= _T378.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE1;_TE2= _T3B1->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T3B2=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TE2;_T3AA= _T3B2->f1;}}{enum Cyc_Absyn_AliasQualVal aqv1=_T3AB;enum Cyc_Absyn_AliasQualVal aqv2=_T3AA;_TE3= aqv1;_TE4= (int)_TE3;_TE5= aqv2;_TE6= (int)_TE5;
# 436
if(_TE4==_TE6)goto _TLCD;_TE7= sess;{struct _tuple13 _T3B1;
_T3B1.f0= t1;_T3B1.f1= t2;_TE8= _T3B1;}_TE7->unify_types= _TE8;
Cyc_Unify_fail_because(sess,"(different alias qualifiers)");goto _TLCE;_TLCD: _TLCE: goto _LL0;}case 17: _TE9= _T378.f1;_TEA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE9;_TEB= _TEA->f2;if(_TEB==0)goto _TLCF;_TEC= _T378.f1;_TED= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TEC;_TEE= _TED->f2;_TEF= (struct Cyc_List_List*)_TEE;_TF0= _TEF->hd;_TF1= (int*)_TF0;_TF2= *_TF1;switch(_TF2){case 2: _LL18:
# 444
 Cyc_Unify_fail_because(sess,"(abstracted type variable doesn't unify with constant)");case 1: _TF3= sess;_TF4= t2;_TF5= t1;_TF6= cvaruf;_TF7= env;
# 446
Cyc_Unify_unify_it(_TF3,_TF4,_TF5,_TF6,_TF7);goto _LL0;default: goto _LL27;}goto _TLD0;_TLCF: goto _LL27;_TLD0:;default: goto _LL27;};case 17: _TF8= _T378.f0;_TF9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF8;_TFA= _TF9->f2;if(_TFA==0)goto _TLD2;_TFB= _T378.f0;_TFC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TFB;_TFD= _TFC->f2;_TFE= (struct Cyc_List_List*)_TFD;_TFF= _TFE->hd;_T100= (int*)_TFF;_T101= *_T100;switch(_T101){case 2: _T102= _T378.f1;_T103= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T102;_T104= _T103->f1;_T105= (int*)_T104;_T106= *_T105;switch(_T106){case 16: goto _LL18;case 17: _T107= _T378.f1;_T108= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T107;_T109= _T108->f2;if(_T109==0)goto _TLD6;_T10A= _T378.f1;_T10B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10A;_T10C= _T10B->f2;_T10D= (struct Cyc_List_List*)_T10C;_T10E= _T10D->hd;_T10F= (int*)_T10E;_T110= *_T10F;switch(_T110){case 2: _T111= _T378.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T111;_T112= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T112;_T113= _T3B2.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3B3=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T113;_T3B0= _T3B3->f1;}}}_T114= _T378.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T114;_T115= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T115;_T116= _T3B2.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3B3=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T116;_T3AF= _T3B3->f1;}}}{struct Cyc_Absyn_Tvar*tv2=_T3B0;struct Cyc_Absyn_Tvar*tv1=_T3AF;_T117= tv2;_T118= _T117->identity;_T119= tv1;_T11A= _T119->identity;
# 457
if(_T118==_T11A)goto _TLD9;
# 459
Cyc_Unify_fail_because(sess,"(variable types are not the same)");goto _TLDA;_TLD9: _TLDA: goto _LL0;}case 1: _T11B= sess;_T11C= t2;_T11D= t1;_T11E= cvaruf;_T11F= env;
# 468
Cyc_Unify_unify_it(_T11B,_T11C,_T11D,_T11E,_T11F);goto _LL0;default: goto _LL27;}goto _TLD7;_TLD6: goto _LL27;_TLD7:;default: goto _LL27;};case 1: _T120= _T378.f1;_T121= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T120;_T122= _T121->f1;_T123= (int*)_T122;_T124= *_T123;switch(_T124){case 16: _T125= _T378.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T125;_T126= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T126;_T127= _T3B2.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3B3=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T127;_T3B0= _T3B3->f1;_T128= _T378.f0;_T129= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T128;_T12A= _T129->f2;_T12B= _T12A->hd;_T12C= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12B;_T12D= & _T12C->f2;_T3AF= (void**)_T12D;}_T3AE= _T3B2.tl;}}_T12E= _T378.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12E;_T12F= _T3B1->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T3B2=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T12F;_T3AB= _T3B2->f1;}}{struct Cyc_Core_Opt*k=_T3B0;void**ref=_T3AF;struct Cyc_List_List*bnd=_T3AE;enum Cyc_Absyn_AliasQualVal aqv=_T3AB;_T130= 
# 450
_check_null(k);_T131= _T130->v;_T132= (struct Cyc_Absyn_Kind*)_T131;_T133= & Cyc_Kinds_aqk;_T134= (struct Cyc_Absyn_Kind*)_T133;_T135= Cyc_Kinds_kind_eq(_T132,_T134);if(_T135)goto _TLDC;else{goto _TLDE;}
_TLDE: Cyc_Unify_fail_because(sess,"(incompatible kind)");goto _TLDD;_TLDC: _TLDD: _T136= ref;
*_T136= t1;goto _LL0;}case 17: _T137= _T378.f1;_T138= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T137;_T139= _T138->f2;if(_T139==0)goto _TLDF;_T13A= _T378.f1;_T13B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13A;_T13C= _T13B->f2;_T13D= (struct Cyc_List_List*)_T13C;_T13E= _T13D->hd;_T13F= (int*)_T13E;_T140= *_T13F;switch(_T140){case 2: _T141= _T378.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T141;_T142= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T142;_T143= _T3B2.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3B3=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T143;_T3B0= _T3B3->f1;_T144= _T378.f0;_T145= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T144;_T146= _T145->f2;_T147= _T146->hd;_T148= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T147;_T149= & _T148->f2;_T3AF= (void**)_T149;_T3AE= _T3B3->f4;}}}_T14A= _T378.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14A;_T14B= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T14B;_T14C= _T3B2.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3B3=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T14C;_T3AD= _T3B3->f1;}_T3AC= _T3B2.tl;}}{struct Cyc_Core_Opt*k=_T3B0;void**ref=_T3AF;struct Cyc_Core_Opt*s2_opt=_T3AE;struct Cyc_Absyn_Tvar*tv=_T3AD;struct Cyc_List_List*bnd=_T3AC;_T14D= sess;_T14E= t1;_T14F= Cyc_Core_heap_region;_T150= 
# 473
_check_null(s2_opt);_T151= _T150->v;_T152= (struct Cyc_List_List*)_T151;_T153= t2;Cyc_Unify_occurs(_T14D,_T14E,_T14F,_T152,_T153);_T154= 
# 475
_check_null(k);_T155= _T154->v;_T156= (struct Cyc_Absyn_Kind*)_T155;_T157= Cyc_Tcutil_type_kind(sess,t1);_T158= Cyc_Kinds_kind_eq(_T156,_T157);if(_T158)goto _TLE2;else{goto _TLE4;}
_TLE4: Cyc_Unify_fail_because(sess,"(incompatible kinds");goto _TLE3;_TLE2: _TLE3: _T159= ref;
*_T159= t1;goto _LL0;}case 1: _T15A= _T378.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15A;_T15B= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T15B;_T3B0= _T3B2.hd;}}_T15C= _T378.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15C;_T15D= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T15D;_T3AF= _T3B2.hd;}}{void*ev2=_T3B0;void*ev1=_T3AF;_T15E= sess;_T15F= ev1;_T160= ev2;_T161= cvaruf;_T162= env;
# 481
Cyc_Unify_unify_it(_T15E,_T15F,_T160,_T161,_T162);goto _LL0;}default: goto _LL27;}goto _TLE0;_TLDF: goto _LL27;_TLE0:;default: goto _LL27;};case 0: _T163= _T378.f0;_T164= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T163;_T165= _T164->f2;_T166= (struct Cyc_List_List*)_T165;_T167= _T166->hd;_T168= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T167;_T169= _T168->f1;_T16A= (int*)_T169;_T16B= *_T16A;if(_T16B!=15)goto _TLE5;_T16C= _T378.f0;_T16D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16C;_T16E= _T16D->f2;_T16F= (struct Cyc_List_List*)_T16E;_T170= _T16F->hd;_T171= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T170;_T172= _T171->f2;if(_T172==0)goto _TLE7;_T173= _T378.f1;_T174= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T173;_T175= _T174->f1;_T176= (int*)_T175;_T177= *_T176;if(_T177!=17)goto _TLE9;_T178= _T378.f1;_T179= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T178;_T17A= _T179->f2;if(_T17A==0)goto _TLEB;_T17B= _T378.f1;_T17C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17B;_T17D= _T17C->f2;_T17E= (struct Cyc_List_List*)_T17D;_T17F= _T17E->hd;_T180= (int*)_T17F;_T181= *_T180;if(_T181!=0)goto _TLED;_T182= _T378.f1;_T183= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T182;_T184= _T183->f2;_T185= (struct Cyc_List_List*)_T184;_T186= _T185->hd;_T187= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T186;_T188= _T187->f1;_T189= (int*)_T188;_T18A= *_T189;if(_T18A!=15)goto _TLEF;_T18B= _T378.f1;_T18C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18B;_T18D= _T18C->f2;_T18E= (struct Cyc_List_List*)_T18D;_T18F= _T18E->hd;_T190= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18F;_T191= _T190->f2;if(_T191==0)goto _TLF1;_T192= _T378.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T192;_T193= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T193;_T194= _T3B2.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T194;_T195= _T3B3->f2;{struct Cyc_List_List _T3B4=*_T195;_T3B0= _T3B4.hd;}}}}_T196= _T378.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T196;_T197= _T3B1->f2;{struct Cyc_List_List _T3B2=*_T197;_T198= _T3B2.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T198;_T199= _T3B3->f2;{struct Cyc_List_List _T3B4=*_T199;_T3AF= _T3B4.hd;}}}}{void*tv2=_T3B0;void*tv1=_T3AF;_T19A= 
# 463
Cyc_Tcutil_typecmp(tv2,tv1);if(!_T19A)goto _TLF3;
Cyc_Unify_fail_because(sess,"(aquals(`a) variables are not the same)");goto _TLF4;_TLF3: _TLF4: goto _LL0;}_TLF1: goto _LL27;_TLEF: goto _LL27;_TLED: goto _LL27;_TLEB: goto _LL27;_TLE9: goto _LL27;_TLE7: goto _LL27;_TLE5: goto _LL27;default: goto _LL27;}goto _TLD3;_TLD2: goto _LL27;_TLD3:;default: _LL27: _T19B= _T378.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19B;_T3B0= _T3B1->f1;_T3AF= _T3B1->f2;}_T19C= _T378.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19C;_T3AE= _T3B1->f1;_T3AD= _T3B1->f2;}{void*c1=_T3B0;struct Cyc_List_List*ts1=_T3AF;void*c2=_T3AE;struct Cyc_List_List*ts2=_T3AD;_T19D= 
# 490
Cyc_Tcutil_tycon_cmp(c1,c2);if(_T19D==0)goto _TLF5;
Cyc_Unify_fail_because(sess,"different type constructors");goto _TLF6;_TLF5: _TLF6: _T19E= sess;_T19F= ts1;_T1A0= ts2;_T1A1= cvaruf;_T1A2= env;
Cyc_Unify_unify_list(_T19E,_T19F,_T1A0,_T1A1,_T1A2);
return;}}goto _TLC4;_TLC3: _T1A3= _T378.f0;_T1A4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A3;_T1A5= _T1A4->f1;_T1A6= (int*)_T1A5;_T1A7= *_T1A6;switch(_T1A7){case 10: _LLF: _LL10: goto _LL12;case 16: goto _LL39;case 17: _T1A8= _T378.f0;_T1A9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A8;_T1AA= _T1A9->f2;if(_T1AA==0)goto _TLF8;_T1AB= _T378.f0;_T1AC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1AB;_T1AD= _T1AC->f2;_T1AE= (struct Cyc_List_List*)_T1AD;_T1AF= _T1AE->hd;_T1B0= (int*)_T1AF;_T1B1= *_T1B0;switch(_T1B1){case 2: goto _LL39;case 1: goto _LL39;case 0: _T1B2= _T378.f0;_T1B3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B2;_T1B4= _T1B3->f2;_T1B5= (struct Cyc_List_List*)_T1B4;_T1B6= _T1B5->hd;_T1B7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B6;_T1B8= _T1B7->f1;_T1B9= (int*)_T1B8;_T1BA= *_T1B9;if(_T1BA!=15)goto _TLFB;_T1BB= _T378.f0;_T1BC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1BB;_T1BD= _T1BC->f2;_T1BE= (struct Cyc_List_List*)_T1BD;_T1BF= _T1BE->hd;_T1C0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1BF;_T1C1= _T1C0->f2;if(_T1C1==0)goto _TLFD;goto _LL39;_TLFD: goto _LL39;_TLFB: goto _LL39;default: goto _LL39;}goto _TLF9;_TLF8: goto _LL39;_TLF9:;default: goto _LL39;}_TLC4: goto _TLC0;_TLBF: _T1C2= _T378.f1;_T1C3= (int*)_T1C2;_T1C4= *_T1C3;if(_T1C4!=0)goto _TLFF;_T1C5= _T378.f1;_T1C6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C5;_T1C7= _T1C6->f1;_T1C8= (int*)_T1C7;_T1C9= *_T1C8;switch(_T1C9){case 9: _LLD: _LLE: goto _LL10;case 10: _LL11: _LL12: _T1CA= 
# 431
Cyc_Unify_unify_effect(sess,t1,t2);if(_T1CA)goto _TL102;else{goto _TL104;}
_TL104: Cyc_Unify_fail_because(sess,"effects don't unify");goto _TL103;_TL102: _TL103:
 return;default: _T1CB= _T378.f0;_T1CC= (int*)_T1CB;_T1CD= *_T1CC;switch(_T1CD){case 2: goto _LL39;case 4: goto _LL39;case 9: goto _LL39;case 5: goto _LL39;case 6: goto _LL39;case 7: goto _LL39;case 8: goto _LL39;case 12: goto _LL39;default: goto _LL39;};}goto _TL100;_TLFF: _T1CE= _T378.f0;_T1CF= (int*)_T1CE;_T1D0= *_T1CF;switch(_T1D0){case 2: _T1D1= _T378.f1;_T1D2= (int*)_T1D1;_T1D3= *_T1D2;if(_T1D3!=2)goto _TL107;_T1D4= _T378.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1D4;_T3B0= _T3B1->f1;}_T1D5= _T378.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1D5;_T3AF= _T3B1->f1;}{struct Cyc_Absyn_Tvar*tv2=_T3B0;struct Cyc_Absyn_Tvar*tv1=_T3AF;_T1D6= tv2;_T1D7= _T1D6->identity;_T1D8= tv1;_T1D9= _T1D8->identity;
# 497
if(_T1D7==_T1D9)goto _TL109;
Cyc_Unify_fail_because(sess,"variable types are not the same");goto _TL10A;_TL109: _TL10A:
 return;}_TL107: goto _LL39;case 4: _T1DA= _T378.f1;_T1DB= (int*)_T1DA;_T1DC= *_T1DB;if(_T1DC!=4)goto _TL10B;_T1DD= _T378.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1DD;_T1DE= _T3B1->f1;_T3B0= _T1DE.elt_type;_T1DF= _T3B1->f1;_T3A9= _T1DF.elt_tq;_T1E0= _T3B1->f1;_T1E1= _T1E0.ptr_atts;_T3AF= _T1E1.eff;_T1E2= _T3B1->f1;_T1E3= _T1E2.ptr_atts;_T3AE= _T1E3.nullable;_T1E4= _T3B1->f1;_T1E5= _T1E4.ptr_atts;_T3AD= _T1E5.bounds;_T1E6= _T3B1->f1;_T1E7= _T1E6.ptr_atts;_T3AC= _T1E7.zero_term;_T1E8= _T3B1->f1;_T1E9= _T1E8.ptr_atts;_T3A8= _T1E9.autoreleased;_T1EA= _T3B1->f1;_T1EB= _T1EA.ptr_atts;_T3A7= _T1EB.aqual;}_T1EC= _T378.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1EC;_T1ED= _T3B1->f1;_T3A6= _T1ED.elt_type;_T1EE= _T3B1->f1;_T3A5= _T1EE.elt_tq;_T1EF= _T3B1->f1;_T1F0= _T1EF.ptr_atts;_T3A4= _T1F0.eff;_T1F1= _T3B1->f1;_T1F2= _T1F1.ptr_atts;_T3A3= _T1F2.nullable;_T1F3= _T3B1->f1;_T1F4= _T1F3.ptr_atts;_T3A2= _T1F4.bounds;_T1F5= _T3B1->f1;_T1F6= _T1F5.ptr_atts;_T3A1= _T1F6.zero_term;_T1F7= _T3B1->f1;_T1F8= _T1F7.ptr_atts;_T3A0= _T1F8.autoreleased;_T1F9= _T3B1->f1;_T1FA= _T1F9.ptr_atts;_T39F= _T1FA.aqual;}{void*t2a=_T3B0;struct Cyc_Absyn_Tqual tqual2a=_T3A9;void*rgn2=_T3AF;void*null2a=_T3AE;void*b2=_T3AD;void*zt2=_T3AC;void*rel2=_T3A8;void*aq2=_T3A7;void*t1a=_T3A6;struct Cyc_Absyn_Tqual tqual1a=_T3A5;void*rgn1=_T3A4;void*null1a=_T3A3;void*b1=_T3A2;void*zt1=_T3A1;void*rel1=_T3A0;void*aq1=_T39F;_T1FB= sess;_T1FC= t1a;_T1FD= t2a;_T1FE= cvaruf;_T1FF= env;
# 503
Cyc_Unify_unify_it(_T1FB,_T1FC,_T1FD,_T1FE,_T1FF);_T200= sess;_T201= rgn2;_T202= rgn1;_T203= cvaruf;_T204= env;
Cyc_Unify_unify_it(_T200,_T201,_T202,_T203,_T204);_T205= sess;{
# 506
const char*orig_failure=_T205->unify_reason;_T206= sess;_T207= aq2;_T208= aq1;_T209= cvaruf;_T20A= env;
Cyc_Unify_unify_it(_T206,_T207,_T208,_T209,_T20A);_T20B= sess;_T20C= zt1;_T20D= zt2;_T20E= cvaruf;_T20F= env;_T210= 
# 509
Cyc_Unify_unify_c(_T20B,_T20C,_T20D,_T20E,_T20F);if(_T210)goto _TL10D;else{goto _TL10F;}
_TL10F: _T211= sess;{struct _tuple13 _T3B1;_T3B1.f0= t1;_T3B1.f1= t2;_T212= _T3B1;}_T211->unify_types= _T212;
Cyc_Unify_fail_because(sess,"not both zero terminated");goto _TL10E;_TL10D: _TL10E: _T213= sess;_T214= rel1;_T215= rel2;_T216= cvaruf;_T217= env;_T218= 
# 513
Cyc_Unify_unify_c(_T213,_T214,_T215,_T216,_T217);if(_T218)goto _TL110;else{goto _TL112;}
_TL112: _T219= sess;{struct _tuple13 _T3B1;_T3B1.f0= t1;_T3B1.f1= t2;_T21A= _T3B1;}_T219->unify_types= _T21A;
Cyc_Unify_fail_because(sess,"not both autoreleased");goto _TL111;_TL110: _TL111:
# 517
 Cyc_Unify_unify_tqual(sess,tqual1a,t1a,tqual2a,t2a);_T21B= sess;_T21C= b1;_T21D= b2;_T21E= cvaruf;_T21F= env;_T220= 
Cyc_Unify_unify_c(_T21B,_T21C,_T21D,_T21E,_T21F);if(_T220)goto _TL113;else{goto _TL115;}
_TL115: _T221= sess;{struct _tuple13 _T3B1;_T3B1.f0= t1;_T3B1.f1= t2;_T222= _T3B1;}_T221->unify_types= _T222;
Cyc_Unify_fail_because(sess,"different pointer bounds");goto _TL114;_TL113: _TL114: {
# 523
void*_T3B1=Cyc_Absyn_compress(b1);_T223= (int*)_T3B1;_T224= *_T223;if(_T224!=0)goto _TL116;_T225= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B1;_T226= _T225->f1;_T227= (int*)_T226;_T228= *_T227;if(_T228!=14)goto _TL118;_T229= sess;
# 525
_T229->unify_reason= orig_failure;
return;_TL118: goto _LL4F;_TL116: _LL4F: _T22A= sess;_T22B= null1a;_T22C= null2a;_T22D= cvaruf;_T22E= env;_T22F= 
# 528
Cyc_Unify_unify_c(_T22A,_T22B,_T22C,_T22D,_T22E);if(_T22F)goto _TL11A;else{goto _TL11C;}
_TL11C: _T230= sess;{struct _tuple13 _T3B2;_T3B2.f0= t1;_T3B2.f1= t2;_T231= _T3B2;}_T230->unify_types= _T231;
Cyc_Unify_fail_because(sess,"one pointer may be NULL while the other cannot");goto _TL11B;_TL11A: _TL11B:
# 532
 return;;}}}goto _TL10C;_TL10B: goto _LL39;_TL10C:;case 9: _T232= _T378.f1;_T233= (int*)_T232;_T234= *_T233;if(_T234!=9)goto _TL11D;_T235= _T378.f0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T235;_T3B0= _T3B1->f1;}_T236= _T378.f1;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T236;_T3AF= _T3B1->f1;}{struct Cyc_Absyn_Exp*e1=_T3B0;struct Cyc_Absyn_Exp*e2=_T3AF;_T237= 
# 536
Cyc_Evexp_same_uint_const_exp(sess,e1,e2);if(_T237)goto _TL11F;else{goto _TL121;}
_TL121: Cyc_Unify_fail_because(sess,"cannot prove expressions are the same");goto _TL120;_TL11F: _TL120:
 return;}_TL11D: goto _LL39;case 5: _T238= _T378.f1;_T239= (int*)_T238;_T23A= *_T239;if(_T23A!=5)goto _TL122;_T23B= _T378.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T23B;_T23C= _T3B1->f1;_T3B0= _T23C.elt_type;_T23D= _T3B1->f1;_T3A9= _T23D.tq;_T23E= _T3B1->f1;_T3AF= _T23E.num_elts;_T23F= _T3B1->f1;_T3AE= _T23F.zero_term;}_T240= _T378.f1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T240;_T241= _T3B1->f1;_T3AD= _T241.elt_type;_T242= _T3B1->f1;_T3A5= _T242.tq;_T243= _T3B1->f1;_T39E= _T243.num_elts;_T244= _T3B1->f1;_T3AC= _T244.zero_term;}{void*t2a=_T3B0;struct Cyc_Absyn_Tqual tq2a=_T3A9;struct Cyc_Absyn_Exp*e1=_T3AF;void*zt1=_T3AE;void*t1a=_T3AD;struct Cyc_Absyn_Tqual tq1a=_T3A5;struct Cyc_Absyn_Exp*e2=_T39E;void*zt2=_T3AC;_T245= sess;_T246= t1a;_T247= t2a;_T248= cvaruf;_T249= env;
# 542
Cyc_Unify_unify_it(_T245,_T246,_T247,_T248,_T249);
Cyc_Unify_unify_tqual(sess,tq1a,t1a,tq2a,t2a);_T24A= sess;
_T24A->unify_reason= "not both zero terminated";_T24B= sess;_T24C= zt1;_T24D= zt2;_T24E= cvaruf;_T24F= env;
Cyc_Unify_unify_it(_T24B,_T24C,_T24D,_T24E,_T24F);_T250= 
Cyc_Unify_unify_const_exp_opt(sess,e1,e2);if(_T250)goto _TL124;else{goto _TL126;}
_TL126: Cyc_Unify_fail_because(sess,"different array sizes");goto _TL125;_TL124: _TL125:
 return;}_TL122: goto _LL39;case 6: _T251= _T378.f1;_T252= (int*)_T251;_T253= *_T252;if(_T253!=6)goto _TL127;_T254= _T378.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T254;_T255= _T3B1->f1;_T39D= _T255.tvars;_T256= _T3B1->f1;_T3B0= _T256.effect;_T257= _T3B1->f1;_T3A9= _T257.ret_tqual;_T258= _T3B1->f1;_T3AF= _T258.ret_type;_T259= _T3B1->f1;_T39C= _T259.args;_T25A= _T3B1->f1;_T39B= _T25A.c_varargs;_T25B= _T3B1->f1;_T39A= _T25B.cyc_varargs;_T25C= _T3B1->f1;_T399= _T25C.qual_bnd;_T25D= _T3B1->f1;_T398= _T25D.attributes;_T25E= _T3B1->f1;_T39E= _T25E.checks_clause;_T25F= _T3B1->f1;_T397= _T25F.checks_assn;_T260= _T3B1->f1;_T396= _T260.requires_clause;_T261= _T3B1->f1;_T395= _T261.requires_assn;_T262= _T3B1->f1;_T394= _T262.ensures_clause;_T263= _T3B1->f1;_T393= _T263.ensures_assn;_T264= _T3B1->f1;_T392= _T264.throws_clause;_T265= _T3B1->f1;_T391= _T265.throws_assn;_T266= _T3B1->f1;_T390= _T266.return_value;_T267= _T3B1->f1;_T38F= _T267.arg_vardecls;_T268= _T3B1->f1;_T38E= _T268.effconstr;}_T269= _T378.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T269;_T26A= _T3B1->f1;_T38D= _T26A.tvars;_T26B= _T3B1->f1;_T3AE= _T26B.effect;_T26C= _T3B1->f1;_T3A5= _T26C.ret_tqual;_T26D= _T3B1->f1;_T3AD= _T26D.ret_type;_T26E= _T3B1->f1;_T38C= _T26E.args;_T26F= _T3B1->f1;_T38B= _T26F.c_varargs;_T270= _T3B1->f1;_T38A= _T270.cyc_varargs;_T271= _T3B1->f1;_T389= _T271.qual_bnd;_T272= _T3B1->f1;_T388= _T272.attributes;_T273= _T3B1->f1;_T387= _T273.checks_clause;_T274= _T3B1->f1;_T386= _T274.checks_assn;_T275= _T3B1->f1;_T385= _T275.requires_clause;_T276= _T3B1->f1;_T384= _T276.requires_assn;_T277= _T3B1->f1;_T383= _T277.ensures_clause;_T278= _T3B1->f1;_T382= _T278.ensures_assn;_T279= _T3B1->f1;_T381= _T279.throws_clause;_T27A= _T3B1->f1;_T380= _T27A.throws_assn;_T27B= _T3B1->f1;_T37F= _T27B.return_value;_T27C= _T3B1->f1;_T37E= _T27C.arg_vardecls;_T27D= _T3B1->f1;_T37D= _T27D.effconstr;}{struct Cyc_List_List*tvs2=_T39D;void*eff2=_T3B0;struct Cyc_Absyn_Tqual rt_tq2=_T3A9;void*rt2=_T3AF;struct Cyc_List_List*args2=_T39C;_Bool c_vararg2=_T39B;struct Cyc_Absyn_VarargInfo*cyc_vararg2=_T39A;struct Cyc_List_List*qb2=_T399;struct Cyc_List_List*atts2=_T398;struct Cyc_Absyn_Exp*chk2=_T39E;struct Cyc_AssnDef_ExistAssnFn*chk_relns2=_T397;struct Cyc_Absyn_Exp*req2=_T396;struct Cyc_AssnDef_ExistAssnFn*req_relns2=_T395;struct Cyc_Absyn_Exp*ens2=_T394;struct Cyc_AssnDef_ExistAssnFn*ens_relns2=_T393;struct Cyc_Absyn_Exp*thrws2=_T392;struct Cyc_AssnDef_ExistAssnFn*thrws_relns2=_T391;struct Cyc_Absyn_Vardecl*return_value2=_T390;struct Cyc_List_List*argvds2=_T38F;struct Cyc_List_List*effc2=_T38E;struct Cyc_List_List*tvs1=_T38D;void*eff1=_T3AE;struct Cyc_Absyn_Tqual rt_tq1=_T3A5;void*rt1=_T3AD;struct Cyc_List_List*args1=_T38C;_Bool c_vararg1=_T38B;struct Cyc_Absyn_VarargInfo*cyc_vararg1=_T38A;struct Cyc_List_List*qb1=_T389;struct Cyc_List_List*atts1=_T388;struct Cyc_Absyn_Exp*chk1=_T387;struct Cyc_AssnDef_ExistAssnFn*chk_relns1=_T386;struct Cyc_Absyn_Exp*req1=_T385;struct Cyc_AssnDef_ExistAssnFn*req_relns1=_T384;struct Cyc_Absyn_Exp*ens1=_T383;struct Cyc_AssnDef_ExistAssnFn*ens_relns1=_T382;struct Cyc_Absyn_Exp*thrws1=_T381;struct Cyc_AssnDef_ExistAssnFn*thrws_relns1=_T380;struct Cyc_Absyn_Vardecl*return_value1=_T37F;struct Cyc_List_List*argvds1=_T37E;struct Cyc_List_List*effc1=_T37D;{struct _RegionHandle _T3B1=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T3B1;_push_region(rgn);{
# 559
struct Cyc_List_List*inst=0;
_TL129: if(tvs1!=0)goto _TL12A;else{goto _TL12B;}
_TL12A: if(tvs2!=0)goto _TL12C;
Cyc_Unify_fail_because(sess,"second function type has too few type variables");goto _TL12D;_TL12C: _TL12D: _T27E= tvs1;_T27F= _T27E->hd;_T280= (struct Cyc_Absyn_Tvar*)_T27F;{
void*kb1=_T280->kind;_T281= tvs2;_T282= _T281->hd;_T283= (struct Cyc_Absyn_Tvar*)_T282;{
void*kb2=_T283->kind;_T284= 
Cyc_Unify_unify_kindbound(kb1,kb2);if(_T284)goto _TL12E;else{goto _TL130;}
_TL130: _T285= sess;{struct Cyc_String_pa_PrintArg_struct _T3B2;_T3B2.tag= 0;_T288= tvs1;_T289= _T288->hd;_T28A= (struct Cyc_Absyn_Tvar*)_T289;
({__typeof__(Cyc_Absynpp_tvar2string(_T28A))_T3B3=Cyc_Absynpp_tvar2string(_T28A);_T3B2.f1= _T3B3;});_T287= _T3B2;}{struct Cyc_String_pa_PrintArg_struct _T3B2=_T287;{struct Cyc_String_pa_PrintArg_struct _T3B3;_T3B3.tag= 0;_T28C= tvs1;_T28D= _T28C->hd;_T28E= (struct Cyc_Absyn_Tvar*)_T28D;_T28F= & Cyc_Kinds_bk;_T290= (struct Cyc_Absyn_Kind*)_T28F;_T291= 
Cyc_Kinds_tvar_kind(_T28E,_T290);({__typeof__(Cyc_Kinds_kind2string(_T291))_T3B4=Cyc_Kinds_kind2string(_T291);_T3B3.f1= _T3B4;});_T28B= _T3B3;}{struct Cyc_String_pa_PrintArg_struct _T3B3=_T28B;{struct Cyc_String_pa_PrintArg_struct _T3B4;_T3B4.tag= 0;_T293= tvs2;_T294= _T293->hd;_T295= (struct Cyc_Absyn_Tvar*)_T294;_T296= & Cyc_Kinds_bk;_T297= (struct Cyc_Absyn_Kind*)_T296;_T298= 
Cyc_Kinds_tvar_kind(_T295,_T297);({__typeof__(Cyc_Kinds_kind2string(_T298))_T3B5=Cyc_Kinds_kind2string(_T298);_T3B4.f1= _T3B5;});_T292= _T3B4;}{struct Cyc_String_pa_PrintArg_struct _T3B4=_T292;void*_T3B5[3];_T3B5[0]= & _T3B2;_T3B5[1]= & _T3B3;_T3B5[2]= & _T3B4;_T299= 
# 567
_tag_fat("type var %s has different kinds %s and %s",sizeof(char),42U);_T29A= _tag_fat(_T3B5,sizeof(void*),3);_T286= Cyc_aprintf(_T299,_T29A);}}}_T29B= _untag_fat_ptr_check_bound(_T286,sizeof(char),1U);_T29C= (const char*)_T29B;
# 566
Cyc_Unify_fail_because(_T285,_T29C);goto _TL12F;_TL12E: _TL12F: _T29E= rgn;{struct Cyc_List_List*_T3B2=_region_malloc(_T29E,0U,sizeof(struct Cyc_List_List));_T2A0= rgn;{struct _tuple14*_T3B3=_region_malloc(_T2A0,0U,sizeof(struct _tuple14));_T2A1= tvs2;_T2A2= _T2A1->hd;
# 570
_T3B3->f0= (struct Cyc_Absyn_Tvar*)_T2A2;_T2A3= tvs1;_T2A4= _T2A3->hd;_T2A5= (struct Cyc_Absyn_Tvar*)_T2A4;({__typeof__(Cyc_Absyn_var_type(_T2A5))_T3B4=Cyc_Absyn_var_type(_T2A5);_T3B3->f1= _T3B4;});_T29F= (struct _tuple14*)_T3B3;}_T3B2->hd= _T29F;_T3B2->tl= inst;_T29D= (struct Cyc_List_List*)_T3B2;}inst= _T29D;_T2A6= tvs1;
tvs1= _T2A6->tl;_T2A7= tvs2;
tvs2= _T2A7->tl;}}goto _TL129;_TL12B:
# 574
 if(tvs2==0)goto _TL131;
Cyc_Unify_fail_because(sess,"second function type has too many type variables");goto _TL132;_TL131: _TL132:
 if(inst==0)goto _TL133;{
struct Cyc_Absyn_FnType_Absyn_Type_struct*newftype1;newftype1= _cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T2A8= newftype1;_T2A8->tag= 6;_T2A9= newftype1;
_T2A9->f1.tvars= 0;_T2AA= newftype1;_T2AA->f1.effect= eff1;_T2AB= newftype1;_T2AB->f1.ret_tqual= rt_tq1;_T2AC= newftype1;_T2AC->f1.ret_type= rt1;_T2AD= newftype1;_T2AD->f1.args= args1;_T2AE= newftype1;_T2AE->f1.c_varargs= c_vararg1;_T2AF= newftype1;_T2AF->f1.cyc_varargs= cyc_vararg1;_T2B0= newftype1;
_T2B0->f1.qual_bnd= qb1;_T2B1= newftype1;_T2B1->f1.attributes= atts1;_T2B2= newftype1;_T2B2->f1.checks_clause= chk1;_T2B3= newftype1;_T2B3->f1.checks_assn= chk_relns1;_T2B4= newftype1;_T2B4->f1.requires_clause= req1;_T2B5= newftype1;_T2B5->f1.requires_assn= req_relns1;_T2B6= newftype1;_T2B6->f1.ensures_clause= ens1;_T2B7= newftype1;
_T2B7->f1.ensures_assn= ens_relns1;_T2B8= newftype1;_T2B8->f1.throws_clause= thrws1;_T2B9= newftype1;_T2B9->f1.throws_assn= thrws_relns1;_T2BA= newftype1;_T2BA->f1.return_value= return_value1;_T2BB= newftype1;_T2BB->f1.arg_vardecls= argvds1;_T2BC= newftype1;_T2BC->f1.effconstr= effc1;_T2BD= sess;_T2BE= rgn;_T2BF= inst;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3B2=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T3B2->tag= 6;
# 583
_T3B2->f1.tvars= 0;_T3B2->f1.effect= eff2;_T3B2->f1.ret_tqual= rt_tq2;_T3B2->f1.ret_type= rt2;_T3B2->f1.args= args2;
_T3B2->f1.c_varargs= c_vararg2;_T3B2->f1.cyc_varargs= cyc_vararg2;_T3B2->f1.qual_bnd= qb2;_T3B2->f1.attributes= atts2;_T3B2->f1.checks_clause= chk2;
_T3B2->f1.checks_assn= chk_relns2;_T3B2->f1.requires_clause= req2;_T3B2->f1.requires_assn= req_relns2;_T3B2->f1.ensures_clause= ens2;_T3B2->f1.ensures_assn= ens_relns2;
_T3B2->f1.throws_clause= thrws2;_T3B2->f1.throws_assn= thrws_relns2;_T3B2->f1.return_value= return_value2;_T3B2->f1.arg_vardecls= argvds2;_T3B2->f1.effconstr= effc2;_T2C0= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3B2;}_T2C1= (void*)_T2C0;{
# 581
void*newftype2=Cyc_Tcutil_rsubstitute(_T2BD,_T2BE,_T2BF,_T2C1);_T2C2= sess;_T2C3= newftype1;_T2C4= (void*)_T2C3;_T2C5= newftype2;_T2C6= cvaruf;_T2C7= env;
# 587
Cyc_Unify_unify_it(_T2C2,_T2C4,_T2C5,_T2C6,_T2C7);_npop_handler(0);return;}}_TL133:;}_pop_region();}_T2C8= sess;_T2C9= rt1;_T2CA= rt2;_T2CB= cvaruf;_T2CC= env;
# 591
Cyc_Unify_unify_it(_T2C8,_T2C9,_T2CA,_T2CB,_T2CC);
Cyc_Unify_unify_tqual(sess,rt_tq1,rt1,rt_tq2,rt2);
# 595
_TL138: if(args1!=0)goto _TL139;else{goto _TL137;}_TL139: if(args2!=0)goto _TL136;else{goto _TL137;}
_TL136: _T2CD= sess;_T2CE= args1;_T2CF= _T2CE->hd;_T2D0= (struct _tuple8*)_T2CF;_T2D1= *_T2D0;_T2D2= _T2D1.f2;_T2D3= args2;_T2D4= _T2D3->hd;_T2D5= (struct _tuple8*)_T2D4;_T2D6= *_T2D5;_T2D7= _T2D6.f2;_T2D8= cvaruf;_T2D9= env;Cyc_Unify_unify_it(_T2CD,_T2D2,_T2D7,_T2D8,_T2D9);_T2DA= args1;
# 595
args1= _T2DA->tl;_T2DB= args2;args2= _T2DB->tl;goto _TL138;_TL137: _T2DC= sess;{struct _tuple13 _T3B1;
# 597
_T3B1.f0= t1;_T3B1.f1= t2;_T2DD= _T3B1;}_T2DC->unify_types= _T2DD;
if(args1!=0)goto _TL13C;else{goto _TL13D;}_TL13D: if(args2!=0)goto _TL13C;else{goto _TL13A;}
_TL13C: Cyc_Unify_fail_because(sess,"function types have different number of arguments");goto _TL13B;_TL13A: _TL13B: _T2DE= c_vararg1;_T2DF= (int)_T2DE;_T2E0= c_vararg2;_T2E1= (int)_T2E0;
if(_T2DF==_T2E1)goto _TL13E;
Cyc_Unify_fail_because(sess,"only one function type takes C varargs");goto _TL13F;_TL13E: _TL13F:{struct _tuple15 _T3B1;
# 603
_T3B1.f0= cyc_vararg1;_T3B1.f1= cyc_vararg2;_T2E2= _T3B1;}{struct _tuple15 _T3B1=_T2E2;_Bool _T3B2;void*_T3B3;struct Cyc_Absyn_Tqual _T3B4;struct _fat_ptr*_T3B5;_Bool _T3B6;void*_T3B7;struct Cyc_Absyn_Tqual _T3B8;struct _fat_ptr*_T3B9;_T2E3= _T3B1.f0;if(_T2E3!=0)goto _TL140;_T2E4= _T3B1.f1;if(_T2E4!=0)goto _TL142;goto _LL51;_TL142: goto _LL57;_TL140: _T2E5= _T3B1.f1;if(_T2E5!=0)goto _TL144;_LL57:
# 608
 Cyc_Unify_fail_because(sess,"only one function type takes varargs");goto _TL145;_TL144: _T2E6= _T3B1.f0;{struct Cyc_Absyn_VarargInfo _T3BA=*_T2E6;_T3B9= _T3BA.name;_T3B8= _T3BA.tq;_T3B7= _T3BA.type;_T3B6= _T3BA.inject;}_T2E7= _T3B1.f1;{struct Cyc_Absyn_VarargInfo _T3BA=*_T2E7;_T3B5= _T3BA.name;_T3B4= _T3BA.tq;_T3B3= _T3BA.type;_T3B2= _T3BA.inject;}{struct _fat_ptr*n1=_T3B9;struct Cyc_Absyn_Tqual tq1=_T3B8;void*tp1=_T3B7;_Bool i1=_T3B6;struct _fat_ptr*n2=_T3B5;struct Cyc_Absyn_Tqual tq2=_T3B4;void*tp2=_T3B3;_Bool i2=_T3B2;_T2E8= sess;_T2E9= tp1;_T2EA= tp2;_T2EB= cvaruf;_T2EC= env;
# 610
Cyc_Unify_unify_it(_T2E8,_T2E9,_T2EA,_T2EB,_T2EC);
Cyc_Unify_unify_tqual(sess,tq1,tp1,tq2,tp2);_T2ED= i1;_T2EE= (int)_T2ED;_T2EF= i2;_T2F0= (int)_T2EF;
if(_T2EE==_T2F0)goto _TL146;
Cyc_Unify_fail_because(sess,"only one function type injects varargs");goto _TL147;_TL146: _TL147:;}_TL145: _LL51:;}{
# 617
_Bool bad_effect;
if(eff1!=0)goto _TL148;if(eff2!=0)goto _TL148;
bad_effect= (_Bool)0;goto _TL149;
_TL148: if(eff1==0)goto _TL14C;else{goto _TL14D;}_TL14D: if(eff2==0)goto _TL14C;else{goto _TL14A;}
_TL14C: bad_effect= (_Bool)1;goto _TL14B;
# 623
_TL14A: _T2F1= Cyc_Unify_unify_effect(sess,eff1,eff2);_T2F2= !_T2F1;bad_effect= (_Bool)_T2F2;_TL14B: _TL149: _T2F3= sess;{struct _tuple13 _T3B1;
_T3B1.f0= t1;_T3B1.f1= t2;_T2F4= _T3B1;}_T2F3->unify_types= _T2F4;_T2F5= bad_effect;
if(!_T2F5)goto _TL14E;_T2F6= sess;{struct Cyc_String_pa_PrintArg_struct _T3B1;_T3B1.tag= 0;_T2F9= eff1;_T2FA= (uintptr_t)_T2F9;
# 627
if(!_T2FA)goto _TL150;({__typeof__(Cyc_Absynpp_typ2string(eff1))_T3B2=Cyc_Absynpp_typ2string(eff1);_T3B1.f1= _T3B2;});goto _TL151;_TL150: _T2FB= _tag_fat("-",sizeof(char),2U);_T3B1.f1= _T2FB;_TL151: _T2F8= _T3B1;}{struct Cyc_String_pa_PrintArg_struct _T3B1=_T2F8;{struct Cyc_String_pa_PrintArg_struct _T3B2;_T3B2.tag= 0;_T2FD= eff2;_T2FE= (uintptr_t)_T2FD;
if(!_T2FE)goto _TL152;({__typeof__(Cyc_Absynpp_typ2string(eff2))_T3B3=Cyc_Absynpp_typ2string(eff2);_T3B2.f1= _T3B3;});goto _TL153;_TL152: _T2FF= _tag_fat("-",sizeof(char),2U);_T3B2.f1= _T2FF;_TL153: _T2FC= _T3B2;}{struct Cyc_String_pa_PrintArg_struct _T3B2=_T2FC;void*_T3B3[2];_T3B3[0]= & _T3B1;_T3B3[1]= & _T3B2;_T300= 
# 626
_tag_fat("function effects (%s,%s) do not match",sizeof(char),38U);_T301= _tag_fat(_T3B3,sizeof(void*),2);_T2F7= Cyc_aprintf(_T300,_T301);}}_T302= _untag_fat_ptr_check_bound(_T2F7,sizeof(char),1U);_T303= (const char*)_T302;Cyc_Unify_fail_because(_T2F6,_T303);goto _TL14F;_TL14E: _TL14F: _T304= 
# 629
Cyc_Atts_equiv_fn_atts(atts2,atts1);if(_T304)goto _TL154;else{goto _TL156;}
_TL156: Cyc_Unify_fail_because(sess,"function types have different attributes");goto _TL155;_TL154: _TL155: _T305= 
# 632
Cyc_Tcutil_cmp_effect_constraints(sess,effc1,effc2);if(!_T305)goto _TL157;
Cyc_Unify_fail_because(sess,"function types have different effect constraints");goto _TL158;_TL157: _TL158: {
# 637
struct Cyc_List_List*terms=0;{
struct Cyc_List_List*vds=argvds1;_TL15C: if(vds!=0)goto _TL15A;else{goto _TL15B;}
_TL15A:{struct Cyc_List_List*_T3B1=_cycalloc(sizeof(struct Cyc_List_List));_T307= sess;_T309= vds;_T30A= _T309->hd;_T30B= (struct Cyc_Absyn_Vardecl*)_T30A;if(_T30B!=0)goto _TL15D;_T308= 0;goto _TL15E;_TL15D: _T30C= vds;_T30D= _T30C->hd;_T308= (struct Cyc_Absyn_Vardecl*)_T30D;_TL15E: _T30F= vds;_T310= _T30F->hd;_T311= (struct Cyc_Absyn_Vardecl*)_T310;
if(_T311!=0)goto _TL15F;_T30E= 0;goto _TL160;_TL15F: _T312= vds;_T313= _T312->hd;_T314= (struct Cyc_Absyn_Vardecl*)_T313;_T30E= _T314->type;_TL160:
# 639
({__typeof__(Cyc_AssnDef_fresh_var(_T307,_T308,_T30E))_T3B2=Cyc_AssnDef_fresh_var(_T307,_T308,_T30E);_T3B1->hd= _T3B2;});
# 641
_T3B1->tl= terms;_T306= (struct Cyc_List_List*)_T3B1;}
# 639
terms= _T306;_T315= vds;
# 638
vds= _T315->tl;goto _TL15C;_TL15B:;}
# 642
terms= Cyc_List_imp_rev(terms);{struct Cyc_List_List*_T3B1=_cycalloc(sizeof(struct Cyc_List_List));
# 644
({__typeof__(Cyc_AssnDef_fresh_var(sess,0,0))_T3B2=Cyc_AssnDef_fresh_var(sess,0,0);_T3B1->hd= _T3B2;});_T3B1->tl= terms;_T316= (struct Cyc_List_List*)_T3B1;}terms= _T316;_T317= 
# 649
Cyc_Unify_check_logical_equivalence(sess,terms,chk_relns1,chk_relns2);if(_T317)goto _TL161;else{goto _TL163;}
_TL163: Cyc_Unify_fail_because(sess,"@check clauses not equivalent");goto _TL162;_TL161: _TL162: _T318= 
Cyc_Unify_check_logical_equivalence(sess,terms,req_relns1,req_relns2);if(_T318)goto _TL164;else{goto _TL166;}
_TL166: Cyc_Unify_fail_because(sess,"@requires clauses not equivalent");goto _TL165;_TL164: _TL165:{struct Cyc_List_List*_T3B1=_cycalloc(sizeof(struct Cyc_List_List));
# 654
({__typeof__(Cyc_AssnDef_fresh_var(sess,0,0))_T3B2=Cyc_AssnDef_fresh_var(sess,0,0);_T3B1->hd= _T3B2;});_T3B1->tl= terms;_T319= (struct Cyc_List_List*)_T3B1;}terms= _T319;_T31A= sess;{struct Cyc_List_List*_T3B1=_cycalloc(sizeof(struct Cyc_List_List));
# 656
({__typeof__(Cyc_AssnDef_fresh_var(sess,0,0))_T3B2=Cyc_AssnDef_fresh_var(sess,0,0);_T3B1->hd= _T3B2;});_T3B1->tl= terms;_T31B= (struct Cyc_List_List*)_T3B1;}_T31C= ens_relns1;_T31D= ens_relns2;_T31E= 
# 655
Cyc_Unify_check_logical_equivalence(_T31A,_T31B,_T31C,_T31D);if(_T31E)goto _TL167;else{goto _TL169;}
# 658
_TL169: Cyc_Unify_fail_because(sess,"@ensures clauses not equivalent");goto _TL168;_TL167: _TL168: _T31F= 
Cyc_Unify_check_logical_equivalence(sess,terms,thrws_relns1,thrws_relns2);if(_T31F)goto _TL16A;else{goto _TL16C;}
_TL16C: Cyc_Unify_fail_because(sess,"@throws clauses not equivalent");goto _TL16B;_TL16A: _TL16B:
 return;}}}_TL127: goto _LL39;case 7: _T320= _T378.f1;_T321= (int*)_T320;_T322= *_T321;if(_T322!=7)goto _TL16D;_T323= _T378.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T323;_T37C= _T3B1->f1;_T39B= _T3B1->f2;_T39D= _T3B1->f3;}_T324= _T378.f1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T324;_T37B= _T3B1->f1;_T38B= _T3B1->f2;_T39C= _T3B1->f3;}{enum Cyc_Absyn_AggrKind k2=_T37C;_Bool tup2=_T39B;struct Cyc_List_List*fs2=_T39D;enum Cyc_Absyn_AggrKind k1=_T37B;_Bool tup1=_T38B;struct Cyc_List_List*fs1=_T39C;_T325= k1;_T326= (int)_T325;_T327= k2;_T328= (int)_T327;
# 664
if(_T326==_T328)goto _TL16F;
Cyc_Unify_fail_because(sess,"struct and union type");goto _TL170;_TL16F: _TL170:
 _TL174: if(fs1!=0)goto _TL175;else{goto _TL173;}_TL175: if(fs2!=0)goto _TL172;else{goto _TL173;}
_TL172: _T329= fs1;_T32A= _T329->hd;{struct Cyc_Absyn_Aggrfield*f1=(struct Cyc_Absyn_Aggrfield*)_T32A;_T32B= fs2;_T32C= _T32B->hd;{
struct Cyc_Absyn_Aggrfield*f2=(struct Cyc_Absyn_Aggrfield*)_T32C;_T32D= f1;_T32E= _T32D->name;_T32F= f2;_T330= _T32F->name;_T331= 
Cyc_strptrcmp(_T32E,_T330);if(_T331==0)goto _TL176;
Cyc_Unify_fail_because(sess,"different member names");goto _TL177;_TL176: _TL177: _T332= sess;_T333= f1;_T334= _T333->type;_T335= f2;_T336= _T335->type;_T337= cvaruf;_T338= env;
Cyc_Unify_unify_it(_T332,_T334,_T336,_T337,_T338);_T339= sess;_T33A= f1;_T33B= _T33A->tq;_T33C= f1;_T33D= _T33C->type;_T33E= f2;_T33F= _T33E->tq;_T340= f2;_T341= _T340->type;
Cyc_Unify_unify_tqual(_T339,_T33B,_T33D,_T33F,_T341);_T342= sess;{struct _tuple13 _T3B1;
_T3B1.f0= t1;_T3B1.f1= t2;_T343= _T3B1;}_T342->unify_types= _T343;_T344= f1;_T345= _T344->attributes;_T346= f2;_T347= _T346->attributes;_T348= 
Cyc_Atts_same_atts(_T345,_T347);if(_T348)goto _TL178;else{goto _TL17A;}
_TL17A: Cyc_Unify_fail_because(sess,"different attributes on member");goto _TL179;_TL178: _TL179: _T349= sess;_T34A= f1;_T34B= _T34A->width;_T34C= f2;_T34D= _T34C->width;_T34E= 
Cyc_Unify_unify_const_exp_opt(_T349,_T34B,_T34D);if(_T34E)goto _TL17B;else{goto _TL17D;}
_TL17D: Cyc_Unify_fail_because(sess,"different bitfield widths on member");goto _TL17C;_TL17B: _TL17C: _T34F= sess;_T350= f1;_T351= _T350->requires_clause;_T352= f2;_T353= _T352->requires_clause;_T354= 
Cyc_Unify_unify_const_exp_opt(_T34F,_T351,_T353);if(_T354)goto _TL17E;else{goto _TL180;}
_TL180: Cyc_Unify_fail_because(sess,"different @requires clauses on member");goto _TL17F;_TL17E: _TL17F:;}}_T355= fs1;
# 666
fs1= _T355->tl;_T356= fs2;fs2= _T356->tl;goto _TL174;_TL173:
# 681
 if(fs1!=0)goto _TL183;else{goto _TL184;}_TL184: if(fs2!=0)goto _TL183;else{goto _TL181;}
_TL183: Cyc_Unify_fail_because(sess,"different number of members");goto _TL182;_TL181: _TL182:
 return;}_TL16D: goto _LL39;case 8: _T357= _T378.f1;_T358= (int*)_T357;_T359= *_T358;if(_T359!=8)goto _TL185;_T35A= _T378.f0;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T35A;_T39D= _T3B1->f2;_T37A= _T3B1->f3;}_T35B= _T378.f1;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T35B;_T39C= _T3B1->f2;_T379= _T3B1->f3;}{struct Cyc_List_List*ts1=_T39D;struct Cyc_Absyn_Typedefdecl*td1=_T37A;struct Cyc_List_List*ts2=_T39C;struct Cyc_Absyn_Typedefdecl*td2=_T379;
# 686
if(td1==td2)goto _TL187;
Cyc_Unify_fail_because(sess,"different abstract typedefs");goto _TL188;_TL187: _TL188: _T35C= sess;
_T35C->unify_reason= "type parameters to typedef differ";_T35D= sess;_T35E= ts1;_T35F= ts2;_T360= cvaruf;_T361= env;
Cyc_Unify_unify_list(_T35D,_T35E,_T35F,_T360,_T361);
return;}_TL185: goto _LL39;case 12: _T362= _T378.f1;_T363= (int*)_T362;_T364= *_T363;if(_T364!=12)goto _TL189;_T365= _T378.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T365;_T390= _T3B1->f1;_T397= _T3B1->f3;}_T366= _T378.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T3B1=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T366;_T37F= _T3B1->f1;_T395= _T3B1->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T390;struct Cyc_AssnDef_ExistAssnFn*a1=_T397;struct Cyc_Absyn_Vardecl*vd2=_T37F;struct Cyc_AssnDef_ExistAssnFn*a2=_T395;_T367= sess;_T368= vd1;_T369= _T368->type;_T36A= vd2;_T36B= _T36A->type;_T36C= 
# 693
Cyc_Unify_unify(_T367,_T369,_T36B);if(_T36C)goto _TL18B;else{goto _TL18D;}
_TL18D: Cyc_Unify_fail_because(sess,"@subset types have distinct base types");goto _TL18C;_TL18B: _TL18C: _T36D= sess;_T36E= vd1;_T36F= vd1;_T370= _T36F->type;{
void*t=Cyc_AssnDef_fresh_var(_T36D,_T36E,_T370);_T371= sess;{struct Cyc_List_List*_T3B1=_cycalloc(sizeof(struct Cyc_List_List));
_T3B1->hd= t;_T3B1->tl= 0;_T372= (struct Cyc_List_List*)_T3B1;}_T373= a1;_T374= a2;_T375= Cyc_Unify_check_logical_equivalence(_T371,_T372,_T373,_T374);if(_T375)goto _TL18E;else{goto _TL190;}
_TL190: Cyc_Unify_fail_because(sess,"@subset predicates are not equivalent");goto _TL18F;_TL18E: _TL18F:
 return;}}_TL189: goto _LL39;default: _LL39: _T376= & Cyc_Unify_Unify_val;_T377= (struct Cyc_Unify_Unify_exn_struct*)_T376;_rethrow(_T377);}_TL100: _TLC0: _TLA7: _LL0:;}}
