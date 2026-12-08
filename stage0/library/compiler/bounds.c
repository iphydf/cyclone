#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 121 "./cyclone/library/std/core.h"
void*Cyc_Core_fst(struct _tuple0*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 211
extern struct Cyc_List_List*Cyc_List_merge_sort(const struct _CycFn*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Bounds_Node;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Bounds_Node*f4;const char*f5;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple11{unsigned f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple11*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1154 "cyclone/library/compiler/absyn.h"
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 136
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 147
extern int Cyc_fgetc(struct Cyc___cycFILE*);
# 159
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 78
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 89
extern int Cyc_fgetc(struct Cyc___cycFILE*);
# 97
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 287
extern int isdigit(int);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,size_t);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 61
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);
# 90
extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc_Warn_Context;
# 151 "cyclone/library/compiler/warn.h"
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple0 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 282 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_cvar_type(void*);struct Cyc_Buffer_t;
# 49 "./cyclone/library/std/buffer.h"
extern struct Cyc_Buffer_t*Cyc_Buffer_create(size_t);
# 57
extern struct _fat_ptr Cyc_Buffer_contents(struct Cyc_Buffer_t*);
# 72
extern void Cyc_Buffer_clear(struct Cyc_Buffer_t*);
# 80
extern void Cyc_Buffer_add_char(struct Cyc_Buffer_t*,char);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};
# 42 "./cyclone/library/std/xarray.h"
extern size_t Cyc_Xarray_length(struct Cyc_Xarray_Xarray*);
# 44
extern void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*,size_t);
# 56
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_create_empty (void);
# 68
extern void Cyc_Xarray_add(struct Cyc_Xarray_Xarray*,void*);
# 13 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/ctype.h"
extern int isdigit(int);struct Cyc_Bounds_EqualityConstraint_Bounds_Constraint_struct{int tag;void*f1;void*f2;};struct Cyc_Bounds_FlowConstraint_Bounds_Constraint_struct{int tag;void*f1;void*f2;};struct Cyc_Bounds_ManyConstraint_Bounds_Constraint_struct{int tag;void*f1;};
# 56 "cyclone/library/compiler/bounds.cyc"
void*Cyc_Bounds_equality_constraint(void*t1,void*t2){struct Cyc_Bounds_EqualityConstraint_Bounds_Constraint_struct*_T0;void*_T1;{struct Cyc_Bounds_EqualityConstraint_Bounds_Constraint_struct*_T2=_cycalloc(sizeof(struct Cyc_Bounds_EqualityConstraint_Bounds_Constraint_struct));_T2->tag= 0;
_T2->f1= t1;_T2->f2= t2;_T0= (struct Cyc_Bounds_EqualityConstraint_Bounds_Constraint_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 60
void*Cyc_Bounds_flow_constraint(void*from,void*to){struct Cyc_Bounds_FlowConstraint_Bounds_Constraint_struct*_T0;void*_T1;{struct Cyc_Bounds_FlowConstraint_Bounds_Constraint_struct*_T2=_cycalloc(sizeof(struct Cyc_Bounds_FlowConstraint_Bounds_Constraint_struct));_T2->tag= 1;
_T2->f1= from;_T2->f2= to;_T0= (struct Cyc_Bounds_FlowConstraint_Bounds_Constraint_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 64
void*Cyc_Bounds_many_constraint(void*t){struct Cyc_Bounds_ManyConstraint_Bounds_Constraint_struct*_T0;void*_T1;{struct Cyc_Bounds_ManyConstraint_Bounds_Constraint_struct*_T2=_cycalloc(sizeof(struct Cyc_Bounds_ManyConstraint_Bounds_Constraint_struct));_T2->tag= 2;_T2->f1= t;_T0= (struct Cyc_Bounds_ManyConstraint_Bounds_Constraint_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 66
static _Bool Cyc_Bounds_is_constant(void*t){int _T0;void*_T1;void*_T2;void*_T3;void*_T4;_Bool _T5;_T1= t;_T2= Cyc_Absyn_fatconst();if(_T1!=_T2)goto _TL0;_T0= 1;goto _TL1;_TL0: _T3= t;_T4= Cyc_Absyn_thinconst();_T0= _T3==_T4;_TL1: _T5= (_Bool)_T0;return _T5;}struct Cyc_Bounds_Node;struct Cyc_Bounds_Node{struct Cyc_Bounds_Node*parent;unsigned size;void*bound;struct Cyc_List_List*members;_Bool many;_Bool fat;struct Cyc_List_List*sources;struct Cyc_List_List*targets;_Bool from_shared;_Bool to_shared;int id;};
# 101
static struct Cyc_Bounds_Node*Cyc_Bounds_find(struct Cyc_Bounds_Node*n){struct Cyc_Bounds_Node*_T0;struct Cyc_Bounds_Node*_T1;struct Cyc_Bounds_Node*_T2;struct Cyc_Bounds_Node*_T3;struct Cyc_Bounds_Node*_T4;struct Cyc_Bounds_Node*_T5;struct Cyc_Bounds_Node*_T6;struct Cyc_Bounds_Node*_T7;
struct Cyc_Bounds_Node*root=n;
_TL2: _T0= root;_T1= _T0->parent;if(_T1!=0)goto _TL3;else{goto _TL4;}
_TL3: _T2= root;root= _T2->parent;goto _TL2;_TL4:
# 106
 _TL5: _T3= n;_T4= _T3->parent;if(_T4!=0)goto _TL6;else{goto _TL7;}
_TL6: _T5= n;{struct Cyc_Bounds_Node*next=_T5->parent;_T6= n;
_T6->parent= root;
n= next;}goto _TL5;_TL7: _T7= root;
# 111
return _T7;}
# 114
static struct Cyc_Bounds_Node*Cyc_Bounds_new_node(struct Cyc_List_List*members){struct Cyc_Bounds_Node*_T0;{struct Cyc_Bounds_Node*_T1=_cycalloc(sizeof(struct Cyc_Bounds_Node));
_T1->parent= 0;
_T1->size= 1U;
_T1->bound= 0;
_T1->members= members;
_T1->many= (_Bool)0;
_T1->fat= (_Bool)0;
_T1->sources= 0;
_T1->targets= 0;
_T1->from_shared= (_Bool)0;
_T1->to_shared= (_Bool)0;
_T1->id= - 1;_T0= (struct Cyc_Bounds_Node*)_T1;}
# 115
return _T0;}
# 129
static struct Cyc_Bounds_Node*Cyc_Bounds_class_of(void*cv){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T5;struct Cyc_Bounds_Node**_T6;struct Cyc_Bounds_Node**_T7;struct Cyc_Bounds_Node*_T8;struct Cyc_Bounds_Node**_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct Cyc_Bounds_Node**_TC;struct Cyc_Bounds_Node*_TD;struct Cyc_Bounds_Node*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Typ_Warn_Warg_struct _T10;struct _fat_ptr _T11;void*_T12;_T0= cv;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL8;_T3= cv;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T13=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T4= cv;_T5= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T4;_T6= & _T5->f4;_T12= (struct Cyc_Bounds_Node**)_T6;}{struct Cyc_Bounds_Node**bv=(struct Cyc_Bounds_Node**)_T12;_T7= bv;_T8= *_T7;
# 132
if(_T8!=0)goto _TLA;_T9= bv;{void*_T13[1];_T13[0]= cv;_TB= _tag_fat(_T13,sizeof(void*),1);_TA= Cyc_List_list(_TB);}
({__typeof__(Cyc_Bounds_new_node(_TA))_T13=Cyc_Bounds_new_node(_TA);*_T9= _T13;});goto _TLB;_TLA: _TLB: _TC= bv;_TD= *_TC;_TE= 
Cyc_Bounds_find(_TD);return _TE;}_TL8:{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
# 136
({__typeof__(_tag_fat("not a constraint variable: ",sizeof(char),28U))_T14=_tag_fat("not a constraint variable: ",sizeof(char),28U);_T13.f1= _T14;});_TF= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TF;{struct Cyc_Warn_Typ_Warn_Warg_struct _T14;_T14.tag= 2;_T14.f1= cv;_T10= _T14;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T14=_T10;void*_T15[2];_T15[0]= & _T13;_T15[1]= & _T14;_T11= _tag_fat(_T15,sizeof(void*),2);Cyc_Warn_impos2(_T11);}};}
# 141
static void Cyc_Bounds_set_bound(struct Cyc_Bounds_Node*c,void*bound){struct Cyc_Bounds_Node*_T0;struct Cyc_Bounds_Node*_T1;struct Cyc_List_List*_T2;int*_T3;int _T4;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T5;void**_T6;void**_T7;struct Cyc_List_List*_T8;struct Cyc_Bounds_Node*_T9;_T0= c;
_T0->bound= bound;_T1= c;{
struct Cyc_List_List*m=_T1->members;_TLF: if(m!=0)goto _TLD;else{goto _TLE;}
_TLD: _T2= m;{void*_TA=_T2->hd;void*_TB;_T3= (int*)_TA;_T4= *_T3;if(_T4!=3)goto _TL10;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TC=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA;_T5= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA;_T6= & _T5->f2;_TB= (void**)_T6;}{void**topt=(void**)_TB;_T7= topt;
# 146
*_T7= bound;goto _LL0;}_TL10: goto _LL0;_LL0:;}_T8= m;
# 143
m= _T8->tl;goto _TLF;_TLE:;}_T9= c;
# 151
_T9->members= 0;}
# 154
static _Bool Cyc_Bounds_decide(struct Cyc_Bounds_Node*c,void*bound){struct Cyc_Bounds_Node*_T0;void*_T1;struct Cyc_Bounds_Node*_T2;void*_T3;void*_T4;int _T5;_Bool _T6;_Bool _T7;_T0= c;_T1= _T0->bound;
if(_T1==0)goto _TL12;_T2= c;_T3= _T2->bound;_T4= bound;_T5= _T3==_T4;_T6= (_Bool)_T5;
return _T6;_TL12:
 Cyc_Bounds_set_bound(c,bound);_T7= (_Bool)1;
return _T7;}
# 161
static _Bool Cyc_Bounds_merge(struct Cyc_Bounds_Node*a,struct Cyc_Bounds_Node*b){_Bool _T0;struct Cyc_Bounds_Node*_T1;void*_T2;struct Cyc_Bounds_Node*_T3;void*_T4;struct Cyc_Bounds_Node*_T5;void*_T6;struct Cyc_Bounds_Node*_T7;void*_T8;int _T9;_Bool _TA;struct Cyc_Bounds_Node*_TB;unsigned _TC;struct Cyc_Bounds_Node*_TD;unsigned _TE;struct Cyc_Bounds_Node*_TF;struct Cyc_Bounds_Node*_T10;struct Cyc_Bounds_Node*_T11;unsigned _T12;struct Cyc_Bounds_Node*_T13;void*_T14;struct Cyc_Bounds_Node*_T15;struct Cyc_Bounds_Node*_T16;void*_T17;struct Cyc_Bounds_Node*_T18;void*_T19;struct Cyc_Bounds_Node*_T1A;struct Cyc_Bounds_Node*_T1B;void*_T1C;struct Cyc_Bounds_Node*_T1D;struct Cyc_Bounds_Node*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Bounds_Node*_T20;struct Cyc_List_List*_T21;struct Cyc_Bounds_Node*_T22;_Bool _T23;
if(a!=b)goto _TL14;_T0= (_Bool)1;
return _T0;_TL14: _T1= a;_T2= _T1->bound;
if(_T2==0)goto _TL16;_T3= b;_T4= _T3->bound;if(_T4==0)goto _TL16;_T5= a;_T6= _T5->bound;_T7= b;_T8= _T7->bound;_T9= _T6==_T8;_TA= (_Bool)_T9;
return _TA;_TL16: _TB= a;_TC= _TB->size;_TD= b;_TE= _TD->size;
if(_TC >= _TE)goto _TL18;{
struct Cyc_Bounds_Node*t=a;
a= b;
b= t;}goto _TL19;_TL18: _TL19: _TF= b;
# 171
_TF->parent= a;_T10= a;_T11= b;_T12= _T11->size;
_T10->size= _T10->size + _T12;_T13= a;_T14= _T13->bound;
if(_T14==0)goto _TL1A;_T15= b;_T16= a;_T17= _T16->bound;
Cyc_Bounds_set_bound(_T15,_T17);goto _TL1B;
_TL1A: _T18= b;_T19= _T18->bound;if(_T19==0)goto _TL1C;_T1A= a;_T1B= b;_T1C= _T1B->bound;
Cyc_Bounds_set_bound(_T1A,_T1C);goto _TL1D;
# 178
_TL1C: _T1D= a;_T1E= b;_T1F= _T1E->members;_T20= a;_T21= _T20->members;({__typeof__(Cyc_List_imp_append(_T1F,_T21))_T24=Cyc_List_imp_append(_T1F,_T21);_T1D->members= _T24;});_TL1D: _TL1B: _T22= b;
_T22->members= 0;_T23= (_Bool)1;
return _T23;}
# 183
static _Bool Cyc_Bounds_equate(void*t1,void*t2){_Bool _T0;_Bool _T1;int _T2;_Bool _T3;_Bool _T4;struct Cyc_Bounds_Node*_T5;void*_T6;_Bool _T7;_Bool _T8;struct Cyc_Bounds_Node*_T9;void*_TA;_Bool _TB;struct Cyc_Bounds_Node*_TC;struct Cyc_Bounds_Node*_TD;_Bool _TE;_T0= 
Cyc_Bounds_is_constant(t1);if(!_T0)goto _TL1E;_T1= Cyc_Bounds_is_constant(t2);if(!_T1)goto _TL1E;_T2= t1==t2;_T3= (_Bool)_T2;
return _T3;_TL1E: _T4= 
Cyc_Bounds_is_constant(t1);if(!_T4)goto _TL20;_T5= 
Cyc_Bounds_class_of(t2);_T6= t1;_T7= Cyc_Bounds_decide(_T5,_T6);return _T7;_TL20: _T8= 
Cyc_Bounds_is_constant(t2);if(!_T8)goto _TL22;_T9= 
Cyc_Bounds_class_of(t1);_TA= t2;_TB= Cyc_Bounds_decide(_T9,_TA);return _TB;_TL22: _TC= 
Cyc_Bounds_class_of(t1);_TD= Cyc_Bounds_class_of(t2);_TE= Cyc_Bounds_merge(_TC,_TD);return _TE;}
# 193
_Bool Cyc_Bounds_add_constraint(struct Cyc_Session_Session*sess,unsigned loc,void*c){void*_T0;int*_T1;unsigned _T2;void*_T3;_Bool _T4;struct Cyc_Session_Session*_T5;struct Cyc_List_List*_T6;struct Cyc_Session_Session*_T7;_Bool _T8;void*_T9;void*_TA;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= c;{struct Cyc_Bounds_EqualityConstraint_Bounds_Constraint_struct*_TB=(struct Cyc_Bounds_EqualityConstraint_Bounds_Constraint_struct*)_T3;_TA= _TB->f1;_T9= _TB->f2;}{void*t1=_TA;void*t2=_T9;_T4= 
# 196
Cyc_Bounds_equate(t1,t2);return _T4;}case 1: goto _LL6;default: _LL6: _T5= sess;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
# 202
_TB->hd= c;_T7= sess;_TB->tl= _T7->bound_flows;_T6= (struct Cyc_List_List*)_TB;}_T5->bound_flows= _T6;_T8= (_Bool)1;
return _T8;};}
# 207
_Bool Cyc_Bounds_add_constraints(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*cs){struct Cyc_Session_Session*_T0;unsigned _T1;struct Cyc_List_List*_T2;void*_T3;_Bool _T4;_Bool _T5;struct Cyc_List_List*_T6;_Bool _T7;
_TL28: if(cs!=0)goto _TL26;else{goto _TL27;}
_TL26: _T0= sess;_T1= loc;_T2= cs;_T3= _T2->hd;_T4= Cyc_Bounds_add_constraint(_T0,_T1,_T3);if(_T4)goto _TL29;else{goto _TL2B;}
_TL2B: _T5= (_Bool)0;return _T5;_TL29: _T6= cs;
# 208
cs= _T6->tl;goto _TL28;_TL27: _T7= (_Bool)1;
# 211
return _T7;}struct _tuple14{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 215
static struct _tuple14 Cyc_Bounds_link_flows(struct Cyc_Session_Session*sess){struct Cyc_Session_Session*_T0;struct Cyc_List_List*_T1;int*_T2;unsigned _T3;_Bool _T4;struct Cyc_List_List*_T5;_Bool _T6;_Bool _T7;_Bool _T8;struct Cyc_List_List*_T9;_Bool _TA;struct Cyc_List_List*_TB;struct Cyc_Bounds_Node*_TC;struct Cyc_List_List*_TD;struct Cyc_Bounds_Node*_TE;struct Cyc_Bounds_Node*_TF;struct Cyc_List_List*_T10;struct Cyc_Bounds_Node*_T11;struct Cyc_List_List*_T12;struct Cyc_Session_Session*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Bounds_Node*_T16;void*_T17;void*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct _tuple14 _T1C;
void*fat=Cyc_Absyn_fatconst();
struct Cyc_List_List*many_work=0;
struct Cyc_List_List*fat_work=0;_T0= sess;{
struct Cyc_List_List*fs=_T0->bound_flows;_TL2F: if(fs!=0)goto _TL2D;else{goto _TL2E;}
_TL2D: _T1= fs;{void*_T1D=_T1->hd;void*_T1E;void*_T1F;_T2= (int*)_T1D;_T3= *_T2;switch(_T3){case 2:{struct Cyc_Bounds_ManyConstraint_Bounds_Constraint_struct*_T20=(struct Cyc_Bounds_ManyConstraint_Bounds_Constraint_struct*)_T1D;_T1F= _T20->f1;}{void*t=_T1F;_T4= 
# 222
Cyc_Bounds_is_constant(t);if(_T4)goto _TL31;else{goto _TL33;}
_TL33:{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_Bounds_class_of(t))_T21=Cyc_Bounds_class_of(t);_T20->hd= _T21;});_T20->tl= many_work;_T5= (struct Cyc_List_List*)_T20;}many_work= _T5;goto _TL32;_TL31: _TL32: goto _LL0;}case 1:{struct Cyc_Bounds_FlowConstraint_Bounds_Constraint_struct*_T20=(struct Cyc_Bounds_FlowConstraint_Bounds_Constraint_struct*)_T1D;_T1F= _T20->f1;_T1E= _T20->f2;}{void*from=_T1F;void*to=_T1E;_T6= 
# 226
Cyc_Bounds_is_constant(from);if(!_T6)goto _TL34;_T7= Cyc_Bounds_is_constant(to);if(!_T7)goto _TL34;goto _LL0;_TL34: _T8= 
# 228
Cyc_Bounds_is_constant(from);if(!_T8)goto _TL36;
if(from!=fat)goto _TL38;{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Bounds_class_of(to))_T21=Cyc_Bounds_class_of(to);_T20->hd= _T21;});_T20->tl= many_work;_T9= (struct Cyc_List_List*)_T20;}many_work= _T9;goto _TL39;_TL38: _TL39: goto _LL0;_TL36: _TA= 
# 235
Cyc_Bounds_is_constant(to);if(!_TA)goto _TL3A;
if(to!=fat)goto _TL3C;{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Bounds_class_of(from))_T21=Cyc_Bounds_class_of(from);_T20->hd= _T21;});_T20->tl= fat_work;_TB= (struct Cyc_List_List*)_T20;}fat_work= _TB;goto _TL3D;_TL3C: _TL3D: goto _LL0;_TL3A: {
# 240
struct Cyc_Bounds_Node*src=Cyc_Bounds_class_of(from);
struct Cyc_Bounds_Node*dst=Cyc_Bounds_class_of(to);_TC= src;{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));
_T20->hd= dst;_TE= src;_T20->tl= _TE->targets;_TD= (struct Cyc_List_List*)_T20;}_TC->targets= _TD;_TF= dst;{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));
_T20->hd= src;_T11= dst;_T20->tl= _T11->sources;_T10= (struct Cyc_List_List*)_T20;}_TF->sources= _T10;goto _LL0;}}default: goto _LL0;}_LL0:;}_T12= fs;
# 219
fs= _T12->tl;goto _TL2F;_TL2E:;}_T13= sess;{
# 250
struct Cyc_List_List*vs=_T13->bound_vars;_TL41: if(vs!=0)goto _TL3F;else{goto _TL40;}
_TL3F: _T14= vs;_T15= _T14->hd;{struct Cyc_Bounds_Node*c=Cyc_Bounds_class_of(_T15);_T16= c;_T17= _T16->bound;_T18= fat;
if(_T17!=_T18)goto _TL42;{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));
_T1D->hd= c;_T1D->tl= many_work;_T19= (struct Cyc_List_List*)_T1D;}many_work= _T19;{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));
_T1D->hd= c;_T1D->tl= fat_work;_T1A= (struct Cyc_List_List*)_T1D;}fat_work= _T1A;goto _TL43;_TL42: _TL43:;}_T1B= vs;
# 250
vs= _T1B->tl;goto _TL41;_TL40:;}{struct _tuple14 _T1D;
# 257
_T1D.f0= many_work;_T1D.f1= fat_work;_T1C= _T1D;}return _T1C;}
# 261
static void Cyc_Bounds_spread_many(struct Cyc_List_List*work){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Bounds_Node*_T2;struct Cyc_List_List*_T3;struct Cyc_Bounds_Node*_T4;_Bool _T5;struct Cyc_Bounds_Node*_T6;struct Cyc_Bounds_Node*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;
_TL44: if(work!=0)goto _TL45;else{goto _TL46;}
_TL45: _T0= work;_T1= _T0->hd;_T2= (struct Cyc_Bounds_Node*)_T1;{struct Cyc_Bounds_Node*c=Cyc_Bounds_find(_T2);_T3= work;
work= _T3->tl;_T4= c;_T5= _T4->many;
if(!_T5)goto _TL47;goto _TL44;_TL47: _T6= c;
# 267
_T6->many= (_Bool)1;_T7= c;{
struct Cyc_List_List*ts=_T7->targets;_TL4C: if(ts!=0)goto _TL4A;else{goto _TL4B;}
_TL4A:{struct Cyc_List_List*_TC=_cycalloc(sizeof(struct Cyc_List_List));_T9= ts;_TA= _T9->hd;_TC->hd= (struct Cyc_Bounds_Node*)_TA;_TC->tl= work;_T8= (struct Cyc_List_List*)_TC;}work= _T8;_TB= ts;
# 268
ts= _TB->tl;goto _TL4C;_TL4B:;}}goto _TL44;_TL46:;}
# 276
static void Cyc_Bounds_spread_fat(struct Cyc_List_List*work,_Bool need_many){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Bounds_Node*_T2;struct Cyc_List_List*_T3;struct Cyc_Bounds_Node*_T4;_Bool _T5;struct Cyc_Bounds_Node*_T6;void*_T7;void*_T8;_Bool _T9;struct Cyc_Bounds_Node*_TA;void*_TB;struct Cyc_Bounds_Node*_TC;_Bool _TD;struct Cyc_Bounds_Node*_TE;struct Cyc_Bounds_Node*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;
void*thin=Cyc_Absyn_thinconst();
_TL4D: if(work!=0)goto _TL4E;else{goto _TL4F;}
_TL4E: _T0= work;_T1= _T0->hd;_T2= (struct Cyc_Bounds_Node*)_T1;{struct Cyc_Bounds_Node*c=Cyc_Bounds_find(_T2);_T3= work;
work= _T3->tl;_T4= c;_T5= _T4->fat;
if(!_T5)goto _TL50;goto _TL4D;_TL50: _T6= c;_T7= _T6->bound;_T8= thin;
# 283
if(_T7==_T8)goto _TL54;else{goto _TL55;}_TL55: _T9= need_many;if(_T9)goto _TL57;else{goto _TL52;}_TL57: _TA= c;_TB= _TA->bound;if(_TB==0)goto _TL56;else{goto _TL52;}_TL56: _TC= c;_TD= _TC->many;if(_TD)goto _TL52;else{goto _TL54;}
_TL54: goto _TL4D;_TL52: _TE= c;
_TE->fat= (_Bool)1;_TF= c;{
struct Cyc_List_List*ss=_TF->sources;_TL5B: if(ss!=0)goto _TL59;else{goto _TL5A;}
_TL59:{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));_T11= ss;_T12= _T11->hd;_T14->hd= (struct Cyc_Bounds_Node*)_T12;_T14->tl= work;_T10= (struct Cyc_List_List*)_T14;}work= _T10;_T13= ss;
# 286
ss= _T13->tl;goto _TL5B;_TL5A:;}}goto _TL4D;_TL4F:;}
# 295
void Cyc_Bounds_resolve_all(struct Cyc_Session_Session*sess){struct Cyc_List_List*_T0;_Bool _T1;struct Cyc_Session_Session*_T2;struct Cyc_List_List*_T3;void*_T4;_Bool _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Bounds_Node*_T8;void*_T9;struct Cyc_Bounds_Node*_TA;_Bool _TB;struct Cyc_List_List*_TC;
struct _tuple14 _TD=Cyc_Bounds_link_flows(sess);struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;_TF= _TD.f0;_TE= _TD.f1;{struct Cyc_List_List*many_work=_TF;struct Cyc_List_List*fat_work=_TE;
Cyc_Bounds_spread_many(many_work);_T0= fat_work;_T1= (_Bool)1;
# 300
Cyc_Bounds_spread_fat(_T0,_T1);{
void*fat=Cyc_Absyn_fatconst();
void*thin=Cyc_Absyn_thinconst();_T2= sess;{
struct Cyc_List_List*vs=_T2->bound_vars;_TL5F: if(vs!=0)goto _TL5D;else{goto _TL5E;}
_TL5D: _T3= vs;_T4= _T3->hd;_T5= Cyc_Tcutil_is_cvar_type(_T4);if(!_T5)goto _TL60;_T6= vs;_T7= _T6->hd;{
struct Cyc_Bounds_Node*c=Cyc_Bounds_class_of(_T7);_T8= c;_TA= c;_TB= _TA->fat;
if(!_TB)goto _TL62;_T9= fat;goto _TL63;_TL62: _T9= thin;_TL63: Cyc_Bounds_set_bound(_T8,_T9);}goto _TL61;_TL60: _TL61: _TC= vs;
# 303
vs= _TC->tl;goto _TL5F;_TL5E:;}}}}struct _tuple15{struct _fat_ptr f0;void*f1;};struct _tuple15;
# 314
static struct Cyc_List_List*Cyc_Bounds_bound_var(struct _fat_ptr place,void*b,struct Cyc_List_List*acc){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct _tuple15*_T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;void*_T9;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= b;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TA=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T9= _TA->f2;}{void*t=_T9;
# 317
if(t!=0)goto _TL65;_T4= acc;goto _TL66;_TL65: _T4= Cyc_Bounds_bound_var(place,t,acc);_TL66: return _T4;}case 3:{struct Cyc_List_List*_TA=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple15*_TB=_cycalloc(sizeof(struct _tuple15));_T7= place;
# 319
_TB->f0= _T7;_TB->f1= b;_T6= (struct _tuple15*)_TB;}_TA->hd= _T6;_TA->tl= acc;_T5= (struct Cyc_List_List*)_TA;}return _T5;default: _T8= acc;
# 321
return _T8;};}
# 325
static struct Cyc_List_List*Cyc_Bounds_type_places(struct _fat_ptr,void*,struct Cyc_List_List*);
# 327
static struct Cyc_List_List*Cyc_Bounds_fn_places(struct _fat_ptr place,struct Cyc_Absyn_FnInfo i,struct Cyc_List_List*acc){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Absyn_FnInfo _T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_FnInfo _T7;struct Cyc_List_List*_T8;void*_T9;struct _fat_ptr _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_Int_pa_PrintArg_struct _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;{struct Cyc_String_pa_PrintArg_struct _T13;_T13.tag= 0;
_T13.f1= place;_T1= _T13;}{struct Cyc_String_pa_PrintArg_struct _T13=_T1;void*_T14[1];_T14[0]= & _T13;_T2= _tag_fat("%s.r",sizeof(char),5U);_T3= _tag_fat(_T14,sizeof(void*),1);_T0= Cyc_aprintf(_T2,_T3);}_T4= i;_T5= _T4.ret_type;_T6= acc;acc= Cyc_Bounds_type_places(_T0,_T5,_T6);{
int n=0;_T7= i;{
struct Cyc_List_List*as=_T7.args;_TL6A: if(as!=0)goto _TL68;else{goto _TL69;}
_TL68: _T8= as;_T9= _T8->hd;{struct _tuple9*_T13=(struct _tuple9*)_T9;void*_T14;{struct _tuple9 _T15=*_T13;_T14= _T15.f2;}{void*t=_T14;{struct Cyc_String_pa_PrintArg_struct _T15;_T15.tag= 0;
_T15.f1= place;_TB= _T15;}{struct Cyc_String_pa_PrintArg_struct _T15=_TB;{struct Cyc_Int_pa_PrintArg_struct _T16;_T16.tag= 1;_T16.f1= n;_TC= _T16;}{struct Cyc_Int_pa_PrintArg_struct _T16=_TC;void*_T17[2];_T17[0]= & _T15;_T17[1]= & _T16;_TD= _tag_fat("%s.p%d",sizeof(char),7U);_TE= _tag_fat(_T17,sizeof(void*),2);_TA= Cyc_aprintf(_TD,_TE);}}_TF= t;_T10= acc;acc= Cyc_Bounds_type_places(_TA,_TF,_T10);}}_T11= as;
# 330
as= _T11->tl;n= n + 1;goto _TL6A;_TL69:;}_T12= acc;
# 334
return _T12;}}
# 337
static struct Cyc_List_List*Cyc_Bounds_field_places(struct _fat_ptr place,struct Cyc_List_List*fs,struct Cyc_List_List*acc){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Aggrfield*_TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;
_TL6E: if(fs!=0)goto _TL6C;else{goto _TL6D;}
_TL6C:{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_T10.f1= place;_T1= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T1;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_T3= fs;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Aggrfield*)_T4;_T6= _T5->name;_T11.f1= *_T6;_T2= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T2;void*_T12[2];_T12[0]= & _T10;_T12[1]= & _T11;_T7= _tag_fat("%s.f%s",sizeof(char),7U);_T8= _tag_fat(_T12,sizeof(void*),2);_T0= Cyc_aprintf(_T7,_T8);}}_T9= fs;_TA= _T9->hd;_TB= (struct Cyc_Absyn_Aggrfield*)_TA;_TC= _TB->type;_TD= acc;acc= Cyc_Bounds_type_places(_T0,_TC,_TD);_TE= fs;
# 338
fs= _TE->tl;goto _TL6E;_TL6D: _TF= acc;
# 340
return _TF;}
# 348
static struct Cyc_List_List*Cyc_Bounds_type_places(struct _fat_ptr place,void*t,struct Cyc_List_List*acc){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct _fat_ptr _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_ArrayInfo _T13;struct _fat_ptr _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;void*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_FnInfo _T21;void*_T22;void*_T23;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T24=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T23= _T24->f2;}{void*t2=_T23;
# 351
if(t2!=0)goto _TL70;_T4= acc;goto _TL71;_TL70: _T4= Cyc_Bounds_type_places(place,t2,acc);_TL71: return _T4;}case 8: _T5= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T5;_T23= _T24->f4;}{void*def=_T23;
# 353
if(def!=0)goto _TL72;_T6= acc;goto _TL73;_TL72: _T6= Cyc_Bounds_type_places(place,def,acc);_TL73: return _T6;}case 4: _T7= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T24->f1;_T23= _T8.elt_type;_T9= _T24->f1;_TA= _T9.ptr_atts;_T22= _TA.bounds;}{void*elt=_T23;void*b=_T22;{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
# 355
_T24.f1= place;_TC= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_TC;void*_T25[1];_T25[0]= & _T24;_TD= _tag_fat("%s.e",sizeof(char),5U);_TE= _tag_fat(_T25,sizeof(void*),1);_TB= Cyc_aprintf(_TD,_TE);}_TF= elt;_T10= Cyc_Bounds_bound_var(place,b,acc);_T11= Cyc_Bounds_type_places(_TB,_TF,_T10);return _T11;}case 5: _T12= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T12;_T13= _T24->f1;_T23= _T13.elt_type;}{void*elt=_T23;{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
# 357
_T24.f1= place;_T15= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_T15;void*_T25[1];_T25[0]= & _T24;_T16= _tag_fat("%s.e",sizeof(char),5U);_T17= _tag_fat(_T25,sizeof(void*),1);_T14= Cyc_aprintf(_T16,_T17);}_T18= elt;_T19= acc;_T1A= Cyc_Bounds_type_places(_T14,_T18,_T19);return _T1A;}case 6: _T1B= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1B;_T21= _T24->f1;}{struct Cyc_Absyn_FnInfo i=_T21;_T1C= 
# 359
Cyc_Bounds_fn_places(place,i,acc);return _T1C;}case 7: _T1D= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T1D;_T20= _T24->f3;}{struct Cyc_List_List*fs=_T20;_T1E= 
# 361
Cyc_Bounds_field_places(place,fs,acc);return _T1E;}default: _T1F= acc;
# 363
return _T1F;};}
# 368
static struct _fat_ptr Cyc_Bounds_decl_name(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct _union_Nmspace_Abs_n _T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct _tuple1*_T8;struct _tuple1 _T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;
struct Cyc_List_List*ns=0;_T0= q;_T1= *_T0;{
union Cyc_Absyn_Nmspace _TD=_T1.f0;struct Cyc_List_List*_TE;_T2= _TD.Abs_n;_T3= _T2.tag;switch(_T3){case 2: _T4= _TD.Rel_n;_TE= _T4.val;{struct Cyc_List_List*x=_TE;
# 372
ns= x;goto _LL0;}case 1: _T5= _TD.Abs_n;_TE= _T5.val;{struct Cyc_List_List*x=_TE;
# 375
ns= x;goto _LL0;}default: goto _LL0;}_LL0:;}_T6= ns;{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));_T8= q;_T9= *_T8;
# 380
_TD->hd= _T9.f1;_TD->tl= 0;_T7= (struct Cyc_List_List*)_TD;}_TA= Cyc_List_append(_T6,_T7);_TB= _tag_fat("::",sizeof(char),3U);_TC= Cyc_str_sepstr(_TA,_TB);return _TC;}
# 385
static struct Cyc_List_List*Cyc_Bounds_shared_decls(struct Cyc_List_List*ds,struct Cyc_List_List*acc){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Vardecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Fndecl*_TB;enum Cyc_Absyn_Scope _TC;int _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Aggrdecl*_T11;enum Cyc_Absyn_Scope _T12;int _T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_AggrdeclImpl*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Datatypedecl*_T19;enum Cyc_Absyn_Scope _T1A;int _T1B;struct Cyc_Absyn_Datatypedecl*_T1C;struct Cyc_Core_Opt*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;
_TL78: if(ds!=0)goto _TL76;else{goto _TL77;}
_TL76: _T0= ds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T23=_T2->r;struct Cyc_List_List*_T24;struct Cyc_Absyn_Datatypedecl*_T25;struct Cyc_Absyn_Aggrdecl*_T26;struct Cyc_Absyn_Fndecl*_T27;struct Cyc_Absyn_Vardecl*_T28;_T3= (int*)_T23;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T23;_T28= _T29->f1;}{struct Cyc_Absyn_Vardecl*vd=_T28;_T5= vd;_T6= _T5->sc;_T7= (int)_T6;
# 389
if(_T7==0)goto _TL7A;{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));_T9= ds;_TA= _T9->hd;
_T29->hd= (struct Cyc_Absyn_Decl*)_TA;_T29->tl= acc;_T8= (struct Cyc_List_List*)_T29;}acc= _T8;goto _TL7B;_TL7A: _TL7B: goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T23;_T27= _T29->f1;}{struct Cyc_Absyn_Fndecl*fd=_T27;_TB= fd;_TC= _TB->sc;_TD= (int)_TC;
# 393
if(_TD==0)goto _TL7C;{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));_TF= ds;_T10= _TF->hd;
_T29->hd= (struct Cyc_Absyn_Decl*)_T10;_T29->tl= acc;_TE= (struct Cyc_List_List*)_T29;}acc= _TE;goto _TL7D;_TL7C: _TL7D: goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T23;_T26= _T29->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T26;_T11= ad;_T12= _T11->sc;_T13= (int)_T12;
# 397
if(_T13==0)goto _TL7E;_T14= ad;_T15= _T14->impl;if(_T15==0)goto _TL7E;{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));_T17= ds;_T18= _T17->hd;
_T29->hd= (struct Cyc_Absyn_Decl*)_T18;_T29->tl= acc;_T16= (struct Cyc_List_List*)_T29;}acc= _T16;goto _TL7F;_TL7E: _TL7F: goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T23;_T25= _T29->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T25;_T19= dd;_T1A= _T19->sc;_T1B= (int)_T1A;
# 401
if(_T1B==0)goto _TL80;_T1C= dd;_T1D= _T1C->fields;if(_T1D==0)goto _TL80;{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));_T1F= ds;_T20= _T1F->hd;
_T29->hd= (struct Cyc_Absyn_Decl*)_T20;_T29->tl= acc;_T1E= (struct Cyc_List_List*)_T29;}acc= _T1E;goto _TL81;_TL80: _TL81: goto _LL0;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T23;_T24= _T29->f2;}{struct Cyc_List_List*ds2=_T24;
# 405
acc= Cyc_Bounds_shared_decls(ds2,acc);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T23;_T24= _T29->f2;}{struct Cyc_List_List*ds2=_T24;
# 408
acc= Cyc_Bounds_shared_decls(ds2,acc);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T23;_T24= _T29->f1;}{struct Cyc_List_List*ds2=_T24;
# 411
acc= Cyc_Bounds_shared_decls(ds2,acc);goto _LL0;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T23;_T24= _T29->f1;}{struct Cyc_List_List*ds2=_T24;
# 414
acc= Cyc_Bounds_shared_decls(ds2,acc);goto _LL0;}default: goto _LL0;}_LL0:;}_T21= ds;
# 386
ds= _T21->tl;goto _TL78;_TL77: _T22= acc;
# 419
return _T22;}struct _tuple1;struct _tuple16{struct Cyc_Absyn_Tqual f0;void*f1;};
# 422
static struct Cyc_List_List*Cyc_Bounds_decl_places(struct Cyc_Absyn_Decl*d,struct Cyc_List_List*acc){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Vardecl*_T3;struct _tuple1*_T4;struct _fat_ptr _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_Fndecl*_TA;struct _tuple1*_TB;struct _fat_ptr _TC;struct Cyc_Absyn_Fndecl*_TD;struct Cyc_Absyn_FnInfo _TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_AggrdeclImpl*_T12;struct Cyc_List_List*_T13;struct _fat_ptr _T14;struct Cyc_Absyn_Aggrdecl*_T15;enum Cyc_Absyn_AggrKind _T16;int _T17;struct _fat_ptr _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct _tuple1*_T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_Absyn_Aggrdecl*_T20;struct Cyc_Absyn_AggrdeclImpl*_T21;struct Cyc_Absyn_AggrdeclImpl*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_Absyn_Datatypedecl*_T26;struct Cyc_Core_Opt*_T27;struct Cyc_List_List*_T28;struct Cyc_Absyn_Datatypedecl*_T29;struct Cyc_Core_Opt*_T2A;void*_T2B;struct _fat_ptr _T2C;struct Cyc_String_pa_PrintArg_struct _T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Datatypefield*_T30;struct _tuple1*_T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Absyn_Datatypefield*_T36;struct _fat_ptr _T37;struct Cyc_String_pa_PrintArg_struct _T38;struct Cyc_Int_pa_PrintArg_struct _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc_List_List*_T3C;void*_T3D;struct _tuple16*_T3E;struct _tuple16 _T3F;void*_T40;struct Cyc_List_List*_T41;struct Cyc_List_List*_T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;_T0= d;{
void*_T46=_T0->r;struct Cyc_Absyn_Datatypedecl*_T47;struct Cyc_Absyn_Aggrdecl*_T48;struct Cyc_Absyn_Fndecl*_T49;struct Cyc_Absyn_Vardecl*_T4A;_T1= (int*)_T46;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T4B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T46;_T4A= _T4B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T4A;_T3= vd;_T4= _T3->name;_T5= 
# 425
Cyc_Bounds_decl_name(_T4);_T6= vd;_T7= _T6->type;_T8= acc;_T9= Cyc_Bounds_type_places(_T5,_T7,_T8);return _T9;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T4B=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T46;_T49= _T4B->f1;}{struct Cyc_Absyn_Fndecl*fd=_T49;_TA= fd;_TB= _TA->name;_TC= 
# 427
Cyc_Bounds_decl_name(_TB);_TD= fd;_TE= _TD->i;_TF= acc;_T10= Cyc_Bounds_fn_places(_TC,_TE,_TF);return _T10;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T4B=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T46;_T48= _T4B->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T48;_T11= ad;_T12= _T11->impl;
# 429
if(_T12!=0)goto _TL83;_T13= acc;
return _T13;_TL83: _T15= ad;_T16= _T15->kind;_T17= (int)_T16;
if(_T17!=0)goto _TL85;_T14= _tag_fat("struct",sizeof(char),7U);goto _TL86;_TL85: _T14= _tag_fat("union",sizeof(char),6U);_TL86: {struct _fat_ptr kind=_T14;{struct Cyc_String_pa_PrintArg_struct _T4B;_T4B.tag= 0;
_T4B.f1= kind;_T19= _T4B;}{struct Cyc_String_pa_PrintArg_struct _T4B=_T19;{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T1B= ad;_T1C= _T1B->name;({__typeof__(Cyc_Bounds_decl_name(_T1C))_T4D=Cyc_Bounds_decl_name(_T1C);_T4C.f1= _T4D;});_T1A= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T1A;void*_T4D[2];_T4D[0]= & _T4B;_T4D[1]= & _T4C;_T1D= _tag_fat("%s %s",sizeof(char),6U);_T1E= _tag_fat(_T4D,sizeof(void*),2);_T18= Cyc_aprintf(_T1D,_T1E);}}{struct _fat_ptr name=_T18;_T1F= name;_T20= ad;_T21= _T20->impl;_T22= 
_check_null(_T21);_T23= _T22->fields;_T24= acc;_T25= Cyc_Bounds_field_places(_T1F,_T23,_T24);return _T25;}}}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T4B=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T46;_T47= _T4B->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T47;_T26= dd;_T27= _T26->fields;
# 435
if(_T27!=0)goto _TL87;_T28= acc;
return _T28;_TL87: _T29= dd;_T2A= _T29->fields;_T2B= _T2A->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T2B;_TL8C: if(fs!=0)goto _TL8A;else{goto _TL8B;}
_TL8A:{struct Cyc_String_pa_PrintArg_struct _T4B;_T4B.tag= 0;_T2E= fs;_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Datatypefield*)_T2F;_T31= _T30->name;({__typeof__(Cyc_Bounds_decl_name(_T31))_T4C=Cyc_Bounds_decl_name(_T31);_T4B.f1= _T4C;});_T2D= _T4B;}{struct Cyc_String_pa_PrintArg_struct _T4B=_T2D;void*_T4C[1];_T4C[0]= & _T4B;_T32= _tag_fat("datatype %s",sizeof(char),12U);_T33= _tag_fat(_T4C,sizeof(void*),1);_T2C= Cyc_aprintf(_T32,_T33);}{struct _fat_ptr name=_T2C;
int n=0;_T34= fs;_T35= _T34->hd;_T36= (struct Cyc_Absyn_Datatypefield*)_T35;{
struct Cyc_List_List*ts=_T36->typs;_TL90: if(ts!=0)goto _TL8E;else{goto _TL8F;}
_TL8E:{struct Cyc_String_pa_PrintArg_struct _T4B;_T4B.tag= 0;_T4B.f1= name;_T38= _T4B;}{struct Cyc_String_pa_PrintArg_struct _T4B=_T38;{struct Cyc_Int_pa_PrintArg_struct _T4C;_T4C.tag= 1;_T4C.f1= n;_T39= _T4C;}{struct Cyc_Int_pa_PrintArg_struct _T4C=_T39;void*_T4D[2];_T4D[0]= & _T4B;_T4D[1]= & _T4C;_T3A= _tag_fat("%s.%d",sizeof(char),6U);_T3B= _tag_fat(_T4D,sizeof(void*),2);_T37= Cyc_aprintf(_T3A,_T3B);}}_T3C= ts;_T3D= _T3C->hd;_T3E= (struct _tuple16*)_T3D;_T3F= *_T3E;_T40= _T3F.f1;_T41= acc;acc= Cyc_Bounds_type_places(_T37,_T40,_T41);_T42= ts;
# 440
ts= _T42->tl;n= n + 1;goto _TL90;_TL8F:;}}_T43= fs;
# 437
fs= _T43->tl;goto _TL8C;_TL8B:;}_T44= acc;
# 443
return _T44;}default: _T45= acc;
# 445
return _T45;};}}
# 450
static struct Cyc_List_List*Cyc_Bounds_shared_places(struct Cyc_List_List*tds){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;
struct Cyc_List_List*acc=0;_T0= 
Cyc_Bounds_shared_decls(tds,0);{struct Cyc_List_List*ds=Cyc_List_imp_rev(_T0);_TL94: if(ds!=0)goto _TL92;else{goto _TL93;}
_TL92: _T1= ds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;_T4= acc;acc= Cyc_Bounds_decl_places(_T3,_T4);_T5= ds;
# 452
ds= _T5->tl;goto _TL94;_TL93:;}_T6= 
# 454
Cyc_List_imp_rev(acc);return _T6;}
# 459
static void Cyc_Bounds_mark_shared(struct Cyc_List_List*work,_Bool forwards){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Bounds_Node*_T2;struct Cyc_List_List*_T3;_Bool _T4;_Bool _T5;struct Cyc_Bounds_Node*_T6;struct Cyc_Bounds_Node*_T7;_Bool _T8;struct Cyc_Bounds_Node*_T9;struct Cyc_Bounds_Node*_TA;struct Cyc_List_List*_TB;_Bool _TC;struct Cyc_Bounds_Node*_TD;struct Cyc_Bounds_Node*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_List_List*_T12;
_TL95: if(work!=0)goto _TL96;else{goto _TL97;}
_TL96: _T0= work;_T1= _T0->hd;_T2= (struct Cyc_Bounds_Node*)_T1;{struct Cyc_Bounds_Node*c=Cyc_Bounds_find(_T2);_T3= work;
work= _T3->tl;_T5= forwards;
if(!_T5)goto _TL9A;_T6= c;_T4= _T6->from_shared;goto _TL9B;_TL9A: _T7= c;_T4= _T7->to_shared;_TL9B: if(!_T4)goto _TL98;goto _TL95;_TL98: _T8= forwards;
# 465
if(!_T8)goto _TL9C;_T9= c;
_T9->from_shared= (_Bool)1;goto _TL9D;
# 468
_TL9C: _TA= c;_TA->to_shared= (_Bool)1;_TL9D: _TC= forwards;
if(!_TC)goto _TL9E;_TD= c;_TB= _TD->targets;goto _TL9F;_TL9E: _TE= c;_TB= _TE->sources;_TL9F: {struct Cyc_List_List*ns=_TB;_TLA3: if(ns!=0)goto _TLA1;else{goto _TLA2;}
_TLA1:{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_T10= ns;_T11= _T10->hd;_T13->hd= (struct Cyc_Bounds_Node*)_T11;_T13->tl= work;_TF= (struct Cyc_List_List*)_T13;}work= _TF;_T12= ns;
# 469
ns= _T12->tl;goto _TLA3;_TLA2:;}}goto _TL95;_TL97:;}
# 474
void Cyc_Bounds_write_summary(struct Cyc_Session_Session*sess,struct Cyc_List_List*tds,struct Cyc___cycFILE*out){struct Cyc_List_List*_T0;_Bool _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple15*_T5;struct _tuple15 _T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;_Bool _TA;struct Cyc_List_List*_TB;_Bool _TC;struct Cyc_List_List*_TD;void*_TE;struct _tuple15*_TF;struct _tuple15 _T10;void*_T11;struct Cyc_Bounds_Node*_T12;int _T13;struct Cyc_Bounds_Node*_T14;int _T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_Bounds_Node*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Bounds_Node*_T1F;struct Cyc_Bounds_Node*_T20;int _T21;struct Cyc_Bounds_Node*_T22;_Bool _T23;struct Cyc_Bounds_Node*_T24;_Bool _T25;struct Cyc_Bounds_Node*_T26;int _T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_Int_pa_PrintArg_struct _T2F;struct Cyc_Bounds_Node*_T30;struct Cyc_String_pa_PrintArg_struct _T31;struct Cyc___cycFILE*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Bounds_Node*_T38;void*_T39;struct Cyc_Int_pa_PrintArg_struct _T3A;struct Cyc_Bounds_Node*_T3B;struct Cyc_String_pa_PrintArg_struct _T3C;struct Cyc_Bounds_Node*_T3D;void*_T3E;void*_T3F;struct Cyc___cycFILE*_T40;struct _fat_ptr _T41;struct _fat_ptr _T42;struct Cyc_Bounds_Node*_T43;_Bool _T44;struct Cyc_Int_pa_PrintArg_struct _T45;struct Cyc_Bounds_Node*_T46;struct Cyc___cycFILE*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;struct Cyc_Bounds_Node*_T4A;_Bool _T4B;struct Cyc_Int_pa_PrintArg_struct _T4C;struct Cyc_Bounds_Node*_T4D;struct Cyc___cycFILE*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct Cyc_Bounds_Node*_T51;struct Cyc_List_List*_T52;void*_T53;struct Cyc_Bounds_Node*_T54;struct Cyc_Bounds_Node*_T55;int _T56;struct Cyc_Int_pa_PrintArg_struct _T57;struct Cyc_Bounds_Node*_T58;struct Cyc_Int_pa_PrintArg_struct _T59;struct Cyc_Bounds_Node*_T5A;struct Cyc___cycFILE*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct Cyc_List_List*_T5E;struct Cyc_List_List*_T5F;
struct Cyc_List_List*places=Cyc_Bounds_shared_places(tds);
struct _tuple14 _T60=Cyc_Bounds_link_flows(sess);struct Cyc_List_List*_T61;struct Cyc_List_List*_T62;_T62= _T60.f0;_T61= _T60.f1;{struct Cyc_List_List*many_work=_T62;struct Cyc_List_List*fat_work=_T61;
Cyc_Bounds_spread_many(many_work);_T0= fat_work;_T1= (_Bool)0;
# 480
Cyc_Bounds_spread_fat(_T0,_T1);{
struct Cyc_List_List*shared=0;{
struct Cyc_List_List*ps=places;_TLA7: if(ps!=0)goto _TLA5;else{goto _TLA6;}
_TLA5:{struct Cyc_List_List*_T63=_cycalloc(sizeof(struct Cyc_List_List));_T3= ps;_T4= _T3->hd;_T5= (struct _tuple15*)_T4;_T6= *_T5;_T7= _T6.f1;({__typeof__(Cyc_Bounds_class_of(_T7))_T64=Cyc_Bounds_class_of(_T7);_T63->hd= _T64;});_T63->tl= shared;_T2= (struct Cyc_List_List*)_T63;}shared= _T2;_T8= ps;
# 482
ps= _T8->tl;goto _TLA7;_TLA6:;}_T9= shared;_TA= (_Bool)1;
# 484
Cyc_Bounds_mark_shared(_T9,_TA);_TB= shared;_TC= (_Bool)0;
Cyc_Bounds_mark_shared(_TB,_TC);{
# 488
int n=0;
struct Cyc_List_List*order=0;
struct Cyc_List_List*last=0;{
struct Cyc_List_List*ps=places;_TLAB: if(ps!=0)goto _TLA9;else{goto _TLAA;}
_TLA9: _TD= ps;_TE= _TD->hd;_TF= (struct _tuple15*)_TE;_T10= *_TF;_T11= _T10.f1;{struct Cyc_Bounds_Node*c=Cyc_Bounds_class_of(_T11);_T12= c;_T13= _T12->id;
if(_T13 < 0)goto _TLAC;goto _TLA8;_TLAC: _T14= c;_T15= n;
# 495
n= _T15 + 1;_T14->id= _T15;{
struct Cyc_List_List*cell;cell= _cycalloc(sizeof(struct Cyc_List_List));_T16= cell;_T16->hd= c;_T17= cell;_T17->tl= 0;
if(last!=0)goto _TLAE;
order= cell;goto _TLAF;
# 500
_TLAE: _T18= last;_T18->tl= cell;_TLAF:
 last= cell;}}_TLA8: _T19= ps;
# 491
ps= _T19->tl;goto _TLAB;_TLAA:;}{
# 503
struct Cyc_List_List*os=order;_TLB3: if(os!=0)goto _TLB1;else{goto _TLB2;}
_TLB1: _T1A= os;_T1B= _T1A->hd;_T1C= (struct Cyc_Bounds_Node*)_T1B;{struct Cyc_List_List*ts=_T1C->targets;_TLB7: if(ts!=0)goto _TLB5;else{goto _TLB6;}
_TLB5: _T1D= ts;_T1E= _T1D->hd;_T1F= (struct Cyc_Bounds_Node*)_T1E;{struct Cyc_Bounds_Node*c=Cyc_Bounds_find(_T1F);_T20= c;_T21= _T20->id;
if(_T21 >= 0)goto _TLBA;else{goto _TLBC;}_TLBC: _T22= c;_T23= _T22->from_shared;if(_T23)goto _TLBB;else{goto _TLBA;}_TLBB: _T24= c;_T25= _T24->to_shared;if(_T25)goto _TLB8;else{goto _TLBA;}
_TLBA: goto _TLB4;_TLB8: _T26= c;_T27= n;
n= _T27 + 1;_T26->id= _T27;{
struct Cyc_List_List*cell;cell= _cycalloc(sizeof(struct Cyc_List_List));_T28= cell;_T28->hd= c;_T29= cell;_T29->tl= 0;_T2A= 
_check_null(last);_T2A->tl= cell;
last= cell;}}_TLB4: _T2B= ts;
# 504
ts= _T2B->tl;goto _TLB7;_TLB6:;}_T2C= os;
# 503
os= _T2C->tl;goto _TLB3;_TLB2:;}{
# 513
struct Cyc_List_List*ps=places;_TLC0: if(ps!=0)goto _TLBE;else{goto _TLBF;}
_TLBE: _T2D= ps;_T2E= _T2D->hd;{struct _tuple15*_T63=(struct _tuple15*)_T2E;void*_T64;struct _fat_ptr _T65;{struct _tuple15 _T66=*_T63;_T65= _T66.f0;_T64= _T66.f1;}{struct _fat_ptr place=_T65;void*cv=_T64;{struct Cyc_Int_pa_PrintArg_struct _T66;_T66.tag= 1;_T30= 
Cyc_Bounds_class_of(cv);_T66.f1= _T30->id;_T2F= _T66;}{struct Cyc_Int_pa_PrintArg_struct _T66=_T2F;{struct Cyc_String_pa_PrintArg_struct _T67;_T67.tag= 0;_T67.f1= place;_T31= _T67;}{struct Cyc_String_pa_PrintArg_struct _T67=_T31;void*_T68[2];_T68[0]= & _T66;_T68[1]= & _T67;_T32= out;_T33= _tag_fat("n %d %s\n",sizeof(char),9U);_T34= _tag_fat(_T68,sizeof(void*),2);Cyc_fprintf(_T32,_T33,_T34);}}}}_T35= ps;
# 513
ps= _T35->tl;goto _TLC0;_TLBF:;}{
# 517
struct Cyc_List_List*os=order;_TLC4: if(os!=0)goto _TLC2;else{goto _TLC3;}
_TLC2: _T36= os;_T37= _T36->hd;{struct Cyc_Bounds_Node*c=(struct Cyc_Bounds_Node*)_T37;_T38= c;_T39= _T38->bound;
if(_T39==0)goto _TLC5;{struct Cyc_Int_pa_PrintArg_struct _T63;_T63.tag= 1;_T3B= c;
_T63.f1= _T3B->id;_T3A= _T63;}{struct Cyc_Int_pa_PrintArg_struct _T63=_T3A;{struct Cyc_String_pa_PrintArg_struct _T64;_T64.tag= 0;_T3D= c;_T3E= _T3D->bound;_T3F= Cyc_Absyn_fatconst();if(_T3E!=_T3F)goto _TLC7;({__typeof__(_tag_fat("fat",sizeof(char),4U))_T65=_tag_fat("fat",sizeof(char),4U);_T64.f1= _T65;});goto _TLC8;_TLC7:({__typeof__(_tag_fat("thin",sizeof(char),5U))_T65=_tag_fat("thin",sizeof(char),5U);_T64.f1= _T65;});_TLC8: _T3C= _T64;}{struct Cyc_String_pa_PrintArg_struct _T64=_T3C;void*_T65[2];_T65[0]= & _T63;_T65[1]= & _T64;_T40= out;_T41= _tag_fat("b %d %s\n",sizeof(char),9U);_T42= _tag_fat(_T65,sizeof(void*),2);Cyc_fprintf(_T40,_T41,_T42);}}goto _TLC6;_TLC5: _TLC6: _T43= c;_T44= _T43->many;
if(!_T44)goto _TLC9;{struct Cyc_Int_pa_PrintArg_struct _T63;_T63.tag= 1;_T46= c;
_T63.f1= _T46->id;_T45= _T63;}{struct Cyc_Int_pa_PrintArg_struct _T63=_T45;void*_T64[1];_T64[0]= & _T63;_T47= out;_T48= _tag_fat("m %d\n",sizeof(char),6U);_T49= _tag_fat(_T64,sizeof(void*),1);Cyc_fprintf(_T47,_T48,_T49);}goto _TLCA;_TLC9: _TLCA: _T4A= c;_T4B= _T4A->fat;
if(!_T4B)goto _TLCB;{struct Cyc_Int_pa_PrintArg_struct _T63;_T63.tag= 1;_T4D= c;
_T63.f1= _T4D->id;_T4C= _T63;}{struct Cyc_Int_pa_PrintArg_struct _T63=_T4C;void*_T64[1];_T64[0]= & _T63;_T4E= out;_T4F= _tag_fat("f %d\n",sizeof(char),6U);_T50= _tag_fat(_T64,sizeof(void*),1);Cyc_fprintf(_T4E,_T4F,_T50);}goto _TLCC;_TLCB: _TLCC: _T51= c;{
struct Cyc_List_List*ts=_T51->targets;_TLD0: if(ts!=0)goto _TLCE;else{goto _TLCF;}
_TLCE: _T52= ts;_T53= _T52->hd;_T54= (struct Cyc_Bounds_Node*)_T53;{struct Cyc_Bounds_Node*t=Cyc_Bounds_find(_T54);_T55= t;_T56= _T55->id;
if(_T56 < 0)goto _TLD1;{struct Cyc_Int_pa_PrintArg_struct _T63;_T63.tag= 1;_T58= c;
_T63.f1= _T58->id;_T57= _T63;}{struct Cyc_Int_pa_PrintArg_struct _T63=_T57;{struct Cyc_Int_pa_PrintArg_struct _T64;_T64.tag= 1;_T5A= t;_T64.f1= _T5A->id;_T59= _T64;}{struct Cyc_Int_pa_PrintArg_struct _T64=_T59;void*_T65[2];_T65[0]= & _T63;_T65[1]= & _T64;_T5B= out;_T5C= _tag_fat("e %d %d\n",sizeof(char),9U);_T5D= _tag_fat(_T65,sizeof(void*),2);Cyc_fprintf(_T5B,_T5C,_T5D);}}goto _TLD2;_TLD1: _TLD2:;}_T5E= ts;
# 525
ts= _T5E->tl;goto _TLD0;_TLCF:;}}_T5F= os;
# 517
os= _T5F->tl;goto _TLC4;_TLC3:;}}}}}
# 534
static struct _fat_ptr*Cyc_Bounds_read_line(struct Cyc_Buffer_t*b,struct Cyc___cycFILE*f){int _T0;int _T1;int _T2;int _T3;struct Cyc_Buffer_t*_T4;int _T5;char _T6;struct _fat_ptr*_T7;
Cyc_Buffer_clear(b);{
int c=Cyc_fgetc(f);_T0= c;_T1= - 1;
if(_T0!=_T1)goto _TLD3;
return 0;_TLD3:
 _TLD8: _T2= c;_T3= - 1;if(_T2!=_T3)goto _TLD9;else{goto _TLD7;}_TLD9: if(c!=10)goto _TLD6;else{goto _TLD7;}
_TLD6: _T4= b;_T5= c;_T6= (char)_T5;Cyc_Buffer_add_char(_T4,_T6);
# 539
c= Cyc_fgetc(f);goto _TLD8;_TLD7: {
# 541
struct _fat_ptr line=Cyc_Buffer_contents(b);{struct _fat_ptr*_T8=_cycalloc(sizeof(struct _fat_ptr));
*_T8= line;_T7= (struct _fat_ptr*)_T8;}return _T7;}}}
# 546
static int Cyc_Bounds_line_number(struct _fat_ptr line,unsigned*i){unsigned*_T0;unsigned _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;const char*_T7;unsigned*_T8;unsigned _T9;size_t _TA;char _TB;int _TC;unsigned*_TD;unsigned*_TE;unsigned _TF;size_t _T10;size_t _T11;struct _fat_ptr _T12;unsigned char*_T13;const char*_T14;const char*_T15;unsigned*_T16;unsigned _T17;size_t _T18;char _T19;int _T1A;int _T1B;int _T1C;struct _fat_ptr _T1D;unsigned*_T1E;unsigned _T1F;size_t _T20;unsigned char*_T21;const char*_T22;char _T23;int _T24;int _T25;unsigned*_T26;int _T27;
size_t len=Cyc_strlen(line);_T0= i;_T1= *_T0;_T2= (size_t)_T1;_T3= len;
if(_T2 >= _T3)goto _TLDA;_T4= line;_T5= _T4.curr;_T6= (const char*)_T5;_T7= _check_null(_T6);_T8= i;_T9= *_T8;_TA= (size_t)_T9;_TB= _T7[_TA];_TC= (int)_TB;if(_TC!=32)goto _TLDA;_TD= i;
*_TD= *_TD + 1;goto _TLDB;_TLDA: _TLDB: {
int n=0;
_TLDF: _TE= i;_TF= *_TE;_T10= (size_t)_TF;_T11= len;if(_T10 < _T11)goto _TLE0;else{goto _TLDE;}_TLE0: _T12= line;_T13= _T12.curr;_T14= (const char*)_T13;_T15= _check_null(_T14);_T16= i;_T17= *_T16;_T18= (size_t)_T17;_T19= _T15[_T18];_T1A= (int)_T19;_T1B= isdigit(_T1A);if(_T1B)goto _TLDD;else{goto _TLDE;}
_TLDD: _T1C= n * 10;_T1D= line;_T1E= i;_T1F= *_T1E;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1D,sizeof(char),_T20);_T22= (const char*)_T21;_T23= *_T22;_T24= (int)_T23;_T25= _T24 - 48;n= _T1C + _T25;_T26= i;
# 551
*_T26= *_T26 + 1;goto _TLDF;_TLDE: _T27= n;
# 553
return _T27;}}
# 557
static struct _fat_ptr Cyc_Bounds_line_rest(struct _fat_ptr line,unsigned i){unsigned _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;unsigned _T7;size_t _T8;char _T9;int _TA;struct _fat_ptr _TB;unsigned _TC;size_t _TD;size_t _TE;unsigned _TF;size_t _T10;size_t _T11;struct _fat_ptr _T12;
size_t len=Cyc_strlen(line);_T0= i;_T1= (size_t)_T0;_T2= len;
if(_T1 >= _T2)goto _TLE1;_T3= line;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;_T8= (size_t)_T7;_T9= _T6[_T8];_TA= (int)_T9;if(_TA!=32)goto _TLE1;
i= i + 1;goto _TLE2;_TLE1: _TLE2: _TB= line;_TC= i;_TD= (size_t)_TC;_TE= len;_TF= i;_T10= (size_t)_TF;_T11= _TE - _T10;_T12= 
Cyc_substring(_TB,_TD,_T11);return _T12;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);void* __attribute__((weak )) Cyc_Hashtable_hash_stringptr__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Hashtable_hash_stringptr((struct _fat_ptr*)a0));}const struct _CycFn Cyc_Hashtable_hash_stringptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Hashtable_hash_stringptr__entry,(void(*)(void))Cyc_Hashtable_hash_stringptr};
# 564
_Bool Cyc_Bounds_read_solution(struct Cyc_Session_Session*sess,struct Cyc___cycFILE*f){struct Cyc_Session_Session*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Session_Session*_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct Cyc_Session_Session*_T5;size_t _T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;size_t _TA;int _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;size_t _TF;int _T10;_Bool _T11;struct Cyc_Hashtable_Table*_T12;struct _fat_ptr*_T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;unsigned _T16;void*_T17;void*_T18;_Bool _T19;_T0= sess;_T1= _T0->bound_solution;
if(_T1!=0)goto _TLE3;_T2= sess;_T3= & Cyc_strptrcmp__fn;_T4= & Cyc_Hashtable_hash_stringptr__fn;
({__typeof__(Cyc_Hashtable_create(101,_T3,_T4))_T1A=Cyc_Hashtable_create(101,_T3,_T4);_T2->bound_solution= _T1A;});goto _TLE4;_TLE3: _TLE4: _T5= sess;{
struct Cyc_Hashtable_Table*table=_T5->bound_solution;_T6= (size_t)80U;{
struct Cyc_Buffer_t*b=Cyc_Buffer_create(_T6);{
struct _fat_ptr*line=Cyc_Bounds_read_line(b,f);_TLE8: if(line!=0)goto _TLE6;else{goto _TLE7;}
_TLE6:{void*bound;
unsigned i;_T7= line;_T8= *_T7;_T9= 
_tag_fat("fat ",sizeof(char),5U);_TA= (size_t)4U;_TB= Cyc_strncmp(_T8,_T9,_TA);if(_TB!=0)goto _TLE9;
bound= Cyc_Absyn_fatconst();
i= 3U;goto _TLEA;
_TLE9: _TC= line;_TD= *_TC;_TE= _tag_fat("thin ",sizeof(char),6U);_TF= (size_t)5U;_T10= Cyc_strncmp(_TD,_TE,_TF);if(_T10!=0)goto _TLEB;
bound= Cyc_Absyn_thinconst();
i= 4U;goto _TLEC;
# 579
_TLEB: _T11= (_Bool)0;return _T11;_TLEC: _TLEA: _T12= table;{struct _fat_ptr*_T1A=_cycalloc(sizeof(struct _fat_ptr));_T14= line;_T15= *_T14;_T16= i;
({__typeof__(Cyc_Bounds_line_rest(_T15,_T16))_T1B=Cyc_Bounds_line_rest(_T15,_T16);*_T1A= _T1B;});_T13= (struct _fat_ptr*)_T1A;}_T17= (void*)_T13;_T18= bound;Cyc_Hashtable_insert(_T12,_T17,_T18);}
# 569
line= Cyc_Bounds_read_line(b,f);goto _TLE8;_TLE7:;}_T19= (_Bool)1;
# 582
return _T19;}}}
# 585
void Cyc_Bounds_apply_solution(struct Cyc_Session_Session*sess,struct Cyc_List_List*tds){struct Cyc_Session_Session*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Session_Session*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Decl*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Hashtable_Table*_TA;struct _fat_ptr*_TB;void*_TC;void*_TD;void**_TE;void*_TF;_Bool _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc_Session_Session*_T12;struct Cyc_Warn_Context*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Decl*_T16;unsigned _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;_T0= sess;_T1= _T0->bound_solution;
if(_T1!=0)goto _TLED;
return;_TLED: _T2= sess;{
struct Cyc_Hashtable_Table*table=_T2->bound_solution;_T3= 
Cyc_Bounds_shared_decls(tds,0);{struct Cyc_List_List*ds=Cyc_List_imp_rev(_T3);_TLF2: if(ds!=0)goto _TLF0;else{goto _TLF1;}
_TLF0: _T4= ds;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Decl*)_T5;_T7= Cyc_Bounds_decl_places(_T6,0);{struct Cyc_List_List*ps=Cyc_List_imp_rev(_T7);_TLF6: if(ps!=0)goto _TLF4;else{goto _TLF5;}
_TLF4: _T8= ps;_T9= _T8->hd;{struct _tuple15*_T1C=(struct _tuple15*)_T9;void*_T1D;struct _fat_ptr _T1E;{struct _tuple15 _T1F=*_T1C;_T1E= _T1F.f0;_T1D= _T1F.f1;}{struct _fat_ptr place=_T1E;void*cv=_T1D;_TA= table;{struct _fat_ptr*_T1F=_cycalloc(sizeof(struct _fat_ptr));
*_T1F= place;_TB= (struct _fat_ptr*)_T1F;}_TC= (void*)_TB;{void**bound=Cyc_Hashtable_lookup_opt(_TA,_TC);
if(bound==0)goto _TLF7;_TD= cv;_TE= bound;_TF= *_TE;_T10= Cyc_Bounds_equate(_TD,_TF);if(_T10)goto _TLF7;else{goto _TLF9;}
_TLF9:{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;
_T1F.f1= place;_T11= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T11;void*_T20[1];_T20[0]= & _T1F;_T12= sess;_T13= _T12->diag;_T14= ds;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Decl*)_T15;_T17= _T16->loc;_T18= _tag_fat("the bound of %s doesn't match the solution of its library",sizeof(char),58U);_T19= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_error(_T13,_T17,_T18,_T19);}goto _TLF8;_TLF7: _TLF8:;}}}_T1A= ps;
# 590
ps= _T1A->tl;goto _TLF6;_TLF5:;}_T1B= ds;
# 589
ds= _T1B->tl;goto _TLF2;_TLF1:;}}}
# 600
static struct Cyc_Bounds_Node*Cyc_Bounds_summary_node(struct Cyc_Xarray_Xarray*nodes,int id){size_t _T0;int _T1;size_t _T2;struct Cyc_Xarray_Xarray*_T3;struct Cyc_Bounds_Node*_T4;void*_T5;struct Cyc_Xarray_Xarray*_T6;int _T7;size_t _T8;void*_T9;struct Cyc_Bounds_Node*_TA;
_TLFA: _T0= Cyc_Xarray_length(nodes);_T1= id;_T2= (size_t)_T1;if(_T0 <= _T2)goto _TLFB;else{goto _TLFC;}
_TLFB: _T3= nodes;_T4= Cyc_Bounds_new_node(0);_T5= (void*)_T4;Cyc_Xarray_add(_T3,_T5);goto _TLFA;_TLFC: _T6= nodes;_T7= id;_T8= (size_t)_T7;_T9= Cyc_Xarray_get(_T6,_T8);_TA= (struct Cyc_Bounds_Node*)_T9;
return _TA;}struct _tuple17{struct _fat_ptr*f0;struct Cyc_Bounds_Node*f1;};struct _tuple17;struct _tuple18{struct Cyc_Bounds_Node*f0;void*f1;};struct _tuple18;struct _tuple19{struct Cyc_Bounds_Node*f0;struct Cyc_Bounds_Node*f1;};struct _tuple19;extern void*Cyc_Core_fst(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_fst__entry(const struct _CycFn*self,void*a0){return Cyc_Core_fst((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_fst__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_fst__entry,(void(*)(void))Cyc_Core_fst};
# 606
_Bool Cyc_Bounds_solve_summaries(struct Cyc_List_List*files,struct Cyc___cycFILE*out){const struct _CycFn*_T0;const struct _CycFn*_T1;size_t _T2;struct Cyc_List_List*_T3;void*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;unsigned char*_T8;const char*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_List_List*_TB;void*_TC;struct _fat_ptr*_TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;_Bool _T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;unsigned*_T14;struct _fat_ptr*_T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;int _T19;struct _fat_ptr*_T1A;struct _fat_ptr*_T1B;struct _fat_ptr _T1C;unsigned _T1D;struct Cyc_Hashtable_Table*_T1E;struct _fat_ptr*_T1F;void*_T20;void**_T21;struct Cyc_Bounds_Node**_T22;struct Cyc_Bounds_Node*_T23;struct Cyc_Bounds_Node*_T24;struct Cyc_Bounds_Node*_T25;struct Cyc_Hashtable_Table*_T26;struct _fat_ptr*_T27;void*_T28;struct Cyc_Bounds_Node*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct _tuple17*_T2C;void*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;unsigned _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;int _T33;struct Cyc_List_List*_T34;struct _tuple18*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_Xarray_Xarray*_T38;struct _fat_ptr*_T39;struct _fat_ptr _T3A;unsigned*_T3B;int _T3C;struct Cyc_List_List*_T3D;struct _tuple19*_T3E;struct Cyc_String_pa_PrintArg_struct _T3F;struct Cyc_List_List*_T40;void*_T41;struct _fat_ptr*_T42;struct Cyc_String_pa_PrintArg_struct _T43;struct _fat_ptr*_T44;struct Cyc___cycFILE*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;_Bool _T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_Bounds_Node*_T4C;void*_T4D;_Bool _T4E;struct Cyc_List_List*_T4F;void*_T50;struct _tuple17*_T51;struct _tuple17 _T52;struct Cyc_Bounds_Node*_T53;struct Cyc_Bounds_Node*_T54;struct Cyc_Bounds_Node*_T55;struct Cyc_String_pa_PrintArg_struct _T56;struct Cyc_List_List*_T57;void*_T58;struct _tuple17*_T59;struct _tuple17 _T5A;struct _fat_ptr*_T5B;struct Cyc___cycFILE*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc_List_List*_T5F;_Bool _T60;struct Cyc_List_List*_T61;struct Cyc_List_List*_T62;void*_T63;struct _tuple19*_T64;struct _tuple19 _T65;struct Cyc_Bounds_Node*_T66;struct Cyc_List_List*_T67;void*_T68;struct _tuple19*_T69;struct _tuple19 _T6A;struct Cyc_Bounds_Node*_T6B;struct Cyc_Bounds_Node*_T6C;struct Cyc_List_List*_T6D;struct Cyc_Bounds_Node*_T6E;struct Cyc_Bounds_Node*_T6F;struct Cyc_List_List*_T70;struct Cyc_Bounds_Node*_T71;struct Cyc_List_List*_T72;struct Cyc_List_List*_T73;_Bool _T74;const struct _CycFn*_T75;const struct _CycFn*_T76;struct Cyc_List_List*_T77;struct Cyc_List_List*_T78;struct Cyc_List_List*_T79;void*_T7A;struct _fat_ptr*_T7B;int _T7C;struct Cyc_Hashtable_Table*_T7D;struct Cyc_List_List*_T7E;void*_T7F;struct _fat_ptr*_T80;void*_T81;void*_T82;struct Cyc_Bounds_Node*_T83;int _T84;struct Cyc_Bounds_Node*_T85;void*_T86;struct Cyc_Bounds_Node*_T87;void*_T88;void*_T89;int _T8A;struct Cyc_Bounds_Node*_T8B;_Bool _T8C;struct Cyc_Bounds_Node*_T8D;struct Cyc_String_pa_PrintArg_struct _T8E;int _T8F;struct Cyc_String_pa_PrintArg_struct _T90;struct Cyc___cycFILE*_T91;struct _fat_ptr _T92;struct _fat_ptr _T93;struct Cyc_List_List*_T94;_Bool _T95;_T0= & Cyc_strptrcmp__fn;_T1= & Cyc_Hashtable_hash_stringptr__fn;{
struct Cyc_Hashtable_Table*places=Cyc_Hashtable_create(101,_T0,_T1);
struct Cyc_List_List*named=0;
struct Cyc_List_List*bounds=0;
struct Cyc_List_List*flows=0;
struct Cyc_List_List*many_work=0;
struct Cyc_List_List*fat_work=0;_T2= (size_t)80U;{
struct Cyc_Buffer_t*b=Cyc_Buffer_create(_T2);
_TL100: if(files!=0)goto _TLFE;else{goto _TLFF;}
_TLFE: _T3= files;_T4= _T3->hd;_T5= (struct _fat_ptr*)_T4;_T6= *_T5;_T7= _untag_fat_ptr_check_bound(_T6,sizeof(char),1U);_T8= _check_null(_T7);_T9= (const char*)_T8;{struct Cyc___cycFILE*f=Cyc_fopen(_T9,"rb");
if(f!=0)goto _TL101;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_TB= files;_TC= _TB->hd;_TD= (struct _fat_ptr*)_TC;
_T96.f1= *_TD;_TA= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_TA;void*_T97[1];_T97[0]= & _T96;_TE= Cyc_stderr;_TF= _tag_fat("error: can't read the summary %s\n",sizeof(char),34U);_T10= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_TE,_TF,_T10);}_T11= (_Bool)0;
return _T11;_TL101: {
# 620
struct Cyc_Xarray_Xarray*nodes=Cyc_Xarray_create_empty();{
struct _fat_ptr*line=Cyc_Bounds_read_line(b,f);_TL106: if(line!=0)goto _TL104;else{goto _TL105;}
_TL104:{unsigned i=1U;_T12= line;_T13= *_T12;_T14= & i;{
int id=Cyc_Bounds_line_number(_T13,_T14);
struct Cyc_Bounds_Node*node=Cyc_Bounds_summary_node(nodes,id);_T15= line;_T16= *_T15;_T17= _check_fat_subscript(_T16,sizeof(char),0U);_T18= (const char*)_T17;{
char _T96=*_T18;_T19= (int)_T96;switch(_T19){case 110:  {
# 627
struct _fat_ptr*place;place= _cycalloc(sizeof(struct _fat_ptr));_T1A= place;_T1B= line;_T1C= *_T1B;_T1D= i;({__typeof__(Cyc_Bounds_line_rest(_T1C,_T1D))_T97=Cyc_Bounds_line_rest(_T1C,_T1D);*_T1A= _T97;});_T1E= places;_T1F= place;_T20= (void*)_T1F;_T21= Cyc_Hashtable_lookup_opt(_T1E,_T20);{
struct Cyc_Bounds_Node**other=(struct Cyc_Bounds_Node**)_T21;
if(other==0)goto _TL108;_T22= other;_T23= *_T22;_T24= 
Cyc_Bounds_find(_T23);_T25= Cyc_Bounds_find(node);Cyc_Bounds_merge(_T24,_T25);goto _TL109;
# 632
_TL108: _T26= places;_T27= place;_T28= (void*)_T27;_T29= node;_T2A= (void*)_T29;Cyc_Hashtable_insert(_T26,_T28,_T2A);_TL109:{struct Cyc_List_List*_T97=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple17*_T98=_cycalloc(sizeof(struct _tuple17));
_T98->f0= place;_T98->f1= node;_T2C= (struct _tuple17*)_T98;}_T97->hd= _T2C;_T97->tl= named;_T2B= (struct Cyc_List_List*)_T97;}named= _T2B;goto _LL0;}}case 98: _T2E= line;_T2F= *_T2E;_T30= i;_T31= 
# 636
Cyc_Bounds_line_rest(_T2F,_T30);_T32= _tag_fat("fat",sizeof(char),4U);_T33= Cyc_strcmp(_T31,_T32);if(_T33!=0)goto _TL10A;_T2D= Cyc_Absyn_fatconst();goto _TL10B;_TL10A: _T2D= Cyc_Absyn_thinconst();_TL10B: {void*bound=_T2D;{struct Cyc_List_List*_T97=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T98=_cycalloc(sizeof(struct _tuple18));
_T98->f0= node;_T98->f1= bound;_T35= (struct _tuple18*)_T98;}_T97->hd= _T35;_T97->tl= bounds;_T34= (struct Cyc_List_List*)_T97;}bounds= _T34;goto _LL0;}case 109:{struct Cyc_List_List*_T97=_cycalloc(sizeof(struct Cyc_List_List));
# 640
_T97->hd= node;_T97->tl= many_work;_T36= (struct Cyc_List_List*)_T97;}many_work= _T36;goto _LL0;case 102:{struct Cyc_List_List*_T97=_cycalloc(sizeof(struct Cyc_List_List));
# 643
_T97->hd= node;_T97->tl= fat_work;_T37= (struct Cyc_List_List*)_T97;}fat_work= _T37;goto _LL0;case 101: _T38= nodes;_T39= line;_T3A= *_T39;_T3B= & i;_T3C= 
# 646
Cyc_Bounds_line_number(_T3A,_T3B);{struct Cyc_Bounds_Node*target=Cyc_Bounds_summary_node(_T38,_T3C);{struct Cyc_List_List*_T97=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T98=_cycalloc(sizeof(struct _tuple19));
_T98->f0= node;_T98->f1= target;_T3E= (struct _tuple19*)_T98;}_T97->hd= _T3E;_T97->tl= flows;_T3D= (struct Cyc_List_List*)_T97;}flows= _T3D;goto _LL0;}default:{struct Cyc_String_pa_PrintArg_struct _T97;_T97.tag= 0;_T40= files;_T41= _T40->hd;_T42= (struct _fat_ptr*)_T41;
# 650
_T97.f1= *_T42;_T3F= _T97;}{struct Cyc_String_pa_PrintArg_struct _T97=_T3F;{struct Cyc_String_pa_PrintArg_struct _T98;_T98.tag= 0;_T44= line;_T98.f1= *_T44;_T43= _T98;}{struct Cyc_String_pa_PrintArg_struct _T98=_T43;void*_T99[2];_T99[0]= & _T97;_T99[1]= & _T98;_T45= Cyc_stderr;_T46= _tag_fat("error: %s: not a line of a summary: %s\n",sizeof(char),40U);_T47= _tag_fat(_T99,sizeof(void*),2);Cyc_fprintf(_T45,_T46,_T47);}}
Cyc_fclose(f);_T48= (_Bool)0;
return _T48;}_LL0:;}}}
# 621
line= Cyc_Bounds_read_line(b,f);goto _TL106;_TL105:;}
# 655
Cyc_fclose(f);}}_T49= files;
# 614
files= _T49->tl;goto _TL100;_TLFF:{
# 658
struct Cyc_List_List*bs=bounds;_TL10F: if(bs!=0)goto _TL10D;else{goto _TL10E;}
_TL10D: _T4A= bs;_T4B= _T4A->hd;{struct _tuple18*_T96=(struct _tuple18*)_T4B;void*_T97;struct Cyc_Bounds_Node*_T98;{struct _tuple18 _T99=*_T96;_T98= _T99.f0;_T97= _T99.f1;}{struct Cyc_Bounds_Node*node=_T98;void*bound=_T97;_T4C= 
Cyc_Bounds_find(node);_T4D= bound;_T4E= Cyc_Bounds_decide(_T4C,_T4D);if(!_T4E)goto _TL110;goto _TL10C;_TL110:{
# 662
struct Cyc_List_List*ns=named;_TL115: if(ns!=0)goto _TL113;else{goto _TL114;}
_TL113: _T4F= ns;_T50= _T4F->hd;_T51= (struct _tuple17*)_T50;_T52= *_T51;_T53= _T52.f1;_T54= Cyc_Bounds_find(_T53);_T55= Cyc_Bounds_find(node);if(_T54!=_T55)goto _TL116;{struct Cyc_String_pa_PrintArg_struct _T99;_T99.tag= 0;_T57= ns;_T58= _T57->hd;_T59= (struct _tuple17*)_T58;_T5A= *_T59;_T5B= _T5A.f0;
_T99.f1= *_T5B;_T56= _T99;}{struct Cyc_String_pa_PrintArg_struct _T99=_T56;void*_T9A[1];_T9A[0]= & _T99;_T5C= Cyc_stderr;_T5D= _tag_fat("error: the files give %s both bounds\n",sizeof(char),38U);_T5E= _tag_fat(_T9A,sizeof(void*),1);Cyc_fprintf(_T5C,_T5D,_T5E);}goto _TL114;_TL116: _T5F= ns;
# 662
ns= _T5F->tl;goto _TL115;_TL114:;}_T60= (_Bool)0;
# 667
return _T60;}}_TL10C: _T61= bs;
# 658
bs= _T61->tl;goto _TL10F;_TL10E:;}{
# 669
struct Cyc_List_List*fs=flows;_TL11B: if(fs!=0)goto _TL119;else{goto _TL11A;}
_TL119: _T62= fs;_T63= _T62->hd;_T64= (struct _tuple19*)_T63;_T65= *_T64;_T66= _T65.f0;{struct Cyc_Bounds_Node*src=Cyc_Bounds_find(_T66);_T67= fs;_T68= _T67->hd;_T69= (struct _tuple19*)_T68;_T6A= *_T69;_T6B= _T6A.f1;{
struct Cyc_Bounds_Node*dst=Cyc_Bounds_find(_T6B);_T6C= src;{struct Cyc_List_List*_T96=_cycalloc(sizeof(struct Cyc_List_List));
_T96->hd= dst;_T6E= src;_T96->tl= _T6E->targets;_T6D= (struct Cyc_List_List*)_T96;}_T6C->targets= _T6D;_T6F= dst;{struct Cyc_List_List*_T96=_cycalloc(sizeof(struct Cyc_List_List));
_T96->hd= src;_T71= dst;_T96->tl= _T71->sources;_T70= (struct Cyc_List_List*)_T96;}_T6F->sources= _T70;}}_T72= fs;
# 669
fs= _T72->tl;goto _TL11B;_TL11A:;}
# 678
Cyc_Bounds_spread_many(many_work);_T73= fat_work;_T74= (_Bool)0;
Cyc_Bounds_spread_fat(_T73,_T74);{
void*fat=Cyc_Absyn_fatconst();_T75= & Cyc_strptrcmp__fn;_T76= & Cyc_Core_fst__fn;_T77= named;_T78= 
Cyc_List_map(_T76,_T77);{struct Cyc_List_List*sorted=Cyc_List_merge_sort(_T75,_T78);
struct _fat_ptr last=_tag_fat("",sizeof(char),1U);
_TL11F: if(sorted!=0)goto _TL11D;else{goto _TL11E;}
_TL11D: _T79= sorted;_T7A= _T79->hd;_T7B= (struct _fat_ptr*)_T7A;{struct _fat_ptr place=*_T7B;_T7C= 
Cyc_strcmp(place,last);if(_T7C!=0)goto _TL120;goto _TL11C;_TL120:
# 687
 last= place;_T7D= places;_T7E= sorted;_T7F= _T7E->hd;_T80= (struct _fat_ptr*)_T7F;_T81= (void*)_T80;_T82= Cyc_Hashtable_lookup(_T7D,_T81);_T83= (struct Cyc_Bounds_Node*)_T82;{
struct Cyc_Bounds_Node*c=Cyc_Bounds_find(_T83);_T85= c;_T86= _T85->bound;
if(_T86==0)goto _TL122;_T87= c;_T88= _T87->bound;_T89= fat;_T84= _T88==_T89;goto _TL123;_TL122: _T8B= c;_T8C= _T8B->many;if(!_T8C)goto _TL124;_T8D= c;_T8A= _T8D->fat;goto _TL125;_TL124: _T8A= 0;_TL125: _T84= _T8A;_TL123: {int is_fat=_T84;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_T8F= is_fat;
if(!_T8F)goto _TL126;({__typeof__(_tag_fat("fat",sizeof(char),4U))_T97=_tag_fat("fat",sizeof(char),4U);_T96.f1= _T97;});goto _TL127;_TL126:({__typeof__(_tag_fat("thin",sizeof(char),5U))_T97=_tag_fat("thin",sizeof(char),5U);_T96.f1= _T97;});_TL127: _T8E= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T8E;{struct Cyc_String_pa_PrintArg_struct _T97;_T97.tag= 0;_T97.f1= place;_T90= _T97;}{struct Cyc_String_pa_PrintArg_struct _T97=_T90;void*_T98[2];_T98[0]= & _T96;_T98[1]= & _T97;_T91= out;_T92= _tag_fat("%s %s\n",sizeof(char),7U);_T93= _tag_fat(_T98,sizeof(void*),2);Cyc_fprintf(_T91,_T92,_T93);}}}}}_TL11C: _T94= sorted;
# 683
sorted= _T94->tl;goto _TL11F;_TL11E: _T95= (_Bool)1;
# 692
return _T95;}}}}}
