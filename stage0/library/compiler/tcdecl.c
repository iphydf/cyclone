#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 183 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 52
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Aggrfield;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1083
_Bool Cyc_Absyn_equal_tqual(struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Tqual);
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 88
struct _fat_ptr Cyc_Absynpp_kind2string(struct Cyc_Absyn_Kind*);
struct _fat_ptr Cyc_Absynpp_attribute2string(void*);
# 92
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 94
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 99
struct _fat_ptr Cyc_Absynpp_scope2string(enum Cyc_Absyn_Scope);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;
# 126 "cyclone/library/compiler/warn.h"
void Cyc_Warn_note(struct Cyc_Warn_Context*,struct _fat_ptr);
# 155
void Cyc_Warn_verror(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 72 "cyclone/library/compiler/attributes.h"
_Bool Cyc_Atts_same_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 100 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_force_kb(void*);extern char Cyc_Tcdecl_Incompatible[13U];struct Cyc_Tcdecl_Incompatible_exn_struct{char*tag;};struct Cyc_Tcdecl_Xdatatypefielddecl{struct Cyc_Absyn_Datatypedecl*base;struct Cyc_Absyn_Datatypefield*field;};
# 134 "cyclone/library/compiler/tcutil.h"
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 142
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 278
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_List_List*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure(struct Cyc_Session_Session*);
_Bool Cyc_Unify_unify_kindbound(void*,void*);
# 33
_Bool Cyc_Unify_unify_and_constrain(struct Cyc_Session_Session*,unsigned,void*,void*);char Cyc_Tcdecl_Incompatible[13U]="Incompatible";
# 39 "cyclone/library/compiler/tcdecl.cyc"
struct Cyc_Tcdecl_Incompatible_exn_struct Cyc_Tcdecl_Incompatible_val={Cyc_Tcdecl_Incompatible};
void Cyc_Tcdecl_merr(struct Cyc_Session_Session*sess,unsigned loc,struct _fat_ptr*msg1,struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr*_T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;size_t _TA;size_t _TB;void**_TC;unsigned _TD;size_t _TE;size_t _TF;size_t _T10;struct Cyc_String_pa_PrintArg_struct*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;size_t _T14;struct _fat_ptr _T15;unsigned char*_T16;void**_T17;void**_T18;size_t _T19;size_t _T1A;size_t _T1B;struct Cyc_Session_Session*_T1C;struct Cyc_Warn_Context*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;
# 42
struct _fat_ptr fmt2;_T0= 
_check_null(msg1);_T1= *_T0;_T2= Cyc_strlen(_T1);_T3= (size_t)0;if(_T2!=_T3)goto _TL0;_T4= 
_tag_fat("%s",sizeof(char),3U);_T5= fmt;fmt2= Cyc_strconcat(_T4,_T5);goto _TL1;
# 46
_TL0: _T6= _tag_fat("%s ",sizeof(char),4U);_T7= fmt;fmt2= Cyc_strconcat(_T6,_T7);_TL1: _T9= ap;_TA= 
# 48
_get_fat_size(_T9,sizeof(void*));_TB= (size_t)1;{size_t _T21=_TA + _TB;_TD= _check_times(_T21,sizeof(void*));{void**_T22=_cycalloc(_TD);{size_t _T23=_T21;size_t i;i= 0;_TL5: if(i < _T23)goto _TL3;else{goto _TL4;}_TL3: _TE= i;_TF= (size_t)0;if(_TE!=_TF)goto _TL6;_T10= i;{struct Cyc_String_pa_PrintArg_struct*_T24=_cycalloc(sizeof(struct Cyc_String_pa_PrintArg_struct));_T24->tag= 0;_T12= msg1;_T13= *_T12;
_T24->f1= _T13;_T11= (struct Cyc_String_pa_PrintArg_struct*)_T24;}_T22[_T10]= (void*)_T11;goto _TL7;_TL6: _T14= i;_T15= ap;_T16= _T15.curr;_T17= (void**)_T16;_T18= 
_check_null(_T17);_T19= i;_T1A= (size_t)1;_T1B= _T19 - _T1A;_T22[_T14]= _T18[_T1B];_TL7: i= i + 1;goto _TL5;_TL4:;}_TC= (void**)_T22;}_T8= 
# 47
_tag_fat(_TC,sizeof(void*),_T21);}{struct _fat_ptr ap2=_T8;_T1C= sess;_T1D= _T1C->diag;_T1E= loc;_T1F= fmt2;_T20= ap2;
# 52
Cyc_Warn_verror(_T1D,_T1E,_T1F,_T20);}}
# 57
static void Cyc_Tcdecl_merge_scope_err(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Scope s0,enum Cyc_Absyn_Scope s1,struct _fat_ptr t,struct _fat_ptr v,unsigned loc,struct _fat_ptr*msg){struct _fat_ptr _T0;enum Cyc_Absyn_Scope _T1;int _T2;struct _fat_ptr _T3;enum Cyc_Absyn_Scope _T4;int _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Session_Session*_TA;unsigned _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;_T1= s0;_T2= (int)_T1;
# 59
if(_T2!=2)goto _TL8;_T0= _tag_fat("public ",sizeof(char),8U);goto _TL9;_TL8: _T0= Cyc_Absynpp_scope2string(s0);_TL9: {struct _fat_ptr s0_str=_T0;_T4= s1;_T5= (int)_T4;
if(_T5!=2)goto _TLA;_T3= _tag_fat("public ",sizeof(char),8U);goto _TLB;_TLA: _T3= Cyc_Absynpp_scope2string(s1);_TLB: {struct _fat_ptr s1_str=_T3;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;
_TF.f1= t;_T6= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T6;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_T10.f1= v;_T7= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T7;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_T11.f1= s1_str;_T8= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T8;{struct Cyc_String_pa_PrintArg_struct _T12;_T12.tag= 0;_T12.f1= s0_str;_T9= _T12;}{struct Cyc_String_pa_PrintArg_struct _T12=_T9;void*_T13[4];_T13[0]= & _TF;_T13[1]= & _T10;_T13[2]= & _T11;_T13[3]= & _T12;_TA= sess;_TB= loc;_TC= msg;_TD= _tag_fat("%s %s is %sbut expected scope is %s",sizeof(char),36U);_TE= _tag_fat(_T13,sizeof(void*),4);Cyc_Tcdecl_merr(_TA,_TB,_TC,_TD,_TE);}}}}}}}struct _tuple14{enum Cyc_Absyn_Scope f0;_Bool f1;};struct _tuple15{enum Cyc_Absyn_Scope f0;enum Cyc_Absyn_Scope f1;};
# 64
struct _tuple14 Cyc_Tcdecl_merge_scope(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Scope s0,enum Cyc_Absyn_Scope s1,struct _fat_ptr t,struct _fat_ptr v,unsigned loc,struct _fat_ptr*msg,_Bool externCmerge){struct _tuple15 _T0;enum Cyc_Absyn_Scope _T1;int _T2;enum Cyc_Absyn_Scope _T3;int _T4;enum Cyc_Absyn_Scope _T5;int _T6;enum Cyc_Absyn_Scope _T7;int _T8;_Bool _T9;enum Cyc_Absyn_Scope _TA;int _TB;struct _tuple14 _TC;enum Cyc_Absyn_Scope _TD;int _TE;enum Cyc_Absyn_Scope _TF;enum Cyc_Absyn_Scope _T10;enum Cyc_Absyn_Scope _T11;struct _tuple14 _T12;struct _tuple14 _T13;{struct _tuple15 _T14;
# 67
_T14.f0= s0;_T14.f1= s1;_T0= _T14;}{struct _tuple15 _T14=_T0;_T1= _T14.f0;_T2= (int)_T1;switch(_T2){case Cyc_Absyn_ExternC: _T3= _T14.f1;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_ExternC: goto _LL0;case Cyc_Absyn_Public: goto _LL6;case Cyc_Absyn_Extern: _LL6: goto _LL8;default: _LLC: goto _LLE;};case Cyc_Absyn_Public: _T5= _T14.f1;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_ExternC: _LL8: goto _LLA;case Cyc_Absyn_Extern: goto _LLF;case Cyc_Absyn_Public: _LL16: goto _LL18;default: goto _LL1B;};case Cyc_Absyn_Extern: _T7= _T14.f1;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_ExternC: _LLA: _T9= externCmerge;
# 76
if(!_T9)goto _TL10;goto _LL0;
# 79
_TL10: goto _LLC;case Cyc_Absyn_Extern: goto _LLF;default: goto _LL0;};default: _TA= _T14.f1;_TB= (int)_TA;switch(_TB){case Cyc_Absyn_ExternC: _LLE:
# 82
 Cyc_Tcdecl_merge_scope_err(sess,s0,s1,t,v,loc,msg);{struct _tuple14 _T15;
_T15.f0= s1;_T15.f1= (_Bool)0;_TC= _T15;}return _TC;case Cyc_Absyn_Extern: _LLF:
# 86
 s1= s0;goto _LL0;default: _TD= _T14.f0;_TE= (int)_TD;switch(_TE){case Cyc_Absyn_Static: _TF= _T14.f1;if(_TF!=Cyc_Absyn_Static)goto _TL14;goto _LL16;_TL14: goto _LL1B;case Cyc_Absyn_Abstract: _T10= _T14.f1;if(_T10!=Cyc_Absyn_Abstract)goto _TL16;_LL18: goto _LL1A;_TL16: goto _LL1B;case Cyc_Absyn_Register: _T11= _T14.f1;if(_T11!=Cyc_Absyn_Register)goto _TL18;_LL1A: goto _LL0;_TL18: goto _LL1B;default: _LL1B:
# 97
 Cyc_Tcdecl_merge_scope_err(sess,s0,s1,t,v,loc,msg);{struct _tuple14 _T15;
_T15.f0= s1;_T15.f1= (_Bool)0;_T12= _T15;}return _T12;};};}_LL0:;}{struct _tuple14 _T14;
# 100
_T14.f0= s1;_T14.f1= (_Bool)1;_T13= _T14;}return _T13;}
# 103
static _Bool Cyc_Tcdecl_check_type(struct Cyc_Session_Session*sess,unsigned loc,void*t0,void*t1){_Bool _T0;_T0= 
# 105
Cyc_Unify_unify_and_constrain(sess,loc,t0,t1);return _T0;}
# 109
static unsigned Cyc_Tcdecl_get_uint_const_value(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Int_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_Int_c _T8;struct _tuple5 _T9;int _TA;unsigned _TB;struct Cyc_Core_Invalid_argument_exn_struct*_TC;void*_TD;_T0= e;{
void*_TE=_T0->r;int _TF;_T1= (int*)_TE;_T2= *_T1;if(_T2!=0)goto _TL1A;_T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T4= _T3->f1;_T5= _T4.Int_c;_T6= _T5.tag;if(_T6!=5)goto _TL1C;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T7= _T10->f1;_T8= _T7.Int_c;_T9= _T8.val;_TF= _T9.f1;}{int x=_TF;_TA= x;_TB= (unsigned)_TA;
# 112
return _TB;}_TL1C: goto _LL3;_TL1A: _LL3:{struct Cyc_Core_Invalid_argument_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T10->tag= Cyc_Core_Invalid_argument;
# 114
({__typeof__(_tag_fat("Tcdecl::get_uint_const_value",sizeof(char),29U))_T11=_tag_fat("Tcdecl::get_uint_const_value",sizeof(char),29U);_T10->f1= _T11;});_TC= (struct Cyc_Core_Invalid_argument_exn_struct*)_T10;}_TD= (void*)_TC;_rethrow(_TD);;}}struct _tuple16{struct Cyc_Absyn_Tvar*f0;void*f1;};struct _tuple16;
# 118
static struct Cyc_List_List*Cyc_Tcdecl_build_tvs_map(struct Cyc_List_List*tvs0,struct Cyc_List_List*tvs1){struct Cyc_List_List*_T0;struct _tuple16*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;
struct Cyc_List_List*inst=0;
_TL21: if(tvs0!=0)goto _TL1F;else{goto _TL20;}
_TL1F:{struct Cyc_List_List*_TA=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_TB=_cycalloc(sizeof(struct _tuple16));_T2= _check_null(tvs1);_T3= _T2->hd;_TB->f0= (struct Cyc_Absyn_Tvar*)_T3;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_TC->tag= 2;_T5= tvs0;_T6= _T5->hd;_TC->f1= (struct Cyc_Absyn_Tvar*)_T6;_T4= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TC;}_TB->f1= (void*)_T4;_T1= (struct _tuple16*)_TB;}_TA->hd= _T1;_TA->tl= inst;_T0= (struct Cyc_List_List*)_TA;}inst= _T0;_T7= tvs0;
# 120
tvs0= _T7->tl;_T8= tvs1;tvs1= _T8->tl;goto _TL21;_TL20: _T9= inst;
# 122
return _T9;}
# 125
static _Bool Cyc_Tcdecl_check_tvs(struct Cyc_Session_Session*sess,struct Cyc_List_List*tvs0,struct Cyc_List_List*tvs1,struct _fat_ptr t,struct _fat_ptr v,unsigned loc,struct _fat_ptr*msg){int _T0;int _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_Session_Session*_T4;unsigned _T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_Bool _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Tvar*_TC;void*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Tvar*_T10;void*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Tvar*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Tvar*_T18;void*_T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Tvar*_T20;struct _fat_ptr*_T21;struct Cyc_String_pa_PrintArg_struct _T22;struct Cyc_Session_Session*_T23;unsigned _T24;struct _fat_ptr*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;_Bool _T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;_Bool _T2B;_T0= 
# 128
Cyc_List_length(tvs0);_T1= Cyc_List_length(tvs1);if(_T0==_T1)goto _TL22;{struct Cyc_String_pa_PrintArg_struct _T2C;_T2C.tag= 0;
_T2C.f1= t;_T2= _T2C;}{struct Cyc_String_pa_PrintArg_struct _T2C=_T2;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;_T2D.f1= v;_T3= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T3;void*_T2E[2];_T2E[0]= & _T2C;_T2E[1]= & _T2D;_T4= sess;_T5= loc;_T6= msg;_T7= _tag_fat("%s %s has a different number of type parameters",sizeof(char),48U);_T8= _tag_fat(_T2E,sizeof(void*),2);Cyc_Tcdecl_merr(_T4,_T5,_T6,_T7,_T8);}}_T9= (_Bool)0;
return _T9;_TL22: {
# 132
struct Cyc_List_List*x0=tvs0;
struct Cyc_List_List*x1=tvs1;
_TL27: if(x0!=0)goto _TL25;else{goto _TL26;}
_TL25: _TA= x0;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Tvar*)_TB;_TD= _TC->kind;_TE= _check_null(x1);_TF= _TE->hd;_T10= (struct Cyc_Absyn_Tvar*)_TF;_T11= _T10->kind;Cyc_Unify_unify_kindbound(_TD,_T11);_T12= x0;_T13= _T12->hd;_T14= (struct Cyc_Absyn_Tvar*)_T13;_T15= _T14->kind;{
struct Cyc_Absyn_Kind*c0=Cyc_Kinds_force_kb(_T15);_T16= x1;_T17= _T16->hd;_T18= (struct Cyc_Absyn_Tvar*)_T17;_T19= _T18->kind;{
struct Cyc_Absyn_Kind*c1=Cyc_Kinds_force_kb(_T19);
if(c0!=c1)goto _TL28;goto _TL24;_TL28:{struct Cyc_String_pa_PrintArg_struct _T2C;_T2C.tag= 0;
# 140
_T2C.f1= t;_T1A= _T2C;}{struct Cyc_String_pa_PrintArg_struct _T2C=_T1A;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;_T2D.f1= v;_T1B= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T1B;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;
({__typeof__(Cyc_Absynpp_kind2string(c0))_T2F=Cyc_Absynpp_kind2string(c0);_T2E.f1= _T2F;});_T1C= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T1C;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;_T1E= x0;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Tvar*)_T1F;_T21= _T20->name;_T2F.f1= *_T21;_T1D= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T1D;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;({__typeof__(Cyc_Absynpp_kind2string(c1))_T31=Cyc_Absynpp_kind2string(c1);_T30.f1= _T31;});_T22= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T22;void*_T31[5];_T31[0]= & _T2C;_T31[1]= & _T2D;_T31[2]= & _T2E;_T31[3]= & _T2F;_T31[4]= & _T30;_T23= sess;_T24= loc;_T25= msg;_T26= 
# 140
_tag_fat("%s %s has a different kind (%s) for type parameter %s (%s)",sizeof(char),59U);_T27= _tag_fat(_T31,sizeof(void*),5);Cyc_Tcdecl_merr(_T23,_T24,_T25,_T26,_T27);}}}}}_T28= (_Bool)0;
# 142
return _T28;}}_TL24: _T29= x0;
# 134
x0= _T29->tl;_T2A= x1;x1= _T2A->tl;goto _TL27;_TL26: _T2B= (_Bool)1;
# 144
return _T2B;}}
# 147
static _Bool Cyc_Tcdecl_check_atts(struct Cyc_Session_Session*sess,struct Cyc_List_List*atts0,struct Cyc_List_List*atts1,struct _fat_ptr t,struct _fat_ptr v,unsigned loc,struct _fat_ptr*msg){_Bool _T0;_Bool _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_Session_Session*_T4;unsigned _T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_Bool _T9;_T0= 
# 149
Cyc_Atts_same_atts(atts0,atts1);if(!_T0)goto _TL2A;_T1= (_Bool)1;
return _T1;_TL2A:{struct Cyc_String_pa_PrintArg_struct _TA;_TA.tag= 0;
_TA.f1= t;_T2= _TA;}{struct Cyc_String_pa_PrintArg_struct _TA=_T2;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;_TB.f1= v;_T3= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T3;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T4= sess;_T5= loc;_T6= msg;_T7= _tag_fat("%s %s has different attributes",sizeof(char),31U);_T8= _tag_fat(_TC,sizeof(void*),2);Cyc_Tcdecl_merr(_T4,_T5,_T6,_T7,_T8);}}_T9= (_Bool)0;
return _T9;}struct _tuple17{struct Cyc_Absyn_AggrdeclImpl*f0;struct Cyc_Absyn_AggrdeclImpl*f1;};
# 155
struct Cyc_Absyn_Aggrdecl*Cyc_Tcdecl_merge_aggrdecl(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Aggrdecl*d0,struct Cyc_Absyn_Aggrdecl*d1,unsigned loc,struct _fat_ptr*msg){struct Cyc_Absyn_Aggrdecl*_T0;struct _tuple0*_T1;struct Cyc_Absyn_Aggrdecl*_T2;enum Cyc_Absyn_AggrKind _T3;int _T4;struct Cyc_Absyn_Aggrdecl*_T5;enum Cyc_Absyn_AggrKind _T6;int _T7;struct Cyc_Session_Session*_T8;struct Cyc_Absyn_Aggrdecl*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_List_List*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;unsigned _TF;struct _fat_ptr*_T10;_Bool _T11;struct Cyc_Session_Session*_T12;struct Cyc_Absyn_Aggrdecl*_T13;enum Cyc_Absyn_Scope _T14;struct Cyc_Absyn_Aggrdecl*_T15;enum Cyc_Absyn_Scope _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;unsigned _T19;struct _fat_ptr*_T1A;_Bool _T1B;_Bool _T1C;struct Cyc_Session_Session*_T1D;struct Cyc_Absyn_Aggrdecl*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_Aggrdecl*_T20;struct Cyc_List_List*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;unsigned _T24;struct _fat_ptr*_T25;_Bool _T26;struct _tuple17 _T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct Cyc_Absyn_AggrdeclImpl*_T2A;struct Cyc_Absyn_AggrdeclImpl*_T2B;struct Cyc_Absyn_AggrdeclImpl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;struct Cyc_Session_Session*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;unsigned _T33;struct _fat_ptr*_T34;_Bool _T35;struct Cyc_Absyn_Aggrdecl*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;struct Cyc_Absyn_Aggrdecl*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;int _T3E;struct Cyc_Session_Session*_T3F;unsigned _T40;struct _fat_ptr*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;void*_T45;struct Cyc_List_List*_T46;void*_T47;int _T48;struct Cyc_String_pa_PrintArg_struct _T49;struct Cyc_String_pa_PrintArg_struct _T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct _fat_ptr*_T4C;struct Cyc_String_pa_PrintArg_struct _T4D;struct _fat_ptr*_T4E;struct Cyc_Session_Session*_T4F;unsigned _T50;struct _fat_ptr*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;_Bool _T54;struct Cyc_String_pa_PrintArg_struct _T55;struct Cyc_String_pa_PrintArg_struct _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct _fat_ptr*_T58;struct Cyc_Session_Session*_T59;unsigned _T5A;struct _fat_ptr*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;_Bool _T5E;struct Cyc_String_pa_PrintArg_struct _T5F;struct Cyc_String_pa_PrintArg_struct _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct _fat_ptr*_T62;struct Cyc_Session_Session*_T63;unsigned _T64;struct _fat_ptr*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;unsigned _T68;unsigned _T69;struct Cyc_String_pa_PrintArg_struct _T6A;struct Cyc_String_pa_PrintArg_struct _T6B;struct Cyc_String_pa_PrintArg_struct _T6C;struct _fat_ptr*_T6D;struct Cyc_Session_Session*_T6E;unsigned _T6F;struct _fat_ptr*_T70;struct _fat_ptr _T71;struct _fat_ptr _T72;struct Cyc_Session_Session*_T73;struct Cyc_List_List*_T74;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T75;void*_T76;struct Cyc_Session_Session*_T77;unsigned _T78;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T79;void*_T7A;void*_T7B;_Bool _T7C;struct Cyc_String_pa_PrintArg_struct _T7D;struct Cyc_String_pa_PrintArg_struct _T7E;struct Cyc_String_pa_PrintArg_struct _T7F;struct Cyc_Session_Session*_T80;unsigned _T81;struct _fat_ptr*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;struct Cyc_String_pa_PrintArg_struct _T85;struct Cyc_Session_Session*_T86;unsigned _T87;struct _fat_ptr*_T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;_Bool _T8B;struct Cyc_String_pa_PrintArg_struct _T8C;struct Cyc_String_pa_PrintArg_struct _T8D;struct _fat_ptr*_T8E;struct Cyc_String_pa_PrintArg_struct _T8F;struct Cyc_String_pa_PrintArg_struct _T90;struct Cyc_Session_Session*_T91;unsigned _T92;struct _fat_ptr*_T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct Cyc_List_List*_T96;struct Cyc_List_List*_T97;struct Cyc_String_pa_PrintArg_struct _T98;struct Cyc_String_pa_PrintArg_struct _T99;struct Cyc_List_List*_T9A;void*_T9B;struct Cyc_Absyn_Aggrfield*_T9C;struct _fat_ptr*_T9D;struct Cyc_Session_Session*_T9E;unsigned _T9F;struct _fat_ptr*_TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;struct Cyc_String_pa_PrintArg_struct _TA3;struct Cyc_String_pa_PrintArg_struct _TA4;struct Cyc_List_List*_TA5;void*_TA6;struct Cyc_Absyn_Aggrfield*_TA7;struct _fat_ptr*_TA8;struct Cyc_Session_Session*_TA9;unsigned _TAA;struct _fat_ptr*_TAB;struct _fat_ptr _TAC;struct _fat_ptr _TAD;_Bool _TAE;int _TAF;_Bool _TB0;int _TB1;struct Cyc_String_pa_PrintArg_struct _TB2;struct Cyc_Session_Session*_TB3;unsigned _TB4;struct _fat_ptr*_TB5;struct _fat_ptr _TB6;struct _fat_ptr _TB7;_Bool _TB8;enum Cyc_Absyn_Scope _TB9;int _TBA;struct Cyc_Absyn_Aggrdecl*_TBB;enum Cyc_Absyn_Scope _TBC;int _TBD;struct Cyc_Absyn_Aggrdecl*_TBE;struct Cyc_Absyn_Aggrdecl*_TBF;struct Cyc_Absyn_Aggrdecl*_TC0;struct Cyc_Absyn_Aggrdecl*_TC1;struct Cyc_Absyn_Aggrdecl*_TC2;_T0= d0;_T1= _T0->name;{
# 157
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);
_Bool res=(_Bool)1;_T2= d0;_T3= _T2->kind;_T4= (int)_T3;_T5= d1;_T6= _T5->kind;_T7= (int)_T6;
# 163
if(_T4==_T7)goto _TL2C;else{goto _TL2E;}
_TL2E: return 0;_TL2C: _T8= sess;_T9= d0;_TA= _T9->tvs;_TB= d1;_TC= _TB->tvs;_TD= 
# 167
_tag_fat("type",sizeof(char),5U);_TE= v;_TF= loc;_T10= msg;_T11= Cyc_Tcdecl_check_tvs(_T8,_TA,_TC,_TD,_TE,_TF,_T10);if(_T11)goto _TL2F;else{goto _TL31;}
_TL31: return 0;_TL2F: _T12= sess;_T13= d0;_T14= _T13->sc;_T15= d1;_T16= _T15->sc;_T17= 
# 172
_tag_fat("type",sizeof(char),5U);_T18= v;_T19= loc;_T1A= msg;_T1B= (_Bool)1;{
# 171
struct _tuple14 _TC3=
Cyc_Tcdecl_merge_scope(_T12,_T14,_T16,_T17,_T18,_T19,_T1A,_T1B);_Bool _TC4;enum Cyc_Absyn_Scope _TC5;_TC5= _TC3.f0;_TC4= _TC3.f1;{enum Cyc_Absyn_Scope new_scope=_TC5;_Bool res_scope=_TC4;_T1C= res_scope;
if(_T1C)goto _TL32;else{goto _TL34;}
_TL34: res= (_Bool)0;goto _TL33;_TL32: _TL33: _T1D= sess;_T1E= d0;_T1F= _T1E->attributes;_T20= d1;_T21= _T20->attributes;_T22= 
# 177
_tag_fat("type",sizeof(char),5U);_T23= v;_T24= loc;_T25= msg;_T26= Cyc_Tcdecl_check_atts(_T1D,_T1F,_T21,_T22,_T23,_T24,_T25);if(_T26)goto _TL35;else{goto _TL37;}
_TL37: res= (_Bool)0;goto _TL36;_TL35: _TL36: {
# 180
struct Cyc_Absyn_Aggrdecl*d2;{struct _tuple17 _TC6;_T28= d0;
# 182
_TC6.f0= _T28->impl;_T29= d1;_TC6.f1= _T29->impl;_T27= _TC6;}{struct _tuple17 _TC6=_T27;struct Cyc_List_List*_TC7;_Bool _TC8;struct Cyc_List_List*_TC9;struct Cyc_List_List*_TCA;struct Cyc_List_List*_TCB;struct Cyc_List_List*_TCC;_Bool _TCD;struct Cyc_List_List*_TCE;struct Cyc_List_List*_TCF;struct Cyc_List_List*_TD0;_T2A= _TC6.f1;if(_T2A!=0)goto _TL38;
# 184
d2= d0;goto _LL3;_TL38: _T2B= _TC6.f0;if(_T2B!=0)goto _TL3A;
# 187
d2= d1;goto _LL3;_TL3A: _T2C= _TC6.f0;{struct Cyc_Absyn_AggrdeclImpl _TD1=*_T2C;_TD0= _TD1.exist_vars;_TCF= _TD1.qual_bnd;_TCE= _TD1.fields;_TCD= _TD1.tagged;_TCC= _TD1.effconstr;}_T2D= _TC6.f1;{struct Cyc_Absyn_AggrdeclImpl _TD1=*_T2D;_TCB= _TD1.exist_vars;_TCA= _TD1.qual_bnd;_TC9= _TD1.fields;_TC8= _TD1.tagged;_TC7= _TD1.effconstr;}{struct Cyc_List_List*exist_vars0=_TD0;struct Cyc_List_List*qb0=_TCF;struct Cyc_List_List*f0s=_TCE;_Bool tagged0=_TCD;struct Cyc_List_List*ec0=_TCC;struct Cyc_List_List*exist_vars1=_TCB;struct Cyc_List_List*qb1=_TCA;struct Cyc_List_List*f1s=_TC9;_Bool tagged1=_TC8;struct Cyc_List_List*ec1=_TC7;_T2E= sess;_T2F= exist_vars0;_T30= exist_vars1;_T31= 
# 193
_tag_fat("type",sizeof(char),5U);_T32= v;_T33= loc;_T34= msg;_T35= Cyc_Tcdecl_check_tvs(_T2E,_T2F,_T30,_T31,_T32,_T33,_T34);if(_T35)goto _TL3C;else{goto _TL3E;}
_TL3E: return 0;_TL3C: _T36= d0;_T37= _T36->tvs;_T38= exist_vars0;_T39= 
# 197
Cyc_List_append(_T37,_T38);_T3A= d1;_T3B= _T3A->tvs;_T3C= exist_vars1;_T3D= Cyc_List_append(_T3B,_T3C);{struct Cyc_List_List*inst=Cyc_Tcdecl_build_tvs_map(_T39,_T3D);
# 206
struct Cyc_List_List*ec11=Cyc_Tcutil_rsubst_effconstr(sess,Cyc_Core_heap_region,inst,ec1);_T3E= 
Cyc_Tcutil_cmp_effect_constraints(sess,ec0,ec11);if(!_T3E)goto _TL3F;_T3F= sess;_T40= loc;_T41= msg;_T42= 
_tag_fat("Effect constraints do not match",sizeof(char),32U);_T43= _tag_fat(0U,sizeof(void*),0);Cyc_Tcdecl_merr(_T3F,_T40,_T41,_T42,_T43);goto _TL40;_TL3F: _TL40:
# 212
 _TL44: if(f0s!=0)goto _TL45;else{goto _TL43;}_TL45: if(f1s!=0)goto _TL42;else{goto _TL43;}
_TL42: _T44= f0s;_T45= _T44->hd;{struct Cyc_Absyn_Aggrfield*_TD1=(struct Cyc_Absyn_Aggrfield*)_T45;struct Cyc_Absyn_Exp*_TD2;struct Cyc_List_List*_TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;struct Cyc_Absyn_Tqual _TD6;struct _fat_ptr*_TD7;{struct Cyc_Absyn_Aggrfield _TD8=*_TD1;_TD7= _TD8.name;_TD6= _TD8.tq;_TD5= _TD8.type;_TD4= _TD8.width;_TD3= _TD8.attributes;_TD2= _TD8.requires_clause;}{struct _fat_ptr*fn0=_TD7;struct Cyc_Absyn_Tqual tq0=_TD6;void*t0=_TD5;struct Cyc_Absyn_Exp*width0=_TD4;struct Cyc_List_List*atts0=_TD3;struct Cyc_Absyn_Exp*req0=_TD2;_T46= f1s;_T47= _T46->hd;{
struct Cyc_Absyn_Aggrfield*_TD8=(struct Cyc_Absyn_Aggrfield*)_T47;struct Cyc_Absyn_Exp*_TD9;struct Cyc_List_List*_TDA;struct Cyc_Absyn_Exp*_TDB;void*_TDC;struct Cyc_Absyn_Tqual _TDD;struct _fat_ptr*_TDE;{struct Cyc_Absyn_Aggrfield _TDF=*_TD8;_TDE= _TDF.name;_TDD= _TDF.tq;_TDC= _TDF.type;_TDB= _TDF.width;_TDA= _TDF.attributes;_TD9= _TDF.requires_clause;}{struct _fat_ptr*fn1=_TDE;struct Cyc_Absyn_Tqual tq1=_TDD;void*t1=_TDC;struct Cyc_Absyn_Exp*width1=_TDB;struct Cyc_List_List*atts1=_TDA;struct Cyc_Absyn_Exp*req1=_TD9;_T48= 
# 216
Cyc_strptrcmp(fn0,fn1);if(_T48==0)goto _TL46;{struct Cyc_String_pa_PrintArg_struct _TDF;_TDF.tag= 0;
({__typeof__(_tag_fat("type",sizeof(char),5U))_TE0=_tag_fat("type",sizeof(char),5U);_TDF.f1= _TE0;});_T49= _TDF;}{struct Cyc_String_pa_PrintArg_struct _TDF=_T49;{struct Cyc_String_pa_PrintArg_struct _TE0;_TE0.tag= 0;_TE0.f1= v;_T4A= _TE0;}{struct Cyc_String_pa_PrintArg_struct _TE0=_T4A;{struct Cyc_String_pa_PrintArg_struct _TE1;_TE1.tag= 0;_T4C= fn0;
_TE1.f1= *_T4C;_T4B= _TE1;}{struct Cyc_String_pa_PrintArg_struct _TE1=_T4B;{struct Cyc_String_pa_PrintArg_struct _TE2;_TE2.tag= 0;_T4E= fn1;_TE2.f1= *_T4E;_T4D= _TE2;}{struct Cyc_String_pa_PrintArg_struct _TE2=_T4D;void*_TE3[4];_TE3[0]= & _TDF;_TE3[1]= & _TE0;_TE3[2]= & _TE1;_TE3[3]= & _TE2;_T4F= sess;_T50= loc;_T51= msg;_T52= 
# 217
_tag_fat("%s %s : field name mismatch %s != %s",sizeof(char),37U);_T53= _tag_fat(_TE3,sizeof(void*),4);Cyc_Tcdecl_merr(_T4F,_T50,_T51,_T52,_T53);}}}}
# 219
return 0;_TL46: _T54= 
# 221
Cyc_Atts_same_atts(atts0,atts1);if(_T54)goto _TL48;else{goto _TL4A;}
_TL4A:{struct Cyc_String_pa_PrintArg_struct _TDF;_TDF.tag= 0;({__typeof__(_tag_fat("type",sizeof(char),5U))_TE0=_tag_fat("type",sizeof(char),5U);_TDF.f1= _TE0;});_T55= _TDF;}{struct Cyc_String_pa_PrintArg_struct _TDF=_T55;{struct Cyc_String_pa_PrintArg_struct _TE0;_TE0.tag= 0;_TE0.f1= v;_T56= _TE0;}{struct Cyc_String_pa_PrintArg_struct _TE0=_T56;{struct Cyc_String_pa_PrintArg_struct _TE1;_TE1.tag= 0;_T58= fn0;
_TE1.f1= *_T58;_T57= _TE1;}{struct Cyc_String_pa_PrintArg_struct _TE1=_T57;void*_TE2[3];_TE2[0]= & _TDF;_TE2[1]= & _TE0;_TE2[2]= & _TE1;_T59= sess;_T5A= loc;_T5B= msg;_T5C= 
# 222
_tag_fat("%s %s : attribute mismatch on field %s",sizeof(char),39U);_T5D= _tag_fat(_TE2,sizeof(void*),3);Cyc_Tcdecl_merr(_T59,_T5A,_T5B,_T5C,_T5D);}}}
# 224
res= (_Bool)0;goto _TL49;_TL48: _TL49: _T5E= 
# 226
Cyc_Absyn_equal_tqual(tq0,tq1);if(_T5E)goto _TL4B;else{goto _TL4D;}
_TL4D:{struct Cyc_String_pa_PrintArg_struct _TDF;_TDF.tag= 0;({__typeof__(_tag_fat("type",sizeof(char),5U))_TE0=_tag_fat("type",sizeof(char),5U);_TDF.f1= _TE0;});_T5F= _TDF;}{struct Cyc_String_pa_PrintArg_struct _TDF=_T5F;{struct Cyc_String_pa_PrintArg_struct _TE0;_TE0.tag= 0;_TE0.f1= v;_T60= _TE0;}{struct Cyc_String_pa_PrintArg_struct _TE0=_T60;{struct Cyc_String_pa_PrintArg_struct _TE1;_TE1.tag= 0;_T62= fn0;
_TE1.f1= *_T62;_T61= _TE1;}{struct Cyc_String_pa_PrintArg_struct _TE1=_T61;void*_TE2[3];_TE2[0]= & _TDF;_TE2[1]= & _TE0;_TE2[2]= & _TE1;_T63= sess;_T64= loc;_T65= msg;_T66= 
# 227
_tag_fat("%s %s : qualifier mismatch on field %s",sizeof(char),39U);_T67= _tag_fat(_TE2,sizeof(void*),3);Cyc_Tcdecl_merr(_T63,_T64,_T65,_T66,_T67);}}}
# 229
res= (_Bool)0;goto _TL4C;_TL4B: _TL4C:
# 231
 if(width0!=0)goto _TL54;else{goto _TL52;}_TL54: if(width1!=0)goto _TL53;else{goto _TL52;}_TL53: _T68= 
Cyc_Tcdecl_get_uint_const_value(width0);_T69= Cyc_Tcdecl_get_uint_const_value(width1);
# 231
if(_T68!=_T69)goto _TL50;else{goto _TL52;}_TL52: if(width0==0)goto _TL55;else{goto _TL51;}_TL55: if(width1!=0)goto _TL50;else{goto _TL51;}_TL51: if(width0!=0)goto _TL56;else{goto _TL4E;}_TL56: if(width1==0)goto _TL50;else{goto _TL4E;}
# 234
_TL50:{struct Cyc_String_pa_PrintArg_struct _TDF;_TDF.tag= 0;({__typeof__(_tag_fat("type",sizeof(char),5U))_TE0=_tag_fat("type",sizeof(char),5U);_TDF.f1= _TE0;});_T6A= _TDF;}{struct Cyc_String_pa_PrintArg_struct _TDF=_T6A;{struct Cyc_String_pa_PrintArg_struct _TE0;_TE0.tag= 0;_TE0.f1= v;_T6B= _TE0;}{struct Cyc_String_pa_PrintArg_struct _TE0=_T6B;{struct Cyc_String_pa_PrintArg_struct _TE1;_TE1.tag= 0;_T6D= fn0;
_TE1.f1= *_T6D;_T6C= _TE1;}{struct Cyc_String_pa_PrintArg_struct _TE1=_T6C;void*_TE2[3];_TE2[0]= & _TDF;_TE2[1]= & _TE0;_TE2[2]= & _TE1;_T6E= sess;_T6F= loc;_T70= msg;_T71= 
# 234
_tag_fat("%s %s : bitfield mismatch on field %s",sizeof(char),38U);_T72= _tag_fat(_TE2,sizeof(void*),3);Cyc_Tcdecl_merr(_T6E,_T6F,_T70,_T71,_T72);}}}
# 236
res= (_Bool)0;goto _TL4F;_TL4E: _TL4F:
# 238
 if(req0==0)goto _TL57;if(req1==0)goto _TL57;_T73= sess;_T74= inst;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TDF=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TDF->tag= 9;
_TDF->f1= req1;_T75= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TDF;}_T76= (void*)_T75;{void*subst_w1=Cyc_Tcutil_substitute(_T73,_T74,_T76);_T77= sess;_T78= loc;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TDF=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TDF->tag= 9;
_TDF->f1= req0;_T79= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TDF;}_T7A= (void*)_T79;_T7B= subst_w1;_T7C= Cyc_Tcdecl_check_type(_T77,_T78,_T7A,_T7B);if(_T7C)goto _TL59;else{goto _TL5B;}
_TL5B:{struct Cyc_String_pa_PrintArg_struct _TDF;_TDF.tag= 0;
_TDF.f1= v;_T7D= _TDF;}{struct Cyc_String_pa_PrintArg_struct _TDF=_T7D;{struct Cyc_String_pa_PrintArg_struct _TE0;_TE0.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(req0))_TE1=Cyc_Absynpp_exp2string(req0);_TE0.f1= _TE1;});_T7E= _TE0;}{struct Cyc_String_pa_PrintArg_struct _TE0=_T7E;{struct Cyc_String_pa_PrintArg_struct _TE1;_TE1.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(req1))_TE2=Cyc_Absynpp_exp2string(req1);_TE1.f1= _TE2;});_T7F= _TE1;}{struct Cyc_String_pa_PrintArg_struct _TE1=_T7F;void*_TE2[3];_TE2[0]= & _TDF;_TE2[1]= & _TE0;_TE2[2]= & _TE1;_T80= sess;_T81= loc;_T82= msg;_T83= 
# 241
_tag_fat("type %s : mismatch on @requires clauses: %s != %s",sizeof(char),50U);_T84= _tag_fat(_TE2,sizeof(void*),3);Cyc_Tcdecl_merr(_T80,_T81,_T82,_T83,_T84);}}}
# 243
res= (_Bool)0;goto _TL5A;_TL59: _TL5A:;}goto _TL58;
# 245
_TL57: if(req0==0)goto _TL60;else{goto _TL5F;}_TL60: if(req1!=0)goto _TL5E;else{goto _TL5F;}_TL5F: if(req0!=0)goto _TL61;else{goto _TL5C;}_TL61: if(req1==0)goto _TL5E;else{goto _TL5C;}
_TL5E:{struct Cyc_String_pa_PrintArg_struct _TDF;_TDF.tag= 0;_TDF.f1= v;_T85= _TDF;}{struct Cyc_String_pa_PrintArg_struct _TDF=_T85;void*_TE0[1];_TE0[0]= & _TDF;_T86= sess;_T87= loc;_T88= msg;_T89= _tag_fat("type %s : mismatch on @requires clauses",sizeof(char),40U);_T8A= _tag_fat(_TE0,sizeof(void*),1);Cyc_Tcdecl_merr(_T86,_T87,_T88,_T89,_T8A);}
res= (_Bool)0;goto _TL5D;_TL5C: _TL5D: _TL58: {
# 250
void*subst_t1=Cyc_Tcutil_substitute(sess,inst,t1);_T8B= 
Cyc_Tcdecl_check_type(sess,loc,t0,subst_t1);if(_T8B)goto _TL62;else{goto _TL64;}
_TL64:{struct Cyc_String_pa_PrintArg_struct _TDF;_TDF.tag= 0;_TDF.f1= v;_T8C= _TDF;}{struct Cyc_String_pa_PrintArg_struct _TDF=_T8C;{struct Cyc_String_pa_PrintArg_struct _TE0;_TE0.tag= 0;_T8E= fn0;
_TE0.f1= *_T8E;_T8D= _TE0;}{struct Cyc_String_pa_PrintArg_struct _TE0=_T8D;{struct Cyc_String_pa_PrintArg_struct _TE1;_TE1.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t0))_TE2=Cyc_Absynpp_typ2string(t0);_TE1.f1= _TE2;});_T8F= _TE1;}{struct Cyc_String_pa_PrintArg_struct _TE1=_T8F;{struct Cyc_String_pa_PrintArg_struct _TE2;_TE2.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(subst_t1))_TE3=Cyc_Absynpp_typ2string(subst_t1);_TE2.f1= _TE3;});_T90= _TE2;}{struct Cyc_String_pa_PrintArg_struct _TE2=_T90;void*_TE3[4];_TE3[0]= & _TDF;_TE3[1]= & _TE0;_TE3[2]= & _TE1;_TE3[3]= & _TE2;_T91= sess;_T92= loc;_T93= msg;_T94= 
# 252
_tag_fat("type %s : type mismatch on field %s: %s != %s",sizeof(char),46U);_T95= _tag_fat(_TE3,sizeof(void*),4);Cyc_Tcdecl_merr(_T91,_T92,_T93,_T94,_T95);}}}}
# 254
Cyc_Unify_explain_failure(sess);
res= (_Bool)0;goto _TL63;_TL62: _TL63:;}}}}}_T96= f0s;
# 212
f0s= _T96->tl;_T97= f1s;f1s= _T97->tl;goto _TL44;_TL43:
# 259
 if(f0s==0)goto _TL65;{struct Cyc_String_pa_PrintArg_struct _TD1;_TD1.tag= 0;
_TD1.f1= v;_T98= _TD1;}{struct Cyc_String_pa_PrintArg_struct _TD1=_T98;{struct Cyc_String_pa_PrintArg_struct _TD2;_TD2.tag= 0;_T9A= f0s;_T9B= _T9A->hd;_T9C= (struct Cyc_Absyn_Aggrfield*)_T9B;_T9D= _T9C->name;_TD2.f1= *_T9D;_T99= _TD2;}{struct Cyc_String_pa_PrintArg_struct _TD2=_T99;void*_TD3[2];_TD3[0]= & _TD1;_TD3[1]= & _TD2;_T9E= sess;_T9F= loc;_TA0= msg;_TA1= _tag_fat("type %s is missing field %s",sizeof(char),28U);_TA2= _tag_fat(_TD3,sizeof(void*),2);Cyc_Tcdecl_merr(_T9E,_T9F,_TA0,_TA1,_TA2);}}
res= (_Bool)0;goto _TL66;_TL65: _TL66:
# 263
 if(f1s==0)goto _TL67;{struct Cyc_String_pa_PrintArg_struct _TD1;_TD1.tag= 0;
_TD1.f1= v;_TA3= _TD1;}{struct Cyc_String_pa_PrintArg_struct _TD1=_TA3;{struct Cyc_String_pa_PrintArg_struct _TD2;_TD2.tag= 0;_TA5= f1s;_TA6= _TA5->hd;_TA7= (struct Cyc_Absyn_Aggrfield*)_TA6;_TA8= _TA7->name;_TD2.f1= *_TA8;_TA4= _TD2;}{struct Cyc_String_pa_PrintArg_struct _TD2=_TA4;void*_TD3[2];_TD3[0]= & _TD1;_TD3[1]= & _TD2;_TA9= sess;_TAA= loc;_TAB= msg;_TAC= _tag_fat("type %s has extra field %s",sizeof(char),27U);_TAD= _tag_fat(_TD3,sizeof(void*),2);Cyc_Tcdecl_merr(_TA9,_TAA,_TAB,_TAC,_TAD);}}
res= (_Bool)0;goto _TL68;_TL67: _TL68: _TAE= tagged0;_TAF= (int)_TAE;_TB0= tagged1;_TB1= (int)_TB0;
# 268
if(_TAF==_TB1)goto _TL69;{struct Cyc_String_pa_PrintArg_struct _TD1;_TD1.tag= 0;
# 270
_TD1.f1= v;_TB2= _TD1;}{struct Cyc_String_pa_PrintArg_struct _TD1=_TB2;void*_TD2[1];_TD2[0]= & _TD1;_TB3= sess;_TB4= loc;_TB5= msg;_TB6= _tag_fat("%s : previous declaration disagrees with @tagged qualifier",sizeof(char),59U);_TB7= _tag_fat(_TD2,sizeof(void*),1);Cyc_Tcdecl_merr(_TB3,_TB4,_TB5,_TB6,_TB7);}
res= (_Bool)0;goto _TL6A;_TL69: _TL6A:
# 274
 d2= d0;goto _LL3;}}_LL3:;}_TB8= res;
