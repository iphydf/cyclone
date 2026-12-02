#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 121 "./cyclone/library/std/core.h"
int Cyc_Core_ptrcmp(void*,void*);extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1365 "cyclone/library/compiler/absyn.h"
void Cyc_Absyn_do_nested_statement(struct Cyc_Absyn_Exp*,void*,const struct _CycFn*,long);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 88
extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};
# 36 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_no_regions;
# 116 "cyclone/library/compiler/tcpat.h"
long Cyc_Tcpat_has_vars(struct Cyc_Core_Opt*);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};
# 79 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct{int tag;};struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct{int tag;};struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct{int tag;};struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct{int tag;struct Cyc_Absyn_Switch_clause*f1;};struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct{int tag;};struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct{int tag;struct _fat_ptr*f1;};
# 58 "cyclone/library/compiler/jump_analysis.cyc"
struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct Cyc_JumpAnalysis_NotLoop_j_val={0};
struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct Cyc_JumpAnalysis_CaseEnd_j_val={1};
struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct Cyc_JumpAnalysis_FnEnd_j_val={2};
struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct Cyc_JumpAnalysis_Return_j_val={5};struct Cyc_JumpAnalysis_SaveEnv{int try_depth;int pat_var_depth;struct Cyc_List_List*enclosers;};struct Cyc_JumpAnalysis_FnEnv{struct Cyc_JumpAnalysis_Jump_Anal_Result*tables;struct Cyc_Hashtable_Table*stmt_info;struct Cyc_List_List*jumpers;struct Cyc_Hashtable_Table*labels;};struct Cyc_JumpAnalysis_StmtEnv{struct Cyc_JumpAnalysis_FnEnv*fenv;void*continue_stmt;void*break_stmt;void*next_stmt;struct Cyc_JumpAnalysis_SaveEnv save_env;};
# 86
static void Cyc_JumpAnalysis_anal_exp(struct Cyc_JumpAnalysis_StmtEnv,struct Cyc_Absyn_Exp*);
static void Cyc_JumpAnalysis_anal_stmt(struct Cyc_JumpAnalysis_StmtEnv,struct Cyc_Absyn_Stmt*);
static void Cyc_JumpAnalysis_anal_fd(struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_Absyn_Fndecl*);
# 90
static int Cyc_JumpAnalysis_hash_ptr(void*s){void*_T0;int _T1;_T0= s;_T1= (int)_T0;return _T1;}extern int Cyc_Core_ptrcmp(void*,void*);void* __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Core_ptrcmp(a0,a1));}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_JumpAnalysis_hash_ptr(void*);static void*Cyc_JumpAnalysis_hash_ptr__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_JumpAnalysis_hash_ptr(a0));}static const struct _CycFn Cyc_JumpAnalysis_hash_ptr__fn={(void(*)(void))Cyc_JumpAnalysis_hash_ptr__entry,(void(*)(void))Cyc_JumpAnalysis_hash_ptr};
# 92
static struct Cyc_Hashtable_Table*Cyc_JumpAnalysis_make_ptr_table (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_JumpAnalysis_hash_ptr__fn;_T2= Cyc_Hashtable_create(33,_T0,_T1);return _T2;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);void* __attribute__((weak )) Cyc_Hashtable_hash_stringptr__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Hashtable_hash_stringptr((struct _fat_ptr*)a0));}const struct _CycFn Cyc_Hashtable_hash_stringptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Hashtable_hash_stringptr__entry,(void(*)(void))Cyc_Hashtable_hash_stringptr};
# 94
static struct Cyc_Hashtable_Table*Cyc_JumpAnalysis_make_var_table (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;_T0= & Cyc_strptrcmp__fn;_T1= & Cyc_Hashtable_hash_stringptr__fn;_T2= 
Cyc_Hashtable_create(33,_T0,_T1);return _T2;}
# 98
static struct Cyc_JumpAnalysis_StmtEnv Cyc_JumpAnalysis_add_encloser(struct Cyc_Absyn_Stmt*s,struct Cyc_JumpAnalysis_StmtEnv env){struct Cyc_List_List*_T0;struct Cyc_JumpAnalysis_StmtEnv _T1;struct Cyc_JumpAnalysis_SaveEnv _T2;struct Cyc_JumpAnalysis_StmtEnv _T3;
struct Cyc_JumpAnalysis_StmtEnv env1=env;{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));
# 101
_T4->hd= s;_T1= env1;_T2= _T1.save_env;_T4->tl= _T2.enclosers;_T0= (struct Cyc_List_List*)_T4;}env1.save_env.enclosers= _T0;_T3= env1;
return _T3;}
# 105
static void Cyc_JumpAnalysis_anal_exps(struct Cyc_JumpAnalysis_StmtEnv env,struct Cyc_List_List*es){struct Cyc_JumpAnalysis_StmtEnv _T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_List_List*_T4;
_TL3: if(es!=0)goto _TL1;else{goto _TL2;}
_TL1: _T0= env;_T1= es;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Exp*)_T2;Cyc_JumpAnalysis_anal_exp(_T0,_T3);_T4= es;
# 106
es= _T4->tl;goto _TL3;_TL2:;}
# 110
static void Cyc_JumpAnalysis_anal_stmt_exp(struct Cyc_JumpAnalysis_StmtEnv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;struct Cyc_JumpAnalysis_StmtEnv*_T1;struct Cyc_JumpAnalysis_StmtEnv _T2;struct Cyc_JumpAnalysis_StmtEnv _T3;struct Cyc_Absyn_Stmt*_T4;_T0= s;_T1= env;_T2= *_T1;_T3= Cyc_JumpAnalysis_add_encloser(_T0,_T2);_T4= s;Cyc_JumpAnalysis_anal_stmt(_T3,_T4);}static void Cyc_JumpAnalysis_anal_stmt_exp(struct Cyc_JumpAnalysis_StmtEnv*,struct Cyc_Absyn_Stmt*);static void Cyc_JumpAnalysis_anal_stmt_exp__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_JumpAnalysis_anal_stmt_exp((struct Cyc_JumpAnalysis_StmtEnv*)a0,(struct Cyc_Absyn_Stmt*)a1);}static const struct _CycFn Cyc_JumpAnalysis_anal_stmt_exp__fn={(void(*)(void))Cyc_JumpAnalysis_anal_stmt_exp__entry,(void(*)(void))Cyc_JumpAnalysis_anal_stmt_exp};
# 112
static void Cyc_JumpAnalysis_anal_exp(struct Cyc_JumpAnalysis_StmtEnv env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;struct Cyc_JumpAnalysis_StmtEnv*_T1;struct Cyc_JumpAnalysis_StmtEnv*_T2;void*_T3;const struct _CycFn*_T4;_T0= e;_T1= & env;_T2= (struct Cyc_JumpAnalysis_StmtEnv*)_T1;_T3= (void*)_T2;_T4= & Cyc_JumpAnalysis_anal_stmt_exp__fn;
# 114
Cyc_Absyn_do_nested_statement(_T0,_T3,_T4,0);}
# 117
static void Cyc_JumpAnalysis_anal_scs(struct Cyc_JumpAnalysis_StmtEnv env,struct Cyc_List_List*scs){struct Cyc_JumpAnalysis_StmtEnv _T0;struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct*_T1;struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Switch_clause*_T5;struct Cyc_Absyn_Switch_clause*_T6;struct Cyc_Core_Opt*_T7;long _T8;struct Cyc_Absyn_Switch_clause*_T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_JumpAnalysis_StmtEnv _TB;struct Cyc_JumpAnalysis_StmtEnv _TC;struct Cyc_Absyn_Switch_clause*_TD;struct Cyc_Absyn_Stmt*_TE;struct Cyc_List_List*_TF;_T0= env;
# 120
env.break_stmt= _T0.next_stmt;_T1= & Cyc_JumpAnalysis_CaseEnd_j_val;_T2= (struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct*)_T1;
env.next_stmt= (void*)_T2;
_TL7: if(scs!=0)goto _TL5;else{goto _TL6;}
_TL5: _T3= scs;_T4= _T3->hd;{struct Cyc_Absyn_Switch_clause*sc=(struct Cyc_Absyn_Switch_clause*)_T4;_T5= sc;{
struct Cyc_Absyn_Exp*wc=_T5->where_clause;
if(wc==0)goto _TL8;
Cyc_JumpAnalysis_anal_exp(env,wc);goto _TL9;_TL8: _TL9: {
struct Cyc_JumpAnalysis_StmtEnv env1=env;_T6= sc;_T7= _T6->pat_vars;_T8= 
Cyc_Tcpat_has_vars(_T7);if(!_T8)goto _TLA;_T9= sc;_TA= _T9->body;_TB= env1;
env1= Cyc_JumpAnalysis_add_encloser(_TA,_TB);
env1.save_env.pat_var_depth= env1.save_env.pat_var_depth + 1;goto _TLB;_TLA: _TLB: _TC= env1;_TD= sc;_TE= _TD->body;
# 132
Cyc_JumpAnalysis_anal_stmt(_TC,_TE);}}}_TF= scs;
# 122
scs= _TF->tl;goto _TL7;_TL6:;}struct _tuple14{struct Cyc_Absyn_Stmt*f0;void*f1;};
# 136
static void Cyc_JumpAnalysis_anal_stmt(struct Cyc_JumpAnalysis_StmtEnv env,struct Cyc_Absyn_Stmt*s){struct Cyc_JumpAnalysis_StmtEnv _T0;struct Cyc_JumpAnalysis_FnEnv*_T1;struct Cyc_Hashtable_Table*_T2;struct Cyc_Absyn_Stmt*_T3;void*_T4;struct Cyc_JumpAnalysis_SaveEnv*_T5;struct Cyc_JumpAnalysis_StmtEnv _T6;void*_T7;struct Cyc_Absyn_Stmt*_T8;int*_T9;unsigned _TA;struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_TB;struct Cyc_JumpAnalysis_StmtEnv _TC;struct Cyc_JumpAnalysis_FnEnv*_TD;struct Cyc_List_List*_TE;struct _tuple14*_TF;struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct*_T10;struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct*_T11;struct Cyc_JumpAnalysis_StmtEnv _T12;struct Cyc_JumpAnalysis_FnEnv*_T13;struct _tuple9 _T14;struct _tuple9 _T15;struct Cyc_JumpAnalysis_StmtEnv _T16;struct Cyc_JumpAnalysis_FnEnv*_T17;struct Cyc_Hashtable_Table*_T18;struct Cyc_Absyn_Stmt*_T19;void*_T1A;struct Cyc_JumpAnalysis_SaveEnv*_T1B;struct Cyc_JumpAnalysis_StmtEnv _T1C;void*_T1D;struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T1E;struct Cyc_JumpAnalysis_StmtEnv _T1F;struct Cyc_JumpAnalysis_StmtEnv _T20;struct _tuple9 _T21;struct _tuple9 _T22;struct _tuple9 _T23;struct _tuple9 _T24;struct Cyc_JumpAnalysis_StmtEnv _T25;struct Cyc_JumpAnalysis_FnEnv*_T26;struct Cyc_Hashtable_Table*_T27;struct Cyc_Absyn_Stmt*_T28;void*_T29;struct Cyc_JumpAnalysis_SaveEnv*_T2A;struct Cyc_JumpAnalysis_StmtEnv _T2B;void*_T2C;struct Cyc_JumpAnalysis_StmtEnv _T2D;struct Cyc_JumpAnalysis_FnEnv*_T2E;struct Cyc_Hashtable_Table*_T2F;struct Cyc_Absyn_Stmt*_T30;void*_T31;struct Cyc_JumpAnalysis_SaveEnv*_T32;struct Cyc_JumpAnalysis_StmtEnv _T33;void*_T34;struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T35;struct Cyc_JumpAnalysis_StmtEnv _T36;struct Cyc_JumpAnalysis_StmtEnv _T37;struct _tuple9 _T38;struct _tuple9 _T39;struct Cyc_JumpAnalysis_StmtEnv _T3A;struct Cyc_JumpAnalysis_FnEnv*_T3B;struct Cyc_Hashtable_Table*_T3C;struct Cyc_Absyn_Stmt*_T3D;void*_T3E;struct Cyc_JumpAnalysis_SaveEnv*_T3F;struct Cyc_JumpAnalysis_StmtEnv _T40;void*_T41;struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T42;struct Cyc_JumpAnalysis_StmtEnv _T43;struct Cyc_JumpAnalysis_StmtEnv _T44;struct Cyc_JumpAnalysis_StmtEnv _T45;struct Cyc_JumpAnalysis_FnEnv*_T46;struct Cyc_List_List*_T47;struct _tuple14*_T48;struct Cyc_JumpAnalysis_StmtEnv _T49;struct Cyc_JumpAnalysis_StmtEnv _T4A;struct Cyc_JumpAnalysis_FnEnv*_T4B;struct Cyc_JumpAnalysis_StmtEnv _T4C;struct Cyc_JumpAnalysis_FnEnv*_T4D;struct Cyc_List_List*_T4E;struct _tuple14*_T4F;struct Cyc_JumpAnalysis_StmtEnv _T50;struct Cyc_JumpAnalysis_StmtEnv _T51;struct Cyc_JumpAnalysis_FnEnv*_T52;struct Cyc_JumpAnalysis_StmtEnv _T53;struct Cyc_JumpAnalysis_FnEnv*_T54;struct Cyc_List_List*_T55;struct _tuple14*_T56;struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*_T57;struct Cyc_JumpAnalysis_StmtEnv _T58;struct Cyc_JumpAnalysis_FnEnv*_T59;struct _handler_cons*_T5A;int _T5B;struct Cyc_JumpAnalysis_StmtEnv _T5C;struct Cyc_JumpAnalysis_FnEnv*_T5D;struct Cyc_Hashtable_Table*_T5E;struct _fat_ptr*_T5F;void*_T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct Cyc_Absyn_Stmt*_T62;unsigned _T63;struct _fat_ptr _T64;void*_T65;struct Cyc_Core_Not_found_exn_struct*_T66;char*_T67;char*_T68;struct Cyc_JumpAnalysis_StmtEnv _T69;struct Cyc_JumpAnalysis_FnEnv*_T6A;struct Cyc_Hashtable_Table*_T6B;struct _fat_ptr*_T6C;void*_T6D;struct Cyc_Absyn_Stmt*_T6E;void*_T6F;struct Cyc_JumpAnalysis_StmtEnv _T70;struct Cyc_JumpAnalysis_FnEnv*_T71;struct Cyc_List_List*_T72;struct _tuple14*_T73;struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*_T74;struct Cyc_Absyn_Switch_clause**_T75;struct Cyc_JumpAnalysis_StmtEnv _T76;struct Cyc_JumpAnalysis_FnEnv*_T77;struct Cyc_Absyn_Decl*_T78;int*_T79;unsigned _T7A;long _T7B;struct Cyc_Absyn_Vardecl*_T7C;struct Cyc_JumpAnalysis_StmtEnv _T7D;struct Cyc_JumpAnalysis_FnEnv*_T7E;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T7F;struct Cyc_Absyn_Fndecl*_T80;_T0= env;_T1= _T0.fenv;_T2= _T1->stmt_info;_T3= s;_T4= (void*)_T3;{struct Cyc_JumpAnalysis_SaveEnv*_T81=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T6= env;
*_T81= _T6.save_env;_T5= (struct Cyc_JumpAnalysis_SaveEnv*)_T81;}_T7= (void*)_T5;Cyc_Hashtable_insert(_T2,_T4,_T7);_T8= s;{
void*_T81=_T8->r;struct Cyc_Absyn_Decl*_T82;struct Cyc_Absyn_Switch_clause**_T83;struct Cyc_List_List*_T84;struct _fat_ptr*_T85;struct Cyc_Absyn_Stmt*_T86;struct Cyc_Absyn_Exp*_T87;struct Cyc_Absyn_Exp*_T88;struct Cyc_Absyn_Stmt*_T89;struct Cyc_Absyn_Stmt*_T8A;struct Cyc_Absyn_Exp*_T8B;_T9= (int*)_T81;_TA= *_T9;switch(_TA){case 0: goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T81;_T8B= _T8C->f1;}{struct Cyc_Absyn_Exp*e=_T8B;
# 142
Cyc_JumpAnalysis_anal_exp(env,e);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T81;_T8A= _T8C->f1;_T89= _T8C->f2;}{struct Cyc_Absyn_Stmt*s1=_T8A;struct Cyc_Absyn_Stmt*s2=_T89;
# 145
struct Cyc_JumpAnalysis_StmtEnv env1=env;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T8C=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct));_T8C->tag= 3;
_T8C->f1= s2;_TB= (struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T8C;}env1.next_stmt= (void*)_TB;
Cyc_JumpAnalysis_anal_stmt(env1,s1);
Cyc_JumpAnalysis_anal_stmt(env,s2);goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T81;_T8B= _T8C->f1;_T8A= _T8C->f2;_T89= _T8C->f3;}{struct Cyc_Absyn_Exp*e=_T8B;struct Cyc_Absyn_Stmt*s1=_T8A;struct Cyc_Absyn_Stmt*s2=_T89;
# 151
Cyc_JumpAnalysis_anal_exp(env,e);
Cyc_JumpAnalysis_anal_stmt(env,s1);
Cyc_JumpAnalysis_anal_stmt(env,s2);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T81;_T8B= _T8C->f1;}{struct Cyc_Absyn_Exp*eopt=_T8B;
# 157
if(eopt==0)goto _TLD;
Cyc_JumpAnalysis_anal_exp(env,eopt);goto _TLE;_TLD: _TLE: _TC= env;_TD= _TC.fenv;{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T8D=_cycalloc(sizeof(struct _tuple14));
_T8D->f0= s;_T10= & Cyc_JumpAnalysis_Return_j_val;_T11= (struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct*)_T10;_T8D->f1= (void*)_T11;_TF= (struct _tuple14*)_T8D;}_T8C->hd= _TF;_T12= env;_T13= _T12.fenv;_T8C->tl= _T13->jumpers;_TE= (struct Cyc_List_List*)_T8C;}_TD->jumpers= _TE;goto _LL0;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T81;_T14= _T8C->f1;_T8B= _T14.f0;_T15= _T8C->f1;_T8A= _T15.f1;_T89= _T8C->f2;}{struct Cyc_Absyn_Exp*e=_T8B;struct Cyc_Absyn_Stmt*cont_s=_T8A;struct Cyc_Absyn_Stmt*s=_T89;_T16= env;_T17= _T16.fenv;_T18= _T17->stmt_info;_T19= cont_s;_T1A= (void*)_T19;{struct Cyc_JumpAnalysis_SaveEnv*_T8C=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T1C= env;
# 163
*_T8C= _T1C.save_env;_T1B= (struct Cyc_JumpAnalysis_SaveEnv*)_T8C;}_T1D= (void*)_T1B;Cyc_Hashtable_insert(_T18,_T1A,_T1D);
Cyc_JumpAnalysis_anal_exp(env,e);{
struct Cyc_JumpAnalysis_StmtEnv env_body=env;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T8C=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct));_T8C->tag= 3;
_T8C->f1= cont_s;_T1E= (struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T8C;}env_body.continue_stmt= (void*)_T1E;_T1F= env_body;
env_body.next_stmt= _T1F.continue_stmt;_T20= env;
env_body.break_stmt= _T20.next_stmt;
Cyc_JumpAnalysis_anal_stmt(env_body,s);goto _LL0;}}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T81;_T8B= _T8C->f1;_T21= _T8C->f2;_T88= _T21.f0;_T22= _T8C->f2;_T8A= _T22.f1;_T23= _T8C->f3;_T87= _T23.f0;_T24= _T8C->f3;_T89= _T24.f1;_T86= _T8C->f4;}{struct Cyc_Absyn_Exp*e1=_T8B;struct Cyc_Absyn_Exp*e2=_T88;struct Cyc_Absyn_Stmt*guard_s=_T8A;struct Cyc_Absyn_Exp*e3=_T87;struct Cyc_Absyn_Stmt*cont_s=_T89;struct Cyc_Absyn_Stmt*s=_T86;_T25= env;_T26= _T25.fenv;_T27= _T26->stmt_info;_T28= guard_s;_T29= (void*)_T28;{struct Cyc_JumpAnalysis_SaveEnv*_T8C=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T2B= env;
# 172
*_T8C= _T2B.save_env;_T2A= (struct Cyc_JumpAnalysis_SaveEnv*)_T8C;}_T2C= (void*)_T2A;Cyc_Hashtable_insert(_T27,_T29,_T2C);_T2D= env;_T2E= _T2D.fenv;_T2F= _T2E->stmt_info;_T30= cont_s;_T31= (void*)_T30;{struct Cyc_JumpAnalysis_SaveEnv*_T8C=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T33= env;
*_T8C= _T33.save_env;_T32= (struct Cyc_JumpAnalysis_SaveEnv*)_T8C;}_T34= (void*)_T32;Cyc_Hashtable_insert(_T2F,_T31,_T34);
Cyc_JumpAnalysis_anal_exp(env,e1);
Cyc_JumpAnalysis_anal_exp(env,e2);{
# 177
struct Cyc_JumpAnalysis_StmtEnv env_body=env;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T8C=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct));_T8C->tag= 3;
_T8C->f1= cont_s;_T35= (struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T8C;}env_body.continue_stmt= (void*)_T35;_T36= env_body;
env_body.next_stmt= _T36.continue_stmt;_T37= env;
env_body.break_stmt= _T37.next_stmt;
Cyc_JumpAnalysis_anal_stmt(env_body,s);
Cyc_JumpAnalysis_anal_exp(env_body,e3);goto _LL0;}}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T81;_T8A= _T8C->f1;_T38= _T8C->f2;_T8B= _T38.f0;_T39= _T8C->f2;_T89= _T39.f1;}{struct Cyc_Absyn_Stmt*s=_T8A;struct Cyc_Absyn_Exp*e=_T8B;struct Cyc_Absyn_Stmt*cont_s=_T89;_T3A= env;_T3B= _T3A.fenv;_T3C= _T3B->stmt_info;_T3D= cont_s;_T3E= (void*)_T3D;{struct Cyc_JumpAnalysis_SaveEnv*_T8C=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T40= env;
# 185
*_T8C= _T40.save_env;_T3F= (struct Cyc_JumpAnalysis_SaveEnv*)_T8C;}_T41= (void*)_T3F;Cyc_Hashtable_insert(_T3C,_T3E,_T41);{
struct Cyc_JumpAnalysis_StmtEnv env_body=env;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T8C=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct));_T8C->tag= 3;
_T8C->f1= cont_s;_T42= (struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T8C;}env_body.continue_stmt= (void*)_T42;_T43= env_body;
env_body.next_stmt= _T43.continue_stmt;_T44= env;
env_body.break_stmt= _T44.next_stmt;
Cyc_JumpAnalysis_anal_stmt(env_body,s);
Cyc_JumpAnalysis_anal_exp(env,e);goto _LL0;}}case 6: _T45= env;_T46= _T45.fenv;{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T8D=_cycalloc(sizeof(struct _tuple14));
# 195
_T8D->f0= s;_T49= env;_T8D->f1= _T49.break_stmt;_T48= (struct _tuple14*)_T8D;}_T8C->hd= _T48;_T4A= env;_T4B= _T4A.fenv;_T8C->tl= _T4B->jumpers;_T47= (struct Cyc_List_List*)_T8C;}_T46->jumpers= _T47;goto _LL0;case 7: _T4C= env;_T4D= _T4C.fenv;{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T8D=_cycalloc(sizeof(struct _tuple14));
# 198
_T8D->f0= s;_T50= env;_T8D->f1= _T50.continue_stmt;_T4F= (struct _tuple14*)_T8D;}_T8C->hd= _T4F;_T51= env;_T52= _T51.fenv;_T8C->tl= _T52->jumpers;_T4E= (struct Cyc_List_List*)_T8C;}_T4D->jumpers= _T4E;goto _LL0;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T81;_T85= _T8C->f1;}{struct _fat_ptr*lab=_T85;_T53= env;_T54= _T53.fenv;{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T8D=_cycalloc(sizeof(struct _tuple14));
# 201
_T8D->f0= s;{struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*_T8E=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct));_T8E->tag= 6;_T8E->f1= lab;_T57= (struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*)_T8E;}_T8D->f1= (void*)_T57;_T56= (struct _tuple14*)_T8D;}_T8C->hd= _T56;_T58= env;_T59= _T58.fenv;_T8C->tl= _T59->jumpers;_T55= (struct Cyc_List_List*)_T8C;}_T54->jumpers= _T55;goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T81;_T85= _T8C->f1;_T8A= _T8C->f2;}{struct _fat_ptr*lab=_T85;struct Cyc_Absyn_Stmt*s1=_T8A;{struct _handler_cons _T8C;_T5A= & _T8C;_push_handler(_T5A);{int _T8D=0;_T5B= setjmp(_T8C.handler);if(!_T5B)goto _TLF;_T8D= 1;goto _TL10;_TLF: _TL10: if(_T8D)goto _TL11;else{goto _TL13;}_TL13: _T5C= env;_T5D= _T5C.fenv;_T5E= _T5D->labels;_T5F= lab;_T60= (void*)_T5F;Cyc_Hashtable_lookup(_T5E,_T60);{struct Cyc_Warn_String_Warn_Warg_struct _T8E;_T8E.tag= 0;
# 207
({__typeof__(_tag_fat("repated label",sizeof(char),14U))_T8F=_tag_fat("repated label",sizeof(char),14U);_T8E.f1= _T8F;});_T61= _T8E;}{struct Cyc_Warn_String_Warn_Warg_struct _T8E=_T61;void*_T8F[1];_T8F[0]= & _T8E;_T62= s;_T63= _T62->loc;_T64= _tag_fat(_T8F,sizeof(void*),1);Cyc_Warn_err2(_T63,_T64);}_pop_handler();goto _TL12;_TL11: _T65= Cyc_Core_get_exn_thrown();{void*_T8E=(void*)_T65;void*_T8F;_T66= (struct Cyc_Core_Not_found_exn_struct*)_T8E;_T67= _T66->tag;_T68= Cyc_Core_Not_found;if(_T67!=_T68)goto _TL14;goto _LL21;_TL14: _T8F= _T8E;{void*exn=_T8F;_rethrow(exn);}_LL21:;}_TL12:;}}_T69= env;_T6A= _T69.fenv;_T6B= _T6A->labels;_T6C= lab;_T6D= (void*)_T6C;_T6E= s;_T6F= (void*)_T6E;
# 212
Cyc_Hashtable_insert(_T6B,_T6D,_T6F);
Cyc_JumpAnalysis_anal_stmt(env,s1);goto _LL0;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T81;_T84= _T8C->f1;_T83= _T8C->f2;}{struct Cyc_List_List*es=_T84;struct Cyc_Absyn_Switch_clause**clauseopt=_T83;
# 218
Cyc_JumpAnalysis_anal_exps(env,es);_T70= env;_T71= _T70.fenv;{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T8D=_cycalloc(sizeof(struct _tuple14));
_T8D->f0= s;{struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*_T8E=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct));_T8E->tag= 4;_T75= _check_null(clauseopt);_T8E->f1= *_T75;_T74= (struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*)_T8E;}_T8D->f1= (void*)_T74;_T73= (struct _tuple14*)_T8D;}_T8C->hd= _T73;_T76= env;_T77= _T76.fenv;_T8C->tl= _T77->jumpers;_T72= (struct Cyc_List_List*)_T8C;}_T71->jumpers= _T72;goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T81;_T8B= _T8C->f1;_T84= _T8C->f2;}{struct Cyc_Absyn_Exp*e=_T8B;struct Cyc_List_List*scs=_T84;
# 222
Cyc_JumpAnalysis_anal_exp(env,e);
Cyc_JumpAnalysis_anal_scs(env,scs);goto _LL0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T81;_T8A= _T8C->f1;_T84= _T8C->f2;}{struct Cyc_Absyn_Stmt*s=_T8A;struct Cyc_List_List*scs=_T84;
# 226
struct Cyc_JumpAnalysis_StmtEnv env1=Cyc_JumpAnalysis_add_encloser(s,env);
env1.save_env.try_depth= env1.save_env.try_depth + 1;
Cyc_JumpAnalysis_anal_stmt(env1,s);
Cyc_JumpAnalysis_anal_scs(env,scs);goto _LL0;}default:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T8C=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T81;_T82= _T8C->f1;_T8A= _T8C->f2;}{struct Cyc_Absyn_Decl*d=_T82;struct Cyc_Absyn_Stmt*s1=_T8A;
# 235
env= Cyc_JumpAnalysis_add_encloser(s,env);_T78= d;{
void*_T8C=_T78->r;struct Cyc_Absyn_Fndecl*_T8D;struct Cyc_Absyn_Exp*_T8E;_T79= (int*)_T8C;_T7A= *_T79;switch(_T7A){case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T8F=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T8C;_T8E= _T8F->f3;}{struct Cyc_Absyn_Exp*eo=_T8E;
# 241
if(eo==0)goto _TL17;
Cyc_JumpAnalysis_anal_exp(env,eo);
env.save_env.pat_var_depth= env.save_env.pat_var_depth + 1;goto _TL18;
# 246
_TL17: _T7B= Cyc_Flags_no_regions;if(_T7B)goto _TL19;else{goto _TL1B;}
_TL1B: env.save_env.try_depth= env.save_env.try_depth + 1;goto _TL1A;_TL19: _TL1A: _TL18: goto _LL26;}case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8F=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T8C;_T7C= _T8F->f1;{struct Cyc_Absyn_Vardecl _T90=*_T7C;_T8E= _T90.initializer;}}{struct Cyc_Absyn_Exp*eo=_T8E;
# 250
if(eo==0)goto _TL1C;
Cyc_JumpAnalysis_anal_exp(env,eo);goto _TL1D;_TL1C: _TL1D: goto _LL26;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T8F=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T8C;_T8D= _T8F->f1;}{struct Cyc_Absyn_Fndecl*fd=_T8D;_T7D= env;_T7E= _T7D.fenv;_T7F= _T7E->tables;_T80= fd;
# 254
Cyc_JumpAnalysis_anal_fd(_T7F,_T80);goto _LL26;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T8F=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T8C;_T8E= _T8F->f3;}{struct Cyc_Absyn_Exp*e=_T8E;
# 258
Cyc_JumpAnalysis_anal_exp(env,e);
env.save_env.pat_var_depth= env.save_env.pat_var_depth + 1;goto _LL26;}case 3: goto _LL32;case 8: _LL32: goto _LL34;case 5: _LL34: goto _LL36;case 6: _LL36: goto _LL38;case 7: _LL38: goto _LL3A;case 13: _LL3A: goto _LL3C;case 14: _LL3C: goto _LL3E;case 15: _LL3E: goto _LL40;case 16: _LL40: goto _LL42;case 11: _LL42: goto _LL44;case 12: _LL44: goto _LL46;case 9: _LL46: goto _LL48;default: _LL48: goto _LL26;}_LL26:;}
# 277
Cyc_JumpAnalysis_anal_stmt(env,s1);goto _LL0;}}_LL0:;}}
# 282
static void Cyc_JumpAnalysis_anal_fd(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd){struct Cyc_JumpAnalysis_FnEnv*_T0;struct Cyc_JumpAnalysis_FnEnv*_T1;struct Cyc_JumpAnalysis_FnEnv*_T2;struct Cyc_JumpAnalysis_FnEnv*_T3;struct Cyc_JumpAnalysis_StmtEnv _T4;struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*_T5;struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*_T6;struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*_T7;struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*_T8;struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct*_T9;struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct*_TA;struct Cyc_JumpAnalysis_StmtEnv _TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_Stmt*_TD;struct Cyc_JumpAnalysis_FnEnv*_TE;struct Cyc_JumpAnalysis_FnEnv*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Hashtable_Table*_T12;struct Cyc_Absyn_Stmt*_T13;void*_T14;void*_T15;void*_T16;int*_T17;unsigned _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Absyn_Stmt*_T1A;unsigned _T1B;struct _fat_ptr _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Absyn_Stmt*_T1E;unsigned _T1F;struct _fat_ptr _T20;struct Cyc_Hashtable_Table*_T21;struct Cyc_Absyn_Stmt*_T22;void*_T23;void*_T24;struct Cyc_Hashtable_Table*_T25;struct Cyc_Absyn_Stmt*_T26;void*_T27;int _T28;long _T29;void*_T2A;struct Cyc_Hashtable_Table*_T2B;struct Cyc_Absyn_Stmt*_T2C;void*_T2D;int _T2E;long _T2F;void*_T30;void*_T31;struct _handler_cons*_T32;int _T33;struct Cyc_JumpAnalysis_FnEnv*_T34;struct Cyc_Hashtable_Table*_T35;struct _fat_ptr*_T36;void*_T37;void*_T38;void*_T39;struct Cyc_Core_Not_found_exn_struct*_T3A;char*_T3B;char*_T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct _fat_ptr*_T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Absyn_Stmt*_T41;unsigned _T42;struct _fat_ptr _T43;struct Cyc_Hashtable_Table*_T44;struct Cyc_Absyn_Stmt*_T45;void*_T46;void*_T47;struct Cyc_List_List*_T48;void*_T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_Absyn_Stmt*_T4C;struct Cyc_Absyn_Stmt*_T4D;struct Cyc_List_List*_T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Absyn_Stmt*_T50;unsigned _T51;struct _fat_ptr _T52;void*_T53;struct Cyc_Hashtable_Table*_T54;struct Cyc_Absyn_Stmt*_T55;void*_T56;void*_T57;struct Cyc_Hashtable_Table*_T58;struct Cyc_Absyn_Stmt*_T59;void*_T5A;int _T5B;long _T5C;void*_T5D;struct Cyc_Hashtable_Table*_T5E;struct Cyc_Absyn_Stmt*_T5F;void*_T60;int _T61;long _T62;void*_T63;struct Cyc_Hashtable_Table*_T64;struct Cyc_Absyn_Stmt*_T65;void*_T66;struct Cyc_Absyn_Stmt*_T67;void*_T68;void*_T69;struct Cyc_Hashtable_Table*_T6A;struct Cyc_Absyn_Switch_clause*_T6B;struct Cyc_Absyn_Stmt*_T6C;void*_T6D;void*_T6E;struct Cyc_Hashtable_Table*_T6F;struct Cyc_Absyn_Stmt*_T70;void*_T71;int _T72;long _T73;void*_T74;struct Cyc_Absyn_Switch_clause*_T75;struct Cyc_Core_Opt*_T76;long _T77;int _T78;int _T79;struct Cyc_Hashtable_Table*_T7A;struct Cyc_Absyn_Stmt*_T7B;void*_T7C;int _T7D;long _T7E;void*_T7F;struct Cyc_Hashtable_Table*_T80;struct Cyc_Absyn_Stmt*_T81;void*_T82;struct Cyc_Absyn_Switch_clause*_T83;struct Cyc_Absyn_Stmt*_T84;void*_T85;struct Cyc_List_List*_T86;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T87;struct Cyc_Hashtable_Table*_T88;struct Cyc_Absyn_Fndecl*_T89;void*_T8A;struct Cyc_Hashtable_Table*_T8B;void*_T8C;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T8D;struct Cyc_Hashtable_Table*_T8E;struct Cyc_Absyn_Fndecl*_T8F;void*_T90;struct Cyc_Hashtable_Table*_T91;void*_T92;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T93;struct Cyc_Hashtable_Table*_T94;struct Cyc_Absyn_Fndecl*_T95;void*_T96;struct Cyc_Hashtable_Table*_T97;void*_T98;
struct Cyc_JumpAnalysis_FnEnv*fenv;fenv= _cycalloc(sizeof(struct Cyc_JumpAnalysis_FnEnv));_T0= fenv;
_T0->tables= tables;_T1= fenv;({__typeof__(Cyc_JumpAnalysis_make_ptr_table())_T99=Cyc_JumpAnalysis_make_ptr_table();_T1->stmt_info= _T99;});_T2= fenv;_T2->jumpers= 0;_T3= fenv;({__typeof__(Cyc_JumpAnalysis_make_var_table())_T99=Cyc_JumpAnalysis_make_var_table();_T3->labels= _T99;});{struct Cyc_JumpAnalysis_StmtEnv _T99;
_T99.fenv= fenv;_T5= & Cyc_JumpAnalysis_NotLoop_j_val;_T6= (struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*)_T5;
_T99.continue_stmt= (void*)_T6;_T7= & Cyc_JumpAnalysis_NotLoop_j_val;_T8= (struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*)_T7;
_T99.break_stmt= (void*)_T8;_T9= & Cyc_JumpAnalysis_FnEnd_j_val;_TA= (struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct*)_T9;
_T99.next_stmt= (void*)_TA;
_T99.save_env.try_depth= 0;_T99.save_env.pat_var_depth= 0;_T99.save_env.enclosers= 0;_T4= _T99;}{
# 285
struct Cyc_JumpAnalysis_StmtEnv senv=_T4;_TB= senv;_TC= fd;_TD= _TC->body;
# 291
Cyc_JumpAnalysis_anal_stmt(_TB,_TD);{
# 293
struct Cyc_Hashtable_Table*pop_table=Cyc_JumpAnalysis_make_ptr_table();
struct Cyc_Hashtable_Table*succ_table=Cyc_JumpAnalysis_make_ptr_table();
struct Cyc_Hashtable_Table*pat_pop_table=Cyc_JumpAnalysis_make_ptr_table();_TE= fenv;{
# 297
struct Cyc_Hashtable_Table*stmt_info=_TE->stmt_info;_TF= fenv;{
struct Cyc_List_List*jumpers=_TF->jumpers;_TL21: if(jumpers!=0)goto _TL1F;else{goto _TL20;}
_TL1F: _T10= jumpers;_T11= _T10->hd;{struct _tuple14*_T99=(struct _tuple14*)_T11;void*_T9A;struct Cyc_Absyn_Stmt*_T9B;{struct _tuple14 _T9C=*_T99;_T9B= _T9C.f0;_T9A= _T9C.f1;}{struct Cyc_Absyn_Stmt*src_stmt=_T9B;void*dest=_T9A;_T12= stmt_info;_T13= src_stmt;_T14= (void*)_T13;_T15= Cyc_Hashtable_lookup(_T12,_T14);{
struct Cyc_JumpAnalysis_SaveEnv*_T9C=(struct Cyc_JumpAnalysis_SaveEnv*)_T15;struct Cyc_List_List*_T9D;int _T9E;int _T9F;{struct Cyc_JumpAnalysis_SaveEnv _TA0=*_T9C;_T9F= _TA0.try_depth;_T9E= _TA0.pat_var_depth;_T9D= _TA0.enclosers;}{int src_trydepth=_T9F;int src_pvdepth=_T9E;struct Cyc_List_List*src_enclose=_T9D;struct Cyc_Absyn_Switch_clause*_TA0;struct Cyc_Absyn_Stmt*_TA1;struct _fat_ptr*_TA2;_T16= dest;_T17= (int*)_T16;_T18= *_T17;switch(_T18){case 0:{struct Cyc_Warn_String_Warn_Warg_struct _TA3;_TA3.tag= 0;
# 305
({__typeof__(_tag_fat("jump has no target",sizeof(char),19U))_TA4=_tag_fat("jump has no target",sizeof(char),19U);_TA3.f1= _TA4;});_T19= _TA3;}{struct Cyc_Warn_String_Warn_Warg_struct _TA3=_T19;void*_TA4[1];_TA4[0]= & _TA3;_T1A= src_stmt;_T1B= _T1A->loc;_T1C= _tag_fat(_TA4,sizeof(void*),1);Cyc_Warn_err2(_T1B,_T1C);}goto _LL6;case 1:{struct Cyc_Warn_String_Warn_Warg_struct _TA3;_TA3.tag= 0;
# 308
({__typeof__(_tag_fat("break causes outer switch to implicitly fallthru",sizeof(char),49U))_TA4=_tag_fat("break causes outer switch to implicitly fallthru",sizeof(char),49U);_TA3.f1= _TA4;});_T1D= _TA3;}{struct Cyc_Warn_String_Warn_Warg_struct _TA3=_T1D;void*_TA4[1];_TA4[0]= & _TA3;_T1E= src_stmt;_T1F= _T1E->loc;_T20= _tag_fat(_TA4,sizeof(void*),1);Cyc_Warn_err2(_T1F,_T20);}goto _LL6;case 2: _T21= succ_table;_T22= src_stmt;_T23= (void*)_T22;_T24= (void*)0;
# 311
Cyc_Hashtable_insert(_T21,_T23,_T24);goto _LLE;case 5: _LLE: _T25= pop_table;_T26= src_stmt;_T27= (void*)_T26;_T28= src_trydepth;_T29= (long)_T28;_T2A= (void*)_T29;
# 314
Cyc_Hashtable_insert(_T25,_T27,_T2A);_T2B= pat_pop_table;_T2C= src_stmt;_T2D= (void*)_T2C;_T2E= src_pvdepth;_T2F= (long)_T2E;_T30= (void*)_T2F;
Cyc_Hashtable_insert(_T2B,_T2D,_T30);goto _LL6;case 6: _T31= dest;{struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*_TA3=(struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*)_T31;_TA2= _TA3->f1;}{struct _fat_ptr*lab=_TA2;
# 318
struct Cyc_Absyn_Stmt*volatile dest_stmt;{struct _handler_cons _TA3;_T32= & _TA3;_push_handler(_T32);{int _TA4=0;_T33= setjmp(_TA3.handler);if(!_T33)goto _TL23;_TA4= 1;goto _TL24;_TL23: _TL24: if(_TA4)goto _TL25;else{goto _TL27;}_TL27: _T34= fenv;_T35= _T34->labels;_T36= lab;_T37= (void*)_T36;_T38= Cyc_Hashtable_lookup(_T35,_T37);
# 320
dest_stmt= (struct Cyc_Absyn_Stmt*)_T38;_pop_handler();goto _TL26;_TL25: _T39= Cyc_Core_get_exn_thrown();{void*_TA5=(void*)_T39;void*_TA6;_T3A= (struct Cyc_Core_Not_found_exn_struct*)_TA5;_T3B= _T3A->tag;_T3C= Cyc_Core_Not_found;if(_T3B!=_T3C)goto _TL28;{struct Cyc_Warn_String_Warn_Warg_struct _TA7;_TA7.tag= 0;
# 323
({__typeof__(_tag_fat("label ",sizeof(char),7U))_TA8=_tag_fat("label ",sizeof(char),7U);_TA7.f1= _TA8;});_T3D= _TA7;}{struct Cyc_Warn_String_Warn_Warg_struct _TA7=_T3D;{struct Cyc_Warn_String_Warn_Warg_struct _TA8;_TA8.tag= 0;_T3F= lab;_TA8.f1= *_T3F;_T3E= _TA8;}{struct Cyc_Warn_String_Warn_Warg_struct _TA8=_T3E;{struct Cyc_Warn_String_Warn_Warg_struct _TA9;_TA9.tag= 0;({__typeof__(_tag_fat(" undefined",sizeof(char),11U))_TAA=_tag_fat(" undefined",sizeof(char),11U);_TA9.f1= _TAA;});_T40= _TA9;}{struct Cyc_Warn_String_Warn_Warg_struct _TA9=_T40;void*_TAA[3];_TAA[0]= & _TA7;_TAA[1]= & _TA8;_TAA[2]= & _TA9;_T41= src_stmt;_T42= _T41->loc;_T43= _tag_fat(_TAA,sizeof(void*),3);Cyc_Warn_err2(_T42,_T43);}}}goto L;_TL28: _TA6= _TA5;{void*exn=_TA6;_rethrow(exn);};}_TL26:;}}_T44= stmt_info;_T45= dest_stmt;_T46= (void*)_T45;_T47= Cyc_Hashtable_lookup(_T44,_T46);{
# 326
struct Cyc_JumpAnalysis_SaveEnv*_TA3=(struct Cyc_JumpAnalysis_SaveEnv*)_T47;struct Cyc_List_List*_TA4;{struct Cyc_JumpAnalysis_SaveEnv _TA5=*_TA3;_TA4= _TA5.enclosers;}{struct Cyc_List_List*dest_enclose=_TA4;
if(dest_enclose==0)goto _TL2A;_T48= dest_enclose;_T49= _T48->hd;{
# 329
struct Cyc_Absyn_Stmt*dest_scope=(struct Cyc_Absyn_Stmt*)_T49;
_TL2F: if(src_enclose!=0)goto _TL2D;else{goto _TL2E;}
_TL2D: _T4A= src_enclose;_T4B= _T4A->hd;_T4C= (struct Cyc_Absyn_Stmt*)_T4B;_T4D= dest_scope;if(_T4C!=_T4D)goto _TL30;goto _TL2E;_TL30: _T4E= src_enclose;
# 330
src_enclose= _T4E->tl;goto _TL2F;_TL2E:
# 333
 if(src_enclose!=0)goto _TL32;{struct Cyc_Warn_String_Warn_Warg_struct _TA5;_TA5.tag= 0;
({__typeof__(_tag_fat("goto enters local scope or exception handler",sizeof(char),45U))_TA6=_tag_fat("goto enters local scope or exception handler",sizeof(char),45U);_TA5.f1= _TA6;});_T4F= _TA5;}{struct Cyc_Warn_String_Warn_Warg_struct _TA5=_T4F;void*_TA6[1];_TA6[0]= & _TA5;_T50= src_stmt;_T51= _T50->loc;_T52= _tag_fat(_TA6,sizeof(void*),1);Cyc_Warn_err2(_T51,_T52);}goto _LL6;_TL32:;}goto _TL2B;_TL2A: _TL2B: _TA1= dest_stmt;goto _LL12;}}}case 3: _T53= dest;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_TA3=(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T53;_TA1= _TA3->f1;}_LL12: {struct Cyc_Absyn_Stmt*dest_stmt=_TA1;_T54= stmt_info;_T55= dest_stmt;_T56= (void*)_T55;_T57= Cyc_Hashtable_lookup(_T54,_T56);{
# 340
struct Cyc_JumpAnalysis_SaveEnv*_TA3=(struct Cyc_JumpAnalysis_SaveEnv*)_T57;int _TA4;int _TA5;{struct Cyc_JumpAnalysis_SaveEnv _TA6=*_TA3;_TA5= _TA6.try_depth;_TA4= _TA6.pat_var_depth;}{int dest_trydepth=_TA5;int dest_pvdepth=_TA4;_T58= pop_table;_T59= src_stmt;_T5A= (void*)_T59;_T5B= src_trydepth - dest_trydepth;_T5C= (long)_T5B;_T5D= (void*)_T5C;
# 342
Cyc_Hashtable_insert(_T58,_T5A,_T5D);_T5E= pat_pop_table;_T5F= src_stmt;_T60= (void*)_T5F;_T61= src_pvdepth - dest_pvdepth;_T62= (long)_T61;_T63= (void*)_T62;
Cyc_Hashtable_insert(_T5E,_T60,_T63);_T64= succ_table;_T65= src_stmt;_T66= (void*)_T65;_T67= dest_stmt;_T68= (void*)_T67;
Cyc_Hashtable_insert(_T64,_T66,_T68);goto _LL6;}}}default: _T69= dest;{struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*_TA3=(struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*)_T69;_TA0= _TA3->f1;}{struct Cyc_Absyn_Switch_clause*dest_clause=_TA0;_T6A= stmt_info;_T6B= dest_clause;_T6C= _T6B->body;_T6D= (void*)_T6C;_T6E= Cyc_Hashtable_lookup(_T6A,_T6D);{
# 347
struct Cyc_JumpAnalysis_SaveEnv*_TA3=(struct Cyc_JumpAnalysis_SaveEnv*)_T6E;int _TA4;int _TA5;{struct Cyc_JumpAnalysis_SaveEnv _TA6=*_TA3;_TA5= _TA6.try_depth;_TA4= _TA6.pat_var_depth;}{int dest_trydepth=_TA5;int dest_pvdepth=_TA4;_T6F= pop_table;_T70= src_stmt;_T71= (void*)_T70;_T72= src_trydepth - dest_trydepth;_T73= (long)_T72;_T74= (void*)_T73;
# 349
Cyc_Hashtable_insert(_T6F,_T71,_T74);{
int pv_pop;_T75= dest_clause;_T76= _T75->pat_vars;_T77= 
Cyc_Tcpat_has_vars(_T76);if(!_T77)goto _TL34;_T78= 1 + src_pvdepth;_T79= dest_pvdepth;
pv_pop= _T78 - _T79;goto _TL35;
# 354
_TL34: pv_pop= src_pvdepth - dest_pvdepth;_TL35: _T7A= pat_pop_table;_T7B= src_stmt;_T7C= (void*)_T7B;_T7D= pv_pop;_T7E= (long)_T7D;_T7F= (void*)_T7E;
Cyc_Hashtable_insert(_T7A,_T7C,_T7F);_T80= succ_table;_T81= src_stmt;_T82= (void*)_T81;_T83= dest_clause;_T84= _T83->body;_T85= (void*)_T84;
Cyc_Hashtable_insert(_T80,_T82,_T85);goto _LL6;}}}}}_LL6:;}}}}_T86= jumpers;
# 298
jumpers= _T86->tl;goto _TL21;_TL20:;}
# 360
L: _T87= tables;_T88= _T87->pop_tables;_T89= fd;_T8A= (void*)_T89;_T8B= pop_table;_T8C= (void*)_T8B;
Cyc_Hashtable_insert(_T88,_T8A,_T8C);_T8D= tables;_T8E= _T8D->succ_tables;_T8F= fd;_T90= (void*)_T8F;_T91= succ_table;_T92= (void*)_T91;
Cyc_Hashtable_insert(_T8E,_T90,_T92);_T93= tables;_T94= _T93->pat_pop_tables;_T95= fd;_T96= (void*)_T95;_T97= pat_pop_table;_T98= (void*)_T97;
Cyc_Hashtable_insert(_T94,_T96,_T98);}}}}
# 366
static void Cyc_JumpAnalysis_jump_analysis_iter(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_List_List*_T5;
# 369
_TL39: if(tds!=0)goto _TL37;else{goto _TL38;}
_TL37: _T0= tds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T6=_T2->r;struct Cyc_Absyn_Fndecl*_T7;struct Cyc_List_List*_T8;_T3= (int*)_T6;_T4= *_T3;switch(_T4){case 2: goto _LL4;case 3: _LL4: goto _LL6;case 4: _LL6: goto _LL8;case 0: _LL8: goto _LLA;case 8: _LLA: goto _LLC;case 5: _LLC: goto _LLE;case 6: _LLE: goto _LL10;case 7: _LL10: goto _LL12;case 13: _LL12: goto _LL14;case 14: _LL14: goto _LL16;case 15: _LL16: goto _LL18;case 16: _LL18: goto _LL1A;case 11: _LL1A: goto _LL1C;case 12: _LL1C: goto _TL36;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T6;_T8= _T9->f2;}{struct Cyc_List_List*tds2=_T8;_T8= tds2;goto _LL20;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T6;_T8= _T9->f2;}_LL20: {struct Cyc_List_List*tds2=_T8;
# 390
Cyc_JumpAnalysis_jump_analysis_iter(tables,tds2);goto _LL0;}default:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f1;}{struct Cyc_Absyn_Fndecl*fd=_T7;
# 394
Cyc_JumpAnalysis_anal_fd(tables,fd);goto _LL0;}}_LL0:;}_TL36: _T5= tds;
# 369
tds= _T5->tl;goto _TL39;_TL38:;}
# 399
struct Cyc_JumpAnalysis_Jump_Anal_Result*Cyc_JumpAnalysis_jump_analysis(struct Cyc_List_List*tds){struct Cyc_JumpAnalysis_Jump_Anal_Result*_T0;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T1;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T2;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T3;
struct Cyc_JumpAnalysis_Jump_Anal_Result*tables;tables= _cycalloc(sizeof(struct Cyc_JumpAnalysis_Jump_Anal_Result));_T0= tables;({__typeof__(Cyc_JumpAnalysis_make_ptr_table())_T4=Cyc_JumpAnalysis_make_ptr_table();_T0->pop_tables= _T4;});_T1= tables;
({__typeof__(Cyc_JumpAnalysis_make_ptr_table())_T4=Cyc_JumpAnalysis_make_ptr_table();_T1->succ_tables= _T4;});_T2= tables;
({__typeof__(Cyc_JumpAnalysis_make_ptr_table())_T4=Cyc_JumpAnalysis_make_ptr_table();_T2->pat_pop_tables= _T4;});
# 404
Cyc_JumpAnalysis_jump_analysis_iter(tables,tds);_T3= tables;
return _T3;}
