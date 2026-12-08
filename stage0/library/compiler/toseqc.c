#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 123 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 136
extern void Cyc_List_iter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1169
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1203
struct Cyc_Absyn_Exp*Cyc_Absyn_copy_exp(struct Cyc_Absyn_Exp*);
# 1217
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple1*,unsigned);
# 1254
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1258
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1263
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
# 1283
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
# 1295
struct Cyc_Absyn_Stmt*Cyc_Absyn_declare_stmt(struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
# 227 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);struct Cyc_Hashtable_Table;struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_Session_Session*sess;struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;unsigned lower_labels;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;_Bool c_fn_ptrs;void*fn_value_type_cache;};
# 130 "cyclone/library/compiler/toc.h"
void*Cyc_Toc_typ_to_c_raw(struct Cyc_Toc_TocContext*,void*);
# 137
struct _tuple1*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Stmt_Warn_Warg_struct{int tag;struct Cyc_Absyn_Stmt*f1;};
# 199 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos2(struct _fat_ptr);
# 33 "cyclone/library/compiler/toseqc.cyc"
enum Cyc_Toseqc_SideEffect{Cyc_Toseqc_Const =0U,Cyc_Toseqc_NoEffect =1U,Cyc_Toseqc_ExnEffect =2U,Cyc_Toseqc_AnyEffect =3U};struct _tuple14{enum Cyc_Toseqc_SideEffect f0;enum Cyc_Toseqc_SideEffect f1;};
# 35
static enum Cyc_Toseqc_SideEffect Cyc_Toseqc_join_side_effect(enum Cyc_Toseqc_SideEffect e1,enum Cyc_Toseqc_SideEffect e2){struct _tuple14 _T0;enum Cyc_Toseqc_SideEffect _T1;enum Cyc_Toseqc_SideEffect _T2;enum Cyc_Toseqc_SideEffect _T3;enum Cyc_Toseqc_SideEffect _T4;enum Cyc_Toseqc_SideEffect _T5;enum Cyc_Toseqc_SideEffect _T6;enum Cyc_Toseqc_SideEffect _T7;enum Cyc_Toseqc_SideEffect _T8;enum Cyc_Toseqc_SideEffect _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;{struct _tuple14 _TC;
_TC.f0= e1;_TC.f1= e2;_T0= _TC;}{struct _tuple14 _TC=_T0;_T1= _TC.f0;if(_T1!=Cyc_Toseqc_AnyEffect)goto _TL0;goto _LL4;_TL0: _T2= _TC.f1;if(_T2!=Cyc_Toseqc_AnyEffect)goto _TL2;_LL4:
# 39
 return 3U;_TL2: _T3= _TC.f0;if(_T3!=Cyc_Toseqc_ExnEffect)goto _TL4;_T4= _TC.f1;if(_T4!=Cyc_Toseqc_ExnEffect)goto _TL6;
# 42
return 3U;_TL6: goto _LLA;_TL4: _T5= _TC.f1;if(_T5!=Cyc_Toseqc_ExnEffect)goto _TL8;_LLA:
# 45
 return 2U;_TL8: _T6= _TC.f0;if(_T6!=Cyc_Toseqc_NoEffect)goto _TLA;goto _LLE;_TLA: _T7= _TC.f1;if(_T7!=Cyc_Toseqc_NoEffect)goto _TLC;_LLE:
# 48
 return 1U;_TLC: _T8= _TC.f0;if(_T8!=Cyc_Toseqc_Const)goto _TLE;_T9= _TC.f1;if(_T9!=Cyc_Toseqc_Const)goto _TL10;
# 50
return 0U;_TL10: goto _LL11;_TLE: _LL11:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 52
({__typeof__(_tag_fat("join_side_effect",sizeof(char),17U))_TE=_tag_fat("join_side_effect",sizeof(char),17U);_TD.f1= _TE;});_TA= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_TA;void*_TE[1];_TE[0]= & _TD;_TB= _tag_fat(_TE,sizeof(void*),1);Cyc_Warn_impos2(_TB);};}}static char _TmpG0[14U]="_get_fat_size";static char _TmpG1[9U]="_tag_fat";static char _TmpG2[24U]="_get_zero_arr_size_char";static char _TmpG3[25U]="_get_zero_arr_size_short";static char _TmpG4[23U]="_get_zero_arr_size_int";static char _TmpG5[25U]="_get_zero_arr_size_float";static char _TmpG6[26U]="_get_zero_arr_size_double";static char _TmpG7[30U]="_get_zero_arr_size_longdouble";static char _TmpG8[28U]="_get_zero_arr_size_voidstar";
# 57
static struct _fat_ptr Cyc_Toseqc_pure_funs[9U]={{(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 14U},{(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 9U},{(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 24U},{(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 25U},{(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 23U},{(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 25U},{(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 26U},{(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 30U},{(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 28U}};static char _TmpG9[12U]="_check_null";static char _TmpGA[28U]="_check_known_subscript_null";static char _TmpGB[31U]="_check_known_subscript_notnull";static char _TmpGC[21U]="_check_fat_subscript";static char _TmpGD[19U]="_check_fat_at_base";static char _TmpGE[15U]="_untag_fat_ptr";static char _TmpGF[15U]="_region_malloc";
# 69
static struct _fat_ptr Cyc_Toseqc_exn_effect_funs[7U]={{(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 12U},{(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 28U},{(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 31U},{(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 21U},{(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 19U},{(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 15U},{(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 15U}};
# 74
static enum Cyc_Toseqc_SideEffect Cyc_Toseqc_fun_effect(struct _tuple1*qv){struct _tuple1*_T0;struct _tuple1*_T1;union Cyc_Absyn_Nmspace _T2;struct _union_Nmspace_Loc_n _T3;unsigned _T4;struct _tuple1*_T5;int _T6;size_t _T7;struct _fat_ptr*_T8;int _T9;size_t _TA;struct _fat_ptr _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;int _TE;int _TF;size_t _T10;struct _fat_ptr*_T11;int _T12;size_t _T13;struct _fat_ptr _T14;struct _fat_ptr*_T15;struct _fat_ptr _T16;int _T17;struct _fat_ptr*_T18;_T0= qv;_T1= (struct _tuple1*)_T0;_T2= _T1->f0;_T3= _T2.Loc_n;_T4= _T3.tag;if(_T4!=4)goto _TL12;_T5= qv;{struct _tuple1 _T19=*_T5;_T18= _T19.f1;}{struct _fat_ptr*fn=_T18;{
# 77
int i=0;_TL17: _T6= i;_T7= (size_t)_T6;if(_T7 < 9U)goto _TL15;else{goto _TL16;}
_TL15: _T8= Cyc_Toseqc_pure_funs;_T9= i;_TA= (size_t)_T9;_TB= _T8[_TA];_TC= fn;_TD= *_TC;_TE= Cyc_strcmp(_TB,_TD);if(_TE)goto _TL18;else{goto _TL1A;}
_TL1A: return 1U;_TL18:
# 77
 i= i + 1;goto _TL17;_TL16:;}{
# 80
int i=0;_TL1E: _TF= i;_T10= (size_t)_TF;if(_T10 < 7U)goto _TL1C;else{goto _TL1D;}
_TL1C: _T11= Cyc_Toseqc_exn_effect_funs;_T12= i;_T13= (size_t)_T12;_T14= _T11[_T13];_T15= fn;_T16= *_T15;_T17= Cyc_strcmp(_T14,_T16);if(_T17)goto _TL1F;else{goto _TL21;}
_TL21: return 2U;_TL1F:
# 80
 i= i + 1;goto _TL1E;_TL1D:;}
# 83
return 3U;}_TL12:
# 85
 return 3U;;}
# 89
static enum Cyc_Toseqc_SideEffect Cyc_Toseqc_exp_effect(struct Cyc_Absyn_Exp*);
static enum Cyc_Toseqc_SideEffect Cyc_Toseqc_stmt_effect(struct Cyc_Absyn_Stmt*);
static enum Cyc_Toseqc_SideEffect Cyc_Toseqc_exps_effect(struct Cyc_List_List*es){enum Cyc_Toseqc_SideEffect _T0;int _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;enum Cyc_Toseqc_SideEffect _T5;enum Cyc_Toseqc_SideEffect _T6;struct Cyc_List_List*_T7;enum Cyc_Toseqc_SideEffect _T8;
enum Cyc_Toseqc_SideEffect res=0U;
_TL25: if(es!=0)goto _TL26;else{goto _TL24;}_TL26: _T0= res;_T1= (int)_T0;if(_T1!=3)goto _TL23;else{goto _TL24;}
_TL23: _T2= es;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Exp*)_T3;_T5= Cyc_Toseqc_exp_effect(_T4);_T6= res;res= Cyc_Toseqc_join_side_effect(_T5,_T6);_T7= es;
# 93
es= _T7->tl;goto _TL25;_TL24: _T8= res;
# 95
return _T8;}
# 98
static void*Cyc_Toseqc_unexpected_form(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Exp_Warn_Warg_struct _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct _fat_ptr _T8;
struct _fat_ptr bad_form;_T0= e;{
void*_T9=_T0->r;_T1= (int*)_T9;_T2= *_T1;switch(_T2){case 2:
# 102
 bad_form= _tag_fat("Pragma_e",sizeof(char),9U);goto _LL0;case 11:
# 105
 bad_form= _tag_fat("Throw_e",sizeof(char),8U);goto _LL0;case 16:
# 108
 bad_form= _tag_fat("New_e",sizeof(char),6U);goto _LL0;case 24:
# 111
 bad_form= _tag_fat("CompoundLit_e",sizeof(char),14U);goto _LL0;case 25:
# 114
 bad_form= _tag_fat("Array_e",sizeof(char),8U);goto _LL0;case 26:
# 117
 bad_form= _tag_fat("Comprehension_e",sizeof(char),16U);goto _LL0;case 27:
# 120
 bad_form= _tag_fat("ComprehensionNoinit_e",sizeof(char),22U);goto _LL0;case 28:
# 123
 bad_form= _tag_fat("Aggregate_e",sizeof(char),12U);goto _LL0;case 29:
# 126
 bad_form= _tag_fat("AnonStruct_e",sizeof(char),13U);goto _LL0;case 30:
# 129
 bad_form= _tag_fat("Datatype_e",sizeof(char),11U);goto _LL0;case 33:
# 132
 bad_form= _tag_fat("Malloc_e",sizeof(char),9U);goto _LL0;case 34:
# 135
 bad_form= _tag_fat("Swap_e",sizeof(char),7U);goto _LL0;case 37:
# 138
 bad_form= _tag_fat("Tagcheck_e",sizeof(char),11U);goto _LL0;case 38:
# 141
 bad_form= _tag_fat("Valueof_e",sizeof(char),10U);goto _LL0;case 41:
# 144
 bad_form= _tag_fat("Assert_e",sizeof(char),9U);goto _LL0;default:
# 147
 bad_form= _tag_fat("huh??? Unexpected-form",sizeof(char),23U);goto _LL0;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T9;_T9.tag= 0;
# 150
({__typeof__(_tag_fat("bad exp form ",sizeof(char),14U))_TA=_tag_fat("bad exp form ",sizeof(char),14U);_T9.f1= _TA;});_T3= _T9;}{struct Cyc_Warn_String_Warn_Warg_struct _T9=_T3;{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;_TA.f1= bad_form;_T4= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _TB;_TB.tag= 0;({__typeof__(_tag_fat(" (exp=|",sizeof(char),8U))_TC=_tag_fat(" (exp=|",sizeof(char),8U);_TB.f1= _TC;});_T5= _TB;}{struct Cyc_Warn_String_Warn_Warg_struct _TB=_T5;{struct Cyc_Warn_Exp_Warn_Warg_struct _TC;_TC.tag= 4;_TC.f1= e;_T6= _TC;}{struct Cyc_Warn_Exp_Warn_Warg_struct _TC=_T6;{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;({__typeof__(_tag_fat("|) after xlation to C",sizeof(char),22U))_TE=_tag_fat("|) after xlation to C",sizeof(char),22U);_TD.f1= _TE;});_T7= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T7;void*_TE[5];_TE[0]= & _T9;_TE[1]= & _TA;_TE[2]= & _TB;_TE[3]= & _TC;_TE[4]= & _TD;_T8= _tag_fat(_TE,sizeof(void*),5);Cyc_Warn_impos2(_T8);}}}}}}struct _tuple1;extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 154
static enum Cyc_Toseqc_SideEffect Cyc_Toseqc_exp_effect(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6;void*_T7;int*_T8;unsigned _T9;void*_TA;struct Cyc_Absyn_Fndecl*_TB;struct _tuple1*_TC;enum Cyc_Toseqc_SideEffect _TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;struct _tuple1*_T10;enum Cyc_Toseqc_SideEffect _T11;void*_T12;enum Cyc_Toseqc_SideEffect _T13;const struct _CycFn*_T14;struct Cyc_List_List*_T15;enum Cyc_Toseqc_SideEffect _T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct _fat_ptr _T1B;enum Cyc_Toseqc_SideEffect _T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;struct _fat_ptr _T20;enum Cyc_Toseqc_SideEffect _T21;enum Cyc_Toseqc_SideEffect _T22;enum Cyc_Toseqc_SideEffect _T23;
struct _fat_ptr bad_form;_T0= e;{
void*_T24=_T0->r;struct Cyc_Absyn_Stmt*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_List_List*_T28;struct Cyc_Absyn_Exp*_T29;_T1= (int*)_T24;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 18: _LL4: goto _LL6;case 17: _LL6: goto _LL8;case 19: _LL8: goto _LLA;case 32: _LLA: goto _LLC;case 31: _LLC:
# 163
 return 0U;case 1:
# 165
 return 1U;case 4: goto _LL12;case 39: _LL12:
# 169
 return 3U;case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}{struct Cyc_Absyn_Exp*e=_T29;_T3= e;{
# 172
void*_T2A=_T3->r;struct _tuple1*_T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Fndecl*_T2D;_T4= (int*)_T2A;_T5= *_T4;if(_T5!=1)goto _TL29;_T6= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2A;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2A;_TA= _T2E->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T2F=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_TA;_T2D= _T2F->f1;}}{struct Cyc_Absyn_Fndecl*d=_T2D;_TB= d;_TC= _TB->name;_TD= 
# 174
Cyc_Toseqc_fun_effect(_TC);return _TD;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2A;_TE= _T2E->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2F=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TE;_T2C= _T2F->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T2C;_TF= vd;_T10= _TF->name;_T11= 
# 176
Cyc_Toseqc_fun_effect(_T10);return _T11;}case 0:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2A;_T12= _T2E->f1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T2F=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T12;_T2B= _T2F->f1;}}{struct _tuple1*v=_T2B;_T13= 
# 178
Cyc_Toseqc_fun_effect(v);return _T13;}default: goto _LL40;}goto _TL2A;_TL29: _LL40:
# 180
 return 3U;_TL2A:;}}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T24;_T28= _T2A->f2;}{struct Cyc_List_List*dles=_T28;_T14= & Cyc_Core_snd__fn;_T15= dles;_T28= 
# 184
Cyc_List_map(_T14,_T15);goto _LL18;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T24;_T28= _T2A->f2;}_LL18: {struct Cyc_List_List*es=_T28;_T16= 
# 186
Cyc_Toseqc_exps_effect(es);return _T16;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;_T27= _T2A->f2;_T26= _T2A->f3;}{struct Cyc_Absyn_Exp*e1=_T29;struct Cyc_Absyn_Exp*e2=_T27;struct Cyc_Absyn_Exp*e3=_T26;{void*_T2A[3];_T18= e1;_T2A[0]= (void*)_T18;_T19= e2;_T2A[1]= (void*)_T19;_T1A= e3;_T2A[2]= (void*)_T1A;_T1B= _tag_fat(_T2A,sizeof(void*),3);_T17= Cyc_List_list(_T1B);}_T1C= 
# 189
Cyc_Toseqc_exps_effect(_T17);return _T1C;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;_T27= _T2A->f2;}{struct Cyc_Absyn_Exp*e1=_T29;struct Cyc_Absyn_Exp*e2=_T27;_T29= e1;_T27= e2;goto _LL1E;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;_T27= _T2A->f2;}_LL1E: {struct Cyc_Absyn_Exp*e1=_T29;struct Cyc_Absyn_Exp*e2=_T27;_T29= e1;_T27= e2;goto _LL20;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;_T27= _T2A->f2;}_LL20: {struct Cyc_Absyn_Exp*e1=_T29;struct Cyc_Absyn_Exp*e2=_T27;_T29= e1;_T27= e2;goto _LL22;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;_T27= _T2A->f2;}_LL22: {struct Cyc_Absyn_Exp*e1=_T29;struct Cyc_Absyn_Exp*e2=_T27;{void*_T2A[2];_T1E= e1;_T2A[0]= (void*)_T1E;_T1F= e2;_T2A[1]= (void*)_T1F;_T20= _tag_fat(_T2A,sizeof(void*),2);_T1D= Cyc_List_list(_T20);}_T21= 
# 198
Cyc_Toseqc_exps_effect(_T1D);return _T21;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}{struct Cyc_Absyn_Exp*e1=_T29;_T29= e1;goto _LL26;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}_LL26: {struct Cyc_Absyn_Exp*e1=_T29;_T29= e1;goto _LL28;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}_LL28: {struct Cyc_Absyn_Exp*e1=_T29;_T29= e1;goto _LL2A;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f2;}_LL2A: {struct Cyc_Absyn_Exp*e1=_T29;_T29= e1;goto _LL2C;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}_LL2C: {struct Cyc_Absyn_Exp*e1=_T29;_T29= e1;goto _LL2E;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}_LL2E: {struct Cyc_Absyn_Exp*e1=_T29;_T29= e1;goto _LL30;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}_LL30: {struct Cyc_Absyn_Exp*e1=_T29;_T29= e1;goto _LL32;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}_LL32: {struct Cyc_Absyn_Exp*e1=_T29;_T29= e1;goto _LL34;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T24;_T29= _T2A->f1;}_LL34: {struct Cyc_Absyn_Exp*e1=_T29;_T22= 
# 217
Cyc_Toseqc_exp_effect(e1);return _T22;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T24;_T25= _T2A->f1;}{struct Cyc_Absyn_Stmt*s=_T25;_T23= 
# 220
Cyc_Toseqc_stmt_effect(s);return _T23;}default: Cyc_Toseqc_unexpected_form(e);};}}
# 226
static enum Cyc_Toseqc_SideEffect Cyc_Toseqc_stmt_effect(struct Cyc_Absyn_Stmt*s){_Bool _T0;struct Cyc_Absyn_Stmt*_T1;int*_T2;unsigned _T3;enum Cyc_Toseqc_SideEffect _T4;enum Cyc_Toseqc_SideEffect _T5;enum Cyc_Toseqc_SideEffect _T6;enum Cyc_Toseqc_SideEffect _T7;enum Cyc_Toseqc_SideEffect _T8;enum Cyc_Toseqc_SideEffect _T9;struct Cyc_Absyn_Decl*_TA;int*_TB;int _TC;struct Cyc_Absyn_Vardecl*_TD;struct Cyc_Absyn_Exp*_TE;uintptr_t _TF;enum Cyc_Toseqc_SideEffect _T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Exp*_T12;enum Cyc_Toseqc_SideEffect _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct _fat_ptr _T15;
enum Cyc_Toseqc_SideEffect res=0U;
_TL2C: _T0= (_Bool)1;if(_T0)goto _TL2D;else{goto _TL2E;}
_TL2D: _T1= s;{void*_T16=_T1->r;struct Cyc_Absyn_Decl*_T17;struct Cyc_Absyn_Stmt*_T18;struct Cyc_Absyn_Stmt*_T19;struct Cyc_Absyn_Exp*_T1A;_T2= (int*)_T16;_T3= *_T2;switch(_T3){case 0: _T4= res;
# 231
return _T4;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T16;_T1A= _T1B->f1;}{struct Cyc_Absyn_Exp*e=_T1A;_T5= res;_T6= 
# 233
Cyc_Toseqc_exp_effect(e);_T7= Cyc_Toseqc_join_side_effect(_T5,_T6);return _T7;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T16;_T19= _T1B->f2;}{struct Cyc_Absyn_Stmt*s2=_T19;
# 236
s= s2;goto _TL2C;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T16;_T19= _T1B->f1;_T18= _T1B->f2;}{struct Cyc_Absyn_Stmt*s1=_T19;struct Cyc_Absyn_Stmt*s2=_T18;_T8= res;_T9= 
# 239
Cyc_Toseqc_stmt_effect(s1);res= Cyc_Toseqc_join_side_effect(_T8,_T9);
s= s2;goto _TL2C;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T16;_T17= _T1B->f1;_T19= _T1B->f2;}{struct Cyc_Absyn_Decl*d=_T17;struct Cyc_Absyn_Stmt*s1=_T19;_TA= d;{
# 244
void*_T1B=_TA->r;struct Cyc_Absyn_Vardecl*_T1C;_TB= (int*)_T1B;_TC= *_TB;if(_TC!=0)goto _TL30;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1D=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1B;_T1C= _T1D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1C;_TD= vd;_TE= _TD->initializer;_TF= (uintptr_t)_TE;
# 246
if(!_TF)goto _TL32;_T10= res;_T11= vd;_T12= _T11->initializer;_T13= 
Cyc_Toseqc_exp_effect(_T12);res= Cyc_Toseqc_join_side_effect(_T10,_T13);goto _TL33;_TL32: _TL33:
 s= s1;goto _TL2C;}_TL30:
# 251
 return 3U;;}}case 6: goto _LLE;case 7: _LLE: goto _LL10;case 8: _LL10: goto _LL12;case 3: _LL12: goto _LL14;case 4: _LL14: goto _LL16;case 5: _LL16: goto _LL18;case 9: _LL18: goto _LL1A;case 14: _LL1A: goto _LL1C;case 10: _LL1C:
# 263
 return 3U;default:{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
# 265
({__typeof__(_tag_fat("bad stmt after xlation to C",sizeof(char),28U))_T1C=_tag_fat("bad stmt after xlation to C",sizeof(char),28U);_T1B.f1= _T1C;});_T14= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T14;void*_T1C[1];_T1C[0]= & _T1B;_T15= _tag_fat(_T1C,sizeof(void*),1);Cyc_Warn_impos2(_T15);}};}goto _TL2C;_TL2E:;}
# 271
static _Bool Cyc_Toseqc_is_toc_var(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;_Bool _T8;_Bool _T9;_T0= e;{
void*_TA=_T0->r;struct _tuple1*_TB;_T1= (int*)_TA;_T2= *_T1;if(_T2!=1)goto _TL34;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TA;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL36;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TA;_T7= _TC->f1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_TD=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T7;_TB= _TD->f1;}}{struct _tuple1*v=_TB;_T8= (_Bool)1;
# 274
return _T8;}_TL36: goto _LL3;_TL34: _LL3: _T9= (_Bool)0;
# 276
return _T9;;}}
# 280
static void Cyc_Toseqc_stmt_to_seqc(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);
static void Cyc_Toseqc_exp_to_seqc(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);
# 298
static struct Cyc_Absyn_Stmt*Cyc_Toseqc_sequence_exps(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*,struct Cyc_List_List*);static void Cyc_Toseqc_exp_to_seqc(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);static void Cyc_Toseqc_exp_to_seqc__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Toseqc_exp_to_seqc((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1);}static const struct _CycFn Cyc_Toseqc_exp_to_seqc__fn={(void(*)(void))Cyc_Toseqc_exp_to_seqc__entry,(void(*)(void))Cyc_Toseqc_exp_to_seqc};
static struct Cyc_Absyn_Stmt*Cyc_Toseqc_exps_to_seqc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*es){const struct _CycFn*_T0;struct Cyc_Toc_TocContext*_T1;void*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Toseqc_exp_to_seqc__fn;_T1= ctxt;_T2= (void*)_T1;_T3= es;
# 301
Cyc_List_iter_c(_T0,_T2,_T3);_T4= 
Cyc_Toseqc_sequence_exps(ctxt,e,es);return _T4;}
# 306
static struct Cyc_Absyn_Stmt*Cyc_Toseqc_sequence_exps(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*es){int _T0;enum Cyc_Toseqc_SideEffect _T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;unsigned _T5;struct Cyc_List_List*_T6;void*_T7;_Bool _T8;_Bool _T9;_Bool _TA;struct _tuple1*_TB;struct Cyc_Absyn_Exp*_TC;unsigned _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;unsigned _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Exp*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T19;struct Cyc_Toc_TocContext*_T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;struct _tuple1*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Stmt*_T20;struct Cyc_Absyn_Exp*_T21;unsigned _T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_List_List*_T25;_Bool _T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Stmt*_T28;struct Cyc_Absyn_Exp*_T29;unsigned _T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Stmt*_T2C;_T0= 
# 308
Cyc_List_length(es);if(_T0 <= 1)goto _TL3A;else{goto _TL3B;}_TL3B: _T1= Cyc_Toseqc_exps_effect(es);_T2= (int)_T1;if(_T2!=3)goto _TL3A;else{goto _TL38;}
_TL3A: return 0;_TL38: _T3= 
# 314
Cyc_Absyn_copy_exp(e);_T4= e;_T5= _T4->loc;{struct Cyc_Absyn_Stmt*stmt=Cyc_Absyn_exp_stmt(_T3,_T5);
struct Cyc_Absyn_Stmt*laststmt=stmt;
_Bool did_skip=(_Bool)0;
_Bool did_convert=(_Bool)0;{
struct Cyc_List_List*x=Cyc_List_rev(es);_TL3F: if(x!=0)goto _TL3D;else{goto _TL3E;}
_TL3D: _T6= x;_T7= _T6->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T7;_T8= 
# 322
Cyc_Tcutil_is_const_exp(e1);if(_T8)goto _TL42;else{goto _TL43;}_TL43: _T9= Cyc_Toseqc_is_toc_var(e1);if(_T9)goto _TL42;else{goto _TL40;}
_TL42: goto _TL3C;_TL40: _TA= did_skip;
# 328
if(_TA)goto _TL44;else{goto _TL46;}
_TL46: did_skip= (_Bool)1;goto _TL3C;_TL44:
# 332
 did_convert= (_Bool)1;{
# 335
struct _tuple1*v=Cyc_Toc_temp_var(ctxt);_TB= v;_TC= e1;_TD= _TC->loc;{
struct Cyc_Absyn_Exp*ve=Cyc_Absyn_var_exp(_TB,_TD);_TE= e1;_TF= _TE->r;_T10= e1;_T11= _T10->loc;{
# 339
struct Cyc_Absyn_Exp*e2=Cyc_Absyn_new_exp(_TF,_T11);_T12= e2;_T13= e1;
_T12->annot= _T13->annot;_T14= e2;_T15= e1;
_T14->topt= _T15->topt;_T17= e2;_T18= _T17->topt;
# 344
if(_T18!=0)goto _TL47;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_TypeofType_Absyn_Type_struct));_T2D->tag= 11;_T2D->f1= e2;_T19= (struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T2D;}_T16= (void*)_T19;goto _TL48;_TL47: _T1A= ctxt;_T1B= e2;_T1C= _T1B->topt;_T16= Cyc_Toc_typ_to_c_raw(_T1A,_T1C);_TL48: {void*t=_T16;_T1D= v;_T1E= t;_T1F= e2;_T20= stmt;_T21= e;_T22= _T21->loc;
stmt= Cyc_Absyn_declare_stmt(_T1D,_T1E,_T1F,_T20,_T22);_T23= e1;_T24= ve;
# 348
_T23->r= _T24->r;}}}}}_TL3C: _T25= x;
# 318
x= _T25->tl;goto _TL3F;_TL3E:;}_T26= did_convert;
# 352
if(!_T26)goto _TL49;_T27= e;_T28= stmt;_T29= e;_T2A= _T29->loc;_T2B= 
Cyc_Absyn_stmt_exp(_T28,_T2A);_T27->r= _T2B->r;_T2C= laststmt;
return _T2C;_TL49:
# 356
 return 0;}}