# 278
if(_TB8)goto _TL6B;else{goto _TL6D;}
_TL6D: return 0;_TL6B: _TB9= new_scope;_TBA= (int)_TB9;_TBB= d2;_TBC= _TBB->sc;_TBD= (int)_TBC;
if(_TBA!=_TBD)goto _TL6E;_TBE= d2;
return _TBE;_TL6E:{struct Cyc_Absyn_Aggrdecl*_TC6=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_TC0= d2;
*_TC6= *_TC0;_TBF= (struct Cyc_Absyn_Aggrdecl*)_TC6;}d2= _TBF;_TC1= d2;
_TC1->sc= new_scope;_TC2= d2;
return _TC2;}}}}}
# 287
inline static struct _fat_ptr Cyc_Tcdecl_is_x2string(_Bool is_x){struct _fat_ptr _T0;_Bool _T1;_T1= is_x;if(!_T1)goto _TL70;_T0= _tag_fat("@extensible datatype",sizeof(char),21U);goto _TL71;_TL70: _T0= _tag_fat("datatype",sizeof(char),9U);_TL71: return _T0;}struct _tuple18{struct Cyc_Absyn_Tqual f0;void*f1;};
# 291
static struct Cyc_Absyn_Datatypefield*Cyc_Tcdecl_merge_datatypefield(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Datatypefield*f0,struct Cyc_Absyn_Datatypefield*f1,struct Cyc_List_List*inst,struct _fat_ptr t,struct _fat_ptr v,struct _fat_ptr*msg){struct Cyc_Absyn_Datatypefield*_T0;struct Cyc_Absyn_Datatypefield*_T1;struct _tuple0*_T2;struct _tuple0 _T3;struct _fat_ptr*_T4;struct Cyc_Absyn_Datatypefield*_T5;struct _tuple0*_T6;struct _tuple0 _T7;struct _fat_ptr*_T8;int _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Absyn_Datatypefield*_TD;struct _tuple0*_TE;struct _tuple0 _TF;struct _fat_ptr*_T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc_Absyn_Datatypefield*_T12;struct _tuple0*_T13;struct _tuple0 _T14;struct _fat_ptr*_T15;struct Cyc_Session_Session*_T16;unsigned _T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Datatypefield*_T1B;struct _tuple0*_T1C;struct _tuple0 _T1D;struct _fat_ptr*_T1E;struct Cyc_Session_Session*_T1F;struct Cyc_Absyn_Datatypefield*_T20;enum Cyc_Absyn_Scope _T21;struct Cyc_Absyn_Datatypefield*_T22;enum Cyc_Absyn_Scope _T23;struct _fat_ptr _T24;struct Cyc_String_pa_PrintArg_struct _T25;struct Cyc_String_pa_PrintArg_struct _T26;struct _fat_ptr _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;unsigned _T2A;struct _fat_ptr*_T2B;_Bool _T2C;struct Cyc_Absyn_Datatypefield*_T2D;struct Cyc_Absyn_Datatypefield*_T2E;int _T2F;int _T30;struct Cyc_String_pa_PrintArg_struct _T31;struct Cyc_String_pa_PrintArg_struct _T32;struct Cyc_String_pa_PrintArg_struct _T33;struct Cyc_Session_Session*_T34;unsigned _T35;struct _fat_ptr*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc_List_List*_T39;void*_T3A;struct _tuple18*_T3B;struct _tuple18 _T3C;struct Cyc_Absyn_Tqual _T3D;struct Cyc_List_List*_T3E;void*_T3F;struct _tuple18*_T40;struct _tuple18 _T41;struct Cyc_Absyn_Tqual _T42;_Bool _T43;struct Cyc_String_pa_PrintArg_struct _T44;struct Cyc_String_pa_PrintArg_struct _T45;struct Cyc_String_pa_PrintArg_struct _T46;struct Cyc_Session_Session*_T47;unsigned _T48;struct _fat_ptr*_T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;struct Cyc_Session_Session*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;void*_T4F;struct _tuple18*_T50;struct _tuple18 _T51;void*_T52;struct Cyc_Session_Session*_T53;unsigned _T54;struct Cyc_List_List*_T55;void*_T56;struct _tuple18*_T57;struct _tuple18 _T58;void*_T59;void*_T5A;_Bool _T5B;struct Cyc_String_pa_PrintArg_struct _T5C;struct Cyc_String_pa_PrintArg_struct _T5D;struct Cyc_String_pa_PrintArg_struct _T5E;struct Cyc_String_pa_PrintArg_struct _T5F;struct Cyc_List_List*_T60;void*_T61;struct _tuple18*_T62;struct _tuple18 _T63;void*_T64;struct Cyc_String_pa_PrintArg_struct _T65;struct Cyc_Session_Session*_T66;unsigned _T67;struct _fat_ptr*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List*_T6C;_Bool _T6D;struct Cyc_Absyn_Datatypefield*_T6E;enum Cyc_Absyn_Scope _T6F;int _T70;enum Cyc_Absyn_Scope _T71;int _T72;struct Cyc_Absyn_Datatypefield*_T73;struct Cyc_Absyn_Datatypefield*_T74;struct Cyc_Absyn_Datatypefield*_T75;struct Cyc_Absyn_Datatypefield*_T76;struct Cyc_Absyn_Datatypefield*_T77;_T0= f1;{
# 295
unsigned loc=_T0->loc;_T1= f0;_T2= _T1->name;_T3= *_T2;_T4= _T3.f1;_T5= f1;_T6= _T5->name;_T7= *_T6;_T8= _T7.f1;_T9= 
# 298
Cyc_strptrcmp(_T4,_T8);if(_T9==0)goto _TL72;{struct Cyc_String_pa_PrintArg_struct _T78;_T78.tag= 0;
_T78.f1= t;_TA= _T78;}{struct Cyc_String_pa_PrintArg_struct _T78=_TA;{struct Cyc_String_pa_PrintArg_struct _T79;_T79.tag= 0;_T79.f1= v;_TB= _T79;}{struct Cyc_String_pa_PrintArg_struct _T79=_TB;{struct Cyc_String_pa_PrintArg_struct _T7A;_T7A.tag= 0;_TD= f1;_TE= _TD->name;_TF= *_TE;_T10= _TF.f1;_T7A.f1= *_T10;_TC= _T7A;}{struct Cyc_String_pa_PrintArg_struct _T7A=_TC;{struct Cyc_String_pa_PrintArg_struct _T7B;_T7B.tag= 0;_T12= f0;_T13= _T12->name;_T14= *_T13;_T15= _T14.f1;
_T7B.f1= *_T15;_T11= _T7B;}{struct Cyc_String_pa_PrintArg_struct _T7B=_T11;void*_T7C[4];_T7C[0]= & _T78;_T7C[1]= & _T79;_T7C[2]= & _T7A;_T7C[3]= & _T7B;_T16= sess;_T17= loc;_T18= msg;_T19= 
# 299
_tag_fat("%s %s: field name mismatch %s != %s",sizeof(char),36U);_T1A= _tag_fat(_T7C,sizeof(void*),4);Cyc_Tcdecl_merr(_T16,_T17,_T18,_T19,_T1A);}}}}
# 301
return 0;_TL72: _T1B= f0;_T1C= _T1B->name;_T1D= *_T1C;_T1E= _T1D.f1;{
# 304
struct _fat_ptr name=*_T1E;_T1F= sess;_T20= f0;_T21= _T20->sc;_T22= f1;_T23= _T22->sc;{struct Cyc_String_pa_PrintArg_struct _T78;_T78.tag= 0;
# 308
_T78.f1= t;_T25= _T78;}{struct Cyc_String_pa_PrintArg_struct _T78=_T25;{struct Cyc_String_pa_PrintArg_struct _T79;_T79.tag= 0;_T79.f1= v;_T26= _T79;}{struct Cyc_String_pa_PrintArg_struct _T79=_T26;void*_T7A[2];_T7A[0]= & _T78;_T7A[1]= & _T79;_T27= _tag_fat("in %s %s, field",sizeof(char),16U);_T28= _tag_fat(_T7A,sizeof(void*),2);_T24= Cyc_aprintf(_T27,_T28);}}_T29= name;_T2A= loc;_T2B= msg;_T2C= (_Bool)0;{
# 307
struct _tuple14 _T78=
Cyc_Tcdecl_merge_scope(_T1F,_T21,_T23,_T24,_T29,_T2A,_T2B,_T2C);_Bool _T79;enum Cyc_Absyn_Scope _T7A;_T7A= _T78.f0;_T79= _T78.f1;{enum Cyc_Absyn_Scope new_scope=_T7A;_Bool res=_T79;_T2D= f0;{
# 311
struct Cyc_List_List*typs0=_T2D->typs;_T2E= f1;{
struct Cyc_List_List*typs1=_T2E->typs;_T2F= 
Cyc_List_length(typs0);_T30= Cyc_List_length(typs1);if(_T2F==_T30)goto _TL74;{struct Cyc_String_pa_PrintArg_struct _T7B;_T7B.tag= 0;
_T7B.f1= t;_T31= _T7B;}{struct Cyc_String_pa_PrintArg_struct _T7B=_T31;{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;_T7C.f1= v;_T32= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T32;{struct Cyc_String_pa_PrintArg_struct _T7D;_T7D.tag= 0;_T7D.f1= name;_T33= _T7D;}{struct Cyc_String_pa_PrintArg_struct _T7D=_T33;void*_T7E[3];_T7E[0]= & _T7B;_T7E[1]= & _T7C;_T7E[2]= & _T7D;_T34= sess;_T35= loc;_T36= msg;_T37= _tag_fat("%s %s, field %s: parameter number mismatch",sizeof(char),43U);_T38= _tag_fat(_T7E,sizeof(void*),3);Cyc_Tcdecl_merr(_T34,_T35,_T36,_T37,_T38);}}}
res= (_Bool)0;goto _TL75;_TL74: _TL75:
# 318
 _TL79: if(typs0!=0)goto _TL7A;else{goto _TL78;}_TL7A: if(typs1!=0)goto _TL77;else{goto _TL78;}
# 320
_TL77: _T39= typs0;_T3A= _T39->hd;_T3B= (struct _tuple18*)_T3A;_T3C= *_T3B;_T3D= _T3C.f0;_T3E= typs1;_T3F= _T3E->hd;_T40= (struct _tuple18*)_T3F;_T41= *_T40;_T42= _T41.f0;_T43= Cyc_Absyn_equal_tqual(_T3D,_T42);if(_T43)goto _TL7B;else{goto _TL7D;}
_TL7D:{struct Cyc_String_pa_PrintArg_struct _T7B;_T7B.tag= 0;_T7B.f1= t;_T44= _T7B;}{struct Cyc_String_pa_PrintArg_struct _T7B=_T44;{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;_T7C.f1= v;_T45= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T45;{struct Cyc_String_pa_PrintArg_struct _T7D;_T7D.tag= 0;_T7D.f1= name;_T46= _T7D;}{struct Cyc_String_pa_PrintArg_struct _T7D=_T46;void*_T7E[3];_T7E[0]= & _T7B;_T7E[1]= & _T7C;_T7E[2]= & _T7D;_T47= sess;_T48= loc;_T49= msg;_T4A= _tag_fat("%s %s, field %s: parameter qualifier",sizeof(char),37U);_T4B= _tag_fat(_T7E,sizeof(void*),3);Cyc_Tcdecl_merr(_T47,_T48,_T49,_T4A,_T4B);}}}
res= (_Bool)0;goto _TL7C;_TL7B: _TL7C: _T4C= sess;_T4D= inst;_T4E= typs1;_T4F= _T4E->hd;_T50= (struct _tuple18*)_T4F;_T51= *_T50;_T52= _T51.f1;{
# 324
void*subst_t1=Cyc_Tcutil_substitute(_T4C,_T4D,_T52);_T53= sess;_T54= loc;_T55= typs0;_T56= _T55->hd;_T57= (struct _tuple18*)_T56;_T58= *_T57;_T59= _T58.f1;_T5A= subst_t1;_T5B= 
# 326
Cyc_Tcdecl_check_type(_T53,_T54,_T59,_T5A);if(_T5B)goto _TL7E;else{goto _TL80;}
_TL80:{struct Cyc_String_pa_PrintArg_struct _T7B;_T7B.tag= 0;_T7B.f1= t;_T5C= _T7B;}{struct Cyc_String_pa_PrintArg_struct _T7B=_T5C;{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;_T7C.f1= v;_T5D= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T5D;{struct Cyc_String_pa_PrintArg_struct _T7D;_T7D.tag= 0;_T7D.f1= name;_T5E= _T7D;}{struct Cyc_String_pa_PrintArg_struct _T7D=_T5E;{struct Cyc_String_pa_PrintArg_struct _T7E;_T7E.tag= 0;_T60= typs0;_T61= _T60->hd;_T62= (struct _tuple18*)_T61;_T63= *_T62;_T64= _T63.f1;
({__typeof__(Cyc_Absynpp_typ2string(_T64))_T7F=Cyc_Absynpp_typ2string(_T64);_T7E.f1= _T7F;});_T5F= _T7E;}{struct Cyc_String_pa_PrintArg_struct _T7E=_T5F;{struct Cyc_String_pa_PrintArg_struct _T7F;_T7F.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(subst_t1))_T80=Cyc_Absynpp_typ2string(subst_t1);_T7F.f1= _T80;});_T65= _T7F;}{struct Cyc_String_pa_PrintArg_struct _T7F=_T65;void*_T80[5];_T80[0]= & _T7B;_T80[1]= & _T7C;_T80[2]= & _T7D;_T80[3]= & _T7E;_T80[4]= & _T7F;_T66= sess;_T67= loc;_T68= msg;_T69= 
# 327
_tag_fat("%s %s, field %s: parameter type mismatch %s != %s",sizeof(char),50U);_T6A= _tag_fat(_T80,sizeof(void*),5);Cyc_Tcdecl_merr(_T66,_T67,_T68,_T69,_T6A);}}}}}
# 329
Cyc_Unify_explain_failure(sess);
res= (_Bool)0;goto _TL7F;_TL7E: _TL7F:;}_T6B= typs0;
# 318
typs0= _T6B->tl;_T6C= typs1;typs1= _T6C->tl;goto _TL79;_TL78: _T6D= res;
# 334
if(_T6D)goto _TL81;else{goto _TL83;}
_TL83: return 0;_TL81: _T6E= f0;_T6F= _T6E->sc;_T70= (int)_T6F;_T71= new_scope;_T72= (int)_T71;
if(_T70!=_T72)goto _TL84;_T73= f0;
return _T73;_TL84: {
struct Cyc_Absyn_Datatypefield*f2;f2= _cycalloc(sizeof(struct Cyc_Absyn_Datatypefield));_T74= f2;_T75= f0;*_T74= *_T75;_T76= f2;
_T76->sc= new_scope;_T77= f2;
return _T77;}}}}}}}}struct _tuple19{struct Cyc_Session_Session*f0;struct Cyc_List_List*f1;};struct _tuple18;
# 343
static struct _tuple18*Cyc_Tcdecl_substitute_datatypefield_f2(struct _tuple19*env,struct _tuple18*x){struct _tuple19*_T0;struct _tuple18*_T1;struct _tuple18*_T2;struct Cyc_List_List*_T3;struct Cyc_Session_Session*_T4;_T0= env;{struct _tuple19 _T5=*_T0;_T4= _T5.f0;_T3= _T5.f1;}{struct Cyc_Session_Session*sess=_T4;struct Cyc_List_List*inst=_T3;void*_T5;struct Cyc_Absyn_Tqual _T6;_T1= x;{struct _tuple18 _T7=*_T1;_T6= _T7.f0;_T5= _T7.f1;}{struct Cyc_Absyn_Tqual tq=_T6;void*t=_T5;{struct _tuple18*_T7=_cycalloc(sizeof(struct _tuple18));
# 348
_T7->f0= tq;({__typeof__(Cyc_Tcutil_substitute(sess,inst,t))_T8=Cyc_Tcutil_substitute(sess,inst,t);_T7->f1= _T8;});_T2= (struct _tuple18*)_T7;}return _T2;}}}struct _tuple19;static struct _tuple18*Cyc_Tcdecl_substitute_datatypefield_f2(struct _tuple19*,struct _tuple18*);static void*Cyc_Tcdecl_substitute_datatypefield_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcdecl_substitute_datatypefield_f2((struct _tuple19*)a0,(struct _tuple18*)a1);}static const struct _CycFn Cyc_Tcdecl_substitute_datatypefield_f2__fn={(void(*)(void))Cyc_Tcdecl_substitute_datatypefield_f2__entry,(void(*)(void))Cyc_Tcdecl_substitute_datatypefield_f2};
# 354
static struct Cyc_Absyn_Datatypefield*Cyc_Tcdecl_substitute_datatypefield(struct Cyc_Session_Session*sess,struct Cyc_List_List*inst1,struct Cyc_Absyn_Datatypefield*f1){struct _tuple19 _T0;struct Cyc_Absyn_Datatypefield*_T1;struct Cyc_Absyn_Datatypefield*_T2;struct Cyc_Absyn_Datatypefield*_T3;const struct _CycFn*_T4;struct _tuple19*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Datatypefield*_T9;{struct _tuple19 _TA;
# 357
_TA.f0= sess;_TA.f1= inst1;_T0= _TA;}{struct _tuple19 env=_T0;
struct Cyc_Absyn_Datatypefield*f0;f0= _cycalloc(sizeof(struct Cyc_Absyn_Datatypefield));_T1= f0;_T2= f1;*_T1= *_T2;_T3= f0;_T4= & Cyc_Tcdecl_substitute_datatypefield_f2__fn;_T5= & env;_T6= (void*)_T5;_T7= f1;_T8= _T7->typs;
({__typeof__(Cyc_List_map_c(_T4,_T6,_T8))_TA=Cyc_List_map_c(_T4,_T6,_T8);_T3->typs= _TA;});_T9= f0;
# 361
return _T9;}}
# 368
static struct Cyc_List_List*Cyc_Tcdecl_merge_xdatatype_fields(struct Cyc_Session_Session*sess,struct Cyc_List_List*f0s,struct Cyc_List_List*f1s,struct Cyc_List_List*inst,struct Cyc_List_List*tvs0,struct Cyc_List_List*tvs1,_Bool*res,_Bool*incl,struct _fat_ptr t,struct _fat_ptr v,unsigned loc,struct _fat_ptr*msg){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Datatypefield*_T3;struct _tuple0*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct _tuple0*_T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;_Bool*_T11;struct Cyc_List_List*_T12;struct Cyc_Session_Session*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Datatypefield*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List**_T19;struct Cyc_List_List*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyn_Datatypefield*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Datatypefield*_T21;struct Cyc_List_List*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct _fat_ptr*_T25;struct Cyc_Absyn_Datatypefield*_T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Absyn_Datatypefield*_T29;_Bool*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List**_T2D;struct Cyc_List_List*_T2E;_Bool*_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;_Bool*_T32;struct Cyc_List_List**_T33;struct Cyc_List_List**_T34;struct Cyc_List_List**_T35;struct Cyc_List_List*_T36;
# 375
struct Cyc_List_List**f2sp;f2sp= _cycalloc(sizeof(struct Cyc_List_List*));_T0= f2sp;*_T0= 0;{
struct Cyc_List_List**next=f2sp;
int cmp=- 1;
# 379
_TL89: if(f0s!=0)goto _TL8A;else{goto _TL88;}_TL8A: if(f1s!=0)goto _TL87;else{goto _TL88;}
_TL87: _TL8B: if(f0s!=0)goto _TL8E;else{goto _TL8D;}_TL8E: _T1= f0s;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Datatypefield*)_T2;_T4= _T3->name;_T5= f1s;_T6= _T5->hd;_T7= (struct Cyc_Absyn_Datatypefield*)_T6;_T8= _T7->name;cmp= Cyc_Absyn_qvar_cmp(_T4,_T8);_T9= cmp;if(_T9 < 0)goto _TL8C;else{goto _TL8D;}
_TL8C:{struct Cyc_List_List*node;node= _cycalloc(sizeof(struct Cyc_List_List));_TA= node;_TB= f0s;_TC= _TB->hd;_TA->hd= (struct Cyc_Absyn_Datatypefield*)_TC;_TD= node;_TD->tl= 0;_TE= next;
*_TE= node;_TF= node;
next= & _TF->tl;_T10= f0s;
f0s= _T10->tl;}goto _TL8B;_TL8D:
# 386
 if(f0s==0)goto _TL91;else{goto _TL92;}_TL92: if(cmp > 0)goto _TL91;else{goto _TL8F;}
# 388
_TL91: _T11= incl;*_T11= (_Bool)0;{
struct Cyc_List_List*node;node= _cycalloc(sizeof(struct Cyc_List_List));_T12= node;_T13= sess;_T14= inst;_T15= f1s;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Datatypefield*)_T16;({__typeof__(Cyc_Tcdecl_substitute_datatypefield(_T13,_T14,_T17))_T37=Cyc_Tcdecl_substitute_datatypefield(_T13,_T14,_T17);_T12->hd= _T37;});_T18= node;_T18->tl= 0;_T19= next;
*_T19= node;_T1A= node;
next= & _T1A->tl;}goto _TL90;
# 394
_TL8F: _T1B= sess;_T1C= f0s;_T1D= _T1C->hd;_T1E= (struct Cyc_Absyn_Datatypefield*)_T1D;_T1F= f1s;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Datatypefield*)_T20;_T22= inst;_T23= t;_T24= v;_T25= msg;{struct Cyc_Absyn_Datatypefield*f2=Cyc_Tcdecl_merge_datatypefield(_T1B,_T1E,_T21,_T22,_T23,_T24,_T25);
if(f2==0)goto _TL93;_T26= f2;_T27= f0s;_T28= _T27->hd;_T29= (struct Cyc_Absyn_Datatypefield*)_T28;
if(_T26==_T29)goto _TL95;_T2A= incl;
*_T2A= (_Bool)0;goto _TL96;_TL95: _TL96:{
struct Cyc_List_List*node;node= _cycalloc(sizeof(struct Cyc_List_List));_T2B= node;_T2B->hd= f2;_T2C= node;_T2C->tl= 0;_T2D= next;
*_T2D= node;_T2E= node;
next= & _T2E->tl;}goto _TL94;
# 402
_TL93: _T2F= res;*_T2F= (_Bool)0;_TL94: _T30= f0s;
# 404
f0s= _T30->tl;}_TL90: _T31= f1s;
# 379
f1s= _T31->tl;goto _TL89;_TL88:
# 409
 if(f1s==0)goto _TL97;_T32= incl;
