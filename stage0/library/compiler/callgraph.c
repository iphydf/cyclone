#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1066 "cyclone/library/compiler/absyn.h"
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
int Cyc_Absyn_hash_qvar(struct _tuple0*);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);struct Cyc___cycFILE;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 99 "./cyclone/library/std/cycboot.h"
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 46 "./cyclone/library/std/graph.h"
void Cyc_Graph_print(struct Cyc___cycFILE*,struct Cyc_Dict_Dict,const struct _CycFn*);
# 50
extern struct Cyc_Dict_Dict Cyc_Graph_empty(const struct _CycFn*);
# 53
extern struct Cyc_Dict_Dict Cyc_Graph_add_node(struct Cyc_Dict_Dict,void*);
# 59
extern struct Cyc_Dict_Dict Cyc_Graph_add_edges(struct Cyc_Dict_Dict,void*,struct Cyc_Set_Set*);
# 94 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);struct _tuple11{struct Cyc_Hashtable_Table*f0;struct Cyc_Set_Set*f1;};struct _try_envB{int exit;struct Cyc_Set_Set**v0;struct Cyc_Hashtable_Table**v1;struct _tuple0**v2;struct _tuple11**v3;};static void _try_bodyB(void*env_void){void*_T0;struct _try_envB*_T1;struct Cyc_Set_Set**_T2;struct _try_envB*_T3;struct Cyc_Set_Set**_T4;struct Cyc_Set_Set*_T5;struct _try_envB*_T6;struct Cyc_Hashtable_Table**_T7;struct Cyc_Hashtable_Table*_T8;struct _try_envB*_T9;struct _tuple0**_TA;struct _tuple0*_TB;void*_TC;void*_TD;struct Cyc_Absyn_Fndecl*_TE;void*_TF;struct _try_envB*_T10;struct _tuple11**_T11;struct _tuple11*_T12;struct _tuple11 _T13;struct _try_envB*_T14;struct Cyc_Hashtable_Table**_T15;struct _try_envB*_T16;struct Cyc_Set_Set**_T17;_T0= env_void;{struct _try_envB*env=(struct _try_envB*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v0;_T5= *_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= env;_TA= _T9->v2;_TB= *_TA;_TC= (void*)_TB;_TD= Cyc_Hashtable_lookup(_T8,_TC);_TE= (struct Cyc_Absyn_Fndecl*)_TD;_TF= (void*)_TE;
# 71 "cyclone/library/compiler/callgraph.cyc"
({__typeof__(Cyc_Set_insert(_T5,_TF))_T18=Cyc_Set_insert(_T5,_TF);*_T2= _T18;});_T10= env;_T11= _T10->v3;_T12= *_T11;{struct _tuple11 _T18;_T14= env;_T15= _T14->v1;
# 73
_T18.f0= *_T15;_T16= env;_T17= _T16->v0;_T18.f1= *_T17;_T13= _T18;}*_T12= _T13;_pop_handler();}}
# 53
static _Bool Cyc_Callgraph_visit_cg_f1(struct _tuple11*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc_Absyn_Fndecl*_T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;_Bool _TB;struct _tuple11*_TC;void(*_TD)(void*env_void);struct _try_envB*_TE;int _TF;void*_T10;char**_T11;char*_T12;char*_T13;_Bool _T14;
struct _tuple0*name;_T0= e;{
# 56
void*_T15=_T0->r;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_Absyn_Fndecl*_T17;_T1= (int*)_T15;_T2= *_T1;if(_T2!=1)goto _TL0;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T18=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T7= _T18->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T19=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T7;_T17= _T19->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T17;_T8= fd;
# 58
name= _T8->name;goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T18=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T9= _T18->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T19=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T9;_T16= _T19->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T16;_TA= vd;
# 61
name= _TA->name;goto _LL0;}default: goto _LL5;}goto _TL1;_TL0: _LL5: _TB= (_Bool)1;
# 64
return _TB;_TL1: _LL0:;}{struct Cyc_Set_Set*_T15;struct Cyc_Hashtable_Table*_T16;_TC= env;{struct _tuple11 _T17=*_TC;_T16= _T17.f0;_T15= _T17.f1;}{struct Cyc_Hashtable_Table*fds=_T16;struct Cyc_Set_Set*s=_T15;{struct _try_envB _T17;_T17.exit= 0;_T17.v0= & s;_T17.v1= & fds;_T17.v2= & name;_T17.v3= & env;_TD= _try_bodyB;_TE= & _T17;_TF= _cyc_try(_TD,_TE);if(!_TF)goto _TL3;_T10= Cyc_Core_get_exn_thrown();{void*_T18=(void*)_T10;void*_T19;_T11= (char**)_T18;_T12= *_T11;_T13= Cyc_Core_Not_found;if(_T12!=_T13)goto _TL5;goto _LLA;_TL5: _T19= _T18;{void*exn=_T19;_rethrow(exn);}_LLA:;}goto _TL4;_TL3: _TL4:;}_T14= (_Bool)0;
# 78
return _T14;}}}
# 81
static _Bool Cyc_Callgraph_visit_cg_f2(struct _tuple11*env,struct Cyc_Absyn_Stmt*s){_Bool _T0;_T0= (_Bool)1;return _T0;}struct _tuple11;static _Bool Cyc_Callgraph_visit_cg_f1(struct _tuple11*,struct Cyc_Absyn_Exp*);static void*Cyc_Callgraph_visit_cg_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Callgraph_visit_cg_f1((struct _tuple11*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Callgraph_visit_cg_f1__fn={(void(*)(void))Cyc_Callgraph_visit_cg_f1__entry,(void(*)(void))Cyc_Callgraph_visit_cg_f1};static _Bool Cyc_Callgraph_visit_cg_f2(struct _tuple11*,struct Cyc_Absyn_Stmt*);static void*Cyc_Callgraph_visit_cg_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Callgraph_visit_cg_f2((struct _tuple11*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Callgraph_visit_cg_f2__fn={(void(*)(void))Cyc_Callgraph_visit_cg_f2__entry,(void(*)(void))Cyc_Callgraph_visit_cg_f2};
# 83
static struct Cyc_Set_Set*Cyc_Callgraph_cg_stmt(struct Cyc_Hashtable_Table*fds,struct Cyc_Absyn_Stmt*e,struct Cyc_Set_Set*s){struct _tuple11 _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct _tuple11*_T3;void*_T4;struct Cyc_Absyn_Stmt*_T5;struct _tuple11 _T6;struct Cyc_Set_Set*_T7;{struct _tuple11 _T8;
_T8.f0= fds;_T8.f1= s;_T0= _T8;}{struct _tuple11 env=_T0;_T1= & Cyc_Callgraph_visit_cg_f1__fn;_T2= & Cyc_Callgraph_visit_cg_f2__fn;_T3= & env;_T4= (void*)_T3;_T5= e;
# 86
Cyc_Absyn_visit_stmt(_T1,_T2,_T4,_T5);{struct Cyc_Set_Set*_T8;_T6= env;_T8= _T6.f1;{struct Cyc_Set_Set*s=_T8;_T7= s;
# 88
return _T7;}}}}
# 91
static int Cyc_Callgraph_fndecl_cmp(struct Cyc_Absyn_Fndecl*fd1,struct Cyc_Absyn_Fndecl*fd2){struct Cyc_Absyn_Fndecl*_T0;struct _tuple0*_T1;struct Cyc_Absyn_Fndecl*_T2;struct _tuple0*_T3;int _T4;_T0= fd1;_T1= _T0->name;_T2= fd2;_T3= _T2->name;_T4= Cyc_Absyn_qvar_cmp(_T1,_T3);return _T4;}
# 93
static int Cyc_Callgraph_hash_fndecl(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;int _T1;_T0= fd;_T1= (int)_T0;return _T1;}static int Cyc_Callgraph_fndecl_cmp(struct Cyc_Absyn_Fndecl*,struct Cyc_Absyn_Fndecl*);static void*Cyc_Callgraph_fndecl_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Callgraph_fndecl_cmp((struct Cyc_Absyn_Fndecl*)a0,(struct Cyc_Absyn_Fndecl*)a1));}static const struct _CycFn Cyc_Callgraph_fndecl_cmp__fn={(void(*)(void))Cyc_Callgraph_fndecl_cmp__entry,(void(*)(void))Cyc_Callgraph_fndecl_cmp};
# 95
static struct Cyc_Dict_Dict Cyc_Callgraph_cg_topdecls(struct Cyc_Hashtable_Table*fds,struct Cyc_Dict_Dict cg,struct Cyc_List_List*ds){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Dict_Dict _T6;struct Cyc_Absyn_Fndecl*_T7;void*_T8;struct Cyc_Hashtable_Table*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_Set_Set*_TC;struct Cyc_Set_Set*_TD;struct Cyc_List_List*_TE;struct Cyc_Dict_Dict _TF;_T0= & Cyc_Callgraph_fndecl_cmp__fn;{
struct Cyc_Set_Set*mt=Cyc_Set_empty(_T0);{
# 98
struct Cyc_List_List*_T10=ds;struct Cyc_List_List*ds=_T10;_TLA: if(ds!=0)goto _TL8;else{goto _TL9;}
_TL8: _T1= ds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;{void*_T11=_T3->r;struct Cyc_List_List*_T12;struct Cyc_Absyn_Fndecl*_T13;_T4= (int*)_T11;_T5= *_T4;switch(_T5){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T14=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T11;_T13= _T14->f1;}{struct Cyc_Absyn_Fndecl*fd=_T13;_T6= cg;_T7= fd;_T8= (void*)_T7;_T9= fds;_TA= fd;_TB= _TA->body;_TC= mt;_TD= 
# 101
Cyc_Callgraph_cg_stmt(_T9,_TB,_TC);cg= Cyc_Graph_add_edges(_T6,_T8,_TD);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T14=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T11;_T12= _T14->f2;}{struct Cyc_List_List*ds=_T12;_T12= ds;goto _LL6;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T14=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T11;_T12= _T14->f2;}_LL6: {struct Cyc_List_List*ds=_T12;
# 106
cg= Cyc_Callgraph_cg_topdecls(fds,cg,ds);goto _LL0;}default: goto _LL0;}_LL0:;}_TE= ds;
# 98
ds= _TE->tl;goto _TLA;_TL9:;}_TF= cg;
# 111
return _TF;}}
# 115
static struct Cyc_Dict_Dict Cyc_Callgraph_enter_fndecls(struct Cyc_Hashtable_Table*fds,struct Cyc_Dict_Dict cg,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Hashtable_Table*_T5;struct Cyc_Absyn_Fndecl*_T6;struct _tuple0*_T7;void*_T8;struct Cyc_Absyn_Fndecl*_T9;void*_TA;struct Cyc_Dict_Dict _TB;struct Cyc_Absyn_Fndecl*_TC;void*_TD;struct Cyc_List_List*_TE;struct Cyc_Dict_Dict _TF;{
struct Cyc_List_List*_T10=ds;struct Cyc_List_List*ds=_T10;_TLF: if(ds!=0)goto _TLD;else{goto _TLE;}
_TLD: _T0= ds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T11=_T2->r;struct Cyc_List_List*_T12;struct Cyc_Absyn_Fndecl*_T13;_T3= (int*)_T11;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T14=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T11;_T13= _T14->f1;}{struct Cyc_Absyn_Fndecl*f=_T13;_T5= fds;_T6= f;_T7= _T6->name;_T8= (void*)_T7;_T9= f;_TA= (void*)_T9;
# 119
Cyc_Hashtable_insert(_T5,_T8,_TA);_TB= cg;_TC= f;_TD= (void*)_TC;
cg= Cyc_Graph_add_node(_TB,_TD);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T14=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T11;_T12= _T14->f2;}{struct Cyc_List_List*ds=_T12;_T12= ds;goto _LL6;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T14=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T11;_T12= _T14->f2;}_LL6: {struct Cyc_List_List*ds=_T12;
# 125
cg= Cyc_Callgraph_enter_fndecls(fds,cg,ds);goto _LL0;}default: goto _LL0;}_LL0:;}_TE= ds;
# 116
ds= _TE->tl;goto _TLF;_TLE:;}_TF= cg;
# 130
return _TF;}extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};extern int Cyc_Absyn_hash_qvar(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_hash_qvar__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Absyn_hash_qvar((struct _tuple0*)a0));}const struct _CycFn Cyc_Absyn_hash_qvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_hash_qvar__entry,(void(*)(void))Cyc_Absyn_hash_qvar};
# 133
struct Cyc_Dict_Dict Cyc_Callgraph_compute_callgraph(struct Cyc_List_List*ds){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;const struct _CycFn*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_List_List*_T5;struct Cyc_Dict_Dict _T6;_T0= & Cyc_Absyn_qvar_cmp__fn;_T1= & Cyc_Absyn_hash_qvar__fn;{
# 135
struct Cyc_Hashtable_Table*fd=Cyc_Hashtable_create(51,_T0,_T1);_T2= fd;_T3= & Cyc_Callgraph_fndecl_cmp__fn;_T4= 
Cyc_Graph_empty(_T3);_T5= ds;{struct Cyc_Dict_Dict cg=Cyc_Callgraph_enter_fndecls(_T2,_T4,_T5);
# 139
cg= Cyc_Callgraph_cg_topdecls(fd,cg,ds);_T6= cg;
return _T6;}}}
# 143
static void Cyc_Callgraph_print_fndecl(struct Cyc___cycFILE*f,struct Cyc_Absyn_Fndecl*fd){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc_Absyn_Fndecl*_T1;struct _tuple0*_T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;{struct Cyc_String_pa_PrintArg_struct _T6;_T6.tag= 0;_T1= fd;_T2= _T1->name;
({__typeof__(Cyc_Absynpp_qvar2string(_T2))_T7=Cyc_Absynpp_qvar2string(_T2);_T6.f1= _T7;});_T0= _T6;}{struct Cyc_String_pa_PrintArg_struct _T6=_T0;void*_T7[1];_T7[0]= & _T6;_T3= f;_T4= _tag_fat("%s ",sizeof(char),4U);_T5= _tag_fat(_T7,sizeof(void*),1);Cyc_fprintf(_T3,_T4,_T5);}}static void Cyc_Callgraph_print_fndecl(struct Cyc___cycFILE*,struct Cyc_Absyn_Fndecl*);static void Cyc_Callgraph_print_fndecl__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Callgraph_print_fndecl((struct Cyc___cycFILE*)a0,(struct Cyc_Absyn_Fndecl*)a1);}static const struct _CycFn Cyc_Callgraph_print_fndecl__fn={(void(*)(void))Cyc_Callgraph_print_fndecl__entry,(void(*)(void))Cyc_Callgraph_print_fndecl};
# 147
void Cyc_Callgraph_print_callgraph(struct Cyc___cycFILE*f,struct Cyc_Dict_Dict cg){struct Cyc___cycFILE*_T0;struct Cyc_Dict_Dict _T1;const struct _CycFn*_T2;_T0= f;_T1= cg;_T2= & Cyc_Callgraph_print_fndecl__fn;Cyc_Graph_print(_T0,_T1,_T2);}