# 360
static struct Cyc_Absyn_Exp*Cyc_Toseqc_last_exp(struct Cyc_Absyn_Stmt*s){_Bool _T0;struct Cyc_Absyn_Stmt*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _fat_ptr _T6;
_TL4B: _T0= (_Bool)1;if(_T0)goto _TL4C;else{goto _TL4D;}
_TL4C: _T1= s;{void*_T7=_T1->r;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Stmt*_T9;_T2= (int*)_T7;_T3= *_T2;switch(_T3){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TA=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T7;_T9= _TA->f2;}{struct Cyc_Absyn_Stmt*s1=_T9;
# 364
s= s1;goto _TL4B;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TA=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T7;_T9= _TA->f2;}{struct Cyc_Absyn_Stmt*s2=_T9;
# 367
s= s2;goto _TL4B;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TA=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T7;_T8= _TA->f1;}{struct Cyc_Absyn_Exp*e=_T8;_T4= e;
# 370
return _T4;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 372
({__typeof__(_tag_fat("last_exp: statement expression doesn't end in an expression",sizeof(char),60U))_TB=_tag_fat("last_exp: statement expression doesn't end in an expression",sizeof(char),60U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;void*_TB[1];_TB[0]= & _TA;_T6= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T6);}};}goto _TL4B;_TL4D:;}
# 379
static void Cyc_Toseqc_lvalue_to_seqc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;unsigned _T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Tqual _T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;unsigned _T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Stmt*_T1A;struct Cyc_Absyn_Exp*_T1B;unsigned _T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;struct Cyc_Absyn_Exp*_T22;_T0= e;{
void*_T23=_T0->r;struct Cyc_Absyn_Exp*_T24;_T1= (int*)_T23;_T2= *_T1;if(_T2!=21)goto _TL4F;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T23;_T24= _T25->f1;}{struct Cyc_Absyn_Exp*e1=_T24;
# 382
Cyc_Toseqc_lvalue_to_seqc(ctxt,e1);
return;}_TL4F: goto _LL0;_LL0:;}
# 387
Cyc_Toseqc_exp_to_seqc(ctxt,e);_T3= e;{
void*_T23=_T3->r;struct Cyc_Absyn_Stmt*_T24;_T4= (int*)_T23;_T5= *_T4;if(_T5!=36)goto _TL51;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T23;_T24= _T25->f1;}{struct Cyc_Absyn_Stmt*s=_T24;
# 390
struct Cyc_Absyn_Exp*last=Cyc_Toseqc_last_exp(s);_T6= last;_T7= _T6->r;_T8= last;_T9= _T8->loc;{
struct Cyc_Absyn_Exp*lval=Cyc_Absyn_new_exp(_T7,_T9);_TA= lval;_TB= last;
_TA->topt= _TB->topt;_TC= lval;_TD= last;
_TC->annot= _TD->annot;_TF= e;_T10= _TF->topt;
# 395
if(_T10!=0)goto _TL53;_TE= 0;goto _TL54;_TL53: _T11= e;_T12= _T11->topt;_T13= Cyc_Absyn_empty_tqual(0U);_TE= Cyc_Absyn_cstar_type(_T12,_T13);_TL54: {void*ptr=_TE;_T14= last;_T15= lval;_T16= last;_T17= _T16->loc;_T18= 
Cyc_Absyn_address_exp(_T15,_T17);_T14->r= _T18->r;_T19= last;
_T19->topt= ptr;_T1A= s;_T1B= e;_T1C= _T1B->loc;{
# 399
struct Cyc_Absyn_Exp*se=Cyc_Absyn_stmt_exp(_T1A,_T1C);_T1D= se;
_T1D->topt= ptr;_T1E= e;_T1F= se;_T20= e;_T21= _T20->loc;_T22= 
Cyc_Absyn_deref_exp(_T1F,_T21);_T1E->r= _T22->r;
return;}}}}_TL51:
# 404
 return;;}}