*_T32= (_Bool)0;_T33= next;
*_T33= f1s;goto _TL98;
# 413
_TL97: _T34= next;*_T34= f0s;_TL98: _T35= f2sp;_T36= *_T35;
# 415
return _T36;}}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 418
static struct _tuple20 Cyc_Tcdecl_split(struct Cyc_List_List*f){struct _tuple20 _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct _tuple20 _T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct _tuple20 _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;
if(f!=0)goto _TL99;{struct _tuple20 _TE;
_TE.f0= 0;_TE.f1= 0;_T0= _TE;}return _T0;_TL99: _T1= f;_T2= _T1->tl;
if(_T2!=0)goto _TL9B;{struct _tuple20 _TE;
_TE.f0= f;_TE.f1= 0;_T3= _TE;}return _T3;_TL9B: _T4= f;_T5= _T4->tl;_T6= _T5->tl;{
struct _tuple20 _TE=Cyc_Tcdecl_split(_T6);struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;_T10= _TE.f0;_TF= _TE.f1;{struct Cyc_List_List*f1=_T10;struct Cyc_List_List*f2=_TF;{struct _tuple20 _T11;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));_T9= f;
_T12->hd= _T9->hd;_T12->tl= f1;_T8= (struct Cyc_List_List*)_T12;}_T11.f0= _T8;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));_TB= f;_TC= _TB->tl;_TD= _check_null(_TC);_T12->hd= _TD->hd;_T12->tl= f2;_TA= (struct Cyc_List_List*)_T12;}_T11.f1= _TA;_T7= _T11;}return _T7;}}}
# 429
struct Cyc_List_List*Cyc_Tcdecl_sort_xdatatype_fields(struct Cyc_Session_Session*sess,struct Cyc_List_List*f,_Bool*res,struct _fat_ptr*v,unsigned loc,struct _fat_ptr*msg){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_Session_Session*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;_Bool*_T7;_Bool*_T8;struct _fat_ptr _T9;struct _fat_ptr*_TA;struct _fat_ptr _TB;unsigned _TC;struct _fat_ptr*_TD;struct Cyc_List_List*_TE;
# 431
struct _tuple20 _TF=Cyc_Tcdecl_split(f);struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;_T11= _TF.f0;_T10= _TF.f1;{struct Cyc_List_List*f1=_T11;struct Cyc_List_List*f2=_T10;
if(f1==0)goto _TL9D;_T0= f1;_T1= _T0->tl;if(_T1==0)goto _TL9D;
f1= Cyc_Tcdecl_sort_xdatatype_fields(sess,f1,res,v,loc,msg);goto _TL9E;_TL9D: _TL9E:
 if(f2==0)goto _TL9F;_T2= f2;_T3= _T2->tl;if(_T3==0)goto _TL9F;
f2= Cyc_Tcdecl_sort_xdatatype_fields(sess,f2,res,v,loc,msg);goto _TLA0;_TL9F: _TLA0: _T4= sess;_T5= f1;_T6= f2;_T7= res;{_Bool*_T12=_cycalloc_atomic(sizeof(_Bool));
*_T12= (_Bool)1;_T8= (_Bool*)_T12;}_T9= 
_tag_fat("@extensible datatype",sizeof(char),21U);_TA= v;_TB= *_TA;_TC= loc;_TD= msg;_TE= 
# 436
Cyc_Tcdecl_merge_xdatatype_fields(_T4,_T5,_T6,0,0,0,_T7,_T8,_T9,_TB,_TC,_TD);return _TE;}}struct _tuple21{struct Cyc_Core_Opt*f0;struct Cyc_Core_Opt*f1;};
# 440
struct Cyc_Absyn_Datatypedecl*Cyc_Tcdecl_merge_datatypedecl(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Datatypedecl*d0,struct Cyc_Absyn_Datatypedecl*d1,unsigned loc,struct _fat_ptr*msg){struct Cyc_Absyn_Datatypedecl*_T0;struct _tuple0*_T1;struct Cyc_Absyn_Datatypedecl*_T2;_Bool _T3;int _T4;struct Cyc_Absyn_Datatypedecl*_T5;_Bool _T6;int _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Absyn_Datatypedecl*_TA;_Bool _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Absyn_Datatypedecl*_TD;_Bool _TE;struct Cyc_Session_Session*_TF;unsigned _T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Datatypedecl*_T14;_Bool _T15;struct Cyc_Session_Session*_T16;struct Cyc_Absyn_Datatypedecl*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Datatypedecl*_T19;struct Cyc_List_List*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;unsigned _T1D;struct _fat_ptr*_T1E;_Bool _T1F;struct Cyc_Session_Session*_T20;struct Cyc_Absyn_Datatypedecl*_T21;enum Cyc_Absyn_Scope _T22;struct Cyc_Absyn_Datatypedecl*_T23;enum Cyc_Absyn_Scope _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;unsigned _T27;struct _fat_ptr*_T28;_Bool _T29;_Bool _T2A;struct _tuple21 _T2B;struct Cyc_Absyn_Datatypedecl*_T2C;struct Cyc_Absyn_Datatypedecl*_T2D;struct Cyc_Core_Opt*_T2E;struct Cyc_Core_Opt*_T2F;struct Cyc_Core_Opt*_T30;void*_T31;struct Cyc_Core_Opt*_T32;void*_T33;struct Cyc_Absyn_Datatypedecl*_T34;struct Cyc_List_List*_T35;struct Cyc_Absyn_Datatypedecl*_T36;struct Cyc_List_List*_T37;struct Cyc_Absyn_Datatypedecl*_T38;_Bool _T39;struct Cyc_Session_Session*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;struct Cyc_Absyn_Datatypedecl*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Absyn_Datatypedecl*_T40;struct Cyc_List_List*_T41;_Bool*_T42;_Bool*_T43;struct _fat_ptr _T44;struct _fat_ptr _T45;unsigned _T46;struct _fat_ptr*_T47;_Bool _T48;struct Cyc_Absyn_Datatypedecl*_T49;struct Cyc_Absyn_Datatypedecl*_T4A;struct Cyc_Absyn_Datatypedecl*_T4B;struct Cyc_Absyn_Datatypedecl*_T4C;struct Cyc_Core_Opt*_T4D;struct Cyc_Session_Session*_T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_Absyn_Datatypefield*_T51;struct Cyc_List_List*_T52;void*_T53;struct Cyc_Absyn_Datatypefield*_T54;struct Cyc_List_List*_T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct _fat_ptr*_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct Cyc_String_pa_PrintArg_struct _T5B;struct Cyc_String_pa_PrintArg_struct _T5C;struct Cyc_String_pa_PrintArg_struct _T5D;struct Cyc_List_List*_T5E;void*_T5F;struct Cyc_Absyn_Datatypefield*_T60;struct _tuple0*_T61;struct _tuple0 _T62;struct _fat_ptr*_T63;struct Cyc_Session_Session*_T64;unsigned _T65;struct _fat_ptr*_T66;struct _fat_ptr _T67;struct _fat_ptr _T68;struct Cyc_String_pa_PrintArg_struct _T69;struct Cyc_String_pa_PrintArg_struct _T6A;struct Cyc_String_pa_PrintArg_struct _T6B;struct Cyc_List_List*_T6C;void*_T6D;struct Cyc_Absyn_Datatypefield*_T6E;struct _tuple0*_T6F;struct _tuple0 _T70;struct _fat_ptr*_T71;struct Cyc_Session_Session*_T72;unsigned _T73;struct _fat_ptr*_T74;struct _fat_ptr _T75;struct _fat_ptr _T76;_Bool _T77;enum Cyc_Absyn_Scope _T78;int _T79;struct Cyc_Absyn_Datatypedecl*_T7A;enum Cyc_Absyn_Scope _T7B;int _T7C;struct Cyc_Absyn_Datatypedecl*_T7D;struct Cyc_Absyn_Datatypedecl*_T7E;struct Cyc_Absyn_Datatypedecl*_T7F;struct Cyc_Absyn_Datatypedecl*_T80;struct Cyc_Absyn_Datatypedecl*_T81;_T0= d0;_T1= _T0->name;{
# 442
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);
struct _fat_ptr t=_tag_fat("datatype",sizeof(char),9U);
_Bool res=(_Bool)1;_T2= d0;_T3= _T2->is_extensible;_T4= (int)_T3;_T5= d1;_T6= _T5->is_extensible;_T7= (int)_T6;
# 449
if(_T4==_T7)goto _TLA1;{struct Cyc_String_pa_PrintArg_struct _T82;_T82.tag= 0;
_T82.f1= v;_T8= _T82;}{struct Cyc_String_pa_PrintArg_struct _T82=_T8;{struct Cyc_String_pa_PrintArg_struct _T83;_T83.tag= 0;_TA= d0;_TB= _TA->is_extensible;
({__typeof__(Cyc_Tcdecl_is_x2string(_TB))_T84=Cyc_Tcdecl_is_x2string(_TB);_T83.f1= _T84;});_T9= _T83;}{struct Cyc_String_pa_PrintArg_struct _T83=_T9;{struct Cyc_String_pa_PrintArg_struct _T84;_T84.tag= 0;_TD= d1;_TE= _TD->is_extensible;({__typeof__(Cyc_Tcdecl_is_x2string(_TE))_T85=Cyc_Tcdecl_is_x2string(_TE);_T84.f1= _T85;});_TC= _T84;}{struct Cyc_String_pa_PrintArg_struct _T84=_TC;void*_T85[3];_T85[0]= & _T82;_T85[1]= & _T83;_T85[2]= & _T84;_TF= sess;_T10= loc;_T11= msg;_T12= 
# 450
_tag_fat("expected %s to be a %s instead of a %s",sizeof(char),39U);_T13= _tag_fat(_T85,sizeof(void*),3);Cyc_Tcdecl_merr(_TF,_T10,_T11,_T12,_T13);}}}
# 452
res= (_Bool)0;goto _TLA2;
# 454
_TLA1: _T14= d0;_T15= _T14->is_extensible;t= Cyc_Tcdecl_is_x2string(_T15);_TLA2: _T16= sess;_T17= d0;_T18= _T17->tvs;_T19= d1;_T1A= _T19->tvs;_T1B= t;_T1C= v;_T1D= loc;_T1E= msg;_T1F= 
# 457
Cyc_Tcdecl_check_tvs(_T16,_T18,_T1A,_T1B,_T1C,_T1D,_T1E);if(_T1F)goto _TLA3;else{goto _TLA5;}
_TLA5: return 0;_TLA3: _T20= sess;_T21= d0;_T22= _T21->sc;_T23= d1;_T24= _T23->sc;_T25= t;_T26= v;_T27= loc;_T28= msg;_T29= (_Bool)0;{
# 461
struct _tuple14 _T82=
Cyc_Tcdecl_merge_scope(_T20,_T22,_T24,_T25,_T26,_T27,_T28,_T29);_Bool _T83;enum Cyc_Absyn_Scope _T84;_T84= _T82.f0;_T83= _T82.f1;{enum Cyc_Absyn_Scope new_scope=_T84;_Bool res_scope=_T83;_T2A= res_scope;
if(_T2A)goto _TLA6;else{goto _TLA8;}
_TLA8: res= (_Bool)0;goto _TLA7;_TLA6: _TLA7: {
# 466
struct Cyc_Absyn_Datatypedecl*d2;{struct _tuple21 _T85;_T2C= d0;
# 469
_T85.f0= _T2C->fields;_T2D= d1;_T85.f1= _T2D->fields;_T2B= _T85;}{struct _tuple21 _T85=_T2B;struct Cyc_List_List*_T86;struct Cyc_List_List*_T87;_T2E= _T85.f1;if(_T2E!=0)goto _TLA9;
# 471
d2= d0;goto _LL3;_TLA9: _T2F= _T85.f0;if(_T2F!=0)goto _TLAB;
# 474
d2= d1;goto _LL3;_TLAB: _T30= _T85.f0;{struct Cyc_Core_Opt _T88=*_T30;_T31= _T88.v;_T87= (struct Cyc_List_List*)_T31;}_T32= _T85.f1;{struct Cyc_Core_Opt _T88=*_T32;_T33= _T88.v;_T86= (struct Cyc_List_List*)_T33;}{struct Cyc_List_List*f0s=_T87;struct Cyc_List_List*f1s=_T86;_T34= d0;_T35= _T34->tvs;_T36= d1;_T37= _T36->tvs;{
# 487
struct Cyc_List_List*inst=Cyc_Tcdecl_build_tvs_map(_T35,_T37);_T38= d0;_T39= _T38->is_extensible;
# 490
if(!_T39)goto _TLAD;{
# 494
_Bool incl=(_Bool)1;_T3A= sess;_T3B= f0s;_T3C= f1s;_T3D= inst;_T3E= d0;_T3F= _T3E->tvs;_T40= d1;_T41= _T40->tvs;_T42= & res;_T43= & incl;_T44= t;_T45= v;_T46= loc;_T47= msg;{
struct Cyc_List_List*f2s=Cyc_Tcdecl_merge_xdatatype_fields(_T3A,_T3B,_T3C,_T3D,_T3F,_T41,_T42,_T43,_T44,_T45,_T46,_T47);_T48= incl;
# 498
if(!_T48)goto _TLAF;
d2= d0;goto _TLB0;
# 501
_TLAF:{struct Cyc_Absyn_Datatypedecl*_T88=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));_T4A= d0;*_T88= *_T4A;_T49= (struct Cyc_Absyn_Datatypedecl*)_T88;}d2= _T49;_T4B= d2;
_T4B->sc= new_scope;_T4C= d2;{struct Cyc_Core_Opt*_T88=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T88->v= f2s;_T4D= (struct Cyc_Core_Opt*)_T88;}_T4C->fields= _T4D;_TLB0:;}}goto _TLAE;
# 507
_TLAD: _TLB4: if(f0s!=0)goto _TLB5;else{goto _TLB3;}_TLB5: if(f1s!=0)goto _TLB2;else{goto _TLB3;}
_TLB2: _T4E= sess;_T4F= f0s;_T50= _T4F->hd;_T51= (struct Cyc_Absyn_Datatypefield*)_T50;_T52= f1s;_T53= _T52->hd;_T54= (struct Cyc_Absyn_Datatypefield*)_T53;_T55= inst;_T56= t;_T57= v;_T58= msg;Cyc_Tcdecl_merge_datatypefield(_T4E,_T51,_T54,_T55,_T56,_T57,_T58);_T59= f0s;
# 507
f0s= _T59->tl;_T5A= f1s;f1s= _T5A->tl;goto _TLB4;_TLB3:
# 509
 if(f0s==0)goto _TLB6;{struct Cyc_String_pa_PrintArg_struct _T88;_T88.tag= 0;
_T88.f1= t;_T5B= _T88;}{struct Cyc_String_pa_PrintArg_struct _T88=_T5B;{struct Cyc_String_pa_PrintArg_struct _T89;_T89.tag= 0;_T89.f1= v;_T5C= _T89;}{struct Cyc_String_pa_PrintArg_struct _T89=_T5C;{struct Cyc_String_pa_PrintArg_struct _T8A;_T8A.tag= 0;_T5E= f0s;_T5F= _T5E->hd;_T60= (struct Cyc_Absyn_Datatypefield*)_T5F;_T61= _T60->name;_T62= *_T61;_T63= _T62.f1;
_T8A.f1= *_T63;_T5D= _T8A;}{struct Cyc_String_pa_PrintArg_struct _T8A=_T5D;void*_T8B[3];_T8B[0]= & _T88;_T8B[1]= & _T89;_T8B[2]= & _T8A;_T64= sess;_T65= loc;_T66= msg;_T67= 
# 510
_tag_fat("%s %s is missing field %s",sizeof(char),26U);_T68= _tag_fat(_T8B,sizeof(void*),3);Cyc_Tcdecl_merr(_T64,_T65,_T66,_T67,_T68);}}}
# 512
res= (_Bool)0;goto _TLB7;_TLB6: _TLB7:
# 514
 if(f1s==0)goto _TLB8;{struct Cyc_String_pa_PrintArg_struct _T88;_T88.tag= 0;
_T88.f1= t;_T69= _T88;}{struct Cyc_String_pa_PrintArg_struct _T88=_T69;{struct Cyc_String_pa_PrintArg_struct _T89;_T89.tag= 0;_T89.f1= v;_T6A= _T89;}{struct Cyc_String_pa_PrintArg_struct _T89=_T6A;{struct Cyc_String_pa_PrintArg_struct _T8A;_T8A.tag= 0;_T6C= f1s;_T6D= _T6C->hd;_T6E= (struct Cyc_Absyn_Datatypefield*)_T6D;_T6F= _T6E->name;_T70= *_T6F;_T71= _T70.f1;
_T8A.f1= *_T71;_T6B= _T8A;}{struct Cyc_String_pa_PrintArg_struct _T8A=_T6B;void*_T8B[3];_T8B[0]= & _T88;_T8B[1]= & _T89;_T8B[2]= & _T8A;_T72= sess;_T73= loc;_T74= msg;_T75= 
# 515
_tag_fat("%s %s has extra field %s",sizeof(char),25U);_T76= _tag_fat(_T8B,sizeof(void*),3);Cyc_Tcdecl_merr(_T72,_T73,_T74,_T75,_T76);}}}
# 517
res= (_Bool)0;goto _TLB9;_TLB8: _TLB9:
# 519
 d2= d0;_TLAE: goto _LL3;}}_LL3:;}_T77= res;
# 524
if(_T77)goto _TLBA;else{goto _TLBC;}
_TLBC: return 0;_TLBA: _T78= new_scope;_T79= (int)_T78;_T7A= d2;_T7B= _T7A->sc;_T7C= (int)_T7B;
if(_T79!=_T7C)goto _TLBD;_T7D= d2;
return _T7D;_TLBD:{struct Cyc_Absyn_Datatypedecl*_T85=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));_T7F= d2;
*_T85= *_T7F;_T7E= (struct Cyc_Absyn_Datatypedecl*)_T85;}d2= _T7E;_T80= d2;
_T80->sc= new_scope;_T81= d2;
return _T81;}}}}}
# 533
struct Cyc_Absyn_Enumdecl*Cyc_Tcdecl_merge_enumdecl(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Enumdecl*d0,struct Cyc_Absyn_Enumdecl*d1,unsigned loc,struct _fat_ptr*msg){struct Cyc_Absyn_Enumdecl*_T0;struct _tuple0*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Absyn_Enumdecl*_T3;enum Cyc_Absyn_Scope _T4;struct Cyc_Absyn_Enumdecl*_T5;enum Cyc_Absyn_Scope _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;unsigned _T9;struct _fat_ptr*_TA;_Bool _TB;_Bool _TC;struct _tuple21 _TD;struct Cyc_Absyn_Enumdecl*_TE;struct Cyc_Absyn_Enumdecl*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;struct Cyc_Core_Opt*_T12;void*_T13;struct Cyc_Core_Opt*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;struct _tuple0*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple0*_T1B;int _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr*_T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct _fat_ptr*_T21;struct Cyc_Session_Session*_T22;unsigned _T23;struct _fat_ptr*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_Absyn_Exp*_T27;unsigned _T28;struct Cyc_Absyn_Exp*_T29;unsigned _T2A;struct Cyc_String_pa_PrintArg_struct _T2B;struct Cyc_String_pa_PrintArg_struct _T2C;struct _fat_ptr*_T2D;struct Cyc_Session_Session*_T2E;unsigned _T2F;struct _fat_ptr*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;struct Cyc_String_pa_PrintArg_struct _T35;struct Cyc_Session_Session*_T36;unsigned _T37;struct _fat_ptr*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;_Bool _T3B;struct Cyc_Absyn_Enumdecl*_T3C;enum Cyc_Absyn_Scope _T3D;int _T3E;enum Cyc_Absyn_Scope _T3F;int _T40;struct Cyc_Absyn_Enumdecl*_T41;struct Cyc_Absyn_Enumdecl*_T42;struct Cyc_Absyn_Enumdecl*_T43;struct Cyc_Absyn_Enumdecl*_T44;struct Cyc_Absyn_Enumdecl*_T45;_T0= d0;_T1= _T0->name;{
# 535
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);
_Bool res=(_Bool)1;_T2= sess;_T3= d0;_T4= _T3->sc;_T5= d1;_T6= _T5->sc;_T7= 
# 540
_tag_fat("enum",sizeof(char),5U);_T8= v;_T9= loc;_TA= msg;_TB= (_Bool)1;{
# 539
struct _tuple14 _T46=
Cyc_Tcdecl_merge_scope(_T2,_T4,_T6,_T7,_T8,_T9,_TA,_TB);_Bool _T47;enum Cyc_Absyn_Scope _T48;_T48= _T46.f0;_T47= _T46.f1;{enum Cyc_Absyn_Scope new_scope=_T48;_Bool res_scope=_T47;_TC= res_scope;
if(_TC)goto _TLBF;else{goto _TLC1;}
_TLC1: res= (_Bool)0;goto _TLC0;_TLBF: _TLC0: {
# 544
struct Cyc_Absyn_Enumdecl*d2;{struct _tuple21 _T49;_TE= d0;
# 547
_T49.f0= _TE->fields;_TF= d1;_T49.f1= _TF->fields;_TD= _T49;}{struct _tuple21 _T49=_TD;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;_T10= _T49.f1;if(_T10!=0)goto _TLC2;
# 549
d2= d0;goto _LL3;_TLC2: _T11= _T49.f0;if(_T11!=0)goto _TLC4;
# 552
d2= d1;goto _LL3;_TLC4: _T12= _T49.f0;{struct Cyc_Core_Opt _T4C=*_T12;_T13= _T4C.v;_T4B= (struct Cyc_List_List*)_T13;}_T14= _T49.f1;{struct Cyc_Core_Opt _T4C=*_T14;_T15= _T4C.v;_T4A= (struct Cyc_List_List*)_T15;}{struct Cyc_List_List*f0s=_T4B;struct Cyc_List_List*f1s=_T4A;
# 556
_TLC9: if(f0s!=0)goto _TLCA;else{goto _TLC8;}_TLCA: if(f1s!=0)goto _TLC7;else{goto _TLC8;}
_TLC7: _T16= f0s;_T17= _T16->hd;{struct Cyc_Absyn_Enumfield*_T4C=(struct Cyc_Absyn_Enumfield*)_T17;unsigned _T4D;struct Cyc_Absyn_Exp*_T4E;struct _fat_ptr*_T4F;{struct Cyc_Absyn_Enumfield _T50=*_T4C;_T18= _T50.name;{struct _tuple0 _T51=*_T18;_T4F= _T51.f1;}_T4E= _T50.tag;_T4D= _T50.loc;}{struct _fat_ptr*fname0=_T4F;struct Cyc_Absyn_Exp*tag0=_T4E;unsigned loc0=_T4D;_T19= f1s;_T1A= _T19->hd;{
struct Cyc_Absyn_Enumfield*_T50=(struct Cyc_Absyn_Enumfield*)_T1A;unsigned _T51;struct Cyc_Absyn_Exp*_T52;struct _fat_ptr*_T53;{struct Cyc_Absyn_Enumfield _T54=*_T50;_T1B= _T54.name;{struct _tuple0 _T55=*_T1B;_T53= _T55.f1;}_T52= _T54.tag;_T51= _T54.loc;}{struct _fat_ptr*fname1=_T53;struct Cyc_Absyn_Exp*tag1=_T52;unsigned loc1=_T51;_T1C= 
# 560
Cyc_strptrcmp(fname0,fname1);if(_T1C==0)goto _TLCB;{struct Cyc_String_pa_PrintArg_struct _T54;_T54.tag= 0;
_T54.f1= v;_T1D= _T54;}{struct Cyc_String_pa_PrintArg_struct _T54=_T1D;{struct Cyc_String_pa_PrintArg_struct _T55;_T55.tag= 0;_T1F= fname0;_T55.f1= *_T1F;_T1E= _T55;}{struct Cyc_String_pa_PrintArg_struct _T55=_T1E;{struct Cyc_String_pa_PrintArg_struct _T56;_T56.tag= 0;_T21= fname1;
_T56.f1= *_T21;_T20= _T56;}{struct Cyc_String_pa_PrintArg_struct _T56=_T20;void*_T57[3];_T57[0]= & _T54;_T57[1]= & _T55;_T57[2]= & _T56;_T22= sess;_T23= loc;_T24= msg;_T25= 
# 561
_tag_fat("enum %s: field name mismatch %s != %s",sizeof(char),38U);_T26= _tag_fat(_T57,sizeof(void*),3);Cyc_Tcdecl_merr(_T22,_T23,_T24,_T25,_T26);}}}
# 563
res= (_Bool)0;goto _TLCC;_TLCB: _TLCC: _T27= 
# 565
_check_null(tag0);_T28= Cyc_Tcdecl_get_uint_const_value(_T27);_T29= _check_null(tag1);_T2A= Cyc_Tcdecl_get_uint_const_value(_T29);if(_T28==_T2A)goto _TLCD;{struct Cyc_String_pa_PrintArg_struct _T54;_T54.tag= 0;
_T54.f1= v;_T2B= _T54;}{struct Cyc_String_pa_PrintArg_struct _T54=_T2B;{struct Cyc_String_pa_PrintArg_struct _T55;_T55.tag= 0;_T2D= fname1;_T55.f1= *_T2D;_T2C= _T55;}{struct Cyc_String_pa_PrintArg_struct _T55=_T2C;void*_T56[2];_T56[0]= & _T54;_T56[1]= & _T55;_T2E= sess;_T2F= loc;_T30= msg;_T31= _tag_fat("enum %s, field %s, value mismatch",sizeof(char),34U);_T32= _tag_fat(_T56,sizeof(void*),2);Cyc_Tcdecl_merr(_T2E,_T2F,_T30,_T31,_T32);}}
res= (_Bool)0;goto _TLCE;_TLCD: _TLCE:;}}}}_T33= f0s;
# 556
f0s= _T33->tl;_T34= f1s;f1s= _T34->tl;goto _TLC9;_TLC8:
# 570
 if(f0s!=0)goto _TLD1;else{goto _TLD2;}_TLD2: if(f1s!=0)goto _TLD1;else{goto _TLCF;}
_TLD1:{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T4C.f1= v;_T35= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T35;void*_T4D[1];_T4D[0]= & _T4C;_T36= sess;_T37= loc;_T38= msg;_T39= _tag_fat("enum %s declarations: number of fields differs",sizeof(char),47U);_T3A= _tag_fat(_T4D,sizeof(void*),1);Cyc_Tcdecl_merr(_T36,_T37,_T38,_T39,_T3A);}
res= (_Bool)0;goto _TLD0;_TLCF: _TLD0:
# 574
 d2= d0;goto _LL3;}_LL3:;}_T3B= res;
# 578
if(_T3B)goto _TLD3;else{goto _TLD5;}
_TLD5: return 0;_TLD3: _T3C= d2;_T3D= _T3C->sc;_T3E= (int)_T3D;_T3F= new_scope;_T40= (int)_T3F;
if(_T3E!=_T40)goto _TLD6;_T41= d2;
return _T41;_TLD6:{struct Cyc_Absyn_Enumdecl*_T49=_cycalloc(sizeof(struct Cyc_Absyn_Enumdecl));_T43= d2;
*_T49= *_T43;_T42= (struct Cyc_Absyn_Enumdecl*)_T49;}d2= _T42;_T44= d2;
_T44->sc= new_scope;_T45= d2;
return _T45;}}}}}
# 587
static struct _tuple14 Cyc_Tcdecl_check_var_or_fn_decl(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Scope sc0,void*t0,struct Cyc_Absyn_Tqual tq0,struct Cyc_List_List*atts0,enum Cyc_Absyn_Scope sc1,void*t1,struct Cyc_Absyn_Tqual tq1,struct Cyc_List_List*atts1,struct _fat_ptr t,struct _fat_ptr v,unsigned loc,struct _fat_ptr*msg){struct Cyc_Session_Session*_T0;enum Cyc_Absyn_Scope _T1;enum Cyc_Absyn_Scope _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;unsigned _T5;struct _fat_ptr*_T6;_Bool _T7;_Bool _T8;_Bool _T9;size_t _TA;size_t _TB;size_t _TC;size_t _TD;size_t _TE;size_t _TF;size_t _T10;struct _fat_ptr _T11;size_t _T12;size_t _T13;size_t _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct Cyc_Session_Session*_T19;unsigned _T1A;struct _fat_ptr*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct Cyc_Session_Session*_T22;unsigned _T23;struct _fat_ptr*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;_Bool _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_String_pa_PrintArg_struct _T29;struct Cyc_Session_Session*_T2A;unsigned _T2B;struct _fat_ptr*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;_Bool _T2F;struct Cyc_String_pa_PrintArg_struct _T30;struct Cyc_String_pa_PrintArg_struct _T31;struct Cyc_Session_Session*_T32;unsigned _T33;struct _fat_ptr*_T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_String_pa_PrintArg_struct _T38;struct Cyc_String_pa_PrintArg_struct _T39;struct Cyc_List_List*_T3A;void*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_List_List*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct Cyc_String_pa_PrintArg_struct _T42;struct Cyc_String_pa_PrintArg_struct _T43;struct Cyc_List_List*_T44;void*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc_List_List*_T48;struct Cyc_Session_Session*_T49;struct Cyc_Warn_Context*_T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct _tuple14 _T4E;
# 591
_Bool res=(_Bool)1;_T0= sess;_T1= sc0;_T2= sc1;_T3= t;_T4= v;_T5= loc;_T6= msg;_T7= (_Bool)0;{
# 594
struct _tuple14 _T4F=Cyc_Tcdecl_merge_scope(_T0,_T1,_T2,_T3,_T4,_T5,_T6,_T7);_Bool _T50;enum Cyc_Absyn_Scope _T51;_T51= _T4F.f0;_T50= _T4F.f1;{enum Cyc_Absyn_Scope new_scope=_T51;_Bool res_scope=_T50;_T8= res_scope;
if(_T8)goto _TLD8;else{goto _TLDA;}
_TLDA: res= (_Bool)0;goto _TLD9;_TLD8: _TLD9: _T9= 
# 599
Cyc_Tcdecl_check_type(sess,loc,t0,t1);if(_T9)goto _TLDB;else{goto _TLDD;}
_TLDD:{struct _fat_ptr s1=Cyc_Absynpp_typ2string(t0);
struct _fat_ptr s2=Cyc_Absynpp_typ2string(t1);_TA= 
Cyc_strlen(s1);_TB= Cyc_strlen(s2);_TC= _TA + _TB;_TD= Cyc_strlen(t);_TE= _TC + _TD;_TF= Cyc_strlen(v);_T10= _TE + _TF;_T11= _tag_fat("  was declared  instead of ",sizeof(char),28U);_T12= Cyc_strlen(_T11);_T13= _T10 + _T12;_T14= (size_t)70;if(_T13 <= _T14)goto _TLDE;{struct Cyc_String_pa_PrintArg_struct _T52;_T52.tag= 0;
# 604
_T52.f1= t;_T15= _T52;}{struct Cyc_String_pa_PrintArg_struct _T52=_T15;{struct Cyc_String_pa_PrintArg_struct _T53;_T53.tag= 0;_T53.f1= v;_T16= _T53;}{struct Cyc_String_pa_PrintArg_struct _T53=_T16;{struct Cyc_String_pa_PrintArg_struct _T54;_T54.tag= 0;_T54.f1= s2;_T17= _T54;}{struct Cyc_String_pa_PrintArg_struct _T54=_T17;{struct Cyc_String_pa_PrintArg_struct _T55;_T55.tag= 0;_T55.f1= s1;_T18= _T55;}{struct Cyc_String_pa_PrintArg_struct _T55=_T18;void*_T56[4];_T56[0]= & _T52;_T56[1]= & _T53;_T56[2]= & _T54;_T56[3]= & _T55;_T19= sess;_T1A= loc;_T1B= msg;_T1C= _tag_fat("%s %s was declared \n\t%s\n instead of \n\t%s",sizeof(char),41U);_T1D= _tag_fat(_T56,sizeof(void*),4);Cyc_Tcdecl_merr(_T19,_T1A,_T1B,_T1C,_T1D);}}}}goto _TLDF;
# 606
_TLDE:{struct Cyc_String_pa_PrintArg_struct _T52;_T52.tag= 0;_T52.f1= t;_T1E= _T52;}{struct Cyc_String_pa_PrintArg_struct _T52=_T1E;{struct Cyc_String_pa_PrintArg_struct _T53;_T53.tag= 0;_T53.f1= v;_T1F= _T53;}{struct Cyc_String_pa_PrintArg_struct _T53=_T1F;{struct Cyc_String_pa_PrintArg_struct _T54;_T54.tag= 0;_T54.f1= s2;_T20= _T54;}{struct Cyc_String_pa_PrintArg_struct _T54=_T20;{struct Cyc_String_pa_PrintArg_struct _T55;_T55.tag= 0;_T55.f1= s1;_T21= _T55;}{struct Cyc_String_pa_PrintArg_struct _T55=_T21;void*_T56[4];_T56[0]= & _T52;_T56[1]= & _T53;_T56[2]= & _T54;_T56[3]= & _T55;_T22= sess;_T23= loc;_T24= msg;_T25= _tag_fat("%s %s was declared %s instead of %s",sizeof(char),36U);_T26= _tag_fat(_T56,sizeof(void*),4);Cyc_Tcdecl_merr(_T22,_T23,_T24,_T25,_T26);}}}}_TLDF:
 Cyc_Unify_explain_failure(sess);
res= (_Bool)0;}goto _TLDC;_TLDB: _TLDC: _T27= 
# 612
Cyc_Absyn_equal_tqual(tq0,tq1);if(_T27)goto _TLE0;else{goto _TLE2;}
_TLE2:{struct Cyc_String_pa_PrintArg_struct _T52;_T52.tag= 0;_T52.f1= t;_T28= _T52;}{struct Cyc_String_pa_PrintArg_struct _T52=_T28;{struct Cyc_String_pa_PrintArg_struct _T53;_T53.tag= 0;_T53.f1= v;_T29= _T53;}{struct Cyc_String_pa_PrintArg_struct _T53=_T29;void*_T54[2];_T54[0]= & _T52;_T54[1]= & _T53;_T2A= sess;_T2B= loc;_T2C= msg;_T2D= _tag_fat("%s %s has different type qualifiers",sizeof(char),36U);_T2E= _tag_fat(_T54,sizeof(void*),2);Cyc_Tcdecl_merr(_T2A,_T2B,_T2C,_T2D,_T2E);}}
res= (_Bool)0;goto _TLE1;_TLE0: _TLE1: _T2F= 
# 618
Cyc_Atts_same_atts(atts0,atts1);if(_T2F)goto _TLE3;else{goto _TLE5;}
_TLE5:{struct Cyc_String_pa_PrintArg_struct _T52;_T52.tag= 0;_T52.f1= t;_T30= _T52;}{struct Cyc_String_pa_PrintArg_struct _T52=_T30;{struct Cyc_String_pa_PrintArg_struct _T53;_T53.tag= 0;_T53.f1= v;_T31= _T53;}{struct Cyc_String_pa_PrintArg_struct _T53=_T31;void*_T54[2];_T54[0]= & _T52;_T54[1]= & _T53;_T32= sess;_T33= loc;_T34= msg;_T35= _tag_fat("%s %s has different attributes",sizeof(char),31U);_T36= _tag_fat(_T54,sizeof(void*),2);Cyc_Tcdecl_merr(_T32,_T33,_T34,_T35,_T36);}}{
struct _fat_ptr text=_tag_fat("\tprevious attributes: ",sizeof(char),23U);
_TLE9: if(atts0!=0)goto _TLE7;else{goto _TLE8;}
_TLE7:{struct Cyc_String_pa_PrintArg_struct _T52;_T52.tag= 0;_T52.f1= text;_T38= _T52;}{struct Cyc_String_pa_PrintArg_struct _T52=_T38;{struct Cyc_String_pa_PrintArg_struct _T53;_T53.tag= 0;_T3A= atts0;_T3B= _T3A->hd;({__typeof__(Cyc_Absynpp_attribute2string(_T3B))_T54=Cyc_Absynpp_attribute2string(_T3B);_T53.f1= _T54;});_T39= _T53;}{struct Cyc_String_pa_PrintArg_struct _T53=_T39;void*_T54[2];_T54[0]= & _T52;_T54[1]= & _T53;_T3C= _tag_fat("%s%s ",sizeof(char),6U);_T3D= _tag_fat(_T54,sizeof(void*),2);_T37= Cyc_aprintf(_T3C,_T3D);}}text= _T37;_T3E= atts0;
# 621
atts0= _T3E->tl;goto _TLE9;_TLE8: _T3F= text;_T40= 
# 623
_tag_fat("\n\tcurrent attributes: ",sizeof(char),23U);text= Cyc_strconcat(_T3F,_T40);
_TLED: if(atts1!=0)goto _TLEB;else{goto _TLEC;}
_TLEB:{struct Cyc_String_pa_PrintArg_struct _T52;_T52.tag= 0;_T52.f1= text;_T42= _T52;}{struct Cyc_String_pa_PrintArg_struct _T52=_T42;{struct Cyc_String_pa_PrintArg_struct _T53;_T53.tag= 0;_T44= atts1;_T45= _T44->hd;({__typeof__(Cyc_Absynpp_attribute2string(_T45))_T54=Cyc_Absynpp_attribute2string(_T45);_T53.f1= _T54;});_T43= _T53;}{struct Cyc_String_pa_PrintArg_struct _T53=_T43;void*_T54[2];_T54[0]= & _T52;_T54[1]= & _T53;_T46= _tag_fat("%s%s ",sizeof(char),6U);_T47= _tag_fat(_T54,sizeof(void*),2);_T41= Cyc_aprintf(_T46,_T47);}}text= _T41;_T48= atts1;
# 624
atts1= _T48->tl;goto _TLED;_TLEC: _T49= sess;_T4A= _T49->diag;_T4B= text;_T4C= 
# 626
_tag_fat("\n",sizeof(char),2U);_T4D= Cyc_strconcat(_T4B,_T4C);Cyc_Warn_note(_T4A,_T4D);
res= (_Bool)0;}goto _TLE4;_TLE3: _TLE4:{struct _tuple14 _T52;
# 630
_T52.f0= new_scope;_T52.f1= res;_T4E= _T52;}return _T4E;}}}
# 633
struct Cyc_Absyn_Vardecl*Cyc_Tcdecl_merge_vardecl(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*d0,struct Cyc_Absyn_Vardecl*d1,unsigned loc,struct _fat_ptr*msg){struct Cyc_Absyn_Vardecl*_T0;struct _tuple0*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Absyn_Vardecl*_T3;enum Cyc_Absyn_Scope _T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Tqual _T8;struct Cyc_Absyn_Vardecl*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;enum Cyc_Absyn_Scope _TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Absyn_Tqual _T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_List_List*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;unsigned _T15;struct _fat_ptr*_T16;_Bool _T17;struct Cyc_Absyn_Vardecl*_T18;enum Cyc_Absyn_Scope _T19;int _T1A;enum Cyc_Absyn_Scope _T1B;int _T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Vardecl*_T1F;struct Cyc_Absyn_Vardecl*_T20;struct Cyc_Absyn_Vardecl*_T21;_T0= d0;_T1= _T0->name;{
# 635
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);_T2= sess;_T3= d0;_T4= _T3->sc;_T5= d0;_T6= _T5->type;_T7= d0;_T8= _T7->tq;_T9= d0;_TA= _T9->attributes;_TB= d1;_TC= _TB->sc;_TD= d1;_TE= _TD->type;_TF= d1;_T10= _TF->tq;_T11= d1;_T12= _T11->attributes;_T13= 
# 640
_tag_fat("variable",sizeof(char),9U);_T14= v;_T15= loc;_T16= msg;{
# 638
struct _tuple14 _T22=
Cyc_Tcdecl_check_var_or_fn_decl(_T2,_T4,_T6,_T8,_TA,_TC,_TE,_T10,_T12,_T13,_T14,_T15,_T16);_Bool _T23;enum Cyc_Absyn_Scope _T24;_T24= _T22.f0;_T23= _T22.f1;{enum Cyc_Absyn_Scope new_scope=_T24;_Bool res=_T23;_T17= res;
# 642
if(_T17)goto _TLEE;else{goto _TLF0;}
_TLF0: return 0;_TLEE: _T18= d0;_T19= _T18->sc;_T1A= (int)_T19;_T1B= new_scope;_T1C= (int)_T1B;
if(_T1A!=_T1C)goto _TLF1;_T1D= d0;
return _T1D;_TLF1: {
struct Cyc_Absyn_Vardecl*d2;d2= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T1E= d2;_T1F= d0;*_T1E= *_T1F;_T20= d2;
_T20->sc= new_scope;_T21= d2;
return _T21;}}}}}
# 651
struct Cyc_Absyn_Typedefdecl*Cyc_Tcdecl_merge_typedefdecl(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Typedefdecl*d0,struct Cyc_Absyn_Typedefdecl*d1,unsigned loc,struct _fat_ptr*msg){struct Cyc_Absyn_Typedefdecl*_T0;struct _tuple0*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Absyn_Typedefdecl*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Typedefdecl*_T5;struct Cyc_List_List*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;unsigned _T9;struct _fat_ptr*_TA;_Bool _TB;struct Cyc_Absyn_Typedefdecl*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Typedefdecl*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Typedefdecl*_T10;void*_T11;struct Cyc_Absyn_Typedefdecl*_T12;void*_T13;struct Cyc_Session_Session*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Typedefdecl*_T16;void*_T17;struct Cyc_Session_Session*_T18;unsigned _T19;struct Cyc_Absyn_Typedefdecl*_T1A;void*_T1B;void*_T1C;void*_T1D;_Bool _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct Cyc_Absyn_Typedefdecl*_T22;void*_T23;void*_T24;struct Cyc_Session_Session*_T25;unsigned _T26;struct _fat_ptr*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_Absyn_Typedefdecl*_T2A;_T0= d0;_T1= _T0->name;{
# 653
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);_T2= sess;_T3= d0;_T4= _T3->tvs;_T5= d1;_T6= _T5->tvs;_T7= 
# 656
_tag_fat("typedef",sizeof(char),8U);_T8= v;_T9= loc;_TA= msg;_TB= Cyc_Tcdecl_check_tvs(_T2,_T4,_T6,_T7,_T8,_T9,_TA);if(_TB)goto _TLF3;else{goto _TLF5;}
_TLF5: return 0;_TLF3: _TC= d0;_TD= _TC->tvs;_TE= d1;_TF= _TE->tvs;{
# 660
struct Cyc_List_List*inst=Cyc_Tcdecl_build_tvs_map(_TD,_TF);_T10= d0;_T11= _T10->defn;
# 663
if(_T11==0)goto _TLF6;_T12= d1;_T13= _T12->defn;if(_T13==0)goto _TLF6;_T14= sess;_T15= inst;_T16= d1;_T17= _T16->defn;{
void*subst_defn1=Cyc_Tcutil_substitute(_T14,_T15,_T17);_T18= sess;_T19= loc;_T1A= d0;_T1B= _T1A->defn;_T1C= 
_check_null(_T1B);_T1D= subst_defn1;_T1E= Cyc_Tcdecl_check_type(_T18,_T19,_T1C,_T1D);if(_T1E)goto _TLF8;else{goto _TLFA;}
_TLFA:{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;_T2B.f1= v;_T1F= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_T1F;{struct Cyc_String_pa_PrintArg_struct _T2C;_T2C.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(subst_defn1))_T2D=Cyc_Absynpp_typ2string(subst_defn1);_T2C.f1= _T2D;});_T20= _T2C;}{struct Cyc_String_pa_PrintArg_struct _T2C=_T20;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;_T22= d0;_T23= _T22->defn;_T24= _check_null(_T23);({__typeof__(Cyc_Absynpp_typ2string(_T24))_T2E=Cyc_Absynpp_typ2string(_T24);_T2D.f1= _T2E;});_T21= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T21;void*_T2E[3];_T2E[0]= & _T2B;_T2E[1]= & _T2C;_T2E[2]= & _T2D;_T25= sess;_T26= loc;_T27= msg;_T28= 
# 666
_tag_fat("typedef %s does not refer to the same type: %s != %s",sizeof(char),53U);_T29= _tag_fat(_T2E,sizeof(void*),3);Cyc_Tcdecl_merr(_T25,_T26,_T27,_T28,_T29);}}}
# 668
return 0;_TLF8:;}goto _TLF7;_TLF6: _TLF7: _T2A= d0;
# 671
return _T2A;}}}
# 674
void*Cyc_Tcdecl_merge_binding(struct Cyc_Session_Session*sess,void*b0,void*b1,unsigned loc,struct _fat_ptr*msg){struct _tuple13 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_Session_Session*_TF;struct Cyc_Absyn_Vardecl*_T10;enum Cyc_Absyn_Scope _T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;struct Cyc_Absyn_Vardecl*_T14;struct Cyc_Absyn_Tqual _T15;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Fndecl*_T18;enum Cyc_Absyn_Scope _T19;struct Cyc_Absyn_Fndecl*_T1A;void*_T1B;void*_T1C;struct Cyc_Absyn_Tqual _T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_List_List*_T20;struct _fat_ptr _T21;struct Cyc_Absyn_Vardecl*_T22;struct _tuple0*_T23;struct _fat_ptr _T24;unsigned _T25;struct _fat_ptr*_T26;_Bool _T27;struct Cyc_Absyn_Vardecl*_T28;void*_T29;void*_T2A;int*_T2B;unsigned _T2C;void*_T2D;struct Cyc_String_pa_PrintArg_struct _T2E;struct Cyc_Absyn_Fndecl*_T2F;struct _tuple0*_T30;struct Cyc_Session_Session*_T31;unsigned _T32;struct _fat_ptr*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;void*_T36;void*_T37;struct Cyc_Session_Session*_T38;struct Cyc_Absyn_Fndecl*_T39;enum Cyc_Absyn_Scope _T3A;struct Cyc_Absyn_Fndecl*_T3B;void*_T3C;void*_T3D;struct Cyc_Absyn_Tqual _T3E;struct Cyc_Absyn_Fndecl*_T3F;struct Cyc_Absyn_FnInfo _T40;struct Cyc_List_List*_T41;struct Cyc_Absyn_Vardecl*_T42;enum Cyc_Absyn_Scope _T43;struct Cyc_Absyn_Vardecl*_T44;void*_T45;struct Cyc_Absyn_Vardecl*_T46;struct Cyc_Absyn_Tqual _T47;struct Cyc_Absyn_Vardecl*_T48;struct Cyc_List_List*_T49;struct _fat_ptr _T4A;struct Cyc_Absyn_Fndecl*_T4B;struct _tuple0*_T4C;struct _fat_ptr _T4D;unsigned _T4E;struct _fat_ptr*_T4F;_Bool _T50;struct Cyc_Absyn_Vardecl*_T51;void*_T52;{struct _tuple13 _T53;
# 676
_T53.f0= b0;_T53.f1= b1;_T0= _T53;}{struct _tuple13 _T53=_T0;struct Cyc_Absyn_Fndecl*_T54;struct Cyc_Absyn_Vardecl*_T55;struct Cyc_Absyn_Vardecl*_T56;_T1= _T53.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 1: _T4= _T53.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1: _T7= _T53.f0;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T57=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T7;_T56= _T57->f1;}_T8= _T53.f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T57=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T8;_T55= _T57->f1;}{struct Cyc_Absyn_Vardecl*d0=_T56;struct Cyc_Absyn_Vardecl*d1=_T55;
# 678
struct Cyc_Absyn_Vardecl*d2=Cyc_Tcdecl_merge_vardecl(sess,d0,d1,loc,msg);
if(d2!=0)goto _TLFD;
return 0;_TLFD:
 if(d2!=d0)goto _TLFF;_T9= b0;
return _T9;_TLFF:
 if(d2!=d1)goto _TL101;_TA= b1;
return _TA;_TL101:{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T57=_cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_T57->tag= 1;
_T57->f1= d2;_TB= (struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T57;}_TC= (void*)_TB;return _TC;}case 2: _TD= _T53.f0;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T57=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TD;_T56= _T57->f1;}_TE= _T53.f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T57=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_TE;_T54= _T57->f1;}{struct Cyc_Absyn_Vardecl*d0=_T56;struct Cyc_Absyn_Fndecl*d1=_T54;_TF= sess;_T10= d0;_T11= _T10->sc;_T12= d0;_T13= _T12->type;_T14= d0;_T15= _T14->tq;_T16= d0;_T17= _T16->attributes;_T18= d1;_T19= _T18->sc;_T1A= d1;_T1B= _T1A->cached_type;_T1C= 
# 688
_check_null(_T1B);_T1D= Cyc_Absyn_empty_tqual(0U);_T1E= d1;_T1F= _T1E->i;_T20= _T1F.attributes;_T21= 
_tag_fat("function",sizeof(char),9U);_T22= d0;_T23= _T22->name;_T24= Cyc_Absynpp_qvar2string(_T23);_T25= loc;_T26= msg;{
# 687
struct _tuple14 _T57=Cyc_Tcdecl_check_var_or_fn_decl(_TF,_T11,_T13,_T15,_T17,_T19,_T1C,_T1D,_T20,_T21,_T24,_T25,_T26);_Bool _T58;_T58= _T57.f1;{_Bool res=_T58;_T27= res;
# 690
if(_T27)goto _TL103;else{goto _TL105;}
_TL105: return 0;_TL103: _T28= d0;
_T28->is_proto= (_Bool)1;_T29= b1;
return _T29;}}}default: goto _LL9;};case 2: _T2A= _T53.f1;_T2B= (int*)_T2A;_T2C= *_T2B;switch(_T2C){case 2: _T2D= _T53.f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T57=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T2D;_T54= _T57->f1;}{struct Cyc_Absyn_Fndecl*d1=_T54;{struct Cyc_String_pa_PrintArg_struct _T57;_T57.tag= 0;_T2F= d1;_T30= _T2F->name;
# 695
({__typeof__(Cyc_Absynpp_qvar2string(_T30))_T58=Cyc_Absynpp_qvar2string(_T30);_T57.f1= _T58;});_T2E= _T57;}{struct Cyc_String_pa_PrintArg_struct _T57=_T2E;void*_T58[1];_T58[0]= & _T57;_T31= sess;_T32= loc;_T33= msg;_T34= _tag_fat("redefinition of function %s",sizeof(char),28U);_T35= _tag_fat(_T58,sizeof(void*),1);Cyc_Tcdecl_merr(_T31,_T32,_T33,_T34,_T35);}
return 0;}case 1: _T36= _T53.f0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T57=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T36;_T54= _T57->f1;}_T37= _T53.f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T57=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T37;_T56= _T57->f1;}{struct Cyc_Absyn_Fndecl*d0=_T54;struct Cyc_Absyn_Vardecl*d1=_T56;_T38= sess;_T39= d0;_T3A= _T39->sc;_T3B= d0;_T3C= _T3B->cached_type;_T3D= 
# 699
_check_null(_T3C);_T3E= Cyc_Absyn_empty_tqual(0U);_T3F= d0;_T40= _T3F->i;_T41= _T40.attributes;_T42= d1;_T43= _T42->sc;_T44= d1;_T45= _T44->type;_T46= d1;_T47= _T46->tq;_T48= d1;_T49= _T48->attributes;_T4A= 
_tag_fat("variable",sizeof(char),9U);_T4B= d0;_T4C= _T4B->name;_T4D= Cyc_Absynpp_qvar2string(_T4C);_T4E= loc;_T4F= msg;{
# 698
struct _tuple14 _T57=Cyc_Tcdecl_check_var_or_fn_decl(_T38,_T3A,_T3D,_T3E,_T41,_T43,_T45,_T47,_T49,_T4A,_T4D,_T4E,_T4F);_Bool _T58;_T58= _T57.f1;{_Bool res=_T58;_T50= res;
# 701
if(_T50)goto _TL107;else{goto _TL109;}
_TL109: return 0;_TL107: _T51= d1;
_T51->is_proto= (_Bool)1;_T52= b0;
return _T52;}}}default: goto _LL9;};default: _LL9:
# 706
 return 0;};}}
# 710
struct Cyc_Tcdecl_Xdatatypefielddecl*Cyc_Tcdecl_merge_xdatatypefielddecl(struct Cyc_Session_Session*sess,struct Cyc_Tcdecl_Xdatatypefielddecl*d0,struct Cyc_Tcdecl_Xdatatypefielddecl*d1,unsigned loc,struct _fat_ptr*msg){struct Cyc_Tcdecl_Xdatatypefielddecl*_T0;struct Cyc_Tcdecl_Xdatatypefielddecl*_T1;struct Cyc_Absyn_Datatypefield*_T2;struct _tuple0*_T3;struct Cyc_Absyn_Datatypedecl*_T4;struct _tuple0*_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct _tuple0*_T7;int _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Absyn_Datatypedecl*_TA;struct _tuple0*_TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Absyn_Datatypedecl*_TD;struct _tuple0*_TE;struct Cyc_String_pa_PrintArg_struct _TF;struct Cyc_Session_Session*_T10;unsigned _T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_Session_Session*_T15;struct Cyc_Absyn_Datatypedecl*_T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Datatypedecl*_T18;struct Cyc_List_List*_T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Datatypedecl*_T1B;struct _tuple0*_T1C;struct _fat_ptr _T1D;unsigned _T1E;struct _fat_ptr*_T1F;_Bool _T20;struct Cyc_Absyn_Datatypedecl*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Datatypedecl*_T23;struct Cyc_List_List*_T24;struct Cyc_Session_Session*_T25;struct Cyc_Absyn_Datatypefield*_T26;struct Cyc_Absyn_Datatypefield*_T27;struct Cyc_List_List*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr*_T2B;struct Cyc_Tcdecl_Xdatatypefielddecl*_T2C;struct Cyc_Tcdecl_Xdatatypefielddecl*_T2D;struct Cyc_Absyn_Datatypefield*_T2E;struct Cyc_Absyn_Datatypedecl*_T2F;_T0= d0;{struct Cyc_Tcdecl_Xdatatypefielddecl _T30=*_T0;_T2F= _T30.base;_T2E= _T30.field;}{struct Cyc_Absyn_Datatypedecl*b0=_T2F;struct Cyc_Absyn_Datatypefield*f0=_T2E;struct Cyc_Absyn_Datatypefield*_T30;struct Cyc_Absyn_Datatypedecl*_T31;_T1= d1;{struct Cyc_Tcdecl_Xdatatypefielddecl _T32=*_T1;_T31= _T32.base;_T30= _T32.field;}{struct Cyc_Absyn_Datatypedecl*b1=_T31;struct Cyc_Absyn_Datatypefield*f1=_T30;_T2= f0;_T3= _T2->name;{
# 716
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T3);_T4= b0;_T5= _T4->name;_T6= b1;_T7= _T6->name;_T8= 
# 719
Cyc_Absyn_qvar_cmp(_T5,_T7);if(_T8==0)goto _TL10A;{struct Cyc_String_pa_PrintArg_struct _T32;_T32.tag= 0;_TA= b0;_TB= _TA->name;
# 721
({__typeof__(Cyc_Absynpp_qvar2string(_TB))_T33=Cyc_Absynpp_qvar2string(_TB);_T32.f1= _T33;});_T9= _T32;}{struct Cyc_String_pa_PrintArg_struct _T32=_T9;{struct Cyc_String_pa_PrintArg_struct _T33;_T33.tag= 0;_TD= b1;_TE= _TD->name;({__typeof__(Cyc_Absynpp_qvar2string(_TE))_T34=Cyc_Absynpp_qvar2string(_TE);_T33.f1= _T34;});_TC= _T33;}{struct Cyc_String_pa_PrintArg_struct _T33=_TC;{struct Cyc_String_pa_PrintArg_struct _T34;_T34.tag= 0;_T34.f1= v;_TF= _T34;}{struct Cyc_String_pa_PrintArg_struct _T34=_TF;void*_T35[3];_T35[0]= & _T32;_T35[1]= & _T33;_T35[2]= & _T34;_T10= sess;_T11= loc;_T12= msg;_T13= 
# 720
_tag_fat("@extensible datatype %s and %s both have a field named %s",sizeof(char),58U);_T14= _tag_fat(_T35,sizeof(void*),3);Cyc_Tcdecl_merr(_T10,_T11,_T12,_T13,_T14);}}}
# 722
return 0;_TL10A: _T15= sess;_T16= b0;_T17= _T16->tvs;_T18= b1;_T19= _T18->tvs;_T1A= 
# 726
_tag_fat("@extensible datatype",sizeof(char),21U);_T1B= b0;_T1C= _T1B->name;_T1D= 
Cyc_Absynpp_qvar2string(_T1C);_T1E= loc;_T1F= msg;_T20= 
# 726
Cyc_Tcdecl_check_tvs(_T15,_T17,_T19,_T1A,_T1D,_T1E,_T1F);if(_T20)goto _TL10C;else{goto _TL10E;}
# 728
_TL10E: return 0;_TL10C: _T21= b0;_T22= _T21->tvs;_T23= b1;_T24= _T23->tvs;{
# 730
struct Cyc_List_List*inst1=Cyc_Tcdecl_build_tvs_map(_T22,_T24);_T25= sess;_T26= f0;_T27= f1;_T28= inst1;_T29= 
# 734
_tag_fat("@extensible datatype field",sizeof(char),27U);_T2A= v;_T2B= msg;{
# 733
struct Cyc_Absyn_Datatypefield*f2=
Cyc_Tcdecl_merge_datatypefield(_T25,_T26,_T27,_T28,_T29,_T2A,_T2B);
if(f2!=0)goto _TL10F;
return 0;_TL10F:
 if(f2!=f0)goto _TL111;_T2C= d0;
return _T2C;_TL111:{struct Cyc_Tcdecl_Xdatatypefielddecl*_T32=_cycalloc(sizeof(struct Cyc_Tcdecl_Xdatatypefielddecl));
_T32->base= b0;_T32->field= f2;_T2D= (struct Cyc_Tcdecl_Xdatatypefielddecl*)_T32;}return _T2D;}}}}}}