# 408
static void Cyc_Toseqc_exp_to_seqc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct _fat_ptr _T9;struct Cyc_Absyn_Exp*_TA;int*_TB;int _TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct _fat_ptr _T12;struct Cyc_Toc_TocContext*_T13;struct Cyc_Absyn_Exp*_T14;const struct _CycFn*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;_T0= e;{
void*_T18=_T0->r;struct Cyc_Absyn_Stmt*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_PrimopOpt*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Exp*_T1E;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _LL4:
# 412
 return;case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;_T1D= _T1F->f2;}{struct Cyc_Absyn_Exp*e1=_T1E;struct Cyc_List_List*es=_T1D;{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));
# 415
_T1F->hd= e1;_T1F->tl= es;_T3= (struct Cyc_List_List*)_T1F;}_T1D= _T3;goto _LL8;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T18;_T1D= _T1F->f2;}_LL8: {struct Cyc_List_List*es=_T1D;
# 417
Cyc_Toseqc_exps_to_seqc(ctxt,e,es);
return;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;_T1C= _T1F->f2;}{struct Cyc_Absyn_Exp*e1=_T1E;struct Cyc_Absyn_Exp*e2=_T1C;_T4= ctxt;_T5= e;{void*_T1F[2];_T7= e1;_T1F[0]= (void*)_T7;_T8= e2;_T1F[1]= (void*)_T8;_T9= _tag_fat(_T1F,sizeof(void*),2);_T6= Cyc_List_list(_T9);}
# 420
Cyc_Toseqc_exps_to_seqc(_T4,_T5,_T6);
return;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;_T1B= _T1F->f2;_T1C= _T1F->f3;}{struct Cyc_Absyn_Exp*e1=_T1E;struct Cyc_Absyn_PrimopOpt*p=_T1B;struct Cyc_Absyn_Exp*e2=_T1C;
# 424
if(p!=0)goto _TL56;_TA= e1;{
void*_T1F=_TA->r;_TB= (int*)_T1F;_TC= *_TB;if(_TC!=1)goto _TL58;
# 427
Cyc_Toseqc_exp_to_seqc(ctxt,e2);
return;_TL58: goto _LL39;_LL39:;}goto _TL57;_TL56: _TL57:
# 433
 Cyc_Toseqc_exp_to_seqc(ctxt,e2);
Cyc_Toseqc_lvalue_to_seqc(ctxt,e1);_TD= ctxt;_TE= e;{void*_T1F[2];_T10= e2;_T1F[0]= (void*)_T10;_T11= e1;_T1F[1]= (void*)_T11;_T12= _tag_fat(_T1F,sizeof(void*),2);_TF= Cyc_List_list(_T12);}
Cyc_Toseqc_sequence_exps(_TD,_TE,_TF);
return;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;_T1C= _T1F->f2;_T1A= _T1F->f3;}{struct Cyc_Absyn_Exp*e1=_T1E;struct Cyc_Absyn_Exp*e2=_T1C;struct Cyc_Absyn_Exp*e3=_T1A;
# 439
Cyc_Toseqc_exp_to_seqc(ctxt,e3);_T1E= e1;_T1C= e2;goto _LL10;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;_T1C= _T1F->f2;}_LL10: {struct Cyc_Absyn_Exp*e1=_T1E;struct Cyc_Absyn_Exp*e2=_T1C;_T1E= e1;_T1C= e2;goto _LL12;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;_T1C= _T1F->f2;}_LL12: {struct Cyc_Absyn_Exp*e1=_T1E;struct Cyc_Absyn_Exp*e2=_T1C;_T1E= e1;_T1C= e2;goto _LL14;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;_T1C= _T1F->f2;}_LL14: {struct Cyc_Absyn_Exp*e1=_T1E;struct Cyc_Absyn_Exp*e2=_T1C;
# 446
Cyc_Toseqc_exp_to_seqc(ctxt,e2);_T1E= e1;goto _LL16;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}_LL16: {struct Cyc_Absyn_Exp*e1=_T1E;_T1E= e1;goto _LL18;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}_LL18: {struct Cyc_Absyn_Exp*e1=_T1E;_T1E= e1;goto _LL1A;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}_LL1A: {struct Cyc_Absyn_Exp*e1=_T1E;_T1E= e1;goto _LL1C;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f2;}_LL1C: {struct Cyc_Absyn_Exp*e1=_T1E;_T1E= e1;goto _LL1E;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}_LL1E: {struct Cyc_Absyn_Exp*e1=_T1E;_T1E= e1;goto _LL20;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}_LL20: {struct Cyc_Absyn_Exp*e1=_T1E;_T1E= e1;goto _LL22;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}_LL22: {struct Cyc_Absyn_Exp*e1=_T1E;_T1E= e1;goto _LL24;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}_LL24: {struct Cyc_Absyn_Exp*e1=_T1E;
# 464
Cyc_Toseqc_exp_to_seqc(ctxt,e1);
return;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}{struct Cyc_Absyn_Exp*e1=_T1E;_T1E= e1;goto _LL28;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T18;_T1E= _T1F->f1;}_LL28: {struct Cyc_Absyn_Exp*e1=_T1E;
# 470
Cyc_Toseqc_lvalue_to_seqc(ctxt,e1);
return;}case 17: goto _LL2C;case 19: _LL2C: goto _LL2E;case 32: _LL2E: goto _LL30;case 31: _LL30:
# 477
 return;case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T18;_T1D= _T1F->f2;}{struct Cyc_List_List*dles=_T1D;_T13= ctxt;_T14= e;_T15= & Cyc_Core_snd__fn;_T16= dles;_T17= 
# 480
Cyc_List_map(_T15,_T16);Cyc_Toseqc_exps_to_seqc(_T13,_T14,_T17);
return;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T18;_T19= _T1F->f1;}{struct Cyc_Absyn_Stmt*s=_T19;
# 484
Cyc_Toseqc_stmt_to_seqc(ctxt,s);
return;}case 39:
# 488
 return;default: Cyc_Toseqc_unexpected_form(e);};}}
# 494
static void Cyc_Toseqc_stmt_to_seqc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){_Bool _T0;struct Cyc_Absyn_Stmt*_T1;int*_T2;unsigned _T3;struct _tuple10 _T4;struct _tuple10 _T5;struct _tuple10 _T6;struct _tuple10 _T7;struct Cyc_Toc_TocContext*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_Absyn_Stmt*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Decl*_TE;int*_TF;int _T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Exp*_T14;int*_T15;int _T16;struct Cyc_Toc_TocContext*_T17;struct Cyc_Absyn_Vardecl*_T18;struct Cyc_Absyn_Exp*_T19;const struct _CycFn*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Stmt*_T1D;int*_T1E;int _T1F;struct Cyc_Absyn_Vardecl*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Exp*_T22;int*_T23;int _T24;struct Cyc_Absyn_Vardecl*_T25;struct Cyc_Absyn_Stmt*_T26;struct Cyc_Absyn_Stmt*_T27;struct Cyc_Absyn_Stmt*_T28;struct Cyc_Absyn_Stmt*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Warn_Exp_Warn_Warg_struct _T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct _fat_ptr _T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;struct Cyc_Warn_Stmt_Warn_Warg_struct _T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct _fat_ptr _T33;struct Cyc_Toc_TocContext*_T34;struct Cyc_Absyn_Vardecl*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct _fat_ptr _T39;
# 496
_TL5A: _T0= (_Bool)1;if(_T0)goto _TL5B;else{goto _TL5C;}
_TL5B: _T1= s;{void*_T3A=_T1->r;struct Cyc_Absyn_Decl*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Stmt*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Stmt*_T41;_T2= (int*)_T3A;_T3= *_T2;switch(_T3){case 0: goto _LL4;case 6: _LL4: goto _LL6;case 7: _LL6: goto _LL8;case 8: _LL8:
# 502
 return;case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T3A;_T41= _T42->f2;}{struct Cyc_Absyn_Stmt*s2=_T41;
# 504
s= s2;goto _TL5A;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T3A;_T40= _T42->f1;}{struct Cyc_Absyn_Exp*eopt=_T40;
# 507
if(eopt!=0)goto _TL5E;
return;_TL5E: _T40= eopt;goto _LLE;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T3A;_T40= _T42->f1;}_LLE: {struct Cyc_Absyn_Exp*e=_T40;
# 511
Cyc_Toseqc_exp_to_seqc(ctxt,e);
# 519
return;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T3A;_T40= _T42->f1;_T41= _T42->f2;_T3F= _T42->f3;}{struct Cyc_Absyn_Exp*e=_T40;struct Cyc_Absyn_Stmt*s1=_T41;struct Cyc_Absyn_Stmt*s2=_T3F;
# 521
Cyc_Toseqc_exp_to_seqc(ctxt,e);_T41= s1;_T3F= s2;goto _LL12;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T3A;_T41= _T42->f1;_T3F= _T42->f2;}_LL12: {struct Cyc_Absyn_Stmt*s1=_T41;struct Cyc_Absyn_Stmt*s2=_T3F;
# 524
Cyc_Toseqc_stmt_to_seqc(ctxt,s1);
s= s2;goto _TL5A;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T3A;_T41= _T42->f1;_T4= _T42->f2;_T40= _T4.f0;}{struct Cyc_Absyn_Stmt*s2=_T41;struct Cyc_Absyn_Exp*e=_T40;_T40= e;_T41= s2;goto _LL16;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T3A;_T5= _T42->f1;_T40= _T5.f0;_T41= _T42->f2;}_LL16: {struct Cyc_Absyn_Exp*e=_T40;struct Cyc_Absyn_Stmt*s2=_T41;
# 530
Cyc_Toseqc_exp_to_seqc(ctxt,e);
s= s2;goto _TL5A;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T3A;_T40= _T42->f1;_T6= _T42->f2;_T3E= _T6.f0;_T7= _T42->f3;_T3D= _T7.f0;_T41= _T42->f4;}{struct Cyc_Absyn_Exp*e1=_T40;struct Cyc_Absyn_Exp*e2=_T3E;struct Cyc_Absyn_Exp*e3=_T3D;struct Cyc_Absyn_Stmt*s2=_T41;
# 534
Cyc_Toseqc_exp_to_seqc(ctxt,e1);
Cyc_Toseqc_exp_to_seqc(ctxt,e2);
Cyc_Toseqc_exp_to_seqc(ctxt,e3);
s= s2;goto _TL5A;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T3A;_T40= _T42->f1;_T3C= _T42->f2;}{struct Cyc_Absyn_Exp*e=_T40;struct Cyc_List_List*scs=_T3C;
# 542
Cyc_Toseqc_exp_to_seqc(ctxt,e);
_TL63: if(scs!=0)goto _TL61;else{goto _TL62;}
_TL61: _T8= ctxt;_T9= scs;_TA= _T9->hd;_TB= (struct Cyc_Absyn_Switch_clause*)_TA;_TC= _TB->body;Cyc_Toseqc_stmt_to_seqc(_T8,_TC);_TD= scs;
# 543
scs= _TD->tl;goto _TL63;_TL62:
# 545
 return;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T42=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T3A;_T3B= _T42->f1;_T41= _T42->f2;}{struct Cyc_Absyn_Decl*d=_T3B;struct Cyc_Absyn_Stmt*s2=_T41;_TE= d;{
# 547
void*_T42=_TE->r;struct Cyc_Absyn_Vardecl*_T43;_TF= (int*)_T42;_T10= *_TF;if(_T10!=0)goto _TL64;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T44=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T42;_T43= _T44->f1;}{struct Cyc_Absyn_Vardecl*vd=_T43;_T11= vd;_T12= _T11->initializer;
# 549
if(_T12==0)goto _TL66;_T13= vd;_T14= _T13->initializer;{
# 552
void*_T44=_T14->r;struct Cyc_List_List*_T45;_T15= (int*)_T44;_T16= *_T15;if(_T16!=35)goto _TL68;{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T46=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T44;_T45= _T46->f2;}{struct Cyc_List_List*dles=_T45;_T17= ctxt;_T18= vd;_T19= _T18->initializer;_T1A= & Cyc_Core_snd__fn;_T1B= dles;_T1C= 
# 565
Cyc_List_map(_T1A,_T1B);{struct Cyc_Absyn_Stmt*laststmt=Cyc_Toseqc_exps_to_seqc(_T17,_T19,_T1C);
# 567
if(laststmt!=0)goto _TL6A;goto _LL24;_TL6A: _T1D= laststmt;{
# 574
void*_T46=_T1D->r;struct Cyc_Absyn_Exp*_T47;_T1E= (int*)_T46;_T1F= *_T1E;if(_T1F!=1)goto _TL6C;{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T48=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T46;_T47= _T48->f1;}{struct Cyc_Absyn_Exp*initexp=_T47;_T20= vd;_T21= _T20->initializer;_T22= 
# 576
_check_null(_T21);{void*_T48=_T22->r;struct Cyc_Absyn_Stmt*_T49;_T23= (int*)_T48;_T24= *_T23;if(_T24!=36)goto _TL6E;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T4A=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T48;_T49= _T4A->f1;}{struct Cyc_Absyn_Stmt*s3=_T49;_T25= vd;
# 578
_T25->initializer= initexp;_T26= laststmt;_T27= s;
_T26->r= _T27->r;_T28= s;_T29= s3;
_T28->r= _T29->r;goto _LL2E;}_TL6E:{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;
# 583
({__typeof__(_tag_fat("exps_to_seqc updated to non-stmt-exp |",sizeof(char),39U))_T4B=_tag_fat("exps_to_seqc updated to non-stmt-exp |",sizeof(char),39U);_T4A.f1= _T4B;});_T2A= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T2A;{struct Cyc_Warn_Exp_Warn_Warg_struct _T4B;_T4B.tag= 4;_T2C= vd;_T2D= _T2C->initializer;
({__typeof__(_check_null(_T2D))_T4C=_check_null(_T2D);_T4B.f1= _T4C;});_T2B= _T4B;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T4B=_T2B;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat("|",sizeof(char),2U))_T4D=_tag_fat("|",sizeof(char),2U);_T4C.f1= _T4D;});_T2E= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T2E;void*_T4D[3];_T4D[0]= & _T4A;_T4D[1]= & _T4B;_T4D[2]= & _T4C;_T2F= _tag_fat(_T4D,sizeof(void*),3);Cyc_Warn_impos2(_T2F);}}}_LL2E:;}goto _LL29;}_TL6C:{struct Cyc_Warn_String_Warn_Warg_struct _T48;_T48.tag= 0;
# 588
({__typeof__(_tag_fat("exps_to_seqc returned non-exp-stmt |",sizeof(char),37U))_T49=_tag_fat("exps_to_seqc returned non-exp-stmt |",sizeof(char),37U);_T48.f1= _T49;});_T30= _T48;}{struct Cyc_Warn_String_Warn_Warg_struct _T48=_T30;{struct Cyc_Warn_Stmt_Warn_Warg_struct _T49;_T49.tag= 5;_T49.f1= laststmt;_T31= _T49;}{struct Cyc_Warn_Stmt_Warn_Warg_struct _T49=_T31;{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;({__typeof__(_tag_fat("|",sizeof(char),2U))_T4B=_tag_fat("|",sizeof(char),2U);_T4A.f1= _T4B;});_T32= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T32;void*_T4B[3];_T4B[0]= & _T48;_T4B[1]= & _T49;_T4B[2]= & _T4A;_T33= _tag_fat(_T4B,sizeof(void*),3);Cyc_Warn_impos2(_T33);}}}_LL29:;}goto _LL24;}}_TL68: _T34= ctxt;_T35= vd;_T36= _T35->initializer;_T37= 
# 593
_check_null(_T36);Cyc_Toseqc_exp_to_seqc(_T34,_T37);goto _LL24;_LL24:;}goto _TL67;_TL66: _TL67:
# 596
 s= s2;goto _TL5A;}_TL64: goto _LL1F;_LL1F:;}goto _LL1E;}default: _LL1E:{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;
# 603
({__typeof__(_tag_fat("bad stmt after xlation to C",sizeof(char),28U))_T43=_tag_fat("bad stmt after xlation to C",sizeof(char),28U);_T42.f1= _T43;});_T38= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_T38;void*_T43[1];_T43[0]= & _T42;_T39= _tag_fat(_T43,sizeof(void*),1);Cyc_Warn_impos2(_T39);}};}goto _TL5A;_TL5C:;}
# 607
struct Cyc_List_List*Cyc_Toseqc_toseqc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Fndecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;struct Cyc_Toc_TocContext*_T8;struct Cyc_Absyn_Fndecl*_T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct _fat_ptr _TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;{
struct Cyc_List_List*old_ds=ds;_TL73: if(old_ds!=0)goto _TL71;else{goto _TL72;}
_TL71: _T0= old_ds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_TF=_T2->r;struct Cyc_Absyn_Fndecl*_T10;_T3= (int*)_TF;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TF;_T10= _T11->f1;}{struct Cyc_Absyn_Fndecl*fd=_T10;_T5= fd;_T6= _T5->orig_scope;_T7= (int)_T6;
# 611
if(_T7==4)goto _TL75;_T8= ctxt;_T9= fd;_TA= _T9->body;
Cyc_Toseqc_stmt_to_seqc(_T8,_TA);goto _TL76;_TL75: _TL76: goto _LL0;}case 0: goto _LL6;case 5: _LL6: goto _LL8;case 7: _LL8: goto _LLA;case 8: _LLA: goto _LL0;case 6: goto _LLE;case 2: _LLE: goto _LL10;case 3: _LL10: goto _LL12;case 4: _LL12: goto _LL14;case 9: _LL14: goto _LL16;case 10: _LL16: goto _LL18;case 11: _LL18: goto _LL1A;case 12: _LL1A: goto _LL1C;case 13: _LL1C: goto _LL1E;case 14: _LL1E: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22:{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
# 631
({__typeof__(_tag_fat("unexpected toplevel decl in toseqc",sizeof(char),35U))_T12=_tag_fat("unexpected toplevel decl in toseqc",sizeof(char),35U);_T11.f1= _T12;});_TB= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_TB;void*_T12[1];_T12[0]= & _T11;_TC= _tag_fat(_T12,sizeof(void*),1);Cyc_Warn_impos2(_TC);}}_LL0:;}_TD= old_ds;
# 608
old_ds= _TD->tl;goto _TL73;_TL72:;}_TE= ds;
# 633
return _TE;}
